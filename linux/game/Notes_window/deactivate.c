// Notes_window::deactivate()  Linux 0xed0b90

/* Notes_window::deactivate() */

void Notes_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

