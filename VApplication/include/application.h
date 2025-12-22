#ifndef V_APPLICATION
#define V_APPLICATION

class Application {
  private:
    int x;

  public:
    Application();
    ~Application();
    void Tick();
    void Update();
};

#endif
