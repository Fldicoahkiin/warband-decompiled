// Map_window::deactivate()  Linux 0xed0ca0

/* Map_window::deactivate() */

void __thiscall Map_window::deactivate(Map_window *this)

{
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  *(undefined4 *)(this + 0x308) = 0xffffffff;
  rglString::operator=((rglString *)(this + 0x270),"");
  return;
}

