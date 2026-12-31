// rglProgressbar_widget::update_handle()  Linux 0xf59fd0

/* rglProgressbar_widget::update_handle() */

void __thiscall rglProgressbar_widget::update_handle(rglProgressbar_widget *this)

{
  float fVar1;
  long lVar2;
  rglMesh *this_00;
  long in_FS_OFFSET;
  undefined8 local_28;
  undefined8 local_20;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long **)(this + 0x1e8) != (long *)0x0) {
    if (this[0x328] == (rglProgressbar_widget)0x0) goto LAB_00f5a08a;
    (**(code **)(**(long **)(this + 0x1e8) + 8))();
  }
  if (*(rglMesh **)(this + 800) != (rglMesh *)0x0) {
    this_00 = (rglMesh *)rglMesh::create_copy(*(rglMesh **)(this + 800));
    fVar1 = *(float *)(this + 0x304);
    *(rglMesh **)(this + 0x1e8) = this_00;
    local_28 = *(undefined8 *)(this + 0x32c);
    local_20 = *(undefined8 *)(this + 0x334);
    *(float *)((long)&local_28 + (ulong)*(uint *)(this + 0x314) * 4) =
         *(float *)((long)&local_28 + (ulong)*(uint *)(this + 0x314) * 4) * fVar1;
    rglMesh::scale_vertices(this_00,(rglVec3 *)&local_28,true,fVar1);
    lVar2 = *(long *)(this + 0x1e8);
    if (*(int *)(lVar2 + 0x2c4) != 1) {
      *(undefined4 *)(lVar2 + 0x2c4) = 1;
      *(undefined1 *)(lVar2 + 0x3c9) = 0;
    }
    this[0x328] = (rglProgressbar_widget)0x0;
  }
LAB_00f5a08a:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

