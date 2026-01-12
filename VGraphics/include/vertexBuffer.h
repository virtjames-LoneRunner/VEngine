#ifndef VGRAPHICS_VERTEX_BUFFER_H
#define VGRAPHICS_VERTEX_BUFFER_H

#include <glad/glad.h>
#include <GLFW/glfw3.h>

namespace VGraphics {
  class VertexBuffer {
    public:
      unsigned int mRendererID; 

      VertexBuffer(const void* data, unsigned int size);
      ~VertexBuffer();

      void Bind() const;
      void Unbind() const;
      void Delete() const;
  };
}

#endif
