// FUN_00627180  Windows 0x627180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00627180(double param_1,int param_2,uint param_3)

{
  ushort uVar1;
  byte bVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  ushort uVar12;
  bool bVar13;
  ushort in_FPUControlWord;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  longlong lVar22;
  ulonglong uVar23;
  ulonglong in_XMM2_Qb;
  undefined1 auVar24 [16];
  longlong lVar27;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 in_XMM3 [16];
  undefined1 auVar28 [16];
  ulonglong uVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined1 auStack_c [4];
  undefined2 uVar38;
  
  uVar3 = _auStack_c;
  if (DAT_02db22f0 == 0) {
LAB_00627214:
                    /* WARNING: Subroutine does not return */
    __fload_withFB();
  }
  bVar13 = (MXCSR & 0x1f80) == 0x1f80;
  if (bVar13) {
    uVar29 = (ulonglong)_auStack_c >> 0x30;
    uVar38 = (undefined2)uVar29;
    _auStack_c = CONCAT24(in_FPUControlWord,SUB84(uVar3,0));
  }
  if (!bVar13 || (in_FPUControlWord & 0x7f) != 0x7f) goto LAB_00627214;
  dVar14 = (double)((ulonglong)param_1 >> 0x2c);
  uVar12 = (ushort)((ulonglong)param_1 >> 0x30);
  uVar4 = (SUB82(dVar14,0) & 0xff) + 1 & 0x1fe;
  dVar36 = (double)((ulonglong)param_1 & 0xfffffffffffff | 0x3ff0000000000000) *
           *(double *)((int)&DAT_00822c70 + uVar4 * 4);
  dVar32 = *(double *)((int)&DAT_00822c70 + uVar4 * 4);
  dVar15 = *(double *)(&DAT_00823080 + uVar4 * 8);
  dVar34 = *(double *)(&UNK_00823088 + uVar4 * 8);
  uVar8 = 0x7fef - uVar12;
  uVar4 = SUB84(param_1,0);
  uVar10 = (uint)((ulonglong)param_1 >> 0x20);
  dVar33 = param_1;
  if (0x7fffffff < (uVar12 - 0x10 | uVar8)) {
    auVar24._4_4_ = param_3;
    auVar24._0_4_ = param_2;
    in_XMM3._0_8_ = 0x7fffffffffffffff;
    auVar24._8_8_ = in_XMM2_Qb;
    uVar9 = param_3 & 0x7fffffff;
    if (uVar9 < 0x7ff00000) {
      if (param_2 == 0 && uVar9 == 0) {
        _auStack_c = 1.0;
        uVar11 = 0x1a;
        if (uVar4 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          uVar11 = 0x1d;
          if (((uVar10 & 0x7fffffff) < 0x7ff00001) &&
             (((uVar10 & 0x7fffffff) < 0x7ff00000 || (uVar4 == 0)))) {
            return (float10)1.0;
          }
        }
        goto LAB_00636930;
      }
      if ((int)uVar8 < 0) {
        auVar28._8_8_ = in_XMM3._8_8_ << 0x34;
        auVar28._0_8_ = 0xfff0000000000000;
        iVar7 = (uVar9 >> 0x14) - 0x3f3;
        in_XMM3 = (undefined1  [16])0x0;
        uVar29 = (ulonglong)
                 CONCAT22((ushort)(-1 < iVar7) * (short)((uint)iVar7 >> 0x10),
                          (ushort)(-1 < (short)iVar7) * (short)iVar7);
        lVar22 = SUB168(auVar24 | auVar28,0) << uVar29;
        lVar27 = SUB168(auVar24 | auVar28,8) << uVar29;
        auVar25._0_4_ = -(uint)((int)lVar22 == 0);
        auVar25._4_4_ = -(uint)((int)((ulonglong)lVar22 >> 0x20) == 0);
        auVar25._8_4_ = -(uint)((int)lVar27 == 0);
        auVar25._12_4_ = -(uint)((int)((ulonglong)lVar27 >> 0x20) == 0);
        bVar2 = SUB161(auVar25 >> 7,0) & 1 | (SUB161(auVar25 >> 0xf,0) & 1) << 1 |
                (SUB161(auVar25 >> 0x17,0) & 1) << 2 | (SUB161(auVar25 >> 0x1f,0) & 1) << 3 |
                (SUB161(auVar25 >> 0x27,0) & 1) << 4 | (SUB161(auVar25 >> 0x2f,0) & 1) << 5 |
                (SUB161(auVar25 >> 0x37,0) & 1) << 6 | SUB161(auVar25 >> 0x3f,0) << 7;
        uVar9 = 0x7fef - uVar8 & 0x7fff;
        uVar29 = auVar25._8_8_;
        if (0x7fef < uVar9) {
          auVar18._0_4_ = -(uint)((int)((ulonglong)param_1 & 0xfffffffffffff) == 0);
          auVar18._4_4_ = -(uint)((int)(((ulonglong)param_1 & 0xfffffffffffff) >> 0x20) == 0);
          auVar18._8_4_ = 0xffffffff;
          auVar18._12_4_ = 0xffffffff;
          if ((byte)(SUB161(auVar18 >> 7,0) & 1 | (SUB161(auVar18 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar18 >> 0x17,0) & 1) << 2 | (SUB161(auVar18 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar18 >> 0x27,0) & 1) << 4 | (SUB161(auVar18 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar18 >> 0x37,0) & 1) << 6 | SUB161(auVar18 >> 0x3f,0) << 7) == 0xff)
          {
            if (((ulonglong)param_1 & 0x8000000000000000) != 0) {
              if ((bVar2 != 0xff) ||
                 (uVar23 = (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4),
                 lVar22 = CONCAT44(param_3,param_2) << uVar23, lVar27 = uVar29 << uVar23,
                 auVar26._0_4_ = -(uint)((int)lVar22 == 0),
                 auVar26._4_4_ = -(uint)((int)((ulonglong)lVar22 >> 0x20) == 0),
                 auVar26._8_4_ = -(uint)((int)lVar27 == 0),
                 auVar26._12_4_ = -(uint)((int)((ulonglong)lVar27 >> 0x20) == 0),
                 (byte)(SUB161(auVar26 >> 7,0) & 1 | (SUB161(auVar26 >> 0xf,0) & 1) << 1 |
                        (SUB161(auVar26 >> 0x17,0) & 1) << 2 | (SUB161(auVar26 >> 0x1f,0) & 1) << 3
                        | (SUB161(auVar26 >> 0x27,0) & 1) << 4 |
                        (SUB161(auVar26 >> 0x2f,0) & 1) << 5 | (SUB161(auVar26 >> 0x37,0) & 1) << 6
                       | SUB161(auVar26 >> 0x3f,0) << 7) == 0xff)) {
                if ((param_3 & 0x80000000) != 0) {
                  return (float10)0;
                }
                goto LAB_006368b7;
              }
              if ((param_3 & 0x80000000) == 0) {
                return (float10)-INFINITY;
              }
              goto LAB_00636749;
            }
            if ((param_3 & 0x80000000) != 0) {
              return (float10)0;
            }
            goto LAB_006368b7;
          }
          goto LAB_0063678f;
        }
        if (bVar2 == 0xff) {
          uVar23 = (ulonglong)(((param_3 & 0x7fffffff) >> 0x14) - 0x3f4);
          in_XMM3 = ZEXT816(0x8000000000000000);
          lVar22 = CONCAT44(param_3,param_2) << uVar23;
          lVar27 = uVar29 << uVar23;
          auVar24._0_4_ = -(uint)((int)lVar22 == 0);
          auVar24._4_4_ = -(uint)((int)((ulonglong)lVar22 >> 0x20) == in_XMM3._4_4_);
          auVar24._8_4_ = -(uint)((int)lVar27 == 0);
          auVar24._12_4_ = -(uint)((int)((ulonglong)lVar27 >> 0x20) == 0);
          uVar8 = (ushort)((ushort)(SUB161(auVar24 >> 7,0) & 1) |
                           (ushort)(SUB161(auVar24 >> 0xf,0) & 1) << 1 |
                           (ushort)(SUB161(auVar24 >> 0x17,0) & 1) << 2 |
                           (ushort)(SUB161(auVar24 >> 0x1f,0) & 1) << 3 |
                           (ushort)(SUB161(auVar24 >> 0x27,0) & 1) << 4 |
                           (ushort)(SUB161(auVar24 >> 0x2f,0) & 1) << 5 |
                           (ushort)(SUB161(auVar24 >> 0x37,0) & 1) << 6 |
                          (ushort)(SUB161(auVar24 >> 0x3f,0) & 1) << 7) + 0x3ff01 & 0x40000;
          if (0xf < uVar9) {
            uVar9 = 0xbfe7f;
            in_XMM3 = ZEXT816(0xfffffffffffff);
            in_XMM2_Qb = auVar24._8_8_;
            goto LAB_006361a6;
          }
          goto LAB_006365c4;
        }
        uVar23 = (ulonglong)param_1 >> 0x20;
        in_XMM2_Qb = uVar29 >> 0x20;
        uVar8 = 0;
        uVar9 = 0;
        if (uVar4 != 0 || ((ulonglong)param_1 & 0x7fffffff00000000) != 0) {
          _auStack_c = -NAN;
          uVar11 = 0x1c;
          goto LAB_00636930;
        }
LAB_0063664a:
        dVar33 = dVar14;
        if ((uVar9 & 0x7fffffff) == 0) {
          if ((param_3 & 0x80000000) == 0) {
            if ((uVar9 & uVar8 << 0xd) == 0) {
              return (float10)0;
            }
LAB_00636749:
            return (float10)-0.0;
          }
          _auStack_c = (double)((ulonglong)(uVar9 & uVar8 << 0xd | 0x7ff00000) << 0x20);
          uVar11 = 0x1b;
          goto LAB_00636930;
        }
      }
      else {
        uVar8 = 0;
LAB_006365c4:
        dVar36 = 2.225073858507201e-308;
        in_XMM2_Qb = auVar24._8_8_;
        uVar23 = 0x3ff0000000000000;
        dVar14 = param_1 * 1.8446744073709552e+19;
        uVar9 = uVar10;
        dVar33 = dVar14;
        if (uVar4 == 0) goto LAB_0063664a;
      }
      dVar14 = (double)((ulonglong)ABS(dVar33) >> 0x2c);
      uVar9 = (SUB82(dVar14,0) & 0xff) + 1 & 0x1fe;
      dVar36 = (double)((ulonglong)dVar36 & (ulonglong)dVar33 | uVar23) *
               *(double *)((int)&DAT_00822c70 + uVar9 * 4);
      dVar32 = *(double *)((int)&DAT_00822c70 + uVar9 * 4);
      dVar15 = *(double *)(&DAT_00823080 + uVar9 * 8);
      dVar34 = *(double *)(&UNK_00823088 + uVar9 * 8);
      uVar9 = 0x43e7f;
      goto LAB_006361a6;
    }
    uVar8 = uVar10;
    if ((0x7fefffff < (uVar10 & 0x7fffffff)) &&
       ((0x7ff00000 < (uVar10 & 0x7fffffff) || (uVar4 != 0)))) {
LAB_0063678f:
      _auStack_c = param_1 + param_1;
      uVar11 = 0x3ee;
      goto LAB_00636930;
    }
    goto LAB_00636845;
  }
  uVar8 = 0;
  uVar9 = 0x3fe7f;
LAB_006361a6:
  uVar29 = in_XMM3._8_8_;
  uVar5 = ((ushort)((ulonglong)dVar36 >> 0x26) & 0xff) + 1 & 0x1fe;
  dVar30 = (double)((ulonglong)dVar33 & 0xfffffffffffff | DAT_00826510);
  dVar16 = (double)((ulonglong)dVar30 & 0xfffffffff8000000);
  dVar30 = dVar30 - dVar16;
  uVar6 = ((ushort)((ulonglong)(dVar36 * *(double *)(&DAT_00823890 + uVar5 * 4)) >> 0x1f) & 0x1ff) +
          1 & 0x3fe;
  dVar31 = dVar32 * *(double *)(&DAT_00823890 + uVar5 * 4) * *(double *)(&DAT_008244b0 + uVar6 * 4);
  dVar36 = dVar36 * *(double *)(&DAT_00823890 + uVar5 * 4) * *(double *)(&DAT_008244b0 + uVar6 * 4);
  dVar33 = dVar15 + *(double *)(&DAT_00823ca0 + uVar5 * 8) +
           (double)(int)((longlong)dVar14 - (ulonglong)uVar9 >> 8) +
           *(double *)(&DAT_00824cc0 + uVar6 * 8);
  dVar35 = dVar34 + *(double *)(&DAT_00823ca8 + uVar5 * 8) + *(double *)(&DAT_00824cc8 + uVar6 * 8);
  dVar15 = (double)((ulonglong)dVar31 & 0xfffffffff8000000);
  dVar31 = dVar31 - dVar15;
  dVar37 = dVar36 + -1.442694902420044;
  dVar34 = dVar33 + dVar37;
  dVar32 = (double)CONCAT44(param_3,param_2);
  uVar1 = (ushort)(param_3 >> 0x10);
  dVar33 = dVar33 - dVar34;
  uVar5 = (uint)(ushort)((ulonglong)dVar34 >> 0x30);
  dVar15 = (((dVar36 - dVar15 * dVar16) - dVar16 * dVar31) - dVar15 * dVar30) - dVar30 * dVar31;
  dVar36 = dVar37 - dVar15;
  dVar14 = dVar34 - dVar15;
  uVar9 = uVar1 & 0x7ff0;
  if (0x7fef < uVar9) {
    dVar32 = (double)CONCAT44(param_3,param_2);
    auVar24._8_8_ = in_XMM2_Qb;
    auVar24._0_8_ = dVar32;
    in_XMM3._0_8_ = (ulonglong)dVar32 & 0xfffffffffffff;
    in_XMM3._8_8_ = uVar29 >> 0x1f & in_XMM2_Qb;
    auVar19._0_4_ = -(uint)((int)in_XMM3._0_8_ == 0);
    auVar19._4_4_ = -(uint)((int)(in_XMM3._0_8_ >> 0x20) == 0);
    auVar19._8_4_ = -(uint)((int)in_XMM3._8_8_ == 0);
    auVar19._12_4_ = -(uint)((int)(in_XMM3._8_8_ >> 0x20) == 0);
    if ((byte)(SUB161(auVar19 >> 7,0) & 1 | (SUB161(auVar19 >> 0xf,0) & 1) << 1 |
               (SUB161(auVar19 >> 0x17,0) & 1) << 2 | (SUB161(auVar19 >> 0x1f,0) & 1) << 3 |
               (SUB161(auVar19 >> 0x27,0) & 1) << 4 | (SUB161(auVar19 >> 0x2f,0) & 1) << 5 |
               (SUB161(auVar19 >> 0x37,0) & 1) << 6 | SUB161(auVar19 >> 0x3f,0) << 7) == 0xff) {
      bVar13 = uVar4 == 0;
      uVar4 = uVar5;
      if (bVar13) {
        if (uVar10 != 0x3ff00000) {
          uVar4 = uVar10;
          if (uVar10 == 0xbff00000) {
            return (float10)1;
          }
          goto LAB_00636845;
        }
      }
      else {
LAB_00636845:
        dVar32 = auVar24._0_8_;
        uVar29 = in_XMM3._8_8_ & auVar24._8_8_;
        auVar20._0_4_ = -(uint)((int)((ulonglong)dVar32 & 0xfffffffffffff) == 0);
        auVar20._4_4_ = -(uint)((int)(((ulonglong)dVar32 & 0xfffffffffffff) >> 0x20) == 0);
        auVar20._8_4_ = -(uint)((int)uVar29 == 0);
        auVar20._12_4_ = -(uint)((int)(uVar29 >> 0x20) == 0);
        if ((byte)(SUB161(auVar20 >> 7,0) & 1 | (SUB161(auVar20 >> 0xf,0) & 1) << 1 |
                   (SUB161(auVar20 >> 0x17,0) & 1) << 2 | (SUB161(auVar20 >> 0x1f,0) & 1) << 3 |
                   (SUB161(auVar20 >> 0x27,0) & 1) << 4 | (SUB161(auVar20 >> 0x2f,0) & 1) << 5 |
                   (SUB161(auVar20 >> 0x37,0) & 1) << 6 | SUB161(auVar20 >> 0x3f,0) << 7) != 0xff)
        goto LAB_006368be;
        if (uVar4 != 0 || uVar8 != 0xbff00000) {
          if ((auVar24._6_2_ & 0x8000) == 0) {
            if ((uVar12 & 0x7ff0) < 0x3ff0) {
              return (float10)0;
            }
          }
          else if (0x3fef < (uVar12 & 0x7ff0)) {
            return (float10)0;
          }
LAB_006368b7:
          return (float10)INFINITY;
        }
      }
      _auStack_c = 1.0;
      uVar11 = 0x1c;
    }
    else {
LAB_006368be:
      _auStack_c = dVar32 + dVar32;
      uVar11 = 0x3ee;
    }
    goto LAB_00636930;
  }
  iVar7 = (uVar9 - 0x3ff0) + (uVar5 & 0x7ff0);
  if ((0x40a0U - iVar7 | iVar7 - 0x3c70U) < 0x80000000) {
LAB_006362f8:
    dVar16 = (double)((ulonglong)dVar32 & 0xfffffffff8000000);
    dVar30 = (double)((ulonglong)dVar14 & 0xfffffffff8000000);
    dVar15 = (dVar33 + dVar37) - (dVar15 - (dVar34 - dVar14));
    dVar34 = dVar16 * dVar30 * 128.0;
    uVar4 = (uint)ROUND(dVar34);
    dVar32 = dVar16 * (dVar14 - dVar30) + dVar30 * (dVar32 - dVar16) +
             (dVar14 - dVar30) * (dVar32 - dVar16);
    if (0 < (int)(0x1ff7f - uVar4 | uVar4 + 0x1e1ff)) {
      iVar7 = (uVar4 & 0x7f) * 0x10;
      auVar17._0_8_ = (double)((ulonglong)((uVar8 + uVar4 & 0xffffff80) + 0x1ff80) << 0x2d);
      auVar17._8_4_ = 0;
      auVar17._12_4_ = (int)((ulonglong)auVar17._0_8_ >> 0x20);
      dVar33 = *(double *)(&DAT_00825cf0 + iVar7) * auVar17._0_8_;
      dVar32 = (dVar34 - ((dVar34 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
               dVar32 + ((dVar36 * 0.16015105075297303 + dVar36 * dVar36 * -0.08325619496072671) *
                         dVar36 * dVar36 +
                         dVar36 * 9.597935033233511e-08 + dVar36 * dVar36 * -0.3465736568077919 +
                        dVar35 + dVar15) * (double)CONCAT44(param_3,param_2);
      return (float10)(dVar32 * dVar32 * dVar33 *
                       (dVar32 * 0.0013333558146428443 + 0.009618129107628477) * dVar32 * dVar32 +
                       *(double *)(&UNK_00825cf8 + iVar7) * auVar17._8_8_ +
                       (dVar32 * 0.055504108664821576 + 0.2402265069591007) * dVar32 * dVar32 *
                       dVar33 + dVar32 * 0.6931471805599453 * dVar33 + dVar33);
    }
    if ((int)uVar4 < 1) {
      if ((int)uVar4 < -0x3fdff) {
LAB_00636b89:
        _auStack_c = (double)((ulonglong)uVar8 << 0x2d);
        uVar11 = 0x19;
        goto LAB_00636930;
      }
      uVar8 = uVar8 + 0x80;
      uVar10 = (uVar4 & 0xffffff80) + 0x3fe80;
      uVar12 = 0;
    }
    else {
      if (0x3ffff < uVar4) goto LAB_00636bac;
      uVar8 = uVar8 + 0x3ff00;
      uVar10 = uVar4 - 0x80 & 0xffffff80;
      uVar12 = 0x3ff0;
    }
    iVar7 = (uVar4 & 0x7f) * 0x10;
    uVar4 = ((int)-(uVar10 - 0x1ff80) >> 7) + 2;
    auVar21._0_8_ = (double)((ulonglong)uVar10 << 0x2d);
    auVar21._8_4_ = 0;
    auVar21._12_4_ = (int)((ulonglong)auVar21._0_8_ >> 0x20);
    dVar14 = *(double *)(&DAT_00825cf0 + iVar7) * auVar21._0_8_;
    dVar32 = (dVar34 - ((dVar34 + 6755399441055744.0) - 6755399441055744.0)) * 0.0078125 +
             dVar32 + ((dVar36 * 0.16015105075297303 + dVar36 * dVar36 * -0.08325619496072671) *
                       dVar36 * dVar36 +
                       dVar36 * 9.597935033233511e-08 + dVar36 * dVar36 * -0.3465736568077919 +
                      dVar35 + dVar15) * (double)CONCAT44(param_3,param_2);
    dVar15 = (double)((ulonglong)uVar8 << 0x2d);
    uVar29 = (ulonglong)(uVar4 + (uVar4 & 0x20));
    dVar34 = (double)(-1L << uVar29 & (ulonglong)dVar14);
    dVar32 = dVar32 * dVar32 * dVar14 *
             (dVar32 * 0.0013333558146428443 + 0.009618129107628477) * dVar32 * dVar32 +
             *(double *)(&UNK_00825cf8 + iVar7) * auVar21._8_8_ +
             (dVar32 * 0.055504108664821576 + 0.2402265069591007) * dVar32 * dVar32 * dVar14 +
             dVar32 * 0.6931471805599453 * dVar14;
    dVar33 = (double)((ulonglong)(dVar34 + dVar32) & -1L << uVar29);
    dVar32 = dVar32 + (dVar34 - dVar33) + (dVar14 - dVar34);
    if ((int)(uVar10 - 0x1ff80) < 1) {
      dVar32 = dVar32 * dVar15 + dVar33 * dVar15;
      _auStack_c = dVar32 + (double)((ulonglong)uVar12 << 0x30) * dVar32;
      uVar11 = 0x18;
      if ((((ushort)((ulonglong)_auStack_c >> 0x30) & 0x7ff0) != 0x7ff0) &&
         (uVar11 = 0x19, ((ulonglong)_auStack_c & 0x7ff0000000000000) != 0)) {
        return (float10)_auStack_c;
      }
    }
    else {
      dVar15 = (dVar32 + dVar33) * dVar15;
      _auStack_c = dVar15 + (double)((ulonglong)uVar12 << 0x30) * dVar15;
      uVar11 = 0x18;
      if ((((ushort)((ulonglong)_auStack_c >> 0x30) & 0x7ff0) != 0x7ff0) &&
         (uVar11 = 0x19, ((ulonglong)_auStack_c & 0x7ff0000000000000) != 0)) {
        return (float10)_auStack_c;
      }
    }
  }
  else {
    dVar34 = dVar32 * dVar14;
    uVar4 = (ushort)((ulonglong)dVar34 >> 0x30) & 0x7ff0;
    uVar10 = uVar4 - 0x3c70;
    if ((0x40a0 - uVar4 | uVar10) < 0x80000000) goto LAB_006362f8;
    if (0x7fffffff < uVar10) {
      return (float10)(double)((ulonglong)(uVar8 | 0x1ff80) << 0x2d);
    }
    if (((uVar1 ^ (uVar12 & 0x7ff0) + 0xc010) & 0x8000) != 0) goto LAB_00636b89;
LAB_00636bac:
    uVar11 = 0x18;
    if (uVar8 == 0) {
      _auStack_c = INFINITY;
    }
    else {
      _auStack_c = -INFINITY;
    }
  }
LAB_00636930:
  ___libm_error_support(&param_1,&param_2,auStack_c,uVar11);
  return (float10)_auStack_c;
}

