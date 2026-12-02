class MockPartitionTimer:
    def __init__(self, frame_us):
        self.frame_us = frame_us
        self.slots = []

    def program(self, slots):
        previous_end = 0
        if not slots or self.frame_us <= 0:
            return False
        for start, duration, partition_id in slots:
            end = start + duration
            if duration <= 0 or start < previous_end or end < start or end > self.frame_us:
                return False
            previous_end = end
        self.slots = list(slots)
        return True

    def active_partition_at(self, time_us):
        phase = time_us % self.frame_us
        for start, duration, partition_id in self.slots:
            if start <= phase < start + duration:
                return partition_id
        return None
