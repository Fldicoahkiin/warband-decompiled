// hkcdDynamicSimdTree::insertLeaf(int, hkAabb const&, int, hkcdDynamicSimdTree::ThreadContext*)  Linux 0x11692b0

/* hkcdDynamicSimdTree::insertLeaf(int, hkAabb const&, int, hkcdDynamicSimdTree::ThreadContext*) */

uint __thiscall
hkcdDynamicSimdTree::insertLeaf
          (hkcdDynamicSimdTree *this,int param_1,hkAabb *param_2,int param_3,ThreadContext *param_4)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  hkcdFourAabb *this_00;
  int iVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  float fVar13;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  
  puVar7 = (uint *)(ulong)(uint)param_3;
  lVar9 = (long)param_3;
  fVar28 = *(float *)param_2 + *(float *)(param_2 + 0x10);
  fVar29 = *(float *)(param_2 + 4) + *(float *)(param_2 + 0x14);
  fVar30 = *(float *)(param_2 + 8) + *(float *)(param_2 + 0x18);
  do {
    lVar5 = lVar9 * 0x70;
    this_00 = (hkcdFourAabb *)(*(long *)(this + 8) + lVar5);
    auVar14._0_4_ = -(uint)(*(float *)(this_00 + 0x60) == 0.0);
    auVar14._4_4_ = -(uint)(*(float *)(this_00 + 100) == 0.0);
    auVar14._8_4_ = -(uint)(*(float *)(this_00 + 0x68) == 0.0);
    auVar14._12_4_ = -(uint)(*(float *)(this_00 + 0x6c) == 0.0);
    iVar6 = movmskps((int)puVar7,auVar14);
    if (iVar6 != 0) {
      uVar10 = (uint)(byte)hkVector4Comparison_maskToFirstIndex[iVar6];
      goto LAB_01169325;
    }
    fVar13 = (*(float *)this_00 + *(float *)(this_00 + 0x10)) - fVar28;
    fVar16 = (*(float *)(this_00 + 4) + *(float *)(this_00 + 0x14)) - fVar28;
    fVar17 = (*(float *)(this_00 + 8) + *(float *)(this_00 + 0x18)) - fVar28;
    fVar18 = (*(float *)(this_00 + 0xc) + *(float *)(this_00 + 0x1c)) - fVar28;
    fVar21 = (*(float *)(this_00 + 0x20) + *(float *)(this_00 + 0x30)) - fVar29;
    fVar25 = (*(float *)(this_00 + 0x24) + *(float *)(this_00 + 0x34)) - fVar29;
    fVar26 = (*(float *)(this_00 + 0x28) + *(float *)(this_00 + 0x38)) - fVar29;
    fVar27 = (*(float *)(this_00 + 0x2c) + *(float *)(this_00 + 0x3c)) - fVar29;
    auVar24._0_4_ = fVar13 * fVar13;
    auVar24._4_4_ = fVar16 * fVar16;
    auVar24._8_4_ = fVar17 * fVar17;
    auVar24._12_4_ = fVar18 * fVar18;
    fVar13 = (*(float *)(this_00 + 0x40) + *(float *)(this_00 + 0x50)) - fVar30;
    fVar16 = (*(float *)(this_00 + 0x44) + *(float *)(this_00 + 0x54)) - fVar30;
    fVar17 = (*(float *)(this_00 + 0x48) + *(float *)(this_00 + 0x58)) - fVar30;
    fVar18 = (*(float *)(this_00 + 0x4c) + *(float *)(this_00 + 0x5c)) - fVar30;
    auVar22._0_4_ = fVar21 * fVar21;
    auVar22._4_4_ = fVar25 * fVar25;
    auVar22._8_4_ = fVar26 * fVar26;
    auVar22._12_4_ = fVar27 * fVar27;
    auVar19._0_4_ = fVar13 * fVar13;
    auVar19._4_4_ = fVar16 * fVar16;
    auVar19._8_4_ = fVar17 * fVar17;
    auVar19._12_4_ = fVar18 * fVar18;
    auVar14 = maxps(auVar24,auVar22);
    auVar14 = maxps(auVar14,auVar19);
    auVar23._8_4_ = auVar14._0_4_;
    auVar23._0_8_ = auVar14._8_8_;
    auVar23._12_4_ = auVar14._4_4_;
    auVar24 = minps(auVar23,auVar14);
    auVar20._4_4_ = auVar24._0_4_;
    auVar20._0_4_ = auVar24._4_4_;
    auVar20._8_4_ = auVar24._12_4_;
    auVar20._12_4_ = auVar24._8_4_;
    auVar24 = minps(auVar20,auVar24);
    fVar13 = auVar24._0_4_;
    auVar15._4_4_ = -(uint)(auVar14._4_4_ <= fVar13);
    auVar15._0_4_ = -(uint)(auVar14._0_4_ <= fVar13);
    auVar15._8_4_ = -(uint)(auVar14._8_4_ <= fVar13);
    auVar15._12_4_ = -(uint)(auVar14._12_4_ <= fVar13);
    iVar6 = movmskps(0,auVar15);
    uVar11 = (ulong)(byte)hkVector4Comparison_maskToFirstIndex[iVar6];
    uVar4 = *(uint *)(this_00 + uVar11 * 4 + 0x60);
    if ((uVar4 & 1) == 0) {
      uVar10 = 0xffffffff;
      param_3 = uVar4 >> 1;
      lVar9 = (long)param_3;
      puVar7 = (uint *)(lVar9 * 0x10);
      lVar8 = lVar9 * 0x70;
    }
    else {
      uVar10 = (byte)hkVector4Comparison_maskToFirstIndex[iVar6] & 3;
      uVar12 = param_3 & 0x3fffffff;
      puVar7 = (uint *)(*(long *)(this + 0x248) + (long)(int)(uVar4 >> 1) * 4);
      if ((param_4 == (ThreadContext *)0x0) || (iVar6 = *(int *)(param_4 + 8), iVar6 == 0)) {
        param_3 = allocateNode(this,param_4 != (ThreadContext *)0x0);
      }
      else {
        param_3 = *(uint *)(*(long *)param_4 + -4 + (long)iVar6 * 4);
        *(int *)(param_4 + 8) = iVar6 + -1;
      }
      lVar9 = (long)param_3;
      puVar1 = (uint *)(*(long *)(this + 0x238) + lVar9 * 4);
      *puVar1 = *puVar1 & 0xc0000000 | uVar12;
      *(byte *)((long)puVar1 + 3) = (byte)(uVar12 >> 0x18) | (byte)(uVar10 << 6);
      if (uVar12 != 0) {
        *(int *)((ulong)uVar12 * 0x70 + *(long *)(this + 8) + 0x60 + (ulong)uVar10 * 4) =
             param_3 * 2;
      }
      lVar8 = lVar9 * 0x70;
      puVar2 = (undefined4 *)(*(long *)(this + 8) + lVar8);
      this_00 = (hkcdFourAabb *)(*(long *)(this + 8) + lVar5);
      uVar10 = 1;
      *puVar2 = *(undefined4 *)(this_00 + uVar11 * 4);
      puVar2[4] = *(undefined4 *)(this_00 + uVar11 * 4 + 0x10);
      puVar2[8] = *(undefined4 *)(this_00 + uVar11 * 4 + 0x20);
      puVar2[0xc] = *(undefined4 *)(this_00 + uVar11 * 4 + 0x30);
      puVar2[0x10] = *(undefined4 *)(this_00 + uVar11 * 4 + 0x40);
      uVar3 = *(undefined4 *)(this_00 + uVar11 * 4 + 0x50);
      puVar2[0x18] = uVar4;
      puVar2[0x14] = uVar3;
      *puVar7 = *puVar7 & 0xc0000000 | param_3 & 0x3fffffffU;
      *(byte *)((long)puVar7 + 3) = (byte)((uint)param_3 >> 0x18) & 0x3f;
    }
    fVar13 = *(float *)(this_00 + uVar11 * 4);
    if (*(float *)param_2 <= *(float *)(this_00 + uVar11 * 4)) {
      fVar13 = *(float *)param_2;
    }
    *(float *)(this_00 + uVar11 * 4) = fVar13;
    fVar13 = *(float *)(this_00 + uVar11 * 4 + 0x10);
    if (*(float *)(this_00 + uVar11 * 4 + 0x10) <= *(float *)(param_2 + 0x10)) {
      fVar13 = *(float *)(param_2 + 0x10);
    }
    *(float *)(this_00 + uVar11 * 4 + 0x10) = fVar13;
    fVar13 = *(float *)(this_00 + uVar11 * 4 + 0x20);
    if (*(float *)(param_2 + 4) <= *(float *)(this_00 + uVar11 * 4 + 0x20)) {
      fVar13 = *(float *)(param_2 + 4);
    }
    *(float *)(this_00 + uVar11 * 4 + 0x20) = fVar13;
    fVar13 = *(float *)(this_00 + uVar11 * 4 + 0x30);
    if (*(float *)(this_00 + uVar11 * 4 + 0x30) <= *(float *)(param_2 + 0x14)) {
      fVar13 = *(float *)(param_2 + 0x14);
    }
    *(float *)(this_00 + uVar11 * 4 + 0x30) = fVar13;
    fVar13 = *(float *)(this_00 + uVar11 * 4 + 0x40);
    if (*(float *)(param_2 + 8) <= *(float *)(this_00 + uVar11 * 4 + 0x40)) {
      fVar13 = *(float *)(param_2 + 8);
    }
    *(float *)(this_00 + uVar11 * 4 + 0x40) = fVar13;
    fVar13 = *(float *)(this_00 + uVar11 * 4 + 0x50);
    if (*(float *)(this_00 + uVar11 * 4 + 0x50) <= *(float *)(param_2 + 0x18)) {
      fVar13 = *(float *)(param_2 + 0x18);
    }
    *(float *)(this_00 + uVar11 * 4 + 0x50) = fVar13;
  } while (uVar10 == 0xffffffff);
  this_00 = (hkcdFourAabb *)(*(long *)(this + 8) + lVar8);
LAB_01169325:
  hkcdFourAabb::setAabb(this_00,uVar10,param_2);
  *(int *)(this_00 + (long)(int)uVar10 * 4 + 0x60) = param_1 * 2 + 1;
  puVar7 = (uint *)(*(long *)(this + 0x248) + (long)param_1 * 4);
  *puVar7 = *puVar7 & 0xc0000000 | param_3 & 0x3fffffffU;
  *(byte *)((long)puVar7 + 3) = (byte)((uint)param_3 >> 0x18) & 0x3f | (byte)(uVar10 << 6);
  return param_3;
}

