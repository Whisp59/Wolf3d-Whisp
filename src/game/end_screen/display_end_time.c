/*
** EPITECH PROJECT, 2026
** Wolf3d
** File description:
** display_end_time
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

void center_text(sfText *text, engine_t *engine, float offset)
{
    sfFloatRect text_rect = sfText_getLocalBounds(text);

    sfText_setOrigin(text,
        (sfVector2f) {text_rect.width / 2.F, text_rect.height / 2.F});
    sfText_setPosition(text,
        (sfVector2f) {engine->window_size.x / 2.F,
            engine->window_size.y / 2.F + text_rect.height + offset});
}

void display_end_time(engine_t *engine, game_data_t *d)
{
    sfText *time_taken = sfText_create();
    char time_str[64] = {0};
    float time = d->hud->timer_time * 1000;
    int cs = ((int) time % 1000) / 10;
    int sec = ((int) time / 1000) % 60;
    int min = (int) time / 60000;

    if (!time_taken)
        return;
    snprintf(time_str, sizeof(time_str), "Time taken: %02d:%02d.%02d", min,
        sec, cs);
    sfText_setString(time_taken, time_str);
    sfText_setFont(time_taken, d->hud->hud_font);
    sfText_setCharacterSize(time_taken, engine->window_size.y / 20);
    sfText_setFillColor(time_taken, sfWhite);
    center_text(time_taken, engine, 0.F);
    sfRenderWindow_drawText(engine->window, time_taken, NULL);
    sfText_destroy(time_taken);
}
