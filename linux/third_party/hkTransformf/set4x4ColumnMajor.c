// hkTransformf::set4x4ColumnMajor(float const*)  Linux 0x11032b0

/* WARNING: Removing unreachable block (ram,0x011032d3) */
/* WARNING: Removing unreachable block (ram,0x011032ca) */
/* WARNING: Removing unreachable block (ram,0x011032be) */
/* hkTransformf::set4x4ColumnMajor(float const*) */

void __thiscall hkTransformf::set4x4ColumnMajor(hkTransformf *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  auVar6._0_8_ = *(ulong *)param_1 << 0x20;
  auVar6._8_8_ = *(long *)(param_1 + 2) << 0x20 | *(ulong *)param_1 >> 0x20;
  auVar5._0_8_ = *(ulong *)(param_1 + 4) << 0x20;
  auVar5._8_8_ = *(long *)(param_1 + 6) << 0x20 | *(ulong *)(param_1 + 4) >> 0x20;
  fVar1 = param_1[0xc];
  fVar2 = param_1[0xd];
  fVar3 = param_1[0xe];
  auVar4._0_8_ = *(ulong *)(param_1 + 8) << 0x20;
  auVar4._8_8_ = *(long *)(param_1 + 10) << 0x20 | *(ulong *)(param_1 + 8) >> 0x20;
  *(undefined1 (*) [16])this = auVar6 >> 0x20;
  *(undefined1 (*) [16])(this + 0x10) = auVar5 >> 0x20;
  *(undefined1 (*) [16])(this + 0x20) = auVar4 >> 0x20;
  *(float *)(this + 0x30) = fVar1;
  *(float *)(this + 0x34) = fVar2;
  *(float *)(this + 0x38) = fVar3;
  *(undefined4 *)(this + 0x3c) = 0x3f800000;
  return;
}

