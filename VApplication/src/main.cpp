#include "applicationSpecification.h"
#include <application.h>

int main() {
  {
    VCore::ApplicationSpecification appSpec;
    appSpec.WindowSpec.WindowTitle = "VApplication";
    appSpec.WindowSpec.Width = 800;
    appSpec.WindowSpec.Height = 600;

    Application app(appSpec);
    app.Run();
  }
  return 0;
}
