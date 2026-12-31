// _hkRigidMotionUtilBuildAccumulators  Linux 0x1260a90

/* WARNING: Removing unreachable block (ram,0x01260b6c) */
/* WARNING: Removing unreachable block (ram,0x01260bbf) */

undefined1 *
hkRigidMotionUtilBuildAccumulators
          (float *param_1,long *param_2,int param_3,int param_4,undefined1 *param_5)

{
  float fVar1;
  float fVar2;
  short sVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  uint uVar18;
  ulong uVar19;
  float fVar20;
  undefined1 *puVar21;
  long lVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  auVar17 = (undefined1  [16])g_vectorfConstants._32_16_;
  uVar18 = param_3 - 1;
  uVar19 = (ulong)uVar18;
  if ((int)uVar18 < 0) {
    return param_5;
  }
  puVar21 = param_5;
  do {
    lVar22 = *param_2 + (long)param_4;
    switch(*(undefined1 *)(lVar22 + 0xc)) {
    case 0:
    case 3:
    case 6:
      *puVar21 = 0;
      puVar21[1] = 0;
      auVar23 = *(undefined1 (*) [16])(lVar22 + 0x20);
      uVar9 = *(undefined4 *)(lVar22 + 0x30);
      uVar10 = *(undefined4 *)(lVar22 + 0x38);
      uVar11 = *(undefined4 *)(lVar22 + 0x40);
      uVar12 = *(undefined4 *)(lVar22 + 0x44);
      uVar13 = *(undefined4 *)(lVar22 + 0x48);
      uVar14 = *(undefined4 *)(lVar22 + 0x4c);
      auVar25._8_4_ = auVar23._4_4_;
      auVar25._0_8_ = auVar23._0_8_;
      auVar25._12_4_ = *(undefined4 *)(lVar22 + 0x34);
      *(int *)(puVar21 + 0x60) = auVar23._8_4_;
      *(undefined4 *)(puVar21 + 100) = uVar10;
      *(undefined4 *)(puVar21 + 0x68) = uVar13;
      *(undefined4 *)(puVar21 + 0x6c) = uVar14;
      *(ulong *)(puVar21 + 0x40) = CONCAT44(uVar9,auVar23._0_4_);
      *(undefined4 *)(puVar21 + 0x48) = uVar11;
      *(undefined4 *)(puVar21 + 0x4c) = uVar12;
      auVar26._8_4_ = uVar12;
      auVar26._0_8_ = auVar25._8_8_;
      auVar26._12_4_ = uVar14;
      *(undefined1 (*) [16])(puVar21 + 0x50) = auVar26;
      uVar15 = *(undefined8 *)(lVar22 + 0xd8);
      *(undefined8 *)(puVar21 + 0x30) = *(undefined8 *)(lVar22 + 0xd0);
      *(undefined8 *)(puVar21 + 0x38) = uVar15;
      uVar15 = *(undefined8 *)(lVar22 + 0xe8);
      *(undefined8 *)(puVar21 + 0x10) = *(undefined8 *)(lVar22 + 0xe0);
      *(undefined8 *)(puVar21 + 0x18) = uVar15;
      fVar2 = *(float *)(lVar22 + 100);
      fVar4 = *(float *)(lVar22 + 0x68);
      fVar5 = *(float *)(lVar22 + 0x6c);
      fVar1 = *param_1;
      fVar20 = *(float *)(lVar22 + 0x74);
      fVar6 = *(float *)(lVar22 + 0x78);
      fVar7 = *(float *)(lVar22 + 0x7c);
      *(float *)(puVar21 + 0x70) =
           (fVar1 - fVar5) * fVar7 * (*(float *)(lVar22 + 0x70) - *(float *)(lVar22 + 0x60)) +
           *(float *)(lVar22 + 0x60);
      *(float *)(puVar21 + 0x74) = (fVar1 - fVar5) * fVar7 * (fVar20 - fVar2) + fVar2;
      *(float *)(puVar21 + 0x78) = (fVar1 - fVar5) * fVar7 * (fVar6 - fVar4) + fVar4;
      *(float *)(puVar21 + 0x7c) = (fVar1 - fVar5) * fVar7 * (fVar7 - fVar5) + fVar5;
      uVar15 = *(undefined8 *)(lVar22 + 0xf8);
      *(undefined8 *)(puVar21 + 0x20) = *(undefined8 *)(lVar22 + 0xf0);
      *(undefined8 *)(puVar21 + 0x28) = uVar15;
      *(uint *)(puVar21 + 4) = (uint)*(byte *)(lVar22 + 0xcc);
      *(float *)(puVar21 + 8) =
           (float)((int)*(short *)(lVar22 + 200) << 0x10) *
           (float)((int)*(short *)(lVar22 + 0x132) << 0x10);
      break;
    case 2:
      *puVar21 = 0;
      goto LAB_01260b04;
    case 4:
      *puVar21 = 1;
      puVar21[1] = 0;
      *(undefined8 *)(puVar21 + 0x30) = 0;
      *(undefined8 *)(puVar21 + 0x38) = 0;
      uVar15 = *(undefined8 *)(lVar22 + 0x78);
      *(undefined8 *)(puVar21 + 0x70) = *(undefined8 *)(lVar22 + 0x70);
      *(undefined8 *)(puVar21 + 0x78) = uVar15;
      uVar15 = *(undefined8 *)(lVar22 + 0xf8);
      *(undefined8 *)(puVar21 + 0x20) = *(undefined8 *)(lVar22 + 0xf0);
      *(undefined8 *)(puVar21 + 0x28) = uVar15;
      uVar15 = *(undefined8 *)(lVar22 + 0xe0);
      uVar16 = *(undefined8 *)(lVar22 + 0xe8);
      *(undefined8 *)(puVar21 + 0x40) = 0x3f800000;
      *(undefined8 *)(puVar21 + 0x48) = 0;
      *(undefined8 *)(puVar21 + 0x50) = 0x3f80000000000000;
      *(undefined8 *)(puVar21 + 0x58) = 0;
      *(undefined8 *)(puVar21 + 0x10) = uVar15;
      *(undefined8 *)(puVar21 + 0x18) = uVar16;
      *(undefined8 *)(puVar21 + 0x60) = 0;
      *(undefined8 *)(puVar21 + 0x68) = 0x3f800000;
      *(float *)(puVar21 + 8) =
           (float)((int)*(short *)(lVar22 + 200) << 0x10) *
           (float)((int)*(short *)(lVar22 + 0x132) << 0x10);
      break;
    case 5:
      puVar21[1] = 0;
      *puVar21 = 1;
      *(undefined4 *)(puVar21 + 8) = 0;
      *(undefined8 *)(puVar21 + 0x30) = 0;
      *(undefined8 *)(puVar21 + 0x38) = 0;
      *(undefined8 *)(puVar21 + 0x10) = 0;
      *(undefined8 *)(puVar21 + 0x18) = 0;
      *(undefined8 *)(puVar21 + 0x20) = 0;
      *(undefined8 *)(puVar21 + 0x28) = 0;
      *(undefined8 *)(puVar21 + 0x70) = 0;
      *(undefined8 *)(puVar21 + 0x78) = 0;
      *(undefined8 *)(puVar21 + 0x40) = 0x3f800000;
      *(undefined8 *)(puVar21 + 0x48) = 0;
      *(undefined8 *)(puVar21 + 0x50) = 0x3f80000000000000;
      *(undefined8 *)(puVar21 + 0x58) = 0;
      *(undefined8 *)(puVar21 + 0x60) = 0;
      *(undefined8 *)(puVar21 + 0x68) = 0x3f800000;
      break;
    case 7:
      *puVar21 = 2;
LAB_01260b04:
      puVar21[1] = 0;
      uVar15 = *(undefined8 *)(lVar22 + 0xd8);
      fVar1 = param_1[2];
      *(undefined8 *)(puVar21 + 0x30) = *(undefined8 *)(lVar22 + 0xd0);
      *(undefined8 *)(puVar21 + 0x38) = uVar15;
      fVar4 = *(float *)(lVar22 + 100);
      fVar5 = *(float *)(lVar22 + 0x68);
      fVar20 = *(float *)(lVar22 + 0x6c);
      fVar2 = *param_1;
      fVar6 = *(float *)(lVar22 + 0x74);
      fVar7 = *(float *)(lVar22 + 0x78);
      fVar8 = *(float *)(lVar22 + 0x7c);
      *(float *)(puVar21 + 0x70) =
           (fVar2 - fVar20) * fVar8 * (*(float *)(lVar22 + 0x70) - *(float *)(lVar22 + 0x60)) +
           *(float *)(lVar22 + 0x60);
      *(float *)(puVar21 + 0x74) = (fVar2 - fVar20) * fVar8 * (fVar6 - fVar4) + fVar4;
      *(float *)(puVar21 + 0x78) = (fVar2 - fVar20) * fVar8 * (fVar7 - fVar5) + fVar5;
      *(float *)(puVar21 + 0x7c) = (fVar2 - fVar20) * fVar8 * (fVar8 - fVar20) + fVar20;
      fVar4 = *(float *)(lVar22 + 0xf0);
      fVar5 = *(float *)(lVar22 + 0xf4);
      fVar2 = *(float *)(lVar22 + 0xf8);
      *(float *)(puVar21 + 0x20) = fVar4;
      *(float *)(puVar21 + 0x24) = fVar5;
      *(float *)(puVar21 + 0x28) = fVar2;
      *(undefined4 *)(puVar21 + 0x2c) = 0;
      fVar20 = (float)((int)*(short *)(lVar22 + 0xc6) << 0x10);
      auVar23._4_4_ = (float)0x3f800000 - fVar20 * fVar1;
      auVar23._0_4_ = (float)0x3f800000 - fVar20 * fVar1;
      auVar23._8_4_ = (float)0x3f800000 - fVar20 * fVar1;
      auVar23._12_4_ = (float)0x3f800000 - fVar20 * fVar1;
      auVar23 = maxps(auVar23,auVar17);
      *(float *)(puVar21 + 0x20) = auVar23._0_4_ * fVar4;
      *(float *)(puVar21 + 0x24) = auVar23._4_4_ * fVar5;
      *(float *)(puVar21 + 0x28) = auVar23._8_4_ * fVar2;
      *(float *)(puVar21 + 0x2c) = auVar23._12_4_ * 0.0;
      fVar4 = *(float *)(lVar22 + 0xe0);
      fVar5 = *(float *)(lVar22 + 0xe4);
      fVar2 = *(float *)(lVar22 + 0xe8);
      *(float *)(puVar21 + 0x10) = fVar4;
      *(float *)(puVar21 + 0x14) = fVar5;
      *(float *)(puVar21 + 0x18) = fVar2;
      *(undefined4 *)(puVar21 + 0x1c) = 0;
      sVar3 = *(short *)(lVar22 + 0xc4);
      *(undefined8 *)(puVar21 + 0x40) = 0x3f800000;
      *(undefined8 *)(puVar21 + 0x48) = 0;
      *(undefined8 *)(puVar21 + 0x50) = 0x3f80000000000000;
      *(undefined8 *)(puVar21 + 0x58) = 0;
      *(undefined8 *)(puVar21 + 0x60) = 0;
      *(undefined8 *)(puVar21 + 0x68) = 0x3f800000;
      fVar20 = (float)((int)sVar3 << 0x10);
      auVar24._4_4_ = (float)0x3f800000 - fVar20 * fVar1;
      auVar24._0_4_ = (float)0x3f800000 - fVar20 * fVar1;
      auVar24._8_4_ = (float)0x3f800000 - fVar20 * fVar1;
      auVar24._12_4_ = (float)0x3f800000 - fVar20 * fVar1;
      auVar23 = maxps(auVar24,auVar17);
      *(float *)(puVar21 + 0x10) = auVar23._0_4_ * fVar4;
      *(float *)(puVar21 + 0x14) = auVar23._4_4_ * fVar5;
      *(float *)(puVar21 + 0x18) = auVar23._8_4_ * fVar2;
      *(float *)(puVar21 + 0x1c) = auVar23._12_4_ * 0.0;
      *(uint *)(puVar21 + 4) = (uint)*(byte *)(lVar22 + 0xcc);
      *(float *)(puVar21 + 8) =
           (float)((int)*(short *)(lVar22 + 200) << 0x10) *
           (float)((int)*(short *)(lVar22 + 0x132) << 0x10);
    }
    uVar18 = uVar18 - 1;
    param_2 = param_2 + 1;
    puVar21 = puVar21 + 0x80;
    if (uVar18 == 0xffffffff) {
      return param_5 + (uVar19 + 1) * 0x80;
    }
  } while( true );
}

