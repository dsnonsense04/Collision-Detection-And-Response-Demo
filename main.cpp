#include "raylib.h"
#include <iostream>
#include <string>
#include <vector>

#include "player.hpp"
#include "tree.hpp"
#include "collidable.hpp"

#define WINDOW_WIDTH 640
#define WINDOW_HEIGHT 480

int main(void) {
    InitWindow(WINDOW_WIDTH, WINDOW_HEIGHT, "Collision Detection & Response Demo");

    std::string fps_str;

    Player player(WINDOW_WIDTH / 2, WINDOW_HEIGHT / 2, 32, 32);
    std::vector<Tree> v_trees;

    for (int i = 0; i < 10; i++) {
        int random_x = GetRandomValue(0, WINDOW_WIDTH);
        int random_y = GetRandomValue(0, WINDOW_HEIGHT);
        Tree tree(random_x, random_y, 32, 64);
        v_trees.push_back(tree);
    }

    while (!WindowShouldClose()) {
        float delta_time = GetFrameTime();
        fps_str = std::to_string(GetFPS());
        std::string fps_str_to_render = "FPS: " + fps_str;

        player.tick(delta_time);

        // X movement
        float old_x = player.get_position().x;

        if (IsKeyDown(KEY_D)) {
            Vector2 new_pos = {
                player.get_position().x + player.get_move_speed() * delta_time,
                player.get_position().y
            };
            player.set_position(new_pos);
        } else if (IsKeyDown(KEY_A)) {
            Vector2 new_pos = {
                player.get_position().x - player.get_move_speed() * delta_time,
                player.get_position().y
            };
            player.set_position(new_pos);
        }
        for (Tree& tree : v_trees) {
            bool is_colliding = CheckCollisionRecs(player.get_dimensions(), tree.get_dimensions());
            if (is_colliding) {
                Vector2 new_pos = {
                    old_x,
                    player.get_position().y
                };
                player.set_position(new_pos);
                break;
            }
        }

        // Y movement
        float old_y = player.get_position().y;

        if (IsKeyDown(KEY_W)) {
            Vector2 new_pos = {
                player.get_position().x,
                player.get_position().y - player.get_move_speed() * delta_time
            };
            player.set_position(new_pos);
        } else if (IsKeyDown(KEY_S)) {
            Vector2 new_pos = {
                player.get_position().x,
                player.get_position().y + player.get_move_speed() * delta_time
            };
            player.set_position(new_pos);
        }
        for (Tree& tree : v_trees) {
            bool is_colliding = CheckCollisionRecs(player.get_dimensions(), tree.get_dimensions());
            if (is_colliding) {
                Vector2 new_pos = {
                    player.get_position().x,
                    old_y,
                };
                player.set_position(new_pos);
                break;
            }
        }

        BeginDrawing();
            ClearBackground(DARKGREEN);
            DrawText(fps_str_to_render.c_str(), 10, 10, 25, BLUE);
            player.render();

            for (Tree& tree : v_trees) {
                tree.tick(delta_time);
                tree.render();
            }
        EndDrawing();
    }

    CloseWindow();
    return EXIT_SUCCESS;
}
