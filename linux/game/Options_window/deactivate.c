// Options_window::deactivate()  Linux 0xed0c20

/* Options_window::deactivate() */

void __thiscall Options_window::deactivate(Options_window *this)

{
  this[0x298] = (Options_window)0x1;
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  return;
}

