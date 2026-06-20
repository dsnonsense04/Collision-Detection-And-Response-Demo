#pragma once

#include "raylib.h"
#include "collidable.hpp"

class Player : public Collidable {

    public:
        Player(int x, int y, int width, int height);

        void tick(float delta_time) override;
        void render() override;
        Rectangle get_dimensions() override;

        void set_position(Vector2 new_pos);
        
        Vector2 get_position();
        float get_move_speed();

    private:
        int x; int y;
        int width; int height;
        Rectangle dimensions;
        Vector2 position;
        float move_speed;

};
