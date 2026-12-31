// Banner_selection_window::deactivate()  Linux 0xed0b30

/* Banner_selection_window::deactivate() */

void Banner_selection_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

