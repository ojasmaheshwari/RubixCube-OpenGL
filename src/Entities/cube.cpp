#include "cube.h"

#include "Graphics/renderer.h"

Cube::Cube(const Scene &scene)
    :   Entity(scene)
{
    float vertices[] = {
        // coordinate        color
        -0.5f, -0.5f, -0.5f,     1.0f, 1.0f, 1.0f,      // white
        0.5f, -0.5f, -0.5f,      1.0f, 1.0f, 1.0f,
        0.5f,  0.5f, -0.5f,      1.0f, 1.0f, 1.0f,
        0.5f,  0.5f, -0.5f,      1.0f, 1.0f, 1.0f,
        -0.5f,  0.5f, -0.5f,     1.0f, 1.0f, 1.0f,
        -0.5f, -0.5f, -0.5f,     1.0f, 1.0f, 1.0f,

        -0.5f, -0.5f,  0.5f,     1.0f, 1.0f, 0.0f,      // yellow
        0.5f, -0.5f,  0.5f,      1.0f, 1.0f, 0.0f,
        0.5f,  0.5f,  0.5f,      1.0f, 1.0f, 0.0f,
        0.5f,  0.5f,  0.5f,      1.0f, 1.0f, 0.0f,
        -0.5f,  0.5f,  0.5f,     1.0f, 1.0f, 0.0f,
        -0.5f, -0.5f,  0.5f,     1.0f, 1.0f, 0.0f,

        -0.5f,  0.5f,  0.5f,     1.0f, 0.0f, 0.0f,      // red
        -0.5f,  0.5f, -0.5f,     1.0f, 0.0f, 0.0f,
        -0.5f, -0.5f, -0.5f,     1.0f, 0.0f, 0.0f,
        -0.5f, -0.5f, -0.5f,     1.0f, 0.0f, 0.0f,
        -0.5f, -0.5f,  0.5f,     1.0f, 0.0f, 0.0f,
        -0.5f,  0.5f,  0.5f,     1.0f, 0.0f, 0.0f,

        0.5f,  0.5f,  0.5f,      1.0f, 0.5f, 0.0f,     // orange
        0.5f,  0.5f, -0.5f,      1.0f, 0.5f, 0.0f,
        0.5f, -0.5f, -0.5f,      1.0f, 0.5f, 0.0f,
        0.5f, -0.5f, -0.5f,      1.0f, 0.5f, 0.0f,
        0.5f, -0.5f,  0.5f,      1.0f, 0.5f, 0.0f,
        0.5f,  0.5f,  0.5f,      1.0f, 0.5f, 0.0f,

        -0.5f, -0.5f, -0.5f,     0.0f, 0.0f, 1.0f,     // blue
        0.5f, -0.5f, -0.5f,      0.0f, 0.0f, 1.0f,
        0.5f, -0.5f,  0.5f,      0.0f, 0.0f, 1.0f,
        0.5f, -0.5f,  0.5f,      0.0f, 0.0f, 1.0f,
        -0.5f, -0.5f,  0.5f,     0.0f, 0.0f, 1.0f,
        -0.5f, -0.5f, -0.5f,     0.0f, 0.0f, 1.0f,

        -0.5f,  0.5f, -0.5f,     0.0f, 0.7f, 0.0f,     // green
        0.5f,  0.5f, -0.5f,      0.0f, 0.7f, 0.0f,
        0.5f,  0.5f,  0.5f,      0.0f, 0.7f, 0.0f,
        0.5f,  0.5f,  0.5f,      0.0f, 0.7f, 0.0f,
        -0.5f,  0.5f,  0.5f,     0.0f, 0.7f, 0.0f,
        -0.5f,  0.5f, -0.5f,     0.0f, 0.7f, 0.0f
    };

    mesh = std::move(Mesh(vertices));
    mesh.setAttribute(0, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void *)0);
    mesh.setAttribute(1, 3, GL_FLOAT, GL_FALSE, 6 * sizeof(float), (void*)(3 * sizeof(float)));
}

void Cube::draw(Renderer &renderer)
{
    // texture0.bind();
    // texture1.bind();

    // Shader &shader = scene.get

    renderer.draw(mesh, transform, textures);
}