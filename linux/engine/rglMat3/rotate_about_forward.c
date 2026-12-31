// rglMat3::rotate_about_forward(float const&)  Linux 0xed4160

/* rglMat3::rotate_about_forward(float const&) */

void __thiscall rglMat3::rotate_about_forward(rglMat3 *this,float *param_1)

{
  float fVar1;
  float fVar2;
  long in_FS_OFFSET;
  float local_20;
  float local_1c [3];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  sincosf(*param_1,local_1c,&local_20);
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 8);
  *(ulong *)this =
       CONCAT44(*(float *)(this + 4) * local_20 - local_1c[0] * *(float *)(this + 0x24),
                fVar1 * local_20 - local_1c[0] * *(float *)(this + 0x20));
  *(ulong *)(this + 0x20) =
       CONCAT44(*(float *)(this + 4) * local_1c[0] + *(float *)(this + 0x24) * local_20,
                fVar1 * local_1c[0] + *(float *)(this + 0x20) * local_20);
  *(ulong *)(this + 8) = (ulong)(uint)(fVar2 * local_20 - local_1c[0] * *(float *)(this + 0x28));
  *(ulong *)(this + 0x28) = (ulong)(uint)(local_20 * *(float *)(this + 0x28) + fVar2 * local_1c[0]);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

