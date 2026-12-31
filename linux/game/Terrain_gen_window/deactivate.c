// Terrain_gen_window::deactivate()  Linux 0xeda8f0

/* Terrain_gen_window::deactivate() */

void __thiscall Terrain_gen_window::deactivate(Terrain_gen_window *this)

{
  rglScene *this_00;
  
  rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
  this_00 = *(rglScene **)(this + 0x2e8);
  if (this_00 == (rglScene *)0x0) {
    return;
  }
  rglScene::~rglScene(this_00);
  ::operator_delete(this_00);
  return;
}

