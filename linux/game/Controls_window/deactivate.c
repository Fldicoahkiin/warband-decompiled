// Controls_window::deactivate()  Linux 0xed0bf0

/* Controls_window::deactivate() */

void __thiscall Controls_window::deactivate(Controls_window *this)

{
  this[0x659] = (Controls_window)0x1;
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

