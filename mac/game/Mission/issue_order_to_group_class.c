// Mission::issue_order_to_group_class(int const&, int const&, int const&)  macOS 0x100a377fc

void FUN_100a377fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 *param_9,uint *param_10,int *param_11,ulong param_12,
                  undefined8 param_13,undefined8 param_14)

{
  ulong *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  float fVar21;
  undefined1 auVar20 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 in_stack_ffffffffffffff98;
  ulong local_58;
  
  switch(param_12 & 0xffffffff) {
  case 0:
    if (DAT_101464ca8 != 1) {
      lVar4 = param_9[(long)(int)*param_10 * 4 + 0x14de];
      lVar6 = (long)*param_11 * 0x10c0;
      uVar8 = *(uint *)(lVar4 + lVar6);
      if ((-1 < (int)uVar8) && ((int)uVar8 < *(int *)(DAT_1018450c8 + 0xc))) {
        lVar12 = (ulong)(uVar8 & 0xf) * 0x94a0;
        if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar8 >> 4) * 8) + 8 +
                    lVar12) != 0) {
          lVar5 = *(long *)(param_9[5] + (ulong)(uVar8 >> 4) * 8);
          fVar23 = (float)param_9[0x1af2] + 15.0;
          fVar21 = (float)((ulong)param_9[0x1af2] >> 0x20) + 15.0;
          fVar22 = (float)param_9[0x1af3] + -15.0;
          fVar24 = (float)((ulong)param_9[0x1af3] >> 0x20) + -15.0;
          uVar7 = *(undefined8 *)(lVar5 + 0x44 + lVar12);
          fVar25 = (float)uVar7;
          fVar26 = (float)((ulong)uVar7 >> 0x20);
          uVar8 = -(uint)(fVar22 <= fVar25);
          uVar18 = -(uint)(fVar24 <= fVar26);
          uVar17 = -(uint)(fVar25 < fVar23);
          uVar19 = -(uint)(fVar26 < fVar21);
          uVar9 = CONCAT44(~uVar18 & (uint)fVar26,~uVar8 & (uint)fVar25) |
                  CONCAT44((uint)fVar24 & uVar18,(uint)fVar22 & uVar8);
          local_58 = CONCAT44(~uVar19 & (uint)(uVar9 >> 0x20),~uVar17 & (uint)uVar9) |
                     CONCAT44((uint)fVar21 & uVar19,(uint)fVar23 & uVar17);
          auVar20 = ZEXT416(*(uint *)(lVar5 + 0x4c + lVar12));
          uVar7 = FUN_100a71c60(lVar5 + lVar12);
          *(ulong *)(lVar4 + 0x60 + lVar6) = local_58;
          *(long *)(lVar4 + 0x68 + lVar6) = auVar20._0_8_;
          *(undefined8 *)(lVar4 + 0x80 + lVar6) = uVar7;
          *(undefined8 *)(lVar4 + 0x70 + lVar6) = 0;
          *(undefined4 *)(lVar4 + 0x78 + lVar6) = 0;
        }
      }
    }
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 4 + (long)*param_11 * 0x10c0) = 1;
    break;
  case 1:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 4 + (long)*param_11 * 0x10c0) = 2;
    break;
  case 2:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 4 + (long)*param_11 * 0x10c0) = 0;
    break;
  case 3:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 8 + (long)*param_11 * 0x10c0) = 1;
    break;
  case 4:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 8 + (long)*param_11 * 0x10c0) = 2;
    break;
  case 5:
    if (DAT_101464ca8 == 1) {
      return;
    }
    iVar13 = *param_11;
    lVar6 = (long)iVar13;
    lVar4 = *(long *)(DAT_1018450c8 + 0xa6f0 + (long)(int)*param_10 * 0x20);
    do {
      lVar12 = (long)iVar13 * 0x10c0;
      iVar13 = *(int *)(lVar4 + 0xb4 + lVar12);
    } while (-1 < iVar13);
    lVar5 = param_9[(long)(int)*param_10 * 4 + 0x14de];
    lVar6 = lVar6 * 0x10c0;
    if (*(int *)(lVar5 + 4 + lVar6) == 0) break;
    uVar7 = *(undefined8 *)(lVar4 + 0x88 + lVar12);
    uVar3 = *(undefined8 *)(lVar4 + 0x60 + lVar12);
    fVar25 = (float)uVar3 + (float)uVar7 * 7.0;
    fVar26 = (float)((ulong)uVar3 >> 0x20) + (float)((ulong)uVar7 >> 0x20) * 7.0;
    fVar22 = (float)param_9[0x1af2];
    fVar24 = (float)((ulong)param_9[0x1af2] >> 0x20);
    fVar27 = fVar22 + 15.0;
    fVar28 = fVar24 + 15.0;
    fVar23 = (float)param_9[0x1af3];
    fVar29 = fVar23 + -15.0;
    fVar21 = (float)((ulong)param_9[0x1af3] >> 0x20);
    fVar30 = fVar21 + -15.0;
    uVar8 = -(uint)(fVar29 <= fVar25);
    uVar18 = -(uint)(fVar30 <= fVar26);
    uVar17 = -(uint)(fVar25 < fVar27);
    uVar19 = -(uint)(fVar26 < fVar28);
    uVar9 = CONCAT44(~uVar18 & (uint)fVar26,~uVar8 & (uint)fVar25) |
            CONCAT44((uint)fVar30 & uVar18,(uint)fVar29 & uVar8);
    uVar9 = CONCAT44(~uVar19 & (uint)(uVar9 >> 0x20),~uVar17 & (uint)uVar9) |
            CONCAT44((uint)fVar28 & uVar19,(uint)fVar27 & uVar17);
    if (((((float)uVar9 < fVar22) || (fVar23 <= (float)uVar9)) ||
        (fVar23 = (float)(uVar9 >> 0x20), fVar23 < fVar24)) || (fVar21 <= fVar23)) break;
    *(ulong *)(lVar5 + 0x68 + lVar6) =
         (ulong)(uint)(*(float *)(lVar4 + 0x90 + lVar12) * 7.0 + *(float *)(lVar4 + 0x68 + lVar12));
    *(ulong *)(lVar5 + 0x60 + lVar6) = uVar9;
    uVar7 = FUN_100a384f0(*param_9);
    iVar13 = *param_11;
    lVar4 = param_9[(long)(int)*param_10 * 4 + 0x14de];
    *(undefined8 *)(lVar4 + 0x80 + (long)iVar13 * 0x10c0) = uVar7;
    *(undefined4 *)(lVar4 + 4 + (long)iVar13 * 0x10c0) = 1;
    lVar4 = param_9[(long)(int)*param_10 * 4 + 0x14de];
    lVar6 = (long)*param_11 * 0x10c0;
    *(undefined8 *)(lVar4 + 0x70 + lVar6) = 0;
    goto LAB_100a37f20;
  case 6:
    if (DAT_101464ca8 == 1) {
      return;
    }
    iVar13 = *param_11;
    lVar4 = *(long *)(DAT_1018450c8 + 0xa6f0 + (long)(int)*param_10 * 0x20);
    iVar11 = iVar13;
    do {
      lVar6 = (long)iVar11 * 0x10c0;
      iVar11 = *(int *)(lVar4 + 0xb4 + lVar6);
    } while (-1 < iVar11);
    lVar12 = param_9[(long)(int)*param_10 * 4 + 0x14de];
    lVar5 = (long)iVar13 * 0x10c0;
    if ((((*(int *)(lVar12 + 4 + lVar5) == 0) &&
         (fVar23 = *(float *)(lVar12 + 0xa4 + lVar5), *(float *)(param_9 + 0x1af2) <= fVar23)) &&
        (fVar23 < *(float *)(param_9 + 0x1af3))) &&
       ((fVar23 = *(float *)(lVar12 + 0xa8 + lVar5), *(float *)((long)param_9 + 0xd794) <= fVar23 &&
        (fVar23 < *(float *)((long)param_9 + 0xd79c))))) {
      puVar2 = (undefined8 *)(lVar12 + 0xa4 + lVar5);
      *(undefined8 *)((long)puVar2 + -0x3c) = puVar2[1];
      *(undefined8 *)((long)puVar2 + -0x44) = *puVar2;
      iVar13 = *param_11;
      lVar12 = param_9[(long)(int)*param_10 * 4 + 0x14de];
    }
    uVar7 = *(undefined8 *)(lVar4 + 0x88 + lVar6);
    uVar3 = *(undefined8 *)(lVar12 + 0x60 + (long)iVar13 * 0x10c0);
    fVar23 = (float)uVar3 - (float)uVar7 * 7.0;
    fVar24 = (float)((ulong)uVar3 >> 0x20) - (float)((ulong)uVar7 >> 0x20) * 7.0;
    fVar25 = (float)param_9[0x1af2] + 15.0;
    fVar26 = (float)((ulong)param_9[0x1af2] >> 0x20) + 15.0;
    fVar21 = (float)param_9[0x1af3];
    fVar22 = (float)((ulong)param_9[0x1af3] >> 0x20);
    fVar27 = fVar21 + -15.0;
    fVar28 = fVar22 + -15.0;
    uVar8 = -(uint)(fVar27 <= fVar23);
    uVar18 = -(uint)(fVar28 <= fVar24);
    uVar17 = -(uint)(fVar23 < fVar25);
    uVar19 = -(uint)(fVar24 < fVar26);
    uVar9 = CONCAT44(~uVar18 & (uint)fVar24,~uVar8 & (uint)fVar23) |
            CONCAT44((uint)fVar28 & uVar18,(uint)fVar27 & uVar8);
    uVar9 = CONCAT44(~uVar19 & (uint)(uVar9 >> 0x20),~uVar17 & (uint)uVar9) |
            CONCAT44((uint)fVar26 & uVar19,(uint)fVar25 & uVar17);
    fVar23 = (float)(uVar9 >> 0x20);
    if (((fVar22 <= fVar23) || (fVar21 <= (float)uVar9)) ||
       (((float)uVar9 < *(float *)(param_9 + 0x1af2) ||
        (fVar23 < *(float *)((long)param_9 + 0xd794))))) break;
    puVar1 = (ulong *)(lVar12 + 0x60 + (long)iVar13 * 0x10c0);
    fVar23 = *(float *)(lVar4 + 0x90 + lVar6);
    *puVar1 = uVar9;
    puVar1[1] = (ulong)(uint)(fVar23 * -7.0 + *(float *)(puVar1 + 1));
    uVar7 = FUN_100a384f0(*param_9,param_9[(long)(int)*param_10 * 4 + 0x14de] + 0x60 +
                                   (long)*param_11 * 0x10c0);
    iVar13 = *param_11;
    lVar4 = param_9[(long)(int)*param_10 * 4 + 0x14de];
    *(undefined8 *)(lVar4 + 0x80 + (long)iVar13 * 0x10c0) = uVar7;
    *(undefined4 *)(lVar4 + 4 + (long)iVar13 * 0x10c0) = 1;
    lVar4 = param_9[(long)(int)*param_10 * 4 + 0x14de];
    lVar6 = (long)*param_11 * 0x10c0;
    *(undefined8 *)(lVar4 + 0x70 + lVar6) = 0;
