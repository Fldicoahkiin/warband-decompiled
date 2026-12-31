// Menu_window::deactivate()  Linux 0xed0bc0

/* Menu_window::deactivate() */

void __thiscall Menu_window::deactivate(Menu_window *this)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  *(undefined8 *)(this + 0x150) = 0;
  return;
}

