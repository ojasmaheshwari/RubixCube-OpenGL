#include "entity.h"
#include "Graphics/renderer.h"

#include "glm/ext/matrix_transform.hpp"

Entity::Entity(const Scene &scene, Entity *parent)
    :   scene(scene),
        parent(parent)
{}

Transform& Entity::getTransform()
{
    return transform;
}

const Transform& Entity::getTransform() const
{
    return transform;
}

void Entity::draw(Renderer &renderer)
{
    // Only draw actual objects with a valid mesh
    // I.e. don't draw logical entities without a mesh
    if (!mesh.isEmptyOrInvalid()) {
        glm::mat4 model(glm::identity<glm::mat4>());
        if (parent) {
            model = parent->getTransform().getModel() * transform.getModel();
        } else {
            model = transform.getModel();
        }
        renderer.draw(mesh, model, textures);
    }

    for (auto &child : children) {
        child->draw(renderer);
    }
}

void Entity::addChild(Entity *entity)
{
    children.push_back(entity);
}