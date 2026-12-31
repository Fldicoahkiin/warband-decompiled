// FUN_0063a54e  Windows 0x63a54e

float10 FUN_0063a54e(double param_1)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  double dVar9;
  undefined1 in_XMM0 [16];
  ulonglong uVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined4 in_XMM7_Dc;
  undefined4 in_XMM7_Dd;
  double local_c;
  
  uVar4 = in_XMM0._4_4_;
  dVar9 = in_XMM0._0_8_;
  uVar5 = uVar4 >> 0xc & 0x7ffff;
  if (uVar5 - 0x3fb00 < 0x3bb) {
    uVar10 = ((ulonglong)uVar4 & 0xffffc000) << 0x20;
    iVar6 = (uVar4 >> 0xc & 0xfffc) - 0xfb00;
    dVar11 = (double)(uVar10 | 0x200000000000);
    iVar7 = iVar6 * 4;
    dVar13 = SQRT(1.0 - dVar9 * dVar9) * dVar11;
    dVar1 = dVar9 * *(double *)(&DAT_00829140 + iVar6 * 2) - dVar13;
    uVar10 = uVar10 & 0x8000000000000000;
    dVar2 = dVar1 * dVar1;
    auVar12._8_4_ = 0;
    auVar12._0_8_ = uVar10;
    auVar12._12_4_ = (int)(uVar10 >> 0x20);
    return (float10)(((dVar9 - dVar11) * (dVar9 + dVar11)) /
                     (dVar9 * *(double *)(&DAT_00829140 + iVar6 * 2) + dVar13) +
                     (dVar2 * 0.044642857142857144 + 0.075) * dVar1 * dVar2 * dVar2 +
                     dVar1 * dVar2 * 0.16666666666666666 +
                     (double)(*(ulonglong *)(&DAT_00828240 + iVar7) ^ uVar10) +
                    (double)(*(ulonglong *)(&UNK_00828248 + iVar7) ^ auVar12._8_8_));
  }
  if (uVar5 - 0x3febb < 0x43) {
    dVar11 = SQRT(1.0 - dVar9 * dVar9);
    auVar3._8_4_ = in_XMM7_Dc;
    auVar3._0_8_ = dVar9;
    auVar3._12_4_ = in_XMM7_Dd;
    dVar2 = (double)((ulonglong)dVar9 & 0x7fffffc000000000);
    dVar1 = (double)CONCAT44((uint)((ulonglong)((longlong)dVar9 << 1) >> 0x21),SUB84(ABS(dVar9),0))
            - dVar2;
    dVar13 = (double)((ulonglong)dVar11 & 0xffffc00000000000 | 0x200000000000);
    iVar7 = (ushort)(((ulonglong)dVar11 & 0x3fffffffffffffff) >> 0x2e) - 0xfec0;
    dVar11 = dVar11 * *(double *)(&DAT_00829140 + iVar7 * 8);
    dVar14 = (dVar2 * dVar13 - dVar11) + dVar1 * dVar13;
    iVar7 = iVar7 * 0x10;
    dVar15 = dVar14 * dVar14;
    return (float10)(double)((ulonglong)
                             ((((dVar15 * 0.044642857142857144 + 0.075) * dVar14 * dVar15 * dVar15 +
                               dVar14 * dVar15 * 0.16666666666666666 +
                               (6.123233995736766e-17 - *(double *)(&DAT_00828240 + iVar7))) -
                              (((1.0 - dVar2 * dVar2) - dVar13 * dVar13) -
                              (ABS(dVar9) + dVar2) * dVar1) / (dVar11 + dVar11 + dVar14)) +
                             (1.5707963267948966 - *(double *)(&UNK_00828248 + iVar7))) |
                            (ulonglong)(ushort)((ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 0xf) <<
                            0x30);
  }
  if (uVar5 - 0x3c300 < 0x3800) {
    dVar2 = dVar9 * dVar9;
    dVar11 = dVar9 * dVar9;
    dVar1 = dVar9 * dVar2;
    return (float10)(dVar9 + dVar1 * dVar1 * dVar1 *
                             (dVar2 * 0.022372159090909092 + 0.030381944444444444 +
                             dVar2 * dVar2 * 0.017352764423076924) +
                             dVar9 * dVar11 *
                             (dVar11 * 0.075 + 0.16666666666666666 +
                             dVar11 * dVar11 * 0.044642857142857144));
  }
  if (uVar5 - 0x3fefe < 2) {
    dVar14 = SQRT(1.0 - dVar9 * dVar9);
    dVar1 = (double)((ulonglong)dVar9 & 0xfffffffff8000000);
    dVar15 = (double)((ulonglong)dVar14 & 0xfffffffff8000000);
    dVar9 = dVar9 - dVar1;
    auVar17._8_4_ = SUB84(dVar14,0);
    auVar17._0_8_ = dVar14;
    auVar17._12_4_ = (int)((ulonglong)dVar14 >> 0x20);
    dVar2 = dVar14 * dVar14;
    dVar11 = dVar14 * dVar14;
    dVar16 = dVar14 * dVar2;
    dVar13 = dVar16 * dVar16 * dVar16;
    return (float10)(double)((ulonglong)
                             (((((dVar2 * 0.011551800896136895 + 0.01396484375) *
                                 dVar16 * dVar16 * dVar13 + 6.123233995736766e-17) -
                               ((dVar2 * dVar2 * 0.017352764423076924 +
                                dVar2 * 0.022372159090909092 + 0.030381944444444444) * dVar13 +
                                (dVar11 * dVar11 * 0.044642857142857144 +
                                dVar11 * 0.075 + 0.16666666666666666) * auVar17._8_8_ * dVar11 +
                               (((((1.0 - dVar1 * dVar1) - (dVar1 + dVar1) * dVar9) -
                                 dVar15 * dVar15) - dVar9 * dVar9) +
                               (dVar14 + dVar14 + (dVar15 - dVar14)) * (dVar15 - dVar14)) /
                               (dVar14 + dVar14))) -
                              (dVar14 - ((dVar14 - 1.5707963267948966) + 1.5707963267948966))) -
                             (dVar14 - 1.5707963267948966)) |
                            (ulonglong)(in_XMM0._6_2_ & 0x8000) << 0x30);
  }
  if (uVar5 < 0x3ff00) {
    if (0x7fdf < ((ushort)((ulonglong)param_1 >> 0x30) & 0x7ff0) - 0x10) {
      param_1 = (double)((ulonglong)param_1 | (ulonglong)(param_1 + 0.0));
    }
    return (float10)param_1;
  }
  if ((uVar4 & 0x7fffffff) == 0x3ff00000 && in_XMM0._0_4_ == 0) {
    return (float10)(double)((ulonglong)dVar9 & 0x8000000000000000 | 0x3ff921fb54442d18);
  }
  if ((int)((((uint)((ulonglong)param_1 >> 0x20) & 0x7fffffff) + 0x80100000) -
           (uint)(SUB84(param_1,0) == 0)) < 0) {
    local_c = NAN;
    uVar8 = 0x3d;
  }
  else {
    local_c = param_1 + 0.0;
    uVar8 = 0x3f1;
  }
  ___libm_error_support(&param_1,&param_1,&local_c,uVar8);
  return (float10)local_c;
}

