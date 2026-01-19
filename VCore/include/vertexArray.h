#ifndef VGRAPHICS_VERTEX_ARRAY_H
#define VGRAPHICS_VERTEX_ARRAY_H

#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <vertexBuffer.h>
#include <vertexBufferLayout.h>

namespace VGraphics {
  class VertexArray {
    public:
      unsigned int mRendererID; 

      VertexArray();
      ~VertexArray();

      void AddBuffer(const VertexBuffer& vb, const VertexBufferLayout& layout);
      void Bind();
      void Unbind();
      void Delete();
  };
}

#endif
