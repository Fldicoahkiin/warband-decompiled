// rglMat3::rotate_about_side(float const&)  Linux 0xe8ac70

/* rglMat3::rotate_about_side(float const&) */

void __thiscall rglMat3::rotate_about_side(rglMat3 *this,float *param_1)

{
  float fVar1;
  float fVar2;
  long in_FS_OFFSET;
  float local_20;
  float local_1c [3];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  sincosf(*param_1,local_1c,&local_20);
  fVar1 = *(float *)(this + 0x10);
  fVar2 = *(float *)(this + 0x28);
  *(ulong *)(this + 0x10) =
       CONCAT44(local_1c[0] * *(float *)(this + 0x24) + *(float *)(this + 0x14) * local_20,
                fVar1 * local_20 + local_1c[0] * *(float *)(this + 0x20));
  *(ulong *)(this + 0x20) =
       CONCAT44(*(float *)(this + 0x24) * local_20 - *(float *)(this + 0x14) * local_1c[0],
                *(float *)(this + 0x20) * local_20 - fVar1 * local_1c[0]);
  *(ulong *)(this + 0x28) = (ulong)(uint)(local_20 * fVar2 - local_1c[0] * *(float *)(this + 0x18));
  *(ulong *)(this + 0x18) = (ulong)(uint)(local_1c[0] * fVar2 + *(float *)(this + 0x18) * local_20);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

