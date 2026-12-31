// rglFont::add_text(rglString const&, float const&, rglVec2 const&, rglMesh&, unsigned int const&, float const&, float const&, unsigned int, float const&)  macOS 0x10091336a

float FUN_10091336a(long param_1,long param_2,float *param_3,float *param_4,undefined8 param_5,
                   undefined8 param_6,float *param_7,float *param_8,uint param_9,
                   undefined4 *param_10)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 extraout_XMM1_Qa;
  float fVar23;
  float fVar24;
  float fStack_10074;
  float fStack_10070;
  float fStack_1006c;
  undefined4 uStack_10068;
  long lStack_10060;
  uint uStack_10054;
  uint uStack_10050;
  float fStack_1004c;
  float fStack_10048;
  float fStack_10044;
  uint uStack_10040;
  char cStack_10039;
  uint auStack_10038 [16386];
  
  lVar4 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar24 = *param_7;
  fStack_1006c = *param_3;
  uStack_10068 = *param_10;
  fVar22 = *param_4;
  fStack_10048 = (*(float *)(param_1 + 0x24) * fVar22) / *(float *)(param_1 + 0x1c);
  fStack_10044 = (*(float *)(param_1 + 0x24) * param_4[1]) / *(float *)(param_1 + 0x20);
  uStack_10040 = 0;
  uVar12 = *(uint *)(param_2 + 0x14);
  uVar11 = 0;
  fStack_10070 = fVar24;
  lStack_10060 = param_1;
  if (0 < (int)uVar12) {
    uVar16 = 0;
    do {
      if (uVar12 <= uVar16) {
LAB_100913b5d:
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,
                      "i<str_length");
      }
      lVar5 = *(long *)(param_2 + 8);
      bVar3 = *(byte *)(lVar5 + (ulong)uVar16);
      uVar7 = (uint)(char)bVar3;
      if ((byte)(bVar3 + 0x10) < 5) {
        uVar1 = uVar16 + 3;
        iVar14 = 1;
        if ((int)uVar1 < (int)uVar12) {
          if (((uVar12 <= uVar16 + 1) || (uVar12 <= uVar16 + 2)) || (uVar12 <= uVar1))
          goto LAB_100913b5d;
          uVar7 = *(byte *)(lVar5 + (ulong)uVar1) & 0x3f |
                  (*(byte *)(lVar5 + (ulong)(uVar16 + 2)) & 0x3f) << 6 |
                  (uVar7 & 7) << 0x12 | (*(byte *)(lVar5 + (ulong)(uVar16 + 1)) & 0x3f) << 0xc;
          iVar17 = 4;
          goto LAB_100913540;
        }
      }
      else if ((bVar3 & 0xf0) == 0xe0) {
        uVar1 = uVar16 + 2;
        iVar14 = 1;
        if ((int)uVar1 < (int)uVar12) {
          if ((uVar12 <= uVar16 + 1) || (uVar12 <= uVar1)) goto LAB_100913b5d;
          uVar7 = (uVar7 & 0xf) << 0xc | (*(byte *)(lVar5 + (ulong)(uVar16 + 1)) & 0x3f) << 6 |
                  *(byte *)(lVar5 + (ulong)uVar1) & 0x3f;
          iVar17 = 3;
          goto LAB_100913540;
        }
      }
      else if ((byte)(bVar3 + 0x3e) < 0x1e) {
        uVar1 = uVar16 + 1;
        iVar14 = 1;
        if ((int)uVar1 < (int)uVar12) {
          if (uVar12 <= uVar1) goto LAB_100913b5d;
          uVar7 = (uVar7 & 0x1f) << 6 | *(byte *)(lVar5 + (ulong)uVar1) & 0x3f;
          iVar17 = 2;
          goto LAB_100913540;
        }
      }
      else {
        iVar14 = 1;
        iVar17 = 1;
        if (-1 < (char)bVar3) {
LAB_100913540:
          iVar14 = iVar17;
          auStack_10038[(int)uVar11] = uVar7;
          uVar11 = uVar11 + 1;
          uStack_10040 = uVar11;
        }
      }
      uVar16 = uVar16 + iVar14;
    } while (((int)uVar16 < (int)uVar12) && ((int)uVar11 < 0x4000));
  }
  if ((param_9 & 0x102) == 0) {
    fStack_1004c = fStack_10048 * 1.001;
    uStack_10054 = 0;
    fVar24 = FUN_1008d73ea(param_1,(long)auStack_10038,uVar11,(int *)&uStack_10054,
                           (int *)&uStack_10040);
    fVar22 = *param_4;
    fStack_10074 = 0.0;
    fVar18 = 0.0;
    if ((param_9 & 0x10000) != 0) {
      fVar18 = fVar22 * 0.5;
    }
    fVar18 = fVar24 * fStack_1004c + fVar18;
    fVar24 = *param_7;
    if ((0.0 < fVar18) && (fVar19 = *param_8 - fVar24, fVar19 < fVar18)) {
      if ((param_9 & 0x4000) == 0) {
        fStack_10048 = fStack_10048 * (fVar19 / fVar18);
        fStack_10044 = (fVar19 / fVar18) * fStack_10044;
      }
      else {
        fStack_10074 = fVar18 - fVar19;
      }
    }
  }
  else {
    fVar18 = 0.0;
    fStack_10074 = 0.0;
  }
  uStack_10054 = 0;
  if ((int)uStack_10040 < 1) {
  }
  else {
    cStack_10039 = (param_9 & 0x300) == 0x200 || (param_9 & 0x18) == 0;
    fVar19 = *(float *)(&DAT_100b4d448 + (ulong)((param_9 & 0x800) == 0) * 4);
    lVar5 = lStack_10060 + 0x48;
    lVar2 = lStack_10060 + 0x2c;
    uVar12 = uStack_10040;
    do {
      fStack_1004c = fVar24;
      if ((param_9 & 0x4000) == 0) {
        bVar13 = true;
        fVar23 = 0.0;
        uVar11 = uStack_10054;
        do {
          fVar21 = fStack_10048;
          if ((int)uVar11 < (int)uVar12) {
            uVar8 = (ulong)(int)uVar11;
            do {
              uVar16 = auStack_10038[uVar8];
              if (uVar16 == 9) {
LAB_10091373a:
                bVar6 = false;
LAB_100913742:
                uVar8 = (ulong)((int)uVar8 + 1);
                goto LAB_100913744;
              }
              if (uVar16 == 10) {
                bVar6 = true;
                goto LAB_100913742;
              }
              if (uVar16 == 0x20) goto LAB_10091373a;
              uVar8 = uVar8 + 1;
            } while ((long)uVar8 < (long)(int)uVar12);
            bVar6 = false;
          }
          else {
            bVar6 = false;
            uVar8 = (ulong)uVar11;
          }
LAB_100913744:
          uStack_10050 = (uint)uVar8;
          fVar20 = FUN_1008d73ea(lStack_10060,(long)auStack_10038,uVar12,(int *)&uStack_10054,
                                 (int *)&uStack_10050);
          fVar22 = *param_4;
          fVar24 = 0.0;
          if ((param_9 & 0x10000) != 0) {
            fVar24 = fVar22 * 0.5;
          }
          fVar24 = fVar20 * fVar21 + fVar24;
          uVar12 = uStack_10040;
          if ((!bVar13) && (*param_8 - *param_7 < fVar24)) {
            fVar24 = fVar23;
            break;
          }
          uVar11 = uStack_10050;
          if ((int)uStack_10040 <= (int)uStack_10050) break;
          bVar13 = false;
          fVar23 = fVar24;
        } while (!bVar6);
      }
      else {
        fVar24 = fVar18;
        uVar11 = uVar12;
      }
      if (cStack_10039 == '\0') {
        if ((param_9 & 0x10) == 0) {
          if ((param_9 & 8) == 0) goto LAB_1009138a5;
          fStack_10070 = *param_8 - fVar24;
          fVar24 = 0.0;
          if ((param_9 & 0x10000) != 0) {
            fVar24 = fVar22 * 0.25;
          }
        }
        else {
          fStack_10070 = (*param_7 + *param_8) * 0.5;
          fVar24 = fVar24 * 0.5;
        }
        fStack_10070 = fStack_10070 - fVar24;
      }
      else {
        fStack_10070 = 0.0;
        if ((param_9 & 0x10000) != 0) {
          fStack_10070 = fVar22 * 0.25;
        }
        fStack_10070 = (*param_7 - fStack_10074) + fStack_10070;
      }
LAB_1009138a5:
      fVar23 = fStack_1004c;
      if ((int)uStack_10054 < (int)uVar11) {
        fVar24 = fStack_10070 / fStack_10048;
        iVar17 = uVar11 - uStack_10054;
        puVar15 = auStack_10038 + (int)uStack_10054;
        do {
          uStack_10050 = *puVar15;
          if ((long)(int)uStack_10050 < 0x200) {
            lVar10 = lStack_10060 + 0x70 + (long)(int)uStack_10050 * 0x1c;
          }
          else {
            lVar9 = FUN_1008d7636(lVar5,&uStack_10050);
            lVar10 = lVar2;
            fVar23 = fStack_1004c;
            if (lVar9 != 0) {
              lVar10 = lVar9 + 0x14;
            }
          }
          uVar12 = *puVar15;
          if (uVar12 != 10) {
            if (uVar12 == 9) {
              fStack_10070 = (*(float *)(lStack_10060 + 0x3870) * 0.25 +
                              (float)(int)((fStack_10070 / fStack_10048 - fVar24) * 4.0) * 0.25 +
                             fVar24) * fStack_10048;
            }
            else {
              fStack_10070 = *(float *)(lVar10 + 0x10) * fStack_10048 + fStack_10070;
              FUN_1008d76b6(lStack_10060,uVar12,&fStack_10070,param_7,param_8,&fStack_10048,param_5,
                            param_6);
              fStack_10070 = *(float *)(lVar10 + 0x18) * fStack_10048 + fStack_10070;
              fVar23 = fStack_1004c;
            }
          }
          puVar15 = puVar15 + 1;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
        fVar22 = *param_4;
        uVar12 = uStack_10040;
      }
      fVar21 = 0.0;
      if ((param_9 & 0x10000) != 0) {
        fVar21 = fVar22 * 0.25;
      }
      fVar24 = fStack_10070 + fVar21;
      if (fStack_10070 + fVar21 <= fVar23) {
        fVar24 = fVar23;
      }
      fStack_1006c = param_4[1] * -0.9 * *(float *)(lStack_10060 + 0x24) *
                     *(float *)(lStack_10060 + 0x28) * fVar19 + fStack_1006c;
      fStack_10070 = *param_7;
      uStack_10054 = uVar11;
    } while ((int)uVar11 < (int)uVar12);
  }
  FUN_1008d7842(param_5);
  if ((param_9 & 0x110) == 0x110) {
    fVar24 = *param_8 - *param_7;
  }
  else {
    fVar24 = (fVar24 - *param_7) + 0.0001;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar4) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail(fVar24,extraout_XMM1_Qa,fStack_1006c);
  }
  return fVar24;
}

