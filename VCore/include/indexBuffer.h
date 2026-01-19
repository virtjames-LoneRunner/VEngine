#ifndef VGRAPHICS_INDEX_BUFFER_H
#define VGRAPHICS_INDEX_BUFFER_H

#include <glad/glad.h>
#include <GLFW/glfw3.h>

namespace VGraphics {
  class IndexBuffer 
  {
      private:
          unsigned int mRendererID;
          unsigned int mCount;
      
      public:
          IndexBuffer(const unsigned int *data, unsigned int count);
          ~IndexBuffer();

          void Bind() const;
          void Unbind() const; 
          void Delete() const; 
      
          inline unsigned int GetCount() const { return mCount; }
  };
}

#endif
