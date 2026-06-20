#include "raylib.h"
#include "collidable.hpp"
#include "player.hpp"

Player::Player(int x, int y, int width, int height)
    : x(x), y(y), width(width), height(height)
{
    this->position.x = this->x;
    this->position.y = this->y;
    this->move_speed = 250.0f;
    this->dimensions = (Rectangle) { 
        this->position.x,
        this->position.y,
        this->width,
        this->height
    };
}

void Player::tick(float delta_time) {
    this->dimensions = (Rectangle) { 
        this->position.x,
        this->position.y,
        this->width,
        this->height
    };
}

void Player::render() {
    DrawRectangle(this->position.x, this->position.y, this->width, this->height, LIGHTGRAY);
}

void Player::set_position(Vector2 new_pos) {
    this->position = new_pos;
    this->dimensions.x = this->position.x;
    this->dimensions.y = this->position.y;
}

Rectangle Player::get_dimensions() {
    return this->dimensions;
}

float Player::get_move_speed() {
    return this->move_speed;
}

Vector2 Player::get_position() {
    return this->position;
}
