// Presentation_window::deactivate()  Linux 0xed0b80

/* Presentation_window::deactivate() */

void Presentation_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

