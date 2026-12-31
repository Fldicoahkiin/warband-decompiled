// hkpConvexTransformShape::setTransform(hkQsTransformf const&)  Linux 0x122fcf0

/* WARNING: Removing unreachable block (ram,0x0122fd36) */
/* WARNING: Removing unreachable block (ram,0x0122fd1c) */
/* hkpConvexTransformShape::setTransform(hkQsTransformf const&) */

void __thiscall
hkpConvexTransformShape::setTransform(hkpConvexTransformShape *this,hkQsTransformf *param_1)

{
  float fVar1;
  long *plVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulong uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined4 in_EAX;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  uint uVar18;
  float fVar21;
  uint uVar22;
  uint uVar23;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  uVar5 = *(ulong *)param_1;
  lVar6 = *(long *)(param_1 + 8);
  *(ulong *)(this + 0x40) = uVar5;
  *(long *)(this + 0x48) = lVar6;
  auVar15._0_8_ = uVar5 << 0x20;
  auVar15._8_8_ = lVar6 << 0x20 | uVar5 >> 0x20;
  uVar9 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x58) = uVar9;
  uVar5 = *(ulong *)(param_1 + 0x20);
  lVar6 = *(long *)(param_1 + 0x28);
  *(undefined1 (*) [16])(this + 0x40) = auVar15 >> 0x20;
  auVar30._0_8_ = uVar5 << 0x20;
  auVar30._8_8_ = lVar6 << 0x20 | uVar5 >> 0x20;
  *(undefined1 (*) [16])(this + 0x60) = auVar30 >> 0x20;
  auVar13._4_4_ = -(uint)(ABS(*(float *)(param_1 + 0x24) - (float)0x3f800000) <= (float)0x34000000);
  auVar13._0_4_ = -(uint)(ABS(*(float *)(param_1 + 0x20) - (float)0x3f800000) <= (float)0x34000000);
  auVar13._8_4_ = -(uint)(ABS(*(float *)(param_1 + 0x28) - (float)0x3f800000) <= (float)0x34000000);
  auVar13._12_4_ = -(uint)(ABS(*(float *)(param_1 + 0x2c) - (float)0x3f800000) <= (float)0x34000000)
  ;
  uVar10 = movmskps(in_EAX,auVar13);
  if ((uVar10 & 7) != 7) {
    plVar2 = *(long **)(this + 0x28);
    local_58 = *(ulong *)(param_1 + 0x20) & 0x7fffffff7fffffff;
    uStack_50 = *(ulong *)(param_1 + 0x28) & 0x7fffffff7fffffff;
    iVar11 = (**(code **)(*plVar2 + 0x68))(plVar2);
    fVar14 = (float)local_58;
    if (2 < iVar11) {
      uVar12 = (**(code **)(*plVar2 + 0x30))(plVar2,0x1444b20,&local_48);
      fVar16 = -*(float *)(plVar2 + 3);
      fVar24 = ((local_38 + fVar16) - (local_48 - fVar16)) * (float)0x3f000000;
      fVar25 = ((fStack_34 + fVar16) - (fStack_44 - fVar16)) * (float)0x3f000000;
      fVar26 = ((fStack_30 + fVar16) - (fStack_40 - fVar16)) * (float)0x3f000000;
      fVar27 = ((fStack_2c + fVar16) - (fStack_3c - fVar16)) * (float)0x3f000000;
      fVar1 = *(float *)(this + 0x18);
      auVar20._4_4_ = fVar1;
      auVar20._0_4_ = fVar1;
      fVar17 = (fVar24 + fVar1) * fVar14;
      fVar21 = (fVar25 + fVar1) * local_58._4_4_;
      auVar19._8_4_ = (fVar26 + fVar1) * (float)uStack_50;
      auVar29._4_4_ = -(uint)(fVar1 < fVar21);
      auVar29._0_4_ = -(uint)(fVar1 < fVar17);
      auVar29._8_4_ = -(uint)(fVar1 < auVar19._8_4_);
      auVar29._12_4_ = -(uint)(fVar1 < (fVar27 + fVar1) * uStack_50._4_4_);
      uVar10 = movmskps(uVar12,auVar29);
      if ((uVar10 & 7) == 7) {
        auVar20._8_4_ = fVar1;
        auVar20._12_4_ = fVar1;
      }
      else {
        auVar28._4_4_ = fVar21;
        auVar28._0_4_ = fVar21;
        auVar28._8_4_ = fVar21;
        auVar28._12_4_ = fVar21;
        auVar4._4_4_ = fVar17;
        auVar4._0_4_ = fVar17;
        auVar4._8_4_ = fVar17;
        auVar4._12_4_ = fVar17;
        auVar29 = minps(auVar28,auVar4);
        auVar19._4_4_ = auVar19._8_4_;
        auVar19._0_4_ = auVar19._8_4_;
        auVar19._12_4_ = auVar19._8_4_;
        auVar20 = minps(auVar19,auVar29);
        *(int *)(this + 0x18) = auVar20._0_4_;
      }
      auVar3._4_4_ = fVar25;
      auVar3._0_4_ = fVar24;
      auVar3._8_4_ = fVar26;
      auVar3._12_4_ = fVar27;
      auVar30 = rcpps(auVar29,auVar3);
      uVar18 = ~-(uint)(fVar24 == 0.0) &
               (uint)((fVar14 * fVar1 - auVar20._0_4_) *
                     ((float)0x40000000 - fVar24 * auVar30._0_4_) * auVar30._0_4_);
      uVar22 = ~-(uint)(fVar25 == 0.0) &
               (uint)((local_58._4_4_ * fVar1 - auVar20._4_4_) *
                     ((float)0x40000000 - fVar25 * auVar30._4_4_) * auVar30._4_4_);
      uVar23 = ~-(uint)(fVar26 == 0.0) &
               (uint)(((float)uStack_50 * fVar1 - auVar20._8_4_) *
                     ((float)0x40000000 - fVar26 * auVar30._8_4_) * auVar30._8_4_);
      *(uint *)(this + 0x70) = uVar18;
      *(uint *)(this + 0x74) = uVar22;
      *(uint *)(this + 0x78) = uVar23;
      *(uint *)(this + 0x7c) =
           ~-(uint)(fVar27 == 0.0) &
           (uint)((uStack_50._4_4_ * fVar1 - auVar20._12_4_) *
                 ((float)0x40000000 - fVar27 * auVar30._12_4_) * auVar30._12_4_);
      uVar10 = *(uint *)(param_1 + 0x20);
      uVar7 = *(uint *)(param_1 + 0x24);
      uVar8 = *(uint *)(param_1 + 0x28);
      *(undefined4 *)(this + 0x40) = *(undefined4 *)(this + 0x40);
      *(undefined4 *)(this + 0x44) = *(undefined4 *)(this + 0x44);
      *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x48);
      *(float *)(this + 0x4c) = ((local_48 - fVar16) + local_38 + fVar16) * (float)0x3f000000;
      *(undefined4 *)(this + 0x60) = *(undefined4 *)(this + 0x60);
      *(undefined4 *)(this + 100) = *(undefined4 *)(this + 100);
      *(undefined4 *)(this + 0x68) = *(undefined4 *)(this + 0x68);
      *(float *)(this + 0x6c) = ((fStack_44 - fVar16) + fStack_34 + fVar16) * (float)0x3f000000;
      *(uint *)(this + 0x70) = uVar18 ^ uVar10 & 0x80000000;
      *(uint *)(this + 0x74) = uVar22 ^ uVar7 & 0x80000000;
      *(uint *)(this + 0x78) = uVar23 ^ uVar8 & 0x80000000;
      *(float *)(this + 0x7c) = ((fStack_40 - fVar16) + fStack_30 + fVar16) * (float)0x3f000000;
      return;
    }
    *(float *)(this + 0x18) = fVar14 * *(float *)(plVar2 + 3);
  }
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  return;
}

