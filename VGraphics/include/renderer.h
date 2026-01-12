#ifndef VGRAPHICS_RENDERER
#define VGRAPHICS_RENDERER

#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <shader.h>
#include <indexBuffer.h>
#include <vertexArray.h>

namespace VGraphics {
  class Renderer {
  public:
    void SetClearColor(float red, float green, float blue, float alpha) const;
    void Clear() const;
    void Draw(VGraphics::VertexArray& va, VGraphics::IndexBuffer& ib, VGraphics::Shader& shader) const;
  };
}

#endif
