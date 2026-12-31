// Initial_window::deactivate()  Linux 0xed0c70

/* Initial_window::deactivate() */

void Initial_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

