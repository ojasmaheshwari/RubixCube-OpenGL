#ifndef RENDERER_H
#define RENDERER_H

#include "mesh.h"
#include "shader.h"
#include "texture.h"
#include "camera.h"

class Renderer
{
public:
    Renderer();

    void beginFrame(Camera &camera);
    void draw(Mesh &mesh, const glm::mat4 &model, std::vector<Texture> &textures);
    void init();

private:

    Shader shader;

    const glm::mat4 *view = nullptr;
    const glm::mat4 *projection = nullptr;
};

#endif // RENDERER_H
