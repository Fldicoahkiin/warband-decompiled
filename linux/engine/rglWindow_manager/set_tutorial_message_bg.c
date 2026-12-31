// rglWindow_manager::set_tutorial_message_bg(rglMesh*)  Linux 0x10663c0

/* rglWindow_manager::set_tutorial_message_bg(rglMesh*) */

void __thiscall rglWindow_manager::set_tutorial_message_bg(rglWindow_manager *this,rglMesh *param_1)

{
  rglMesh *this_00;
  long lVar1;
  long lVar2;
  long in_FS_OFFSET;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  long local_20;
  
  this_00 = (rglMesh *)(this + 0x46a0);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglMesh::clear(this_00);
  if (param_1 != (rglMesh *)0x0) {
    local_68 = 0x3f800000;
    local_64 = 0;
    local_60 = 0;
    local_58 = 0;
    local_54 = 0x3f800000;
    local_50 = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0x3f800000;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    rglMesh::add_mesh_aux(this_00,param_1,(rglMatrix_frame *)&local_68,-1,0xffffffff,false);
    *(undefined8 *)(this + 0x47f0) = *(undefined8 *)(param_1 + 0x150);
    if (this[0x48d1] == (rglWindow_manager)0x0) {
      FUN_0102ac90(this_00);
    }
    lVar1 = *(long *)(this + 0x4860);
    lVar2 = *(long *)(this + 0x4858);
    if ((lVar1 - lVar2 >> 3) * -0x71c71c71c71c71c7 != 0) {
      do {
        *(undefined4 *)(lVar2 + 0x3c) = 0xaa000000;
        lVar2 = lVar2 + 0x48;
      } while (lVar1 != lVar2);
    }
    this[0x496c] = (rglWindow_manager)0x1;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

