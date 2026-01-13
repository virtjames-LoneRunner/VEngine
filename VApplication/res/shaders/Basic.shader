#shader vertex
#version 330 core

layout(location = 0) in vec3 aPos;
layout(location = 1) in vec4 aColor;
layout(location = 2) in vec2 aTexCoord;

out vec4 fragColor;
out vec2 TexCoord;

void main()
{
  gl_Position = vec4(aPos.x, aPos.y, aPos.z, 1.0);
  fragColor = aColor;
  TexCoord = aTexCoord;
};


#shader fragment
#version 330 core

in vec4 fragColor;
in vec2 TexCoord;

uniform sampler2D customTexture;

out vec4 FragColor;
void main()
{
  FragColor = texture(customTexture, TexCoord);
};
