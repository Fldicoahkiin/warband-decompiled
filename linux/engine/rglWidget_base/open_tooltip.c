// rglWidget_base::open_tooltip()  Linux 0xdd7600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglWidget_base::open_tooltip() */

void __thiscall rglWidget_base::open_tooltip(rglWidget_base *this)

{
  rglString *this_00;
  rglString *prVar1;
  long in_FS_OFFSET;
  float local_58;
  float local_54;
  float local_48;
  float local_44;
  rglVec3 local_38 [24];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (basic_game[0x81d1] == '\0') {
    *(undefined4 *)(this + 0x180) = 2;
    DAT_020b5054 = 1;
    _DAT_020b0e50 = (&rgl_cur_msec)[DAT_020b0e48];
    if (DAT_020b0e40 != (rglMesh *)0x0) {
      (**(code **)(*(long *)DAT_020b0e40 + 8))();
    }
    _DAT_020b504c = 0xffffffff;
    _DAT_020b5050 = 0xff101010;
    this_00 = (rglString *)&DAT_020b1230;
    do {
      prVar1 = this_00 + 0x98;
      rglString::operator=(this_00,"");
      this_00 = prVar1;
    } while (prVar1 != (rglString *)&DAT_020b41b0);
    _DAT_020b4484 = 0;
    _DAT_020b4488 = 0xbcf5c28f;
    _DAT_020b4480 = 0;
    DAT_020b0e40 = (rglMesh *)0x0;
    _DAT_020b5070 = 0;
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,(rglString *)(this + 0xe8),0.02,0xffffffff,
               true);
    rglMesh::compute_bounding_box(DAT_020b0e40,(rglVec3 *)&local_48,local_38,false);
    local_54 = (DAT_020b0204 - local_44) + 0.01;
    local_58 = (DAT_020b0200 - local_48) + 0.01;
    rglWindow_manager::set_overlay_mesh_position
              ((rglWindow_manager *)&rgl_window_manager,(rglVec2 *)&local_58,0);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

