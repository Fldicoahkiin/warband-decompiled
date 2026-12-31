// hkpMultiSphereShape::getAabb(hkTransformf const&, float, hkAabb&) const  Linux 0x12373e0

/* WARNING: Removing unreachable block (ram,0x01237466) */
/* WARNING: Removing unreachable block (ram,0x01237461) */
/* hkpMultiSphereShape::getAabb(hkTransformf const&, float, hkAabb&) const */

void __thiscall
hkpMultiSphereShape::getAabb
          (hkpMultiSphereShape *this,hkTransformf *param_1,float param_2,hkAabb *param_3)

{
  hkpMultiSphereShape *phVar1;
  int iVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  long lVar23;
  int iVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float afStack_88 [34];
  
  iVar2 = *(int *)(this + 0x18);
  fVar4 = *(float *)param_1;
  fVar5 = *(float *)(param_1 + 4);
  fVar6 = *(float *)(param_1 + 8);
  fVar7 = *(float *)(param_1 + 0xc);
  fVar8 = *(float *)(param_1 + 0x10);
  fVar9 = *(float *)(param_1 + 0x14);
  fVar10 = *(float *)(param_1 + 0x18);
  fVar11 = *(float *)(param_1 + 0x1c);
  fVar12 = *(float *)(param_1 + 0x20);
  fVar13 = *(float *)(param_1 + 0x24);
  fVar14 = *(float *)(param_1 + 0x28);
  fVar15 = *(float *)(param_1 + 0x2c);
  iVar24 = iVar2 + -1;
  fVar16 = *(float *)(param_1 + 0x30);
  fVar17 = *(float *)(param_1 + 0x34);
  fVar18 = *(float *)(param_1 + 0x38);
  fVar19 = *(float *)(param_1 + 0x3c);
  lVar23 = (long)iVar24 << 4;
  do {
    phVar1 = this + lVar23 + 0x20;
    fVar20 = *(float *)phVar1;
    fVar21 = *(float *)(phVar1 + 4);
    fVar22 = *(float *)(phVar1 + 8);
    *(float *)((long)afStack_88 + lVar23) =
         fVar20 * fVar4 + fVar21 * fVar8 + fVar22 * fVar12 + fVar16;
    *(float *)((long)afStack_88 + lVar23 + 4) =
         fVar20 * fVar5 + fVar21 * fVar9 + fVar22 * fVar13 + fVar17;
    *(float *)((long)afStack_88 + lVar23 + 8) =
         fVar20 * fVar6 + fVar21 * fVar10 + fVar22 * fVar14 + fVar18;
    *(float *)((long)afStack_88 + lVar23 + 0xc) =
         fVar20 * fVar7 + fVar21 * fVar11 + fVar22 * fVar15 + fVar19;
    lVar23 = lVar23 + -0x10;
    iVar24 = iVar24 + -1;
  } while (-1 < iVar24);
  auVar25._8_8_ = 0xff7fffeeff7fffee;
  auVar25._0_8_ = 0xff7fffee00000000;
  auVar28._8_8_ = 0x7f7fffee7f7fffee;
  auVar28._0_8_ = 0x7f7fffee00000000;
  auVar28 = auVar28 >> 0x20;
  auVar27._0_12_ = auVar25._4_12_;
  auVar27._12_4_ = 0;
  if (0 < iVar2) {
    iVar24 = 0;
    do {
      lVar23 = (long)iVar24;
      iVar24 = iVar24 + 1;
      fVar4 = *(float *)(this + (lVar23 + 2) * 0x10 + 0xc);
      auVar26._0_4_ = fVar4 + afStack_88[lVar23 * 4];
      auVar26._4_4_ = fVar4 + afStack_88[lVar23 * 4 + 1];
      auVar26._8_4_ = fVar4 + afStack_88[lVar23 * 4 + 2];
      auVar26._12_4_ = fVar4 + afStack_88[lVar23 * 4 + 3];
      auVar3._4_4_ = afStack_88[lVar23 * 4 + 1] - fVar4;
      auVar3._0_4_ = afStack_88[lVar23 * 4] - fVar4;
      auVar3._8_4_ = afStack_88[lVar23 * 4 + 2] - fVar4;
      auVar3._12_4_ = afStack_88[lVar23 * 4 + 3] - fVar4;
      auVar28 = minps(auVar28,auVar3);
      auVar27 = maxps(auVar27,auVar26);
    } while (iVar24 != iVar2);
  }
  *(float *)param_3 = auVar28._0_4_ - param_2;
  *(float *)(param_3 + 4) = auVar28._4_4_ - param_2;
  *(float *)(param_3 + 8) = auVar28._8_4_ - param_2;
  *(float *)(param_3 + 0xc) = auVar28._12_4_ - 0.0;
  *(float *)(param_3 + 0x10) = auVar27._0_4_ + param_2;
  *(float *)(param_3 + 0x14) = auVar27._4_4_ + param_2;
  *(float *)(param_3 + 0x18) = auVar27._8_4_ + param_2;
  *(float *)(param_3 + 0x1c) = auVar27._12_4_ + 0.0;
  return;
}

