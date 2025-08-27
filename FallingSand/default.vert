#version 330 core
layout (location = 0) in vec3 aPos;

uniform float offsetX, offsetY, xScale, yScale;

void main()
{
   gl_Position = vec4(aPos.x * xScale + offsetX, aPos.y * yScale + offsetY, aPos.z, 1.0);
}