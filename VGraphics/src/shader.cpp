#include "window.h"
#include <alloca.h>
#include <shader.h>
#include <fstream>
#include <sstream>
#include <cstdio>
#include <cstring>

using namespace VGraphics;

Shader::Shader(std::string &filepath)
  : mFilePath(filepath) 
{
  ShaderProgramSource source = ParseShader(filepath);
  mRendererID = CreateShader(source.VertexSource, source.FragmentSource);
}
Shader::~Shader() {}

void Shader::Bind() const {
  glUseProgram(mRendererID);
}
void Shader::Unbind() const {
  glUseProgram(0);
}

void Shader::Delete() const {
  glDeleteProgram(mRendererID);
  glUseProgram(0);
}

ShaderProgramSource Shader::ParseShader(const std::string &filepath) {
  std::ifstream stream(filepath);
  std::string line;
  std::stringstream ss[2];

  ShaderType type = ShaderType::NONE;
  if (!stream.is_open()) {
    printf("Shader Error: %s\n", std::strerror(errno));
  }
  while (getline(stream, line)) {
    if (line.find("#shader") != std::string::npos) {
      if (line.find("vertex") != std::string::npos) {
        type = ShaderType::VERTEX;
      }
      else if (line.find("fragment") != std::string::npos) {
        type = ShaderType::FRAGMENT;
      }
    }
    else {
      ss[(int)type] << line << '\n';
    }
  }
  return {ss[0].str(), ss[1].str()};
}
unsigned int Shader::CompileShader(unsigned int type, const std::string &source) {
  unsigned int id = glCreateShader(type);
  const char *src = source.c_str();
  glShaderSource(id, 1, &src, nullptr);
  glCompileShader(id);

  // Handle Errors
  int result;
  glGetShaderiv(id, GL_COMPILE_STATUS, &result);
  if (result == GL_FALSE) {
    int length;
    glGetShaderiv(id, GL_INFO_LOG_LENGTH, &length);
    char *message = (char *) alloca(length * sizeof(char));
    glGetShaderInfoLog(id, length, &length, message);

    printf("Error: Failed to compile %s shader!\n", type == GL_VERTEX_SHADER ? "vertex" : "fragment");
    printf("%s\n", message);
    
    glDeleteShader(id);
    return 0;
  }

  return id;
}
unsigned int Shader::CreateShader(const std::string &vertexShader,
                                  const std::string fragmentShader) {
  unsigned int program = glCreateProgram();
  unsigned int vs = CompileShader(GL_VERTEX_SHADER, vertexShader);
  unsigned int fs = CompileShader(GL_FRAGMENT_SHADER, fragmentShader);


  glAttachShader(program, vs);
  glAttachShader(program, fs);
  glLinkProgram(program);
  glValidateProgram(program);

  glDeleteShader(vs);
  glDeleteShader(fs);

  return program;
}
