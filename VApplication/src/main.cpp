#include <application.h>

int main() {
  Application app(800, 600, "VApplication");
  app.Initialize();
  app.Run();
  app.Terminate();
  return 0;
}
