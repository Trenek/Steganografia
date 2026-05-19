#version 450

layout(location = 0) in vec2 fragCoord;

layout(location = 0) out vec4 outColor;

layout(set = 0, binding = 0) uniform usampler2D image[]; 

void main() {
    vec2 actualCoord = fragCoord;
    actualCoord[1] = 1 - fragCoord[1];

    uvec3 color = texture(image[0], actualCoord).rgb;
    uvec3 sColor = 
        ((color & 1u) << 6u) |
        ((color & 2u) << 6u);

    outColor = vec4(sColor, 1.0) / 255.0;
}
