// rglWindow_manager::set_overlay_mesh(rglMesh*, bool)  Linux 0xdddbe0

/* rglWindow_manager::set_overlay_mesh(rglMesh*, bool) */

void __thiscall
rglWindow_manager::set_overlay_mesh(rglWindow_manager *this,rglMesh *param_1,bool param_2)

{
  rglString *this_00;
  rglString *prVar1;
  
  *(undefined8 *)(this + 0xc70) = (&rgl_cur_msec)[*(int *)(this + 0xc68)];
  if (*(long **)(this + 0xc60) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0xc60) + 8))();
  }
  if (param_1 == (rglMesh *)0x0) {
    *(undefined4 *)(this + 0x4e6c) = 0xffffffff;
    *(undefined4 *)(this + 0x4e70) = 0xff101010;
  }
  if (param_2) {
    this_00 = (rglString *)(this + 0x1050);
    do {
      prVar1 = this_00 + 0x98;
      rglString::operator=(this_00,"");
      this_00 = prVar1;
    } while (prVar1 != (rglString *)(this + 0x3fd0));
    *(undefined4 *)(this + 0x42a4) = 0;
    *(undefined4 *)(this + 0x42a8) = 0xbcf5c28f;
  }
  *(rglMesh **)(this + 0xc60) = param_1;
  *(undefined4 *)(this + 0x42a0) = 0;
  *(undefined4 *)(this + 0x4e90) = 0;
  return;
}

