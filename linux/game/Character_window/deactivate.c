// Character_window::deactivate()  Linux 0xeda930

/* Character_window::deactivate() */

void __thiscall Character_window::deactivate(Character_window *this)

{
  rglScene *this_00;
  
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  this_00 = *(rglScene **)(this + 0x608);
  if (this_00 != (rglScene *)0x0) {
    rglScene::~rglScene(this_00);
    ::operator_delete(this_00);
    *(undefined8 *)(this + 0x608) = 0;
  }
  return;
}

