/**
 * @file    h563_schedule.c
 * @brief   Portable target contract: h563 schedule.
 * @project Advanced Embedded Home Lab
 * @date    2026-12-02
 *
 * @details This module keeps portable logic separate from hardware access.
 */
#include "h563_schedule.h"
bool h563_schedule_valid(const h563_slot_t *slots, size_t count, uint32_t frame_us) {
    size_t index;
    uint32_t previous_end = 0U;
    if ((slots == 0) || (count == 0U) || (frame_us == 0U)) {
        return false;
    }
    for (index = 0U; index < count; index++) {
        uint32_t end;
        if (slots[index].duration_us == 0U) {
            return false;
        }
        if (slots[index].start_us < previous_end) {
            return false;
        }
        if (slots[index].start_us > frame_us) {
            return false;
        }
        end = slots[index].start_us + slots[index].duration_us;
        if ((end < slots[index].start_us) || (end > frame_us)) {
            return false;
        }
        previous_end = end;
    }
    return true;
}
