// Quests_window::deactivate()  Linux 0xed0c50

/* Quests_window::deactivate() */

void Quests_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

