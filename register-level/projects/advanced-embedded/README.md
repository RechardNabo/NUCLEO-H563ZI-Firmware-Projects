# STM32H563 Advanced Embedded / Avionics Track

Central shared workspace: [SoC-Linux-Systems/projects/avionics-platform](../../../../SoC-Linux-Systems/projects/avionics-platform)

**Target role:** Cortex-M33 startup, context-switch, MPU and time-partitioning target.

This directory is the target-specific entry point for the advanced-embedded /
avionics-platform labs. It is intentionally separate from the generic sensor
sensor/integration project set elsewhere in this repo.

## Boundary

Keep portable protocol, PAL and requirements-based logic in the central
`SoC-Linux-Systems/projects/avionics-platform` workspace. Put only target
startup, peripheral binding, pin/clock configuration, timing measurement and
hardware-specific evidence here. Do not copy the portable core into this repo
unless a deliberate shared-library import mechanism is introduced.

## Initial target work

- [ ] Write startup code and a linker script by hand for one small register-level project.
- [ ] Implement a minimal PendSV context switch and fixed-priority scheduler.
- [ ] Use the MPU to demonstrate memory partitioning between two tasks or partitions.
- [ ] Implement PAL time/UART backends as a Cortex-M reference port.

## Evidence expected

startup/linker files, fault-analysis notes, context-switch test output, and MPU fault/partitioning evidence.

## Done when

- the target binding builds without hiding warnings;
- the central host tests still pass;
- target behaviour is captured in a repeatable test or measurement log;
- limitations and electrical assumptions are written down.

## Test suites

This project includes its own Ceedling/Unity, standalone GCC, and Python
hardware-mock tests for static partition schedule validation. Run all three from this directory:

```sh
make test
```

Use `make test-ceedling`, `make test-gcc`, or `make test-python` to run one
layer. The hardware mock does not replace on-board HIL checks. See
[`tests/README.md`](tests/README.md) for scope and boundaries.
