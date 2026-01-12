#ifndef VGRAPHICS_SHADER_H
#define VGRAPHICS_SHADER_H

#include <string>

struct ShaderProgramSource {
  std::string VertexSource;
  std::string FragmentSource;
};
enum class ShaderType { 
  NONE = -1, 
  VERTEX = 0, 
  FRAGMENT = 1
};

namespace VGraphics {
  class Shader {
  private:
    std::string mFilePath;
    unsigned int mRendererID;
 
  public:
    Shader(std::string &filepath);
    ~Shader();

    void Bind() const;
    void Unbind() const;
    void Delete() const;

  private:
    ShaderProgramSource ParseShader(const std::string &filepath);
    unsigned int CompileShader(unsigned int type, const std::string &source);
    unsigned int CreateShader(const std::string &vertexShader,
                              const std::string fragmentShader);

    unsigned int GetUniformLocation(const std::string &name);
  };
}

#endif