LAB_100a37f20:
    *(undefined4 *)(lVar4 + 0x78 + lVar6) = 0;
    break;
  case 7:
    lVar4 = param_9[(long)(int)*param_10 * 4 + 0x14de];
    lVar6 = (long)*param_11 * 0x10c0;
    iVar13 = *(int *)(lVar4 + 0x9c + lVar6);
    *(int *)(lVar4 + 0x9c + lVar6) = iVar13 + -1;
    iVar11 = (uint)(DAT_1014b36dc != 0) * 2 + 1;
    if ((iVar11 < iVar13) && (iVar11 = 6, iVar13 < 8)) break;
    goto LAB_100a37f7a;
  case 8:
    lVar4 = param_9[(long)(int)*param_10 * 4 + 0x14de];
    lVar6 = (long)*param_11 * 0x10c0;
    iVar13 = *(int *)(lVar4 + 0x9c + lVar6);
    iVar14 = iVar13 + 1;
    *(int *)(lVar4 + 0x9c + lVar6) = iVar14;
    iVar11 = (uint)(DAT_1014b36dc != 0) * 2 + 1;
    if ((iVar11 <= iVar14) && (iVar11 = 6, iVar13 < 6)) break;
LAB_100a37f7a:
    *(int *)(lVar4 + 0x9c + lVar6) = iVar11;
    break;
  case 9:
    uVar7 = 1;
    goto LAB_100a37f8b;
  case 10:
    uVar7 = 0;
