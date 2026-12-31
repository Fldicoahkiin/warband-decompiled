// rglScene_widget::get_screen_pos_from_world_pos(rglVec3 const&)  Linux 0xedc250

/* rglScene_widget::get_screen_pos_from_world_pos(rglVec3 const&) */

ulong __thiscall
rglScene_widget::get_screen_pos_from_world_pos(rglScene_widget *this,rglVec3 *param_1)

{
  long in_FS_OFFSET;
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = *(float *)(param_1 + 4) - *(float *)(this + 0x4d4);
  fVar7 = *(float *)param_1 - *(float *)(this + 0x4d0);
  fVar5 = *(float *)(param_1 + 8) - *(float *)(this + 0x4d8);
  fVar1 = *(float *)(this + 0x4b4) * fVar6 + *(float *)(this + 0x4b0) * fVar7 +
          *(float *)(this + 0x4b8) * fVar5;
  auVar2 = ZEXT416((uint)fVar1);
  fVar4 = *(float *)(this + 0x4a4) * fVar6 + *(float *)(this + 0x4a0) * fVar7 +
          *(float *)(this + 0x4a8) * fVar5;
  if (this[0x3d8] != (rglScene_widget)0x0) {
    fVar5 = fVar6 * *(float *)(this + 0x4c4) + fVar7 * *(float *)(this + 0x4c0) +
            fVar5 * *(float *)(this + 0x4c8);
    if (fVar5 <= 0.0) {
      fVar4 = (fVar4 * -*(float *)(this + 0x4f0)) / fVar5;
      auVar2 = ZEXT416((uint)((fVar1 * -*(float *)(this + 0x4f0)) / fVar5));
    }
    else {
      auVar2._0_12_ = ZEXT812(0xbf800000);
      auVar2._12_4_ = 0;
      fVar4 = auVar2._0_4_;
    }
  }
  auVar3._4_12_ = auVar2._4_12_;
  auVar3._0_4_ = ((auVar2._0_4_ - *(float *)(this + 0x4ec)) * *(float *)(this + 0x1b8)) /
                 (*(float *)(this + 0x4e8) - *(float *)(this + 0x4ec)) + *(float *)(this + 0x1a8);
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return (ulong)(uint)(((fVar4 - *(float *)(this + 0x4e0)) * *(float *)(this + 0x1b4)) /
                       (*(float *)(this + 0x4e4) - *(float *)(this + 0x4e0)) +
                      *(float *)(this + 0x1a4)) | auVar3._0_8_ << 0x20;
}

