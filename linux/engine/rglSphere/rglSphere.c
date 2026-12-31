// rglSphere::rglSphere(rglVec3, float const&)  Linux 0x1003570

/* rglSphere::rglSphere(rglVec3, float const&) */

void __thiscall
rglSphere::rglSphere(undefined8 param_1,undefined8 param_2,rglSphere *this,float *param_4)

{
  float fVar1;
  long lVar2;
  long in_FS_OFFSET;
  
  *(undefined8 *)(this + 0x60) = param_1;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x50) = param_1;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x68) = param_2;
  *(undefined4 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x58) = param_2;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x14) = 100000000;
  *(undefined4 *)(this + 0x18) = 100000000;
  *(undefined4 *)(this + 0x1c) = 0xfa0a1f00;
  *(undefined4 *)(this + 0x20) = 0xfa0a1f00;
  fVar1 = *param_4;
  *(undefined4 *)(this + 8) = 0xffffffff;
  lVar2 = *(long *)(in_FS_OFFSET + 0x28);
  *(float *)(this + 0x70) = fVar1;
  *(undefined4 *)(this + 0xc) = 8;
  *(undefined4 *)(this + 0x10) = 0xffffffff;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined ***)this = &PTR__rglSphere_01419970;
  *(ulong *)(this + 0x30) = CONCAT44(*(float *)(this + 100) - fVar1,*(float *)(this + 0x60) - fVar1)
  ;
  *(ulong *)(this + 0x38) = (ulong)(uint)(*(float *)(this + 0x68) - fVar1);
  *(ulong *)(this + 0x40) = CONCAT44(*(float *)(this + 100) + fVar1,*(float *)(this + 0x60) + fVar1)
  ;
  *(ulong *)(this + 0x48) = (ulong)(uint)(fVar1 + *(float *)(this + 0x68));
  if (lVar2 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

