// rglEntity::calculate_current_lod_quality(rglVec3 const&)  Linux 0xe081a0

/* rglEntity::calculate_current_lod_quality(rglVec3 const&) */

void __thiscall rglEntity::calculate_current_lod_quality(rglEntity *this,rglVec3 *param_1)

{
  int iVar1;
  long in_FS_OFFSET;
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(this + 0x110) - *(long *)(this + 0x108) >> 3 != 0) {
    if ((rgl_config._196_4_ == 0) || (edit_mode_lod_quality < 0)) {
      iVar1 = ((int)(*(uint *)(this + 0x178) & 0xf0) >> 4) + -1;
      if (iVar1 == -1) {
        local_14 = (*(float *)(this + 0x98) - *(float *)param_1) *
                   (*(float *)(this + 0x98) - *(float *)param_1) +
                   (*(float *)(this + 0x9c) - *(float *)(param_1 + 4)) *
                   (*(float *)(this + 0x9c) - *(float *)(param_1 + 4)) +
                   (*(float *)(this + 0xa0) - *(float *)(param_1 + 8)) *
                   (*(float *)(this + 0xa0) - *(float *)(param_1 + 8));
        if (local_14 <= 1.0) {
          local_14 = 1.0;
        }
        local_14 = *(float *)(*(long *)(this + 8) + 0x3f0) / local_14;
      }
      else {
        local_14 = *(float *)(&DAT_0141a730 + (long)iVar1 * 4) - 5e-06;
      }
      if ((rgl_config._196_4_ != 0) && (edit_mode_lod_quality == -2)) goto LAB_00e08218;
    }
    else {
      local_14 = *(float *)(&DAT_0141a730 + (long)edit_mode_lod_quality * 4) - 5e-06;
    }
    if (*(code **)(*(long *)this + 0x50) == set_lod_quality) {
      *(float *)(this + 0x174) = local_14;
    }
    else {
      (**(code **)(*(long *)this + 0x50))(this,&local_14);
    }
  }
LAB_00e08218:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

