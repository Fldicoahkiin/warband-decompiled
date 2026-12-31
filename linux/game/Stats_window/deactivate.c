// Stats_window::deactivate()  Linux 0xed0bb0

/* Stats_window::deactivate() */

void Stats_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

