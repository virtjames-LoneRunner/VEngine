#ifndef VGRAPHICS_VERTEX_BUFFER_LAYOUT_H
#define VGRAPHICS_VERTEX_BUFFER_LAYOUT_H

#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <cassert>
#include <vector>

namespace VGraphics {
  struct VertexBufferElement {
    unsigned int type;
    unsigned int count;
    unsigned char normalized;

    static unsigned int GetSizeOfType(unsigned int type) {
      switch (type) {
      case GL_FLOAT:
        return 4;
      case GL_UNSIGNED_INT:
        return 4;
      case GL_UNSIGNED_BYTE:
        return 1;
      }
      assert(false);
      return 0;
    }
  };

  class VertexBufferLayout {
    private:
      std::vector<VertexBufferElement> mBufferElements;
      unsigned int mStride;

    public:
      VertexBufferLayout(): mStride(0) {}

      std::vector<VertexBufferElement> GetElements() const;
      unsigned int GetStride() const;

      template <typename T> void Push(unsigned int count);
  };
}

#endif
