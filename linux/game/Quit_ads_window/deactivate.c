// Quit_ads_window::deactivate()  Linux 0xed0b20

/* Quit_ads_window::deactivate() */

void Quit_ads_window::deactivate(void)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

