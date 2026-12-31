// _hkRigidMotionUtilApplyForcesAndBuildAccumulators  Linux 0x1260e20

undefined1 *
hkRigidMotionUtilApplyForcesAndBuildAccumulators
          (float *param_1,long *param_2,int param_3,int param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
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
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  uint uVar19;
  ulong uVar20;
  float fVar21;
  float fVar22;
  undefined1 *puVar23;
  long lVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  auVar18 = (undefined1  [16])g_vectorfConstants._32_16_;
  uVar19 = param_3 - 1;
  uVar20 = (ulong)uVar19;
  if ((int)uVar19 < 0) {
    return param_5;
  }
  puVar23 = param_5;
  do {
    lVar24 = *param_2 + (long)param_4;
    switch(*(undefined1 *)(lVar24 + 0xc)) {
    case 0:
    case 3:
    case 6:
      fVar1 = param_1[2];
      fVar21 = (float)((int)*(short *)(lVar24 + 0xc6) << 0x10);
      fVar22 = (float)((int)*(short *)(lVar24 + 0xc4) << 0x10);
      auVar27._4_4_ = (float)0x3f800000 - fVar21 * fVar1;
      auVar27._0_4_ = (float)0x3f800000 - fVar21 * fVar1;
      auVar27._8_4_ = (float)0x3f800000 - fVar21 * fVar1;
      auVar27._12_4_ = (float)0x3f800000 - fVar21 * fVar1;
      auVar25 = maxps(auVar27,auVar18);
      *(float *)(lVar24 + 0xf0) = auVar25._0_4_ * *(float *)(lVar24 + 0xf0);
      *(float *)(lVar24 + 0xf4) = auVar25._4_4_ * *(float *)(lVar24 + 0xf4);
      *(float *)(lVar24 + 0xf8) = auVar25._8_4_ * *(float *)(lVar24 + 0xf8);
      *(float *)(lVar24 + 0xfc) = auVar25._12_4_ * *(float *)(lVar24 + 0xfc);
      auVar28._4_4_ = (float)0x3f800000 - fVar22 * fVar1;
      auVar28._0_4_ = (float)0x3f800000 - fVar22 * fVar1;
      auVar28._8_4_ = (float)0x3f800000 - fVar22 * fVar1;
      auVar28._12_4_ = (float)0x3f800000 - fVar22 * fVar1;
      auVar25 = maxps(auVar28,auVar18);
      *(float *)(lVar24 + 0xe0) = auVar25._0_4_ * *(float *)(lVar24 + 0xe0);
      *(float *)(lVar24 + 0xe4) = auVar25._4_4_ * *(float *)(lVar24 + 0xe4);
      *(float *)(lVar24 + 0xe8) = auVar25._8_4_ * *(float *)(lVar24 + 0xe8);
      *(float *)(lVar24 + 0xec) = auVar25._12_4_ * *(float *)(lVar24 + 0xec);
      *puVar23 = 0;
      puVar23[1] = 0;
      fVar21 = *(float *)(lVar24 + 0x20);
      fVar22 = *(float *)(lVar24 + 0x24);
      fVar2 = *(float *)(lVar24 + 0x28);
      fVar3 = *(float *)(lVar24 + 0x30);
      fVar4 = *(float *)(lVar24 + 0x34);
      fVar5 = *(float *)(lVar24 + 0x38);
      fVar6 = *(float *)(lVar24 + 0x40);
      fVar7 = *(float *)(lVar24 + 0x44);
      fVar8 = *(float *)(lVar24 + 0x48);
      fVar9 = *(float *)(lVar24 + 0x4c);
      *(float *)(puVar23 + 0x60) = fVar2;
      *(float *)(puVar23 + 100) = fVar5;
      *(float *)(puVar23 + 0x68) = fVar8;
      *(float *)(puVar23 + 0x6c) = fVar9;
      *(float *)(puVar23 + 0x40) = fVar21;
      *(float *)(puVar23 + 0x44) = fVar3;
      *(float *)(puVar23 + 0x48) = fVar6;
      *(float *)(puVar23 + 0x4c) = fVar7;
      *(float *)(puVar23 + 0x50) = fVar22;
      *(float *)(puVar23 + 0x54) = fVar4;
      *(float *)(puVar23 + 0x58) = fVar7;
      *(float *)(puVar23 + 0x5c) = fVar9;
      uVar16 = *(undefined8 *)(lVar24 + 0xd8);
      *(undefined8 *)(puVar23 + 0x30) = *(undefined8 *)(lVar24 + 0xd0);
      *(undefined8 *)(puVar23 + 0x38) = uVar16;
      uVar16 = *(undefined8 *)(lVar24 + 0xe8);
      *(undefined8 *)(puVar23 + 0x10) = *(undefined8 *)(lVar24 + 0xe0);
      *(undefined8 *)(puVar23 + 0x18) = uVar16;
      fVar10 = *(float *)(lVar24 + 100);
      fVar11 = *(float *)(lVar24 + 0x68);
      fVar12 = *(float *)(lVar24 + 0x6c);
      fVar1 = *param_1;
      fVar13 = *(float *)(lVar24 + 0x74);
      fVar14 = *(float *)(lVar24 + 0x78);
      fVar15 = *(float *)(lVar24 + 0x7c);
      *(float *)(puVar23 + 0x70) =
           (fVar1 - fVar12) * fVar15 * (*(float *)(lVar24 + 0x70) - *(float *)(lVar24 + 0x60)) +
           *(float *)(lVar24 + 0x60);
      *(float *)(puVar23 + 0x74) = (fVar1 - fVar12) * fVar15 * (fVar13 - fVar10) + fVar10;
      *(float *)(puVar23 + 0x78) = (fVar1 - fVar12) * fVar15 * (fVar14 - fVar11) + fVar11;
      *(float *)(puVar23 + 0x7c) = (fVar1 - fVar12) * fVar15 * (fVar15 - fVar12) + fVar12;
      fVar1 = *(float *)(lVar24 + 0xf0);
      fVar10 = *(float *)(lVar24 + 0xf4);
      fVar11 = *(float *)(lVar24 + 0xf8);
      *(float *)(puVar23 + 0x20) = fVar1 * fVar21 + fVar10 * fVar22 + fVar11 * fVar2;
      *(float *)(puVar23 + 0x24) = fVar1 * fVar3 + fVar10 * fVar4 + fVar11 * fVar5;
      *(float *)(puVar23 + 0x28) = fVar1 * fVar6 + fVar10 * fVar7 + fVar11 * fVar8;
      *(float *)(puVar23 + 0x2c) = fVar1 * fVar7 + fVar10 * fVar9 + fVar11 * fVar9;
      *(uint *)(puVar23 + 4) = (uint)*(byte *)(lVar24 + 0xcc);
      *(float *)(puVar23 + 8) =
           (float)((int)*(short *)(lVar24 + 200) << 0x10) *
           (float)((int)*(short *)(lVar24 + 0x132) << 0x10);
      break;
    case 2:
      *puVar23 = 0;
      goto LAB_01260e94;
    case 4:
      *puVar23 = 1;
      puVar23[1] = 0;
      *(undefined8 *)(puVar23 + 0x30) = 0;
      *(undefined8 *)(puVar23 + 0x38) = 0;
      uVar16 = *(undefined8 *)(lVar24 + 0x78);
      *(undefined8 *)(puVar23 + 0x70) = *(undefined8 *)(lVar24 + 0x70);
      *(undefined8 *)(puVar23 + 0x78) = uVar16;
      uVar16 = *(undefined8 *)(lVar24 + 0xf8);
      *(undefined8 *)(puVar23 + 0x20) = *(undefined8 *)(lVar24 + 0xf0);
      *(undefined8 *)(puVar23 + 0x28) = uVar16;
      uVar16 = *(undefined8 *)(lVar24 + 0xe0);
      uVar17 = *(undefined8 *)(lVar24 + 0xe8);
      *(undefined8 *)(puVar23 + 0x40) = 0x3f800000;
      *(undefined8 *)(puVar23 + 0x48) = 0;
      *(undefined8 *)(puVar23 + 0x50) = 0x3f80000000000000;
      *(undefined8 *)(puVar23 + 0x58) = 0;
      *(undefined8 *)(puVar23 + 0x10) = uVar16;
      *(undefined8 *)(puVar23 + 0x18) = uVar17;
      *(undefined8 *)(puVar23 + 0x60) = 0;
      *(undefined8 *)(puVar23 + 0x68) = 0x3f800000;
      *(float *)(puVar23 + 8) =
           (float)((int)*(short *)(lVar24 + 200) << 0x10) *
           (float)((int)*(short *)(lVar24 + 0x132) << 0x10);
      break;
    case 5:
      puVar23[1] = 0;
      *puVar23 = 1;
      *(undefined4 *)(puVar23 + 8) = 0;
      *(undefined8 *)(puVar23 + 0x30) = 0;
      *(undefined8 *)(puVar23 + 0x38) = 0;
      *(undefined8 *)(puVar23 + 0x10) = 0;
      *(undefined8 *)(puVar23 + 0x18) = 0;
      *(undefined8 *)(puVar23 + 0x20) = 0;
      *(undefined8 *)(puVar23 + 0x28) = 0;
      *(undefined8 *)(puVar23 + 0x70) = 0;
      *(undefined8 *)(puVar23 + 0x78) = 0;
      *(undefined8 *)(puVar23 + 0x40) = 0x3f800000;
      *(undefined8 *)(puVar23 + 0x48) = 0;
      *(undefined8 *)(puVar23 + 0x50) = 0x3f80000000000000;
      *(undefined8 *)(puVar23 + 0x58) = 0;
      *(undefined8 *)(puVar23 + 0x60) = 0;
      *(undefined8 *)(puVar23 + 0x68) = 0x3f800000;
      break;
    case 7:
      *puVar23 = 2;
LAB_01260e94:
      puVar23[1] = 0;
      fVar1 = param_1[2];
      fVar21 = (float)((int)*(short *)(lVar24 + 0xc6) << 0x10);
      fVar22 = (float)((int)*(short *)(lVar24 + 0xc4) << 0x10);
      auVar25._4_4_ = (float)0x3f800000 - fVar21 * fVar1;
      auVar25._0_4_ = (float)0x3f800000 - fVar21 * fVar1;
      auVar25._8_4_ = (float)0x3f800000 - fVar21 * fVar1;
      auVar25._12_4_ = (float)0x3f800000 - fVar21 * fVar1;
      auVar25 = maxps(auVar25,auVar18);
      *(float *)(lVar24 + 0xf0) = auVar25._0_4_ * *(float *)(lVar24 + 0xf0);
      *(float *)(lVar24 + 0xf4) = auVar25._4_4_ * *(float *)(lVar24 + 0xf4);
      *(float *)(lVar24 + 0xf8) = auVar25._8_4_ * *(float *)(lVar24 + 0xf8);
      *(float *)(lVar24 + 0xfc) = auVar25._12_4_ * *(float *)(lVar24 + 0xfc);
      auVar26._4_4_ = (float)0x3f800000 - fVar22 * fVar1;
      auVar26._0_4_ = (float)0x3f800000 - fVar22 * fVar1;
      auVar26._8_4_ = (float)0x3f800000 - fVar22 * fVar1;
      auVar26._12_4_ = (float)0x3f800000 - fVar22 * fVar1;
      auVar25 = maxps(auVar26,auVar18);
      *(float *)(lVar24 + 0xe0) = auVar25._0_4_ * *(float *)(lVar24 + 0xe0);
      *(float *)(lVar24 + 0xe4) = auVar25._4_4_ * *(float *)(lVar24 + 0xe4);
      *(float *)(lVar24 + 0xe8) = auVar25._8_4_ * *(float *)(lVar24 + 0xe8);
      *(float *)(lVar24 + 0xec) = auVar25._12_4_ * *(float *)(lVar24 + 0xec);
      uVar16 = *(undefined8 *)(lVar24 + 0xd8);
      *(undefined8 *)(puVar23 + 0x30) = *(undefined8 *)(lVar24 + 0xd0);
      *(undefined8 *)(puVar23 + 0x38) = uVar16;
      fVar21 = *(float *)(lVar24 + 100);
      fVar22 = *(float *)(lVar24 + 0x68);
      fVar2 = *(float *)(lVar24 + 0x6c);
      fVar1 = *param_1;
      fVar3 = *(float *)(lVar24 + 0x74);
      fVar4 = *(float *)(lVar24 + 0x78);
      fVar5 = *(float *)(lVar24 + 0x7c);
      *(float *)(puVar23 + 0x70) =
           (fVar1 - fVar2) * fVar5 * (*(float *)(lVar24 + 0x70) - *(float *)(lVar24 + 0x60)) +
           *(float *)(lVar24 + 0x60);
      *(float *)(puVar23 + 0x74) = (fVar1 - fVar2) * fVar5 * (fVar3 - fVar21) + fVar21;
      *(float *)(puVar23 + 0x78) = (fVar1 - fVar2) * fVar5 * (fVar4 - fVar22) + fVar22;
      *(float *)(puVar23 + 0x7c) = (fVar1 - fVar2) * fVar5 * (fVar5 - fVar2) + fVar2;
      uVar16 = *(undefined8 *)(lVar24 + 0xf8);
      *(undefined8 *)(puVar23 + 0x20) = *(undefined8 *)(lVar24 + 0xf0);
      *(undefined8 *)(puVar23 + 0x28) = uVar16;
      uVar16 = *(undefined8 *)(lVar24 + 0xe0);
      uVar17 = *(undefined8 *)(lVar24 + 0xe8);
      *(undefined8 *)(puVar23 + 0x40) = 0x3f800000;
      *(undefined8 *)(puVar23 + 0x48) = 0;
      *(undefined8 *)(puVar23 + 0x50) = 0x3f80000000000000;
      *(undefined8 *)(puVar23 + 0x58) = 0;
      *(undefined8 *)(puVar23 + 0x10) = uVar16;
      *(undefined8 *)(puVar23 + 0x18) = uVar17;
      *(undefined8 *)(puVar23 + 0x60) = 0;
      *(undefined8 *)(puVar23 + 0x68) = 0x3f800000;
      *(uint *)(puVar23 + 4) = (uint)*(byte *)(lVar24 + 0xcc);
      *(float *)(puVar23 + 8) =
           (float)((int)*(short *)(lVar24 + 200) << 0x10) *
           (float)((int)*(short *)(lVar24 + 0x132) << 0x10);
    }
    uVar19 = uVar19 - 1;
    param_2 = param_2 + 1;
    puVar23 = puVar23 + 0x80;
    if (uVar19 == 0xffffffff) {
      return param_5 + (uVar20 + 1) * 0x80;
    }
  } while( true );
}

