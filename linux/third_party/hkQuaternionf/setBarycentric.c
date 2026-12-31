// hkQuaternionf::setBarycentric(hkQuaternionf const*, hkVector4f const&)  Linux 0x111e8b0

/* hkQuaternionf::setBarycentric(hkQuaternionf const*, hkVector4f const&) */

void __thiscall
hkQuaternionf::setBarycentric(hkQuaternionf *this,hkQuaternionf *param_1,hkVector4f *param_2)

{
  long lVar1;
  hkQuaternionf *phVar2;
  undefined4 in_EAX;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  uint uVar17;
  uint uVar18;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  uint uVar19;
  float fVar20;
  uint uVar21;
  float fVar23;
  uint uVar24;
  float fVar25;
  undefined1 auVar22 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  hkSimdFloat32 local_68 [16];
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  fVar7 = *(float *)param_2;
  fVar9 = *(float *)(param_2 + 4);
  fVar11 = *(float *)(param_2 + 8);
  fVar12 = *(float *)(param_2 + 0xc);
  auVar28._4_4_ = fVar7;
  auVar28._0_4_ = fVar11;
  auVar28._8_4_ = fVar9;
  auVar28._12_4_ = fVar12;
  fVar20 = fVar9 + fVar11;
  fVar23 = fVar11 + fVar7;
  fVar25 = fVar7 + fVar9;
  fVar6 = ABS(fVar20);
  fVar8 = ABS(fVar23);
  fVar10 = ABS(fVar25);
  auVar13._0_8_ = CONCAT44(fVar20,fVar20) & 0x7fffffff7fffffff;
  auVar13._8_4_ = fVar6;
  auVar13._12_4_ = fVar6;
  auVar26._0_8_ = CONCAT44(fVar23,fVar23) & 0x7fffffff7fffffff;
  auVar26._8_4_ = fVar8;
  auVar26._12_4_ = fVar8;
  auVar27 = maxps(auVar26,auVar13);
  auVar14._0_8_ = CONCAT44(fVar25,fVar25) & 0x7fffffff7fffffff;
  auVar14._8_4_ = fVar10;
  auVar14._12_4_ = fVar10;
  auVar27 = maxps(auVar14,auVar27);
  auVar15._4_4_ = -(uint)(auVar27._4_4_ <= fVar8);
  auVar15._0_4_ = -(uint)(auVar27._0_4_ <= fVar6);
  auVar15._8_4_ = -(uint)(auVar27._8_4_ <= fVar10);
  auVar15._12_4_ = 0;
  iVar3 = movmskps(in_EAX,auVar15);
  uVar5 = 1 << (hkVector4Comparison_maskToLastIndex[iVar3] & 0x1f);
  uVar4 = uVar5 & 3;
  lVar1 = (long)(int)(uVar5 * 4) * 4;
  auVar22._0_4_ = (uint)fVar20 & *(uint *)(&DAT_01447450 + lVar1);
  auVar22._4_4_ = (uint)fVar23 & *(uint *)(&UNK_01447454 + lVar1);
  auVar22._8_4_ = (uint)fVar25 & *(uint *)(&UNK_01447458 + lVar1);
  auVar22._12_4_ = (uint)(fVar12 + fVar12) & *(uint *)(&UNK_0144745c + lVar1);
  auVar16._4_4_ = auVar22._12_4_;
  auVar16._0_4_ = auVar22._8_4_;
  auVar16._8_4_ = auVar22._0_4_;
  auVar16._12_4_ = auVar22._4_4_;
  auVar16 = auVar16 | auVar22;
  auVar27._4_4_ = auVar16._0_4_;
  auVar27._0_4_ = auVar16._4_4_;
  auVar27._8_4_ = auVar16._12_4_;
  auVar27._12_4_ = auVar16._8_4_;
  local_68 = (hkSimdFloat32  [16])(auVar27 | auVar16);
  uVar5 = *(uint *)(&DAT_01447450 + lVar1) & (uint)fVar11;
  uVar17 = *(uint *)(&UNK_01447454 + lVar1) & (uint)fVar7;
  uVar18 = *(uint *)(&UNK_01447458 + lVar1) & (uint)fVar9;
  uVar19 = *(uint *)(&UNK_0144745c + lVar1) & (uint)fVar12;
  auVar27 = rcpps(auVar28,(undefined1  [16])local_68);
  uVar21 = uVar18 | uVar5;
  uVar24 = uVar19 | uVar17;
  uVar5 = uVar5 | uVar18;
  uVar17 = uVar17 | uVar19;
  local_58 = -(uint)((float)0x34000000 < ABS(local_68._0_4_)) &
             (uint)((float)(uVar24 | uVar21) *
                   ((float)0x40000000 - local_68._0_4_ * auVar27._0_4_) * auVar27._0_4_);
  uStack_54 = -(uint)((float)0x34000000 < ABS(local_68._4_4_)) &
              (uint)((float)(uVar21 | uVar24) *
                    ((float)0x40000000 - local_68._4_4_ * auVar27._4_4_) * auVar27._4_4_);
  uStack_50 = -(uint)((float)0x34000000 < ABS(local_68._8_4_)) &
              (uint)((float)(uVar17 | uVar5) *
                    ((float)0x40000000 - local_68._8_4_ * auVar27._8_4_) * auVar27._8_4_);
  uStack_4c = -(uint)((float)0x34000000 < ABS(local_68._12_4_)) &
              (uint)((float)(uVar5 | uVar17) *
                    ((float)0x40000000 - local_68._12_4_ * auVar27._12_4_) * auVar27._12_4_);
  phVar2 = param_1 + (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar3] * 0x10;
  fVar7 = *(float *)phVar2;
  fVar9 = *(float *)(phVar2 + 4);
  fVar11 = *(float *)(phVar2 + 8);
  fVar12 = *(float *)(phVar2 + 0xc);
  local_38 = *(undefined8 *)(param_1 + (ulong)(1 << (sbyte)uVar4 & 3) * 0x10);
  uStack_30 = *(undefined8 *)(param_1 + (ulong)(1 << (sbyte)uVar4 & 3) * 0x10 + 8);
  phVar2 = param_1 + (long)(int)uVar4 * 0x10;
  local_48 = *(float *)phVar2;
  fStack_44 = *(float *)(phVar2 + 4);
  fStack_40 = *(float *)(phVar2 + 8);
  fStack_3c = *(float *)(phVar2 + 0xc);
  fVar6 = fStack_40 * fVar11 + local_48 * fVar7;
  fVar8 = fStack_3c * fVar12 + fStack_44 * fVar9;
  fVar10 = local_48 * fVar7 + fStack_40 * fVar11;
  fVar20 = fStack_44 * fVar9 + fStack_3c * fVar12;
  local_28 = (float)((uint)(fVar8 + fVar6) & 0x80000000 ^ (uint)fVar7);
  fStack_24 = (float)((uint)(fVar6 + fVar8) & 0x80000000 ^ (uint)fVar9);
  fStack_20 = (float)((uint)(fVar20 + fVar10) & 0x80000000 ^ (uint)fVar11);
  fStack_1c = (float)((uint)(fVar10 + fVar20) & 0x80000000 ^ (uint)fVar12);
  setSlerp((hkQuaternionf *)&local_28,(hkQuaternionf *)&local_28,(hkQuaternionf *)&local_48,local_68
          );
  fVar6 = (float)uStack_30 * fVar11 + (float)local_38 * fVar7;
  fVar8 = uStack_30._4_4_ * fVar12 + local_38._4_4_ * fVar9;
  fVar10 = (float)local_38 * fVar7 + (float)uStack_30 * fVar11;
  fVar20 = local_38._4_4_ * fVar9 + uStack_30._4_4_ * fVar12;
  local_18 = (float)((uint)fVar7 ^ (uint)(fVar8 + fVar6) & 0x80000000);
  fStack_14 = (float)((uint)fVar9 ^ (uint)(fVar6 + fVar8) & 0x80000000);
  fStack_10 = (float)((uint)fVar11 ^ (uint)(fVar20 + fVar10) & 0x80000000);
  fStack_c = (float)((uint)fVar12 ^ (uint)(fVar10 + fVar20) & 0x80000000);
  setSlerp((hkQuaternionf *)&local_18,(hkQuaternionf *)&local_18,(hkQuaternionf *)&local_38,local_68
          );
  fVar7 = fStack_10 * fStack_20 + local_18 * local_28;
  fVar9 = fStack_c * fStack_1c + fStack_14 * fStack_24;
  fVar11 = local_18 * local_28 + fStack_10 * fStack_20;
  fVar12 = fStack_14 * fStack_24 + fStack_c * fStack_1c;
  local_28 = (float)((uint)(fVar9 + fVar7) & 0x80000000 ^ (uint)local_28);
  fStack_24 = (float)((uint)(fVar7 + fVar9) & 0x80000000 ^ (uint)fStack_24);
  fStack_20 = (float)((uint)(fVar12 + fVar11) & 0x80000000 ^ (uint)fStack_20);
  fStack_1c = (float)((uint)(fVar11 + fVar12) & 0x80000000 ^ (uint)fStack_1c);
  setSlerp(this,(hkQuaternionf *)&local_28,(hkQuaternionf *)&local_18,(hkSimdFloat32 *)&local_58);
  return;
}

