// rglWindow_manager::set_overlay_mesh_position(rglVec2 const&, int)  Linux 0xdcf7e0

/* rglWindow_manager::set_overlay_mesh_position(rglVec2 const&, int) */

void __thiscall
rglWindow_manager::set_overlay_mesh_position(rglWindow_manager *this,rglVec2 *param_1,int param_2)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  undefined1 auVar2 [12];
  float fVar3;
  float local_48;
  float local_44;
  float local_38;
  float local_34;
  long local_20;
  
  fVar3 = *(float *)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)(this + 0x4e78) = fVar3;
  *(undefined4 *)(this + 0x4e7c) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x4e80) = 0x3f800000;
  if (fVar3 <= 0.95) {
    if (fVar3 < 0.05) {
      *(undefined4 *)(this + 0x4e78) = 0x3d4ccccd;
    }
  }
  else {
    *(undefined4 *)(this + 0x4e78) = 0x3f733333;
  }
  if (*(rglMesh **)(this + 0xc60) != (rglMesh *)0x0) {
    rglMesh::compute_bounding_box
              (*(rglMesh **)(this + 0xc60),(rglVec3 *)&local_48,(rglVec3 *)&local_38,false);
    if (0.011 <= *(float *)(this + 0x4e78) + local_48) {
      if (0.989 < *(float *)(this + 0x4e78) + local_38) {
        *(float *)(this + 0x4e78) = 0.989 - local_38;
      }
    }
    else {
      *(float *)(this + 0x4e78) = 0.011 - local_48;
    }
    if (0.011 <= *(float *)(this + 0x4e7c) + local_44) {
      if (0.739 < *(float *)(this + 0x4e7c) + local_34) {
        *(float *)(this + 0x4e7c) = 0.739 - local_34;
      }
    }
    else {
      *(float *)(this + 0x4e7c) = 0.011 - local_44;
    }
    if (0.728 < local_34 - local_44) {
      fVar3 = 0.728 / (local_34 - local_44);
      *(float *)(this + 0x4e80) = fVar3;
      *(float *)(this + 0x4e7c) = 0.011 - local_44 * fVar3;
    }
  }
  if ((param_2 == 1) || ((uVar1 = 0, param_2 == 2 && (DAT_019dba10 == 1)))) {
    if ((this[0x4ea0] == (rglWindow_manager)0x0) ||
       ((this[0x4ea1] == (rglWindow_manager)0x0 && (0.5 < *(float *)(this + 0xfeb8))))) {
      uVar1 = 1;
    }
    else {
      uVar1 = 1;
      fVar3 = (float)*(int *)(this + 0xc38) /
              ((float)*(int *)(this + 0xc3c) / *(float *)(this + 0xc00));
      auVar2 = ZEXT812(0x3f800000);
      if (auVar2._0_4_ <= fVar3) {
        auVar2._4_8_ = auVar2._4_8_;
        auVar2._0_4_ = fVar3;
      }
      *(float *)(this + 0x4e78) = (*(float *)(this + 0x4e78) - 0.5) * auVar2._0_4_ + 0.5;
    }
  }
  DAT_019dba10 = uVar1;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

