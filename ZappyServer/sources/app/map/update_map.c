/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** update_map
*/

#include <stdlib.h>
#include "map_container.h"
#include "server_app.h"

void update_map(data_t *data)
{
    global_map_t *map = data->map;
    size_t *spawn_tu = &map->spawn_time_units;

    *spawn_tu = *spawn_tu + data->add_time_unit;
    while (*spawn_tu >= MAP_SPAWN_DELAY) {
        fill_map(map);
        *spawn_tu = *spawn_tu - MAP_SPAWN_DELAY;
    }
}
