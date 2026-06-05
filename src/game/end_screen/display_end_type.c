/*
** EPITECH PROJECT, 2026
** wolf3d
** File description:
** display_end_type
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

void display_mission_failed(engine_t *engine, sfSprite *end_sprite,
    sfTexture *end_texture)
{
    end_texture =
        resources_load_texture(engine->resources, MISSION_FAILED_PATH);
    sfSprite_setTexture(end_sprite, end_texture, true);
    sfSprite_setScale(end_sprite, (sfVector2f) {3.F, 3.F});
    sfSprite_setPosition(end_sprite,
        (sfVector2f) {engine->window_size.x / 2.F
            - (sfTexture_getSize(end_texture).x / 2.F * 3.F),
            engine->window_size.y / 8.F});
    sfRenderWindow_drawSprite(engine->window, end_sprite, NULL);
    sfSprite_destroy(end_sprite);
}

void display_mission_success(engine_t *engine, sfSprite *end_sprite,
    sfTexture *end_texture)
{
    end_texture =
        resources_load_texture(engine->resources, MISSION_SUCESS_PATH);
    sfSprite_setTexture(end_sprite, end_texture, true);
    sfSprite_setScale(end_sprite, (sfVector2f) {3.F, 3.F});
    sfSprite_setPosition(end_sprite,
        (sfVector2f) {engine->window_size.x / 2.F
            - (sfTexture_getSize(end_texture).x / 2.F * 3.F),
            engine->window_size.y / 8.F});
    sfRenderWindow_drawSprite(engine->window, end_sprite, NULL);
    sfSprite_destroy(end_sprite);
}

void display_end_type(engine_t *engine, game_data_t *d)
{
    sfSprite *end_sprite = sfSprite_create();
    sfTexture *end_texture = NULL;

    if (d->game_over)
        return display_mission_failed(engine, end_sprite, end_texture);
    if (d->game_won)
        return display_mission_success(engine, end_sprite, end_texture);
}
