#pragma once

#include "raylib.h"
#include "collidable.hpp"

class Tree : public Collidable {

    public:
        Tree(int x, int y, int width, int height);

        void tick(float delta_time) override;
        void render() override;
        Rectangle get_dimensions() override;

        Vector2 get_position();

    private:
        int x; int y;
        int width; int height;
        Vector2 position;
        Rectangle dimensions;

};
