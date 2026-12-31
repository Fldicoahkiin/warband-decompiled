// rglTable_row::set_selected(bool const&)  Linux 0xdd1b20

/* rglTable_row::set_selected(bool const&) */

void __thiscall rglTable_row::set_selected(rglTable_row *this,bool *param_1)

{
  long lVar1;
  rglTable_row rVar2;
  rglMesh *prVar3;
  long lVar4;
  long in_FS_OFFSET;
  undefined4 local_c8;
  float local_c4;
  undefined4 local_b8;
  float local_b4;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rVar2 = (rglTable_row)*param_1;
  if ((rVar2 != (rglTable_row)0x0) && (*(long *)(this + 0x1e0) == 0)) {
    rglString::rglString((rglString *)&local_b8,"white_plane");
                    /* try { // try from 00dd1bc1 to 00dd1bcd has its CatchHandler @ 00dd1cf8 */
    prVar3 = (rglMesh *)
             rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
    prVar3 = (rglMesh *)rglMesh::create_copy(prVar3);
    rglString::~rglString((rglString *)&local_b8);
    if (prVar3[0x231] == (rglMesh)0x0) {
      FUN_00dd11c0(prVar3);
    }
    lVar1 = *(long *)(prVar3 + 0x1c0);
    lVar4 = *(long *)(prVar3 + 0x1b8);
    if ((lVar1 - lVar4 >> 3) * -0x71c71c71c71c71c7 != 0) {
      do {
        *(undefined4 *)(lVar4 + 0x3c) = 0x55000000;
        lVar4 = lVar4 + 0x48;
      } while (lVar1 != lVar4);
    }
    prVar3[0x2cc] = (rglMesh)0x1;
    local_c8 = 0;
    local_b4 = *(float *)(this + 0x1b8) - *(float *)(this + 0x2d4) * 0.3;
    local_b8 = *(undefined4 *)(this + 0x1b4);
    local_c4 = -*(float *)(this + 0x2d4) * 0.3;
    rglMesh::rescale_mesh_2d(prVar3,(rglVec2 *)&local_c8,(rglVec2 *)&local_b8);
    if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
      if (*(long **)(this + 0x1e0) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x1e0) + 8))();
      }
      *(rglMesh **)(this + 0x1e0) = prVar3;
      rVar2 = (rglTable_row)*param_1;
    }
    else {
      (**(code **)(*(long *)this + 0x130))(this,3,prVar3);
      rVar2 = (rglTable_row)*param_1;
    }
  }
  this[0x21b] = rVar2;
  if (*param_1 == false) {
    this[0x21d] = this[0x3d0];
  }
  else {
    this[0x21d] = (rglTable_row)0x0;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

