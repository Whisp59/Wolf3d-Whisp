/*
** EPITECH PROJECT, 2026
** Wolf3d
** File description:
** display_end_score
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

#include <stdio.h>
#include <unistd.h>

void display_end_score(engine_t *engine, game_data_t *d)
{
    sfText *score_txt = sfText_create();
    char score_str[64] = {0};

    if (!score_txt)
        return;
    snprintf(score_str, sizeof(score_str), "Score: %d", d->score);
    sfText_setString(score_txt, score_str);
    sfText_setFont(score_txt, d->hud->hud_font);
    sfText_setCharacterSize(score_txt, engine->window_size.y / 20);
    sfText_setFillColor(score_txt, sfWhite);
    center_text(score_txt, engine, 200.F);
    sfRenderWindow_drawText(engine->window, score_txt, NULL);
    sfText_destroy(score_txt);
}
