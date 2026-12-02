from mock_hardware import MockPartitionTimer

def test_programs_valid_partition_schedule():
    timer = MockPartitionTimer(frame_us=250)
    assert timer.program([(0, 100, 1), (120, 80, 2)])
    assert timer.active_partition_at(130) == 2

def test_rejects_overlap_and_leaves_previous_schedule_intact():
    timer = MockPartitionTimer(frame_us=250)
    valid = [(0, 100, 1), (120, 80, 2)]
    assert timer.program(valid)
    assert not timer.program([(0, 100, 1), (90, 20, 2)])
    assert timer.slots == valid
