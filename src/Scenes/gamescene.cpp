#include "glad/glad.h"
#include <GLFW/glfw3.h>

#include "gamescene.h"
#include "Application/application.h"
#include "Entities/cube.h"
#include "Graphics/renderer.h"

#include <iostream>

static void generateCubeTranslations(std::array<glm::vec3, 27> &translations)
{
    size_t ptr = 0;

    float spacing = 0.05f;

    float x = 0.0f, y = 0.0f, z = 0.0f;

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 3; j++) {

            for (int k = 0; k < 3; k++) {
                assert(ptr < translations.size());

                translations[ptr] = {x, y, z};
                ptr++;

                x += 1.0f + spacing;
            }

            y += 1.0f + spacing;
            x = 0.0f;
        }

        z -= 1.0f + spacing;
        y = 0.0f;
        x = 0.0f;
    }
}

GameScene::GameScene(Application &app)
    :   Scene(Camera(app.getWidth(), app.getHeight())),
        app(app)
{
    camera.moveTo(0, 0, 4.0f);
    camera.registerCallbacks(app.getWindow());
    camera.setSpeed(5.0f);

    generateCubeTranslations(cubeTranslations);

    for (const auto &translation : cubeTranslations) {
        std::cout << translation.x << ' ' << translation.y << ' ' << translation.z << '\n';
    }

    entities.reserve(27);
    for (int i = 0; i < 27; i++) {
        entities.emplace_back(
            new Cube(*this)
        );
        entities[i]->getTransform().translate(
            cubeTranslations[i].x,
            cubeTranslations[i].y,
            cubeTranslations[i].z
        );
    }

    // move camera towards the middle cube
    size_t middleCubeIdx = 4;
    const auto middleCubePos = entities[middleCubeIdx]->getTransform().getPosition();
    camera.moveTo(middleCubePos.x, middleCubePos.y, middleCubePos.z + 6.0f);

    // colors
    std::vector<glm::vec3> colors = {
        {1.0f, 0.0f, 0.0f},     // red
        {0.0f, 1.0f, 0.0f},     // green
        {0.0f, 0.0f, 1.0f},     // blue
        {1.0f, 1.0f, 1.0f},      // white
        {1.0f, 0.498f, 0.313f},  // orange
        {1.0f, 1.0f, 0.0f}      // yellow
    };
}

GameScene::~GameScene()
{}

void GameScene::processInput()
{
    camera.glfw_keyboard_callback(app.getWindow(), app.getDeltaTime());
}

void GameScene::update()
{
}

void GameScene::draw(Renderer &renderer)
{
    for (auto &entity : entities) {
        entity->draw(renderer);
    }
}