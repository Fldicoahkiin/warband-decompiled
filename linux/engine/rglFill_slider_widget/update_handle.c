// rglFill_slider_widget::update_handle()  Linux 0x1063ad0

/* rglFill_slider_widget::update_handle() */

void __thiscall rglFill_slider_widget::update_handle(rglFill_slider_widget *this)

{
  rglMesh *this_00;
  long in_FS_OFFSET;
  float fVar1;
  undefined8 local_28;
  undefined8 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long **)(this + 0x1e0) != (long *)0x0) {
    if (*(float *)(this + 0x334) == *(float *)(this + 0x304)) goto LAB_01063c14;
    (**(code **)(**(long **)(this + 0x1e0) + 8))();
  }
  if (*(rglMesh **)(this + 0x328) != (rglMesh *)0x0) {
    this_00 = (rglMesh *)rglMesh::create_copy(*(rglMesh **)(this + 0x328));
    fVar1 = 1.0 / *(float *)(this + 0x1b4);
    local_28 = *(undefined8 *)(this + 0x338);
    local_20 = *(undefined8 *)(this + 0x340);
    *(rglMesh **)(this + 0x1e0) = this_00;
    *(float *)((long)&local_28 + (ulong)*(uint *)(this + 0x314) * 4) =
         (*(float *)(this + 0x318) * fVar1 +
         ((*(float *)(this + 0x304) - *(float *)(this + 0x308)) /
         (*(float *)(this + 0x30c) - *(float *)(this + 0x308))) *
         (1.0 - (fVar1 + fVar1) * *(float *)(this + 0x318))) *
         *(float *)((long)&local_28 + (ulong)*(uint *)(this + 0x314) * 4);
    rglMesh::scale_vertices(this_00,(rglVec3 *)&local_28,false,1.0);
    *(uint *)(*(long *)(this + 0x1e0) + 0x164) =
         *(uint *)(*(long *)(this + 0x1e0) + 0x164) & 0xffffff | *(uint *)(this + 0x348);
    *(float *)(this + 0x318) = *(float *)(this + 0x338) * 0.008 * 0.642 * 4.0;
  }
  *(undefined4 *)(this + 0x334) = *(undefined4 *)(this + 0x304);
LAB_01063c14:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

