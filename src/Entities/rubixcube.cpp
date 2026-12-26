#include "rubixcube.h"
#include "cube.h"

static void generateCubeTranslations(std::array<glm::vec3, 27> &translations)
{
    size_t ptr = 0;

    float spacing = 0.05;

    float x = -1.0f - spacing, y = -1.0f - spacing, z = 1.0f + spacing;
    const float orig_x = x, orig_y = y, orig_z = z;

    for (int i = 0; i < 3; i++) {

        for (int j = 0; j < 3; j++) {

            for (int k = 0; k < 3; k++) {
                assert(ptr < translations.size());

                translations[ptr] = {x, y, z};
                ptr++;

                x += 1.0f + spacing;
            }

            y += 1.0f + spacing;
            x = orig_x;
        }

        z -= 1.0f + spacing;
        y = orig_y;
        x = orig_x;
    }
}

RubixCube::RubixCube(Scene &scene)
    :   Entity(scene)
{
    std::array<glm::vec3, 27> translations;
    generateCubeTranslations(translations);

    for (int i = 0; i < 27; i++) {
        children.push_back(
            new Cube(scene, this)
        );
        children[i]->getTransform().translate(
            translations[i].x,
            translations[i].y,
            translations[i].z
        );
    }

    // transform.rotate(45.0f, 1.0, 0.0, 0.0);
}
