#ifndef V_APPLICATION
#define V_APPLICATION

#include <window.h>
#include <renderer.h>
#include <shader.h>

#include <vertexArray.h>
#include <vertexBuffer.h>
#include <vertexBufferLayout.h>
#include <indexBuffer.h>
#include <textureLoader.h>

#include <memory>

class Application {
  private:
    VGraphics::Window *mVWindow;
    VGraphics::Renderer *mRenderer;
    VGraphics::Shader *mShaderLoader;
    std::unique_ptr<VGraphics::VertexArray> mVertexArrayObject;
    std::unique_ptr<VGraphics::VertexBuffer> mVertexBufferObject;
    std::unique_ptr<VGraphics::VertexBufferLayout> mVertexBufferLayout;
    std::unique_ptr<VGraphics::IndexBuffer> mIndexBuffer;
    std::unique_ptr<VGraphics::TextureLoader> mTexture;

    int mWidth;
    int mHeight;
    std::string mTitle;

  public:
    Application(int width, int height, std::string title);
    ~Application();

    void Initialize();
    void Tick();
    void Render();
    bool Run();
    void Terminate();
};

#endif
