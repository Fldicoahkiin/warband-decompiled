// _hkMatrix3d_invertSymmetric  Linux 0x1392c20

void hkMatrix3d_invertSymmetric(double *param_1)

{
  undefined1 auVar1 [16];
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  ulong uVar16;
  ulong uVar17;
  double dVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  dVar4 = param_1[4];
  dVar5 = param_1[5];
  dVar6 = param_1[8];
  dVar7 = param_1[9];
  dVar8 = param_1[6];
  dVar9 = param_1[7];
  dVar10 = param_1[10];
  dVar11 = param_1[0xb];
  dVar12 = *param_1;
  dVar13 = param_1[1];
  dVar14 = param_1[2];
  dVar15 = param_1[3];
  dVar21 = dVar4 * dVar7 - dVar6 * dVar5;
  dVar22 = dVar5 * dVar10 - dVar7 * dVar8;
  dVar18 = dVar8 * dVar6 - dVar10 * dVar4;
  dVar23 = dVar12 * dVar22;
  dVar24 = dVar13 * dVar18;
  dVar2 = dVar14 * dVar21;
  dVar3 = dVar2 + dVar23 + dVar24;
  dVar2 = dVar2 + dVar23 + dVar24;
  auVar19._0_8_ = (ABS(dVar8) + ABS(dVar5) + ABS(dVar4)) * (ABS(dVar10) + ABS(dVar7) + ABS(dVar6));
  auVar19._8_8_ = (ABS(dVar8) + ABS(dVar4) + ABS(dVar5)) * (ABS(dVar10) + ABS(dVar6) + ABS(dVar7));
  auVar1._8_4_ = SUB84(dVar2,0);
  auVar1._0_8_ = dVar3;
  auVar1._12_4_ = (int)((ulong)dVar2 >> 0x20);
  auVar20._4_4_ = (float)dVar2;
  auVar20._0_4_ = (float)dVar3;
  auVar20._8_8_ = 0;
  auVar20 = rcpps(auVar19,auVar20);
  uVar16 = -(ulong)((ABS(dVar14) + ABS(dVar13) + ABS(dVar12)) * (double)0x3cb0000000000000 *
                    auVar19._0_8_ < ABS(dVar3));
  uVar17 = -(ulong)((ABS(dVar14) + ABS(dVar12) + ABS(dVar13)) * (double)0x3cb0000000000000 *
                    auVar19._8_8_ < ABS(auVar1._8_8_));
  dVar3 = (double)(((float)0x40000000 - (float)dVar3 * auVar20._0_4_) * auVar20._0_4_);
  dVar2 = (double)(((float)0x40000000 - (float)dVar2 * auVar20._4_4_) * auVar20._4_4_);
  *param_1 = (double)((ulong)(dVar22 * dVar3) & uVar16);
  param_1[1] = (double)((ulong)(dVar18 * dVar2) & uVar17);
  param_1[2] = (double)((ulong)(dVar21 * dVar3) & uVar16);
  param_1[3] = (double)((ulong)((dVar9 * dVar11 - dVar11 * dVar9) * dVar2) & uVar17);
  param_1[4] = (double)((ulong)((dVar7 * dVar14 - dVar10 * dVar13) * dVar3) & uVar16);
  param_1[5] = (double)((ulong)((dVar10 * dVar12 - dVar6 * dVar14) * dVar2) & uVar17);
  param_1[6] = (double)((ulong)((dVar6 * dVar13 - dVar7 * dVar12) * dVar3) & uVar16);
  param_1[7] = (double)((ulong)((dVar11 * dVar15 - dVar11 * dVar15) * dVar2) & uVar17);
  param_1[8] = (double)((ulong)((dVar8 * dVar13 - dVar14 * dVar5) * dVar3) & uVar16);
  param_1[9] = (double)((ulong)((dVar4 * dVar14 - dVar12 * dVar8) * dVar2) & uVar17);
  param_1[10] = (double)((ulong)((dVar5 * dVar12 - dVar13 * dVar4) * dVar3) & uVar16);
  param_1[0xb] = (double)((ulong)((dVar9 * dVar15 - dVar15 * dVar9) * dVar2) & uVar17);
  return;
}

