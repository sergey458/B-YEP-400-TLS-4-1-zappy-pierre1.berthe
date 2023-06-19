/*
** EPITECH PROJECT, 2023
** B-YEP-400-TLS-4-1-zappy-pierre1.berthe
** File description:
** calc_time
*/

#include <stddef.h>
#include <sys/time.h>
#include "server_network.h"

size_t time_to_unit(const struct timeval time, const size_t freq)
{
    size_t total_time_unit = 0;
    float freq_f = (float) freq;

    total_time_unit = (size_t)(time.tv_sec * freq);
    total_time_unit += (size_t)(time.tv_usec / (1000000 / freq_f));
    return total_time_unit;
}

size_t curr_time_to_unit(const size_t freq)
{
    struct timeval curr_time;
    size_t total_time_unit = 0;

    gettimeofday(&curr_time, NULL);
    total_time_unit = time_to_unit(curr_time, freq);
    return total_time_unit;
}

void update_time(data_t *data)
{
    size_t total_time_unit = 0;

    total_time_unit = curr_time_to_unit(data->map->freq);
    data->add_time_unit = total_time_unit - data->last_time_unit;
    data->last_time_unit = total_time_unit;
}
