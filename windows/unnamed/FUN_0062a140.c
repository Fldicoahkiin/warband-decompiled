// FUN_0062a140  Windows 0x62a140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0062a140(double param_1)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  ushort in_FPUControlWord;
  unkbyte10 extraout_ST0;
  float10 fVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  bVar3 = true;
  if ((DAT_02db22f0 == 0) ||
     (bVar3 = false, (MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    uVar1 = __fload_withFB();
    if (bVar3) {
      if (((uVar1 & 0xfffff) != 0) || (param_1._0_4_ != 0)) {
        fVar4 = (float10)FUN_0062ccbc();
        if (DAT_02dabf50 == 0) {
          fVar4 = (float10)__startOneArgErrorHandling();
          return fVar4;
        }
        return fVar4;
      }
      fVar4 = _DAT_008631da;
      if ((uVar1 & 0x80000000) != 0) {
        fVar4 = -_DAT_008631da;
      }
    }
    else {
      fVar4 = (float10)fpatan(extraout_ST0,(float10)1);
    }
    if (DAT_02dabf50 == 0) {
      fVar4 = (float10)__math_exit();
      return fVar4;
    }
    return fVar4;
  }
  dVar5 = ABS(param_1);
  dVar6 = ABS(param_1);
  if (!NAN(dVar5)) {
    if (dVar5 < 1.633123935319537e+16) {
      if (0.03125 <= dVar5) {
        if (0.375 <= dVar5) {
          if (8.0 <= dVar5) {
            iVar2 = 0x300;
            dVar6 = -1.0 / dVar5;
          }
          else {
            iVar7 = (uint)((ulonglong)(dVar5 + 8.0) >> 0x2c) - 0x40201;
            iVar2 = iVar7 * 3;
            dVar6 = (dVar5 - *(double *)(&DAT_0082e268 + iVar7 * 0x18)) /
                    (dVar5 * *(double *)(&DAT_0082e268 + iVar7 * 0x18) + 1.0);
          }
          dVar8 = dVar6 * dVar6;
          dVar9 = dVar8 * dVar8;
          dVar10 = dVar6 * dVar6 * dVar6 * dVar6;
          return (float10)(double)((ulonglong)
                                   (*(double *)(&DAT_0082e258 + iVar2 * 8) -
                                   ((((((dVar9 * 0.0597832644196164 + 0.09090016113103182) * dVar9 +
                                       0.14285714182967618) * dVar9 + 0.33333333333332743) * dVar8 +
                                     ((dVar10 * -0.07658138963640501 + -0.11111098126247418) *
                                      dVar10 + -0.19999999999600315) * dVar10 + 0.0) * dVar6 -
                                    *(double *)(&DAT_0082e260 + iVar2 * 8)) - dVar6)) |
                                  (ulonglong)param_1 ^ (ulonglong)dVar5);
        }
        dVar5 = dVar5 * dVar5;
        dVar8 = dVar5 * dVar5;
        dVar6 = dVar6 * dVar6 * dVar6 * dVar6;
        return (float10)(param_1 -
                        ((((((((dVar8 * 0.0026934075931626827 + 0.022732276941641268) * dVar8 +
                              0.04125694610825324) * dVar8 + 0.05252293309770195) * dVar8 +
                            0.06666504934349429) * dVar8 + 0.09090908458517269) * dVar8 +
                          0.14285714285263723) * dVar8 + 0.33333333333333315) * dVar5 +
                        ((((((dVar6 * -0.010952639006211013 + -0.033483926618350056) * dVar6 +
                            -0.047051350333818964) * dVar6 + -0.0588080589751801) * dVar6 +
                          -0.07692295551132346) * dVar6 + -0.11111111089426066) * dVar6 +
                        -0.19999999999995077) * dVar6 + 0.0) * param_1);
      }
      if (7.450580596923828e-09 <= dVar5) {
        dVar5 = dVar5 * dVar5;
        dVar8 = dVar5 * dVar5;
        dVar6 = dVar6 * dVar6 * dVar6 * dVar6;
        return (float10)(param_1 -
                        ((((dVar8 * 0.0597832644196164 + 0.09090016113103182) * dVar8 +
                          0.14285714182967618) * dVar8 + 0.33333333333332743) * dVar5 +
                        ((dVar6 * -0.07658138963640501 + -0.11111098126247418) * dVar6 +
                        -0.19999999999600315) * dVar6 + 0.0) * param_1);
      }
      if (dVar5 == 0.0) {
        return (float10)param_1;
      }
      if (2.2250738585072014e-308 <= dVar5) {
        return (float10)4.778309726736481e-299 * (float10)4.778309726736481e-299 + (float10)param_1;
      }
      return (float10)0.0 + (float10)param_1;
    }
    if (!NAN((double)((ulonglong)dVar5 & 0x7ff0000000000000))) {
      return (float10)4.778309726736481e-299 +
             (float10)*(double *)(&DAT_0082b980 + (param_1._4_4_ >> 0x1f) * -8);
    }
  }
  ___libm_error_support(&param_1,&param_1,&param_1,0x3eb);
  return (float10)param_1;
}

