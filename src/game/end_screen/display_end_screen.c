/*
** EPITECH PROJECT, 2026
** wolf3d
** File description:
** display_end_screen
*/

#include "graphics/engine.h"
#include "graphics/resources.h"

#include "game.h"
#include "menu.h"
#include "weapons.h"

#include <SFML/Audio/Sound.h>
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/Sprite.h>
#include <SFML/Graphics/Types.h>
#include <SFML/System/Clock.h>

void end_draw(engine_t *engine)
{
    game_data_t *data = (game_data_t *) engine->scene->data;

    if (engine->end_clock
        && sfClock_getElapsedTime(engine->end_clock).microseconds > 5000000) {
        sfClock_destroy(engine->end_clock);
        engine->end_clock = nullptr;
        engine_set_scene(engine, menu_create(), true);
        return;
    }
    if (data->is_end && !engine->end_clock) {
        if (data->game_won)
            sfSound_play(
                resources_load_sound(engine->resources, GAME_VICTORY_PATH));
        engine->end_clock = sfClock_create();
    }
    display_end_type(engine, engine->scene->data);
    display_end_time(engine, engine->scene->data);
    display_end_diff(engine, engine->scene->data);
    display_end_score(engine, engine->scene->data);
}

void display_ending_screen(engine_t *engine)
{
    game_data_t *data = (game_data_t *) engine->scene->data;

    if (!data->is_end) {
        sfRenderWindow_setMouseCursorVisible(engine->window, sfTrue);
        sfRenderWindow_setMouseCursorGrabbed(engine->window, sfFalse);
        data->is_end = !data->is_end;
        engine->scene->draw = &end_draw;
    } else {
        return;
    }
}
