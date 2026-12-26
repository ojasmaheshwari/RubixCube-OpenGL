#ifndef ENTITY_H
#define ENTITY_H

#include "Graphics/mesh.h"
#include "Math/transform.h"
#include "Graphics/texture.h"

class Renderer;
class Scene;

class Entity
{
public:
    Entity(const Scene &scene, Entity *parent = nullptr);
    virtual ~Entity() = default;

    virtual void draw(Renderer &renderer);

    Transform& getTransform();
    const Transform& getTransform() const;

    void addChild(Entity *entity);

protected:
    const Scene &scene;

    Mesh mesh;
    Transform transform;
    std::vector<Texture> textures;

    // Hierarchical transformations
    Entity *parent = nullptr;
    std::vector<Entity*> children;
};

#endif // ENTITY_H
