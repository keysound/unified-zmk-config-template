zephyr_sources(src/boot_delay_hack.c)

# Experimental RAM probe: right-hand trackball Central only.
if(CONFIG_SHIELD_SOSHO_R_TRACKBALL)
  zephyr_sources(src/ime_ram_probe.c)
endif()
