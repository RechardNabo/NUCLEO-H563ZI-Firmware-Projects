/**
 * @file    test_h563_schedule.c
 * @brief   Host unit tests: test h563 schedule.
 * @project Advanced Embedded Home Lab
 * @date    2026-12-02
 *
 * @details This module keeps portable logic separate from hardware access.
 */
#include "unity.h"
#include "h563_schedule.h"
void setUp(void) {}
void tearDown(void) {}
void test_accepts_non_overlapping_slots_inside_frame(void) {
    const h563_slot_t slots[] = {{0U, 100U, 1U}, {120U, 80U, 2U}};
    TEST_ASSERT_TRUE(h563_schedule_valid(slots, 2U, 250U));
}
void test_rejects_overlap_zero_duration_and_frame_overrun(void) {
    const h563_slot_t overlap[] = {{0U, 100U, 1U}, {90U, 20U, 2U}};
    const h563_slot_t zero[] = {{0U, 0U, 1U}};
    TEST_ASSERT_FALSE(h563_schedule_valid(overlap, 2U, 250U));
    TEST_ASSERT_FALSE(h563_schedule_valid(zero, 1U, 250U));
}
