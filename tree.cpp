#include "raylib.h"
#include "tree.hpp"

Tree::Tree(int x, int y, int width, int height)
    : x(x), y(y), width(width), height(height)
{
    this->position.x = this->x;
    this->position.y = this->y;
    this->dimensions = (Rectangle) {
        this->position.x,
        this->position.y,
        this->width,
        this->height
    };
}

void Tree::tick(float delta_time) {
}

void Tree::render() {
    DrawRectangle(this->position.x, this->position.y, this->width, this->height, GREEN);
}

Rectangle Tree::get_dimensions() {
    return this->dimensions;
}

Vector2 Tree::get_position() {
    return this->position;
}