LAB_100a37f8b:
    FUN_100a38648(param_9,param_10,param_11,uVar7);
    break;
  case 0xb:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 4 + (long)*param_11 * 0x10c0) = 3;
    break;
  case 0xc:
    goto switchD_100a3782f_caseD_c;
  case 0xd:
    uVar7 = 0;
    goto LAB_100a3809e;
  case 0xe:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 4 + (long)*param_11 * 0x10c0) = 4;
    break;
  case 0xf:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0xc + (long)*param_11 * 0x10c0) = 0
    ;
    lVar6 = DAT_1018450c8;
    lVar4 = DAT_1018450c0;
    iVar13 = DAT_101464ca8;
    if (DAT_101464ca8 == 1) {
      return;
    }
    iVar11 = *(int *)(param_9 + 1);
    if (iVar11 < 1) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      do {
        if (*(int *)(*(long *)(param_9[5] + (uVar9 >> 4) * 8) + 8 +
                    (ulong)((uint)uVar9 & 0xf) * 0x94a0) != 0) break;
        uVar8 = (uint)uVar9 + 1;
        uVar9 = (ulong)uVar8;
      } while ((int)uVar8 < iVar11);
    }
    if ((int)uVar9 < iVar11) {
      lVar12 = param_9[5];
      do {
        lVar5 = *(long *)(lVar12 + (ulong)((uint)uVar9 >> 4) * 8);
        lVar16 = (ulong)((uint)uVar9 & 0xf) * 0x94a0;
        if (*(int *)(lVar5 + 0x34 + lVar16) == 1) {
          uVar8 = *(uint *)(lVar5 + 0x984 + lVar16);
          uVar17 = 0xfa;
          if (iVar13 == 0) {
            uVar17 = 7;
          }
          if (uVar8 < uVar17) {
            uVar17 = uVar8;
          }
          if (uVar17 == *param_10) {
            iVar14 = *(int *)(lVar5 + 0x988 + lVar16);
            if (iVar14 < 0) {
              lVar10 = (long)*(int *)(lVar5 + 0x2d0 + lVar16);
              if (lVar10 < 0) {
                iVar14 = 0;
              }
              else {
                iVar14 = *(int *)(*(long *)(lVar4 + 0x141a8) + 0x2ec + lVar10 * 0x1070);
              }
            }
            if (((iVar14 == *param_11) && (*(int *)(lVar5 + 0xc + lVar16) != *(int *)(lVar6 + 0xd0))
                ) && (*(int *)(lVar5 + 0x2a8 + lVar16) == 1)) {
              *(undefined4 *)(lVar5 + 0x922c + lVar16) = 0;
              *(undefined1 *)(lVar5 + 0x9048 + lVar16) = 1;
              *(undefined4 *)(lVar5 + 0xac0 + lVar16) = 0;
            }
          }
        }
        do {
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar8;
          if (iVar11 <= (int)uVar8) break;
        } while (*(int *)(*(long *)(lVar12 + (ulong)(uVar8 >> 4) * 8) + 8 +
                         (ulong)(uVar8 & 0xf) * 0x94a0) == 0);
      } while ((int)uVar8 < iVar11);
    }
    break;
  case 0x10:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0xc + (long)*param_11 * 0x10c0) = 1
    ;
    lVar6 = DAT_1018450c8;
    lVar4 = DAT_1018450c0;
    iVar13 = DAT_101464ca8;
    if (DAT_101464ca8 == 1) {
      return;
    }
    iVar11 = *(int *)(param_9 + 1);
    if (iVar11 < 1) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      do {
        if (*(int *)(*(long *)(param_9[5] + (uVar9 >> 4) * 8) + 8 +
                    (ulong)((uint)uVar9 & 0xf) * 0x94a0) != 0) break;
        uVar8 = (uint)uVar9 + 1;
        uVar9 = (ulong)uVar8;
      } while ((int)uVar8 < iVar11);
    }
    if ((int)uVar9 < iVar11) {
      lVar12 = param_9[5];
      do {
        lVar5 = *(long *)(lVar12 + (ulong)((uint)uVar9 >> 4) * 8);
        lVar16 = (ulong)((uint)uVar9 & 0xf) * 0x94a0;
        if (*(int *)(lVar5 + 0x34 + lVar16) == 1) {
          uVar8 = *(uint *)(lVar5 + 0x984 + lVar16);
          uVar17 = 0xfa;
          if (iVar13 == 0) {
            uVar17 = 7;
          }
          if (uVar8 < uVar17) {
            uVar17 = uVar8;
          }
          if (uVar17 == *param_10) {
            iVar14 = *(int *)(lVar5 + 0x988 + lVar16);
            if (iVar14 < 0) {
              lVar10 = (long)*(int *)(lVar5 + 0x2d0 + lVar16);
              if (lVar10 < 0) {
                iVar14 = 0;
              }
              else {
                iVar14 = *(int *)(*(long *)(lVar4 + 0x141a8) + 0x2ec + lVar10 * 0x1070);
              }
            }
            if (((iVar14 == *param_11) && (*(int *)(lVar5 + 0xc + lVar16) != *(int *)(lVar6 + 0xd0))
                ) && (*(int *)(lVar5 + 0x2a8 + lVar16) == 1)) {
              *(undefined4 *)(lVar5 + 0x922c + lVar16) = 0;
              *(undefined1 *)(lVar5 + 0x9048 + lVar16) = 1;
              *(undefined4 *)(lVar5 + 0xac0 + lVar16) = 0;
            }
          }
        }
        do {
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulong)uVar8;
          if (iVar11 <= (int)uVar8) break;
        } while (*(int *)(*(long *)(lVar12 + (ulong)(uVar8 >> 4) * 8) + 8 +
                         (ulong)(uVar8 & 0xf) * 0x94a0) == 0);
      } while ((int)uVar8 < iVar11);
    }
    break;
  case 0x11:
    uVar7 = 2;
    goto LAB_100a3809e;
  case 0x12:
    *(undefined8 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0x20 + (long)*param_11 * 0x10c0) =
         (&DAT_101843d90)
         [*(int *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0x18 + (long)*param_11 * 0x10c0)];
    goto switchD_100a3782f_caseD_c;
  case 0x13:
    *(undefined8 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0x30 + (long)*param_11 * 0x10c0) =
         (&DAT_101843d90)
         [*(int *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0x28 + (long)*param_11 * 0x10c0)];
    goto switchD_100a3782f_caseD_c;
  case 0x14:
    *(undefined8 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0x40 + (long)*param_11 * 0x10c0) =
         (&DAT_101843d90)
         [*(int *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0x38 + (long)*param_11 * 0x10c0)];
    goto switchD_100a3782f_caseD_c;
  case 0x15:
    *(undefined8 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0x50 + (long)*param_11 * 0x10c0) =
         (&DAT_101843d90)
         [*(int *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0x48 + (long)*param_11 * 0x10c0)];
