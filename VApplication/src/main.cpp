#include <application.h>

int main() {
  Application app = Application(800, 600, "VApplication");

  bool closeApplication = false;
  app.Initialize();
  app.Run();

  app.Terminate();
  return 0;
}
