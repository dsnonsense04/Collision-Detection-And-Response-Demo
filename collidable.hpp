#pragma once

#include "raylib.h"

class Collidable {

    public:
        virtual ~Collidable() = default;

        virtual void tick(float delta_time) = 0;
        virtual void render() = 0;
        virtual Rectangle get_dimensions() = 0;


};
