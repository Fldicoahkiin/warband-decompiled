// hkTransformf::get4x4ColumnMajor(float*) const  Linux 0x11031c0

/* WARNING: Removing unreachable block (ram,0x011031e3) */
/* WARNING: Removing unreachable block (ram,0x011031da) */
/* WARNING: Removing unreachable block (ram,0x011031ce) */
/* hkTransformf::get4x4ColumnMajor(float*) const */

void __thiscall hkTransformf::get4x4ColumnMajor(hkTransformf *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  auVar6._0_8_ = *(ulong *)this << 0x20;
  auVar6._8_8_ = *(long *)(this + 8) << 0x20 | *(ulong *)this >> 0x20;
  auVar5._0_8_ = *(ulong *)(this + 0x10) << 0x20;
  auVar5._8_8_ = *(long *)(this + 0x18) << 0x20 | *(ulong *)(this + 0x10) >> 0x20;
  fVar1 = *(float *)(this + 0x30);
  fVar2 = *(float *)(this + 0x34);
  fVar3 = *(float *)(this + 0x38);
  auVar4._0_8_ = *(ulong *)(this + 0x20) << 0x20;
  auVar4._8_8_ = *(long *)(this + 0x28) << 0x20 | *(ulong *)(this + 0x20) >> 0x20;
  *(undefined1 (*) [16])param_1 = auVar6 >> 0x20;
  *(undefined1 (*) [16])(param_1 + 4) = auVar5 >> 0x20;
  *(undefined1 (*) [16])(param_1 + 8) = auVar4 >> 0x20;
  param_1[0xc] = fVar1;
  param_1[0xd] = fVar2;
  param_1[0xe] = fVar3;
  param_1[0xf] = (float)0x3f800000;
  return;
}

