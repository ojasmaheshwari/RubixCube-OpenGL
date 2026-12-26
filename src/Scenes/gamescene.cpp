#include "glad/glad.h"
#include <GLFW/glfw3.h>

#include "gamescene.h"
#include "Application/application.h"
#include "Entities/cube.h"
#include "Graphics/renderer.h"
#include "Entities/rubixcube.h"

#include <iostream>

GameScene::GameScene(Application &app)
    :   Scene(Camera(app.getWidth(), app.getHeight())),
        app(app)
{
    camera.moveTo(0, 0, 4.0f);
    camera.registerCallbacks(app.getWindow());
    camera.setSpeed(5.0f);

    RubixCube *rubixCube = new RubixCube(*this);
    entities.push_back(rubixCube);

    camera.moveTo(0.0f, 0.0f, 8.0f);

    // colors
    // std::vector<glm::vec3> colors = {
    //     {1.0f, 0.0f, 0.0f},     // red
    //     {0.0f, 1.0f, 0.0f},     // green
    //     {0.0f, 0.0f, 1.0f},     // blue
    //     {1.0f, 1.0f, 1.0f},      // white
    //     {1.0f, 0.498f, 0.313f},  // orange
    //     {1.0f, 1.0f, 0.0f}      // yellow
    // };
}

GameScene::~GameScene()
{}

void GameScene::processInput()
{
    camera.glfw_keyboard_callback(app.getWindow(), app.getDeltaTime());
}

void GameScene::update()
{
    entities[0]->getTransform().rotate(glfwGetTime() * 70.0f, 0.3, 1.0, 0.2);
}

void GameScene::draw(Renderer &renderer)
{
    for (auto &entity : entities) {
        entity->draw(renderer);
    }
}