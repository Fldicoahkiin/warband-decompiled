// FUN_0063819e  Windows 0x63819e

float10 FUN_0063819e(undefined8 param_1)

{
  undefined1 auVar1 [12];
  double dVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int in_XMM0_Da;
  uint in_XMM0_Db;
  uint in_XMM0_Dd;
  double dVar7;
  double dVar8;
  ulonglong uVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined1 auVar17 [16];
  double dVar18;
  undefined1 auVar19 [16];
  double local_c;
  
  dVar2 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
  uVar3 = in_XMM0_Db >> 0xc & 0x7ffff;
  if (uVar3 - 0x3fb00 < 0x3bb) {
    uVar9 = ((ulonglong)in_XMM0_Db & 0xffffc000) << 0x20;
    iVar4 = (in_XMM0_Db >> 0xc & 0xfffc) - 0xfb00;
    dVar10 = (double)(uVar9 | 0x200000000000);
    iVar5 = iVar4 * 4;
    dVar12 = SQRT(1.0 - dVar2 * dVar2) * dVar10;
    dVar7 = dVar2 * *(double *)(&DAT_00827810 + iVar4 * 2) - dVar12;
    uVar9 = uVar9 & 0x8000000000000000;
    dVar8 = dVar7 * dVar7;
    auVar11._8_4_ = 0;
    auVar11._0_8_ = uVar9;
    auVar11._12_4_ = (int)(uVar9 >> 0x20);
    return (float10)((((dVar8 * -0.044642857142857144 + -0.075) * dVar7 * dVar8 * dVar8 +
                      (dVar7 * dVar8 * -0.16666666666666666 -
                      ((double)(*(ulonglong *)(&DAT_00826910 + iVar5) ^ uVar9) -
                      6.123233995736766e-17))) -
                     ((dVar2 + dVar10) * ((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) - dVar10)) /
                     (dVar2 * *(double *)(&DAT_00827810 + iVar4 * 2) + dVar12)) -
                    ((double)(*(ulonglong *)(&DAT_00826918 + iVar5) ^ auVar11._8_8_) -
                    1.5707963267948966));
  }
  if (uVar3 - 0x3febb < 0x41) {
    dVar18 = (double)((ulonglong)(in_XMM0_Db >> 6) << 0x26);
    auVar1._4_4_ = in_XMM0_Db;
    auVar1._0_4_ = in_XMM0_Da;
    auVar1._8_4_ = in_XMM0_Dd >> 0xc;
    dVar10 = 1.0 - dVar18 * dVar18;
    dVar7 = ((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) + dVar18) * (dVar2 - dVar18);
    dVar12 = SQRT(dVar10 - dVar7);
    iVar4 = -(uint)(SUB121(auVar1 >> 0x3f,0) & 1);
    dVar8 = (double)((ulonglong)dVar12 & 0xffffc00000000000 |
                    ((ulonglong)in_XMM0_Db & 0x80000000) << 0x20 | 0x200000000000);
    auVar13._0_8_ = CONCAT44(iVar4,iVar4);
    auVar13._8_4_ = iVar4;
    auVar13._12_4_ = iVar4;
    iVar5 = (ushort)((ulonglong)((longlong)dVar12 << 2) >> 0x30) - 0xfec0;
    dVar12 = dVar12 * *(double *)(&DAT_00827810 + iVar5 * 8);
    dVar18 = (dVar18 * dVar8 - dVar12) + (dVar2 - dVar18) * dVar8;
    dVar2 = ((dVar10 - dVar8 * dVar8) - dVar7) / (dVar12 + dVar12 + dVar18);
    iVar5 = iVar5 * 0x10;
    dVar8 = (double)(auVar13._8_8_ & 0xc00921fb54442d18) + *(double *)(&DAT_00826918 + iVar5);
    dVar10 = dVar18 * dVar18;
    dVar7 = dVar2 + dVar8;
    return (float10)(double)((ulonglong)
                             ((dVar10 * -0.044642857142857144 + -0.075) * dVar18 * dVar10 * dVar10 +
                              dVar18 * dVar10 * -0.16666666666666666 +
                              (double)(auVar13._0_8_ & 0xbca1a62633145c07) +
                              *(double *)(&DAT_00826910 + iVar5) + dVar2 + (dVar8 - dVar7) + dVar7)
                            ^ (ulonglong)((ushort)iVar4 & 0x8000) << 0x30);
  }
  if (uVar3 - 0x3c300 < 0x3800) {
    dVar7 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
    dVar8 = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * (double)CONCAT44(in_XMM0_Db,in_XMM0_Da);
    dVar10 = dVar2 * dVar7;
    return (float10)((1.5707963267948966 - dVar2) +
                    (((6.123233995736766e-17 -
                      dVar10 * dVar10 * dVar10 *
                      (dVar7 * 0.022372159090909092 + 0.030381944444444444 +
                      dVar7 * dVar7 * 0.017352764423076924)) -
                     (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) * dVar8 *
                     (dVar8 * 0.075 + 0.16666666666666666 + dVar8 * dVar8 * 0.044642857142857144)) -
                    (dVar2 - (1.5707963267948966 - (1.5707963267948966 - dVar2)))));
  }
  if (uVar3 - 0x3fefc < 4) {
    dVar2 = 0.5 - ABS(dVar2) * 0.5;
    uVar6 = (undefined4)((ulonglong)dVar2 >> 0x20);
    auVar19._8_4_ = SUB84(dVar2,0);
    auVar19._0_8_ = dVar2;
    auVar19._12_4_ = uVar6;
    dVar7 = SQRT(dVar2);
    uVar16 = (undefined4)((ulonglong)dVar7 >> 0x20);
    dVar12 = auVar19._8_8_;
    auVar17._8_4_ = SUB84(dVar2,0);
    auVar17._0_8_ = dVar2;
    auVar17._12_4_ = uVar6;
    uVar9 = -(ulonglong)((double)CONCAT44(in_XMM0_Db,in_XMM0_Da) < 0.0);
    dVar8 = (double)((ulonglong)dVar7 & 0xfffffffff8000000);
    auVar14._8_4_ = SUB84(dVar7,0);
    auVar14._0_8_ = dVar7;
    auVar14._12_4_ = uVar16;
    dVar10 = auVar14._8_8_;
    auVar15._8_4_ = SUB84(dVar7,0);
    auVar15._0_8_ = dVar10;
    auVar15._12_4_ = uVar16;
    return (float10)(double)((ulonglong)
                             ((double)(uVar9 & 0xc00921fb54442d18) +
                             (dVar2 * 0.022372159090909092 + 0.030381944444444444 +
                             dVar2 * dVar2 * 0.017352764423076924) * dVar2 * dVar2 * dVar2 * dVar2 *
                             (dVar10 + dVar10) + (double)(uVar9 & 0xbca1a62633145c07) +
                             (dVar12 * 0.075 + 0.16666666666666666 +
                             dVar12 * dVar12 * 0.044642857142857144) * auVar17._8_8_ *
                             (auVar15._8_8_ + auVar15._8_8_) +
                             ((dVar2 - dVar8 * dVar8) -
                             (dVar7 - dVar8) * ((dVar7 + dVar7) - (dVar7 - dVar8))) / dVar10 +
                             dVar10 + dVar10) ^
                            (ulonglong)((ushort)(in_XMM0_Db >> 0x10) & 0x8000) << 0x30);
  }
  if (uVar3 < 0x3ff00) {
    return (float10)1.5707963267948966;
  }
  if ((in_XMM0_Db & 0x7fffffff) == 0x3ff00000 && in_XMM0_Da == 0) {
    uVar9 = CONCAT44((int)in_XMM0_Db >> 0x1f,(int)in_XMM0_Db >> 0x1f);
    return (float10)((double)(uVar9 & 0x400921fb54442d18) + (double)(uVar9 & 0x3ca1a62633145c07));
  }
  if ((int)((((uint)((ulonglong)param_1 >> 0x20) & 0x7fffffff) + 0x80100000) -
           (uint)((int)param_1 == 0)) < 0) {
    local_c = NAN;
    uVar6 = 0x3a;
  }
  else {
    local_c = (double)CONCAT44(in_XMM0_Db,in_XMM0_Da) + 0.0;
    uVar6 = 0x3f0;
  }
  ___libm_error_support(&param_1,&param_1,&local_c,uVar6);
  return (float10)local_c;
}

