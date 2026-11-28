# Memory probe only. Existing boot_delay_hack.c was not previously compiled
# because module CMake was disabled; do not silently activate it here.
if(CONFIG_SHIELD_SOSHO_R_TRACKBALL)
  zephyr_sources(src/ime_ram_probe.c)
endif()
