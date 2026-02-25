#include <application.h>
#include <cmath>
#include <memory>

Application::Application(VCore::ApplicationSpecification &appSpec)
  :mWidth(appSpec.WindowSpec.Width), 
   mHeight(appSpec.WindowSpec.Height), 
   mTitle(appSpec.WindowSpec.WindowTitle)
{
  mVWindow = new VCore::Window(mWidth, mHeight, mTitle);
  mRenderer = new VGraphics::Renderer();

  std::string shaderpath = "VApplication/res/shaders/Basic.shader";
  mShaderLoader = new VGraphics::Shader(shaderpath);
}
Application::~Application() {
  mTexture->Delete();
  mVertexArrayObject->Delete();
  mVertexBufferObject->Delete();
  mIndexBuffer->Delete();
  mShaderLoader->Delete();

  mVWindow->TerminateWindow();
  delete mVWindow;
}

void Application::OnUpdate() {
  GLfloat vertices[] = {
    //position.xyz  ;  color.rgba             ;  texCoord.xy
    -0.2f, 0.0f, 0.0f, 0.80f, 1.0f, 0.50f, 1.0f, 0.0f, 0.0f,
     0.2f, 0.0f, 0.0f, 0.80f, 1.0f, 0.50f, 1.0f, 1.0f, 0.0f,
    -0.2f, 0.2f, 0.0f, 0.80f, 1.0f, 0.50f, 1.0f, 0.0f, 1.0f,
     0.2f, 0.2f, 0.0f, 0.80f, 1.0f, 0.50f, 1.0f, 1.0f, 1.0f,
  };

  GLuint indeces[] = {
    0, 1, 2,
    2, 3, 1
  };

  mVertexArrayObject = std::make_unique<VGraphics::VertexArray>();
  mVertexBufferObject = std::make_unique<VGraphics::VertexBuffer>(vertices, sizeof(vertices));
  mVertexBufferLayout = std::make_unique<VGraphics::VertexBufferLayout>();

  // Describe the layout of vertices
  mVertexBufferLayout->Push<float>(3); // Position.xyz
  mVertexBufferLayout->Push<float>(4); // color.rgba
  mVertexBufferLayout->Push<float>(2); // texCoord.xy

  mVertexArrayObject->AddBuffer(*mVertexBufferObject, *mVertexBufferLayout);
  mIndexBuffer = std::make_unique<VGraphics::IndexBuffer>(indeces, sizeof(indeces)/sizeof(unsigned int));

  std::string texFilename = "VApplication/res/textures/coralStoneBlock.png";
  mTexture = std::make_unique<VGraphics::TextureLoader>(texFilename.c_str());

  // mTexture->Unbind();
  mIndexBuffer->Unbind();
  mVertexBufferObject->Unbind();
  mVertexArrayObject->Unbind();
  mShaderLoader->Unbind();
}

void Application::OnRender() {
  mRenderer->Draw(*mVertexArrayObject, *mIndexBuffer, *mShaderLoader);
  // glDrawArrays(GL_TRIANGLES, 0, 3);
  glfwSwapBuffers(mVWindow->GetWindow());
}

bool Application::Run() {
  while (!glfwWindowShouldClose(mVWindow->GetWindow())) {
    glfwPollEvents();

    mRenderer->SetClearColor(0.07f, 0.13f, 0.17f, 1.0f);
    mRenderer->Clear();

    OnUpdate();
    OnRender();
  }
  return true;
}
