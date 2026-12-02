/**
 * @file    h563_schedule.h
 * @brief   Portable target contract: h563 schedule.
 * @project Advanced Embedded Home Lab
 * @date    2026-12-02
 *
 * @details This module keeps portable logic separate from hardware access.
 */
#ifndef H563_SCHEDULE_H
#define H563_SCHEDULE_H
#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>
typedef struct {
    uint32_t start_us;
    uint32_t duration_us;
    uint8_t partition_id;
} h563_slot_t;
/**
 * @brief H563 schedule valid.
 * @param slots Input or state parameter.
 * @param count Input or state parameter.
 * @param frame_us Input or state parameter.
 * @return Status or validated result.
 * @note Pure logic; no peripheral access or blocking calls.
 */
bool h563_schedule_valid(const h563_slot_t *slots, size_t count, uint32_t frame_us);
#endif
