#ifndef VGRAPHICS_WINDOW_H
#define VGRAPHICS_WINDOW_H

#include <renderer.h>
#include <string>

namespace VGraphics {
  class Window {
  private:
    GLFWwindow *mWindow;

  public:
    Window(int width, int height, std::string title);
    ~Window();

    GLFWwindow* GetWindow() const;
    void TerminateWindow() const;
  };
}

#endif
