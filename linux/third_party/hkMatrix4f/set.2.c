// hkMatrix4f::set(hkQsTransformf const&)  Linux 0x1388f70

/* WARNING: Removing unreachable block (ram,0x01388fbd) */
/* WARNING: Removing unreachable block (ram,0x01388fb8) */
/* WARNING: Removing unreachable block (ram,0x01388fb3) */
/* hkMatrix4f::set(hkQsTransformf const&) */

void __thiscall hkMatrix4f::set(hkMatrix4f *this,hkQsTransformf *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  hkRotationf::set((hkRotationf *)&local_48,(hkQuaternionf *)(param_1 + 0x10));
  fVar1 = *(float *)(param_1 + 0x20);
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  auVar10._0_8_ = CONCAT44(fVar1 * fStack_44,fVar1 * local_48);
  auVar10._8_4_ = fVar1 * fStack_40;
  auVar10._12_4_ = fVar1 * fStack_3c;
  auVar8._0_8_ = CONCAT44(fVar2 * fStack_34,fVar2 * local_38);
  auVar8._8_4_ = fVar2 * fStack_30;
  auVar8._12_4_ = fVar2 * fStack_2c;
  auVar6._0_8_ = CONCAT44(fVar3 * fStack_24,fVar3 * local_28);
  auVar6._8_4_ = fVar3 * fStack_20;
  auVar6._12_4_ = fVar3 * fStack_1c;
  auVar11._0_8_ = auVar10._0_8_ << 0x20;
  auVar11._8_8_ = auVar10._8_8_ << 0x20 | (ulong)(uint)(fVar1 * fStack_44);
  auVar9._0_8_ = auVar8._0_8_ << 0x20;
  auVar9._8_8_ = auVar8._8_8_ << 0x20 | (ulong)(uint)(fVar2 * fStack_34);
  auVar7._0_8_ = auVar6._0_8_ << 0x20;
  auVar7._8_8_ = auVar6._8_8_ << 0x20 | (ulong)(uint)(fVar3 * fStack_24);
  *(undefined1 (*) [16])(this + 0x10) = auVar9 >> 0x20;
  *(undefined1 (*) [16])(this + 0x20) = auVar7 >> 0x20;
  *(undefined1 (*) [16])this = auVar11 >> 0x20;
  uVar4 = *(undefined4 *)(param_1 + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x34) = uVar4;
  *(undefined4 *)(this + 0x38) = uVar5;
  *(undefined4 *)(this + 0x3c) = 0x3f800000;
  return;
}

