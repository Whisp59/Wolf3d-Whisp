/*
** EPITECH PROJECT, 2026
** Wolf3d-Whisp
** File description:
** display_end_difficulty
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

void display_end_diff(engine_t *engine, game_data_t *d)
{
    sfText *diff = sfText_create();
    sfColor color;

    if (engine->difficulty == GAME_DIFFICULTY_EASY) {
        sfText_setString(diff, "EASY");
        color = sfColor_fromRGB(0, 204, 0);
    } else if (engine->difficulty == GAME_DIFFICULTY_MEDIUM) {
        sfText_setString(diff, "MEDIUM");
        color = sfColor_fromRGB(255, 140, 0);
    } else {
        sfText_setString(diff, "HARD");
        color = sfColor_fromRGB(198, 40, 40);
    }
    sfText_setFont(diff, d->hud->hud_font);
    sfText_setCharacterSize(diff, engine->window_size.y / 20);
    sfText_setFillColor(diff, color);
    center_text(diff, engine, 150.f);
    sfRenderWindow_drawText(engine->window, diff, NULL);
    sfText_destroy(diff);
}
