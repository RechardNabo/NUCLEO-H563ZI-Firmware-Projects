/**
 * @file    test_contract.c
 * @brief   Host unit tests: test contract.
 * @project Advanced Embedded Home Lab
 * @date    2026-12-02
 *
 * @details This module keeps portable logic separate from hardware access.
 */
#include <assert.h>
#include "h563_schedule.h"
int main(void) {
    const h563_slot_t good[] = {{0U, 100U, 1U}, {120U, 80U, 2U}};
    const h563_slot_t overlap[] = {{0U, 100U, 1U}, {90U, 20U, 2U}};
    const h563_slot_t overflow[] = {{0xfffffff0U, 32U, 1U}};
    assert(h563_schedule_valid(good, 2U, 250U));
    assert(!h563_schedule_valid(overlap, 2U, 250U));
    assert(!h563_schedule_valid(overflow, 1U, 0xffffffffU));
    assert(!h563_schedule_valid(0, 1U, 250U));
    return 0;
}
