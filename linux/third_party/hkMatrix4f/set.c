// hkMatrix4f::set(hkQTransformf const&)  Linux 0x1388f00

/* WARNING: Removing unreachable block (ram,0x01388f49) */
/* WARNING: Removing unreachable block (ram,0x01388f36) */
/* WARNING: Removing unreachable block (ram,0x01388f1d) */
/* hkMatrix4f::set(hkQTransformf const&) */

void __thiscall hkMatrix4f::set(hkMatrix4f *this,hkQTransformf *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong local_58;
  long lStack_50;
  ulong local_48;
  long lStack_40;
  ulong local_38;
  long lStack_30;
  
  hkRotationf::set((hkRotationf *)&local_58,(hkQuaternionf *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  auVar4._0_8_ = local_58 << 0x20;
  auVar4._8_8_ = lStack_50 << 0x20 | local_58 >> 0x20;
  *(undefined1 (*) [16])this = auVar4 >> 0x20;
  auVar5._0_8_ = local_48 << 0x20;
  auVar5._8_8_ = lStack_40 << 0x20 | local_48 >> 0x20;
  *(undefined1 (*) [16])(this + 0x10) = auVar5 >> 0x20;
  auVar6._0_8_ = local_38 << 0x20;
  auVar6._8_8_ = lStack_30 << 0x20 | local_38 >> 0x20;
  *(undefined1 (*) [16])(this + 0x20) = auVar6 >> 0x20;
  *(undefined4 *)(this + 0x30) = uVar1;
  *(undefined4 *)(this + 0x34) = uVar2;
  *(undefined4 *)(this + 0x38) = uVar3;
  *(undefined4 *)(this + 0x3c) = 0x3f800000;
  return;
}

