#include <window.h>
#include <cstdlib>
#include <cstdio>

using namespace VGraphics;
Window::Window(int width, int height, std::string title) {
  if (!glfwInit()) {
    printf("Error: Failed to initializa window!\n");
    exit(-1);
  }

  glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
  glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
  glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

  mWindow = glfwCreateWindow(width, height, title.c_str(), NULL, NULL);

  if (mWindow == NULL) {
    printf("Error: Failed to create window!\n");
    TerminateWindow();
    exit(-1);
  }
  glfwMakeContextCurrent(mWindow);

  gladLoadGL();
  glViewport(0, 0, width, height);
}
Window::~Window() {}

GLFWwindow* Window::GetWindow() const {
  return mWindow;
}

void Window::TerminateWindow() const {
  glfwDestroyWindow(mWindow);
  glfwTerminate();
}
