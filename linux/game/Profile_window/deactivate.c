// Profile_window::deactivate()  Linux 0xed0b60

/* Profile_window::deactivate() */

void Profile_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

