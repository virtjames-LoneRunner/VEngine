#include <vertexBufferLayout.h>

using namespace VGraphics;

template<>
void VertexBufferLayout::Push<float>(unsigned int count)
{
    mBufferElements.push_back({GL_FLOAT, count, GL_FALSE});
    mStride += count * VertexBufferElement::GetSizeOfType(GL_FLOAT);
}

template<>
void VertexBufferLayout::Push<unsigned int>(unsigned int count)
{
    mBufferElements.push_back({GL_UNSIGNED_INT, count, GL_FALSE});
    mStride += count * VertexBufferElement::GetSizeOfType(GL_UNSIGNED_INT);
}

template<>
void VertexBufferLayout::Push<unsigned char>(unsigned int count)
{
    mBufferElements.push_back({GL_UNSIGNED_BYTE, count, GL_TRUE});
    mStride += count * VertexBufferElement::GetSizeOfType(GL_UNSIGNED_BYTE);
}

std::vector<VertexBufferElement> VertexBufferLayout::GetElements() const { return mBufferElements; }
unsigned int VertexBufferLayout::GetStride() const { return mStride; }
