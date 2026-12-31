// Quick_battle_window::deactivate()  Linux 0xed0b10

/* Quick_battle_window::deactivate() */

void Quick_battle_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

