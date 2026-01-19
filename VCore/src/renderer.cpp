#include <renderer.h>

using namespace VGraphics;

void Renderer::SetClearColor(float red, float green, float blue, float alpha) const {
  glClearColor(red, green, blue, alpha);
}
void Renderer::Clear() const {
  glClear(GL_COLOR_BUFFER_BIT);
}

void Renderer::Draw(VGraphics::VertexArray& va, VGraphics::IndexBuffer& ib, VGraphics::Shader& shader) const {
  va.Bind();
  shader.Bind();
  ib.Bind();
  glDrawElements(GL_TRIANGLES, ib.GetCount(), GL_UNSIGNED_INT, nullptr);
  // glDrawArrays(GL_TRIANGLES, 0, 3);
}


