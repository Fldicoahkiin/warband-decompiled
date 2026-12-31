// rglMatrix_frame::transform_to_parent(rglVec3 const&) const  Linux 0xdf4fb0

/* rglMatrix_frame::transform_to_parent(rglVec3 const&) const */

undefined1  [16] __thiscall
rglMatrix_frame::transform_to_parent(rglMatrix_frame *this,rglVec3 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long in_FS_OFFSET;
  undefined1 auVar4 [16];
  
  fVar1 = *(float *)param_1;
  fVar2 = *(float *)(param_1 + 4);
  fVar3 = *(float *)(param_1 + 8);
  auVar4._8_4_ = *(float *)(this + 0x18) * fVar2 + *(float *)(this + 8) * fVar1 +
                 *(float *)(this + 0x28) * fVar3 + *(float *)(this + 0x38);
  auVar4._0_4_ = fVar3 * *(float *)(this + 0x20) +
                 fVar2 * *(float *)(this + 0x10) + fVar1 * *(float *)this + *(float *)(this + 0x30);
  auVar4._4_4_ = *(float *)(this + 0x14) * fVar2 + *(float *)(this + 4) * fVar1 +
                 *(float *)(this + 0x24) * fVar3 + *(float *)(this + 0x34);
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar4._12_4_ = 0;
  return auVar4;
}

