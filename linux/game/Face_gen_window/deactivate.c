// Face_gen_window::deactivate()  Linux 0xeda8b0

/* Face_gen_window::deactivate() */

void __thiscall Face_gen_window::deactivate(Face_gen_window *this)

{
  rglScene *this_00;
  
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  this_00 = *(rglScene **)(this + 0x2a0);
  if (this_00 == (rglScene *)0x0) {
    return;
  }
  rglScene::~rglScene(this_00);
  ::operator_delete(this_00);
  return;
}