switchD_100a3782f_caseD_c:
    uVar7 = 1;
LAB_100a3809e:
    FUN_100a387ea(param_9,param_10,param_11,uVar7);
    break;
  case 0x16:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0xa0 + (long)*param_11 * 0x10c0) =
         1;
    break;
  case 0x17:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0xa0 + (long)*param_11 * 0x10c0) =
         2;
    break;
  case 0x18:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0xa0 + (long)*param_11 * 0x10c0) =
         3;
    break;
  case 0x19:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0xa0 + (long)*param_11 * 0x10c0) =
         4;
    break;
  case 0x1a:
    *(undefined4 *)(param_9[(long)(int)*param_10 * 4 + 0x14de] + 0xa0 + (long)*param_11 * 0x10c0) =
         5;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,"Invalid order.",
                  param_10,param_11,param_12,param_13,param_14,in_stack_ffffffffffffff98);
  }
  lVar4 = DAT_1018450c0;
  iVar13 = DAT_101464ca8;
  if (DAT_101464ca8 != 1) {
    iVar11 = *(int *)(param_9 + 1);
    if (iVar11 < 1) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      do {
        if (*(int *)(*(long *)(param_9[5] + (ulong)(uVar8 >> 4) * 8) + 8 +
                    (ulong)(uVar8 & 0xf) * 0x94a0) != 0) break;
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < iVar11);
    }
    if ((int)uVar8 < iVar11) {
      lVar6 = param_9[5];
      uVar17 = *param_10;
      iVar14 = *param_11;
      do {
        lVar12 = *(long *)(lVar6 + (ulong)(uVar8 >> 4) * 8);
        lVar5 = (ulong)(uVar8 & 0xf) * 0x94a0;
        uVar18 = *(uint *)(lVar12 + 0x984 + lVar5);
        uVar19 = 0xfa;
        if (iVar13 == 0) {
          uVar19 = 7;
        }
        if (uVar18 < uVar19) {
          uVar19 = uVar18;
        }
        if (uVar19 == uVar17) {
          iVar15 = *(int *)(lVar12 + 0x988 + lVar5);
          if (iVar15 < 0) {
            lVar16 = (long)*(int *)(lVar12 + 0x2d0 + lVar5);
            if (lVar16 < 0) {
              iVar15 = 0;
            }
            else {
              iVar15 = *(int *)(*(long *)(lVar4 + 0x141a8) + 0x2ec + lVar16 * 0x1070);
            }
          }
          if (iVar15 == iVar14) {
            *(undefined8 *)(lVar12 + 0xab8 + lVar5) =
                 (&DAT_101843d90)[*(int *)(lVar12 + 0xab0 + lVar5)];
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            *(float *)(lVar12 + 0xac0 + lVar5) =
                 (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 1.0;
          }
        }
        do {
          uVar8 = uVar8 + 1;
          if (iVar11 <= (int)uVar8) break;
        } while (*(int *)(*(long *)(lVar6 + (ulong)(uVar8 >> 4) * 8) + 8 +
                         (ulong)(uVar8 & 0xf) * 0x94a0) == 0);
      } while ((int)uVar8 < iVar11);
    }
  }
  return;
}

