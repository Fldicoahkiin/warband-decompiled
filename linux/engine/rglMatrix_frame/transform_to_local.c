// rglMatrix_frame::transform_to_local(rglVec3 const&) const  Linux 0x1002eb0

/* rglMatrix_frame::transform_to_local(rglVec3 const&) const */

undefined1  [16] __thiscall
rglMatrix_frame::transform_to_local(rglMatrix_frame *this,rglVec3 *param_1)

{
  long in_FS_OFFSET;
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  
  fVar2 = *(float *)(param_1 + 4) - *(float *)(this + 0x34);
  fVar3 = *(float *)param_1 - *(float *)(this + 0x30);
  fVar1 = *(float *)(param_1 + 8) - *(float *)(this + 0x38);
  auVar4._8_4_ = *(float *)(this + 0x24) * fVar2 + *(float *)(this + 0x20) * fVar3 +
                 *(float *)(this + 0x28) * fVar1;
  auVar4._0_4_ = fVar1 * *(float *)(this + 8) +
                 fVar2 * *(float *)(this + 4) + fVar3 * *(float *)this;
  auVar4._4_4_ = *(float *)(this + 0x10) * fVar3 + *(float *)(this + 0x14) * fVar2 +
                 *(float *)(this + 0x18) * fVar1;
  if (*(long *)(in_FS_OFFSET + 0x28) != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar4._12_4_ = 0;
  return auVar4;
}

