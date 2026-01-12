#include <application.h>
#include <cmath>

Application::Application(int width, int height, std::string title)
  :mWidth(width), mHeight(height), mTitle(title)
{
  mVWindow = new VGraphics::Window(mWidth, mHeight, mTitle);
  mRenderer = new VGraphics::Renderer();

  std::string shaderpath = "VApplication/res/shaders/Basic.shader";
  mShaderLoader = new VGraphics::Shader(shaderpath);
}
Application::~Application() {}

void Application::Initialize() {}
void Application::Tick() {}
bool Application::Run() {
  while (!glfwWindowShouldClose(mVWindow->GetWindow())) {
    glfwPollEvents();

    GLfloat vertices[] = {
      -0.5f, 0.0f, 0.0f,
       0.5f, 0.0f, 0.0f,
      -0.5f, 0.5f, 0.0f,
       0.5f, 0.5f, 0.0f
    };

    GLuint indeces[] = {
      0, 1, 2,
      2, 3, 1
    };

    mRenderer->SetClearColor(0.07f, 0.13f, 0.17f, 1.0f);
    mRenderer->Clear();

    mVertexArrayObject = std::make_unique<VGraphics::VertexArray>();
    mVertexBufferObject = std::make_unique<VGraphics::VertexBuffer>(vertices, sizeof(vertices));
    mVertexBufferLayout = std::make_unique<VGraphics::VertexBufferLayout>();
     
    // Describe the layout of vertices
    mVertexBufferLayout->Push<float>(3); // Position.xyz

    mVertexArrayObject->AddBuffer(*mVertexBufferObject, *mVertexBufferLayout);
    mIndexBuffer = std::make_unique<VGraphics::IndexBuffer>(indeces, sizeof(indeces)/sizeof(unsigned int));

    mIndexBuffer->Unbind();
    mVertexBufferObject->Unbind();
    mVertexArrayObject->Unbind();
    mShaderLoader->Unbind();

    Render();
  }
  return true;
}

void Application::Render() {
  mRenderer->Draw(*mVertexArrayObject, *mIndexBuffer, *mShaderLoader);
  // glDrawArrays(GL_TRIANGLES, 0, 3);
  glfwSwapBuffers(mVWindow->GetWindow());
}

void Application::Terminate() {
  mVertexArrayObject->Delete();
  mVertexBufferObject->Delete();
  mIndexBuffer->Delete();
  mShaderLoader->Delete();

  mVWindow->TerminateWindow();
  delete mVWindow;
}
