// rglMat3::rotate_about_up(float const&)  Linux 0xe76e40

/* rglMat3::rotate_about_up(float const&) */

void __thiscall rglMat3::rotate_about_up(rglMat3 *this,float *param_1)

{
  float fVar1;
  float fVar2;
  long lVar3;
  long in_FS_OFFSET;
  float local_20;
  float local_1c [3];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  sincosf(*param_1,local_1c,&local_20);
  fVar1 = *(float *)this;
  fVar2 = *(float *)(this + 0x18);
  *(ulong *)this =
       CONCAT44(local_1c[0] * *(float *)(this + 0x14) + *(float *)(this + 4) * local_20,
                fVar1 * local_20 + local_1c[0] * *(float *)(this + 0x10));
  *(ulong *)(this + 0x10) =
       CONCAT44(*(float *)(this + 0x14) * local_20 - *(float *)(this + 4) * local_1c[0],
                *(float *)(this + 0x10) * local_20 - fVar1 * local_1c[0]);
  *(ulong *)(this + 0x18) = (ulong)(uint)(local_20 * fVar2 - local_1c[0] * *(float *)(this + 8));
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  *(ulong *)(this + 8) = (ulong)(uint)(local_1c[0] * fVar2 + *(float *)(this + 8) * local_20);
  if (local_10 != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

