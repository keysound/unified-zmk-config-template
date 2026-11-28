/*
 * Experimental So-Sho Central SRAM allocation probe.
 *
 * Only linked on SHIELD_SOSHO_R_TRACKBALL via CMakeLists.txt.
 * This reserves 24 KiB in .bss to model a future IME's static RAM budget.
 * It is intentionally NOT a usable IME buffer and does not test runtime
 * heap or stack high-water marks.
 *
 * This file belongs to an experiment branch only; never deploy as release.
 */
#include <stdint.h>
#include <zephyr/init.h>

#define IME_RAM_PROBE_BYTES (24U * 1024U)

/*
 * A volatile object referenced by a SYS_INIT hook cannot be optimized away
 * or garbage-collected by the linker.
 */
static volatile uint8_t ime_ram_probe[IME_RAM_PROBE_BYTES];

static int ime_ram_probe_init(void)
{
    /* Explicitly reference both ends while keeping runtime impact minimal. */
    ime_ram_probe[0] = 0U;
    ime_ram_probe[IME_RAM_PROBE_BYTES - 1U] = 0U;
    return 0;
}

SYS_INIT(ime_ram_probe_init, APPLICATION, CONFIG_APPLICATION_INIT_PRIORITY);
