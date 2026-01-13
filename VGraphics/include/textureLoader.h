#ifndef VGRAPHICS_TEXTURE_LOADER_H
#define VGRAPHICS_TEXTURE_LOADER_H

#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <stb_image.h>

namespace VGraphics {
  class TextureLoader {
    public:
      unsigned int mRendererID; 
      int mWidth, mHeight, nrChannels;
      unsigned char* mData;

      TextureLoader(const char *filename);

      void Bind() const;
      void Unbind() const;
      void Delete() const;
  };
}

#endif
