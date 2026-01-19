#include <textureLoader.h>

using namespace VGraphics;
TextureLoader::TextureLoader(const char *filename) {
  stbi_set_flip_vertically_on_load(true);
  mData = stbi_load(filename, &mWidth, &mHeight, &nrChannels, 0);
  glGenTextures(1, &mRendererID);
  glBindTexture(GL_TEXTURE_2D, mRendererID);
  glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);

  // generate texture
  if (mData) {
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGB, mWidth, mHeight, 0, GL_RGB, GL_UNSIGNED_BYTE, mData);
    glGenerateMipmap(GL_TEXTURE_2D);
  }
  else {
    printf("[ERROR] Failed to load texture: %s\n", filename);
  }

  stbi_image_free(mData);
}

void TextureLoader::Bind() const {
  glBindTexture(GL_TEXTURE_2D, mRendererID);
}

void TextureLoader::Unbind() const {
  glBindTexture(GL_TEXTURE_2D, 0);
}

void TextureLoader::Delete() const {
  glBindTexture(GL_TEXTURE_2D, 0);
  glDeleteTextures(1, &mRendererID);
}
