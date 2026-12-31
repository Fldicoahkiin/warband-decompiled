// Mission::add_blood_paint(int const&, int const&, rglVec3 const&, rglVec3 const&, float const&, int const&)  macOS 0x100a394c2

void FUN_100a394c2(long param_1,uint *param_2,uint *param_3,float *param_4,float *param_5,
                  float *param_6,int *param_7)

{
  undefined8 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  sbyte sVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_908;
  undefined8 local_8d8;
  ulong local_8d0;
  undefined8 local_8c8;
  ulong local_8c0;
  undefined1 local_8b8 [16];
  undefined4 local_8a0;
  undefined4 local_89c;
  long local_898;
  float *local_890;
  uint local_884;
  uint local_880;
  float local_87c;
  float *local_878;
  int local_870;
  float local_86c;
  ulong local_868;
  undefined2 local_860;
  undefined4 local_85c;
  undefined8 local_65c;
  undefined8 local_654;
  undefined4 local_64c;
  undefined8 local_648;
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*param_7 == 2) {
    fVar16 = 0.4;
  }
  else {
    fVar16 = *(float *)(&DAT_100b4d5f0 + (ulong)(*param_7 == 1) * 4);
  }
  local_878 = param_6;
  if (DAT_101464ca8 == 1) {
    if (DAT_101465160 < 2) {
      if (((DAT_101465160 == 1) && (uVar9 = *(uint *)(param_1 + 0xd0), -1 < (int)uVar9)) &&
         ((int)uVar9 < *(int *)(param_1 + 0xc))) {
        lVar3 = *(long *)(param_1 + 0x28);
        lVar13 = *(long *)(lVar3 + (ulong)(uVar9 >> 4) * 8);
        lVar8 = (ulong)(uVar9 & 0xf) * 0x94a0;
        if ((*(int *)(lVar13 + 8 + lVar8) != 0) && (*(int *)(lVar13 + 0x34 + lVar8) == 1))
        goto LAB_100a39548;
      }
    }
    else {
      lVar3 = *(long *)(param_1 + 0x28);
LAB_100a39548:
      local_86c = fVar16;
      FUN_100aa8b1e(*param_6 * fVar16,
                    (ulong)(*param_2 & 0xf) * 0x94a0 + *(long *)(lVar3 + (ulong)(*param_2 >> 4) * 8)
                    ,param_4);
      lVar3 = *(long *)(param_1 + 0x28);
      lVar13 = *(long *)(lVar3 + (ulong)(*param_2 >> 4) * 8);
      lVar8 = (ulong)(*param_2 & 0xf) * 0x94a0;
      uVar9 = *(uint *)(lVar13 + 0x120 + lVar8);
      if ((-1 < (int)uVar9) && ((int)uVar9 < *(int *)(param_1 + 0xc))) {
        lVar12 = *(long *)(lVar3 + (ulong)(uVar9 >> 4) * 8);
        lVar10 = (ulong)(uVar9 & 0xf) * 0x94a0;
        if ((*(int *)(lVar12 + 8 + lVar10) != 0) && (*(long *)(lVar12 + 0xa38 + lVar10) != 0)) {
          fVar16 = *local_878;
          if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
            lVar12 = lVar12 + lVar10;
            goto LAB_100a397d5;
          }
          goto LAB_100a3a024;
        }
      }
      uVar9 = *(uint *)(lVar13 + 0x124 + lVar8);
      if ((-1 < (int)uVar9) && ((int)uVar9 < *(int *)(param_1 + 0xc))) {
        lVar12 = *(long *)(lVar3 + (ulong)(uVar9 >> 4) * 8);
        lVar3 = (ulong)(uVar9 & 0xf) * 0x94a0;
        if ((*(int *)(lVar12 + 8 + lVar3) != 0) && (*(long *)(lVar12 + 0xa38 + lVar3) != 0)) {
          fVar16 = *local_878;
          if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
            lVar12 = lVar12 + lVar3;
LAB_100a397d5:
            FUN_100aa8b1e(local_86c * fVar16,lVar12,param_4);
            return;
          }
          goto LAB_100a3a024;
        }
      }
    }
  }
  else {
    if ((DAT_101465214 != 0) && ((*(byte *)(DAT_1018450c8 + 0xd77c) & 1) == 0)) {
      if (DAT_101465160 < 2) {
        local_86c = fVar16;
        if (DAT_101465160 == 1) goto LAB_100a397f7;
      }
      else {
        local_908 = *param_4;
        local_87c = param_4[1];
        fVar15 = local_87c - *(float *)(DAT_1018450c8 + 0xd920);
        local_8b8 = ZEXT416((uint)param_4[2]);
        fVar17 = local_908 - *(float *)(DAT_1018450c8 + 0xd91c);
        fVar18 = param_4[2] - *(float *)(DAT_1018450c8 + 0xd924);
        if (70.0 <= fVar18 * fVar18 + fVar15 * fVar15 + fVar17 * fVar17) {
LAB_100a397f7:
          uVar9 = *(uint *)(param_1 + 0xd0);
          local_86c = fVar16;
          if (((-1 < (int)uVar9) && ((int)uVar9 < *(int *)(param_1 + 0xc))) &&
             (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 8 +
                      (ulong)(uVar9 & 0xf) * 0x94a0) != 0)) {
            lVar3 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                             (ulong)(*(uint *)(DAT_1018450c8 + 0xd0) >> 4) * 8);
            local_908 = *param_4;
            local_87c = param_4[1];
            lVar13 = (ulong)(*(uint *)(DAT_1018450c8 + 0xd0) & 0xf) * 0x94a0;
            fVar15 = local_87c - *(float *)(lVar3 + 0x48 + lVar13);
            local_8b8 = ZEXT416((uint)param_4[2]);
            fVar17 = local_908 - *(float *)(lVar3 + 0x44 + lVar13);
            fVar18 = param_4[2] - *(float *)(lVar3 + 0x4c + lVar13);
            if (fVar18 * fVar18 + fVar15 * fVar15 + fVar17 * fVar17 < 70.0) goto LAB_100a396ce;
          }
        }
        else {
LAB_100a396ce:
          iVar14 = *(int *)(param_1 + 8);
          if (iVar14 < 1) {
            uVar9 = 0;
          }
          else {
            uVar9 = 0;
            do {
              if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 8 +
                          (ulong)(uVar9 & 0xf) * 0x94a0) != 0) break;
              uVar9 = uVar9 + 1;
            } while ((int)uVar9 < iVar14);
          }
          local_86c = fVar16;
          if ((int)uVar9 < iVar14) {
            local_8b8._4_4_ = 0;
            local_8b8._0_4_ = (float)local_8b8._0_4_ + -1.0;
            local_898 = param_1;
            local_890 = param_4;
            do {
              lVar3 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar9 >> 4) * 8);
              lVar13 = (ulong)(uVar9 & 0xf) * 0x94a0;
              iVar2 = FUN_100a6fa64(lVar3 + lVar13,0);
              param_4 = local_890;
              param_1 = local_898;
              fVar16 = 2.25;
              if (((-1 < iVar2) && (fVar16 = 2.25, *(int *)(lVar3 + 0x907c + lVar13) != 0)) &&
                 (fVar16 = 2.25, *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar2 * 0xd28) == '\x04'))
              {
                fVar16 = *(float *)(&DAT_100b4d5f8 +
                                   (ulong)(-1 < *(int *)(lVar3 + 0x120 + lVar13)) * 4);
              }
              fVar15 = *(float *)(lVar3 + 0x44 + lVar13) - local_908;
              fVar17 = *(float *)(lVar3 + 0x48 + lVar13) - local_87c;
              fVar18 = *(float *)(lVar3 + 0x4c + lVar13) - (float)local_8b8._0_4_;
              if (fVar18 * fVar18 + fVar17 * fVar17 + fVar15 * fVar15 < fVar16) {
                FUN_100aa8b1e(*local_878 * local_86c,lVar3 + lVar13);
                iVar14 = *(int *)(param_1 + 8);
              }
              uVar9 = uVar9 + 1;
              if ((int)uVar9 < iVar14) {
                do {
                  if (*(int *)(*(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 8 +
                              (ulong)(uVar9 & 0xf) * 0x94a0) != 0) break;
                  uVar9 = uVar9 + 1;
                } while ((int)uVar9 < iVar14);
              }
            } while ((int)uVar9 < iVar14);
          }
        }
      }
    }
    if ((DAT_101464ca8 | 1) == 3) {
      lVar3 = 0;
      local_898 = param_1;
      local_890 = param_4;
      do {
        if (((*(int *)((long)&DAT_1018572f0 + lVar3) == 2) &&
            (*(int *)((long)&DAT_101866688 + lVar3) == 1)) &&
           (*(int *)((long)&DAT_101866600 + lVar3) != 0)) {
          fVar15 = (float)*(undefined8 *)param_4;
          fVar17 = (float)((ulong)*(undefined8 *)param_4 >> 0x20);
          fVar18 = fVar17 - *(float *)((long)&DAT_1018667dc + lVar3);
          fVar16 = param_4[2];
          fVar19 = fVar15 - *(float *)((long)&DAT_1018667d8 + lVar3);
          fVar21 = fVar16 - *(float *)((long)&DAT_1018667e0 + lVar3);
          if (fVar21 * fVar21 + fVar18 * fVar18 + fVar19 * fVar19 < 70.0) {
            local_884 = *param_2;
            local_880 = *param_3;
            local_8d8 = 0;
            local_8d0 = 0;
            if ((-1 < (int)local_884) && ((int)local_884 < *(int *)(param_1 + 0xc))) {
              lVar13 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(local_884 >> 4) * 8);
              lVar8 = (ulong)(local_884 & 0xf) * 0x94a0;
              if ((*(int *)(lVar13 + 8 + lVar8) != 0) && (*(long *)(lVar13 + 0xa38 + lVar8) != 0)) {
                uVar1 = *(undefined8 *)(lVar13 + 0x44 + lVar8);
                fVar19 = (float)uVar1;
                fVar21 = (float)((ulong)uVar1 >> 0x20);
                fVar20 = fVar21 - fVar17;
                fVar18 = *(float *)(lVar13 + 0x4c + lVar8);
                fVar22 = fVar19 - fVar15;
                fVar23 = fVar18 - fVar16;
                if (16.0 <= fVar23 * fVar23 + fVar20 * fVar20 + fVar22 * fVar22) {
                  local_884 = 0xffffffff;
                }
                else {
                  local_8d8 = CONCAT44(fVar17 - fVar21,fVar15 - fVar19);
                  local_8d0 = (ulong)(uint)(fVar16 - fVar18);
                }
              }
            }
            local_8c8 = 0;
            local_8c0 = 0;
            if ((-1 < (int)local_880) && ((int)local_880 < *(int *)(param_1 + 0xc))) {
              lVar13 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(local_880 >> 4) * 8);
              lVar8 = (ulong)(local_880 & 0xf) * 0x94a0;
              if ((*(int *)(lVar13 + 8 + lVar8) != 0) && (*(long *)(lVar13 + 0xa38 + lVar8) != 0)) {
                uVar1 = *(undefined8 *)(lVar13 + 0x44 + lVar8);
                fVar19 = (float)uVar1;
                fVar21 = (float)((ulong)uVar1 >> 0x20);
                fVar20 = fVar21 - fVar17;
                fVar18 = *(float *)(lVar13 + 0x4c + lVar8);
                fVar22 = fVar19 - fVar15;
                fVar23 = fVar18 - fVar16;
                if (16.0 <= fVar23 * fVar23 + fVar20 * fVar20 + fVar22 * fVar22) {
                  local_880 = 0xffffffff;
                }
                else {
                  local_8c8 = CONCAT44(fVar17 - fVar21,fVar15 - fVar19);
                  local_8c0 = (ulong)(uint)(fVar16 - fVar18);
                }
              }
            }
            local_85c = 0;
            local_648 = 0xbff0000000000000;
            local_654 = 0;
            local_65c = 0;
            local_868 = (ulong)DAT_10145c420;
            DAT_10145c420 = DAT_10145c420 + 1;
            local_860 = 0x1c;
            local_64c = 4;
            local_640 = 0x2ee000000000;
            local_58 = (void *)0x0;
            local_50 = local_638;
            local_40 = 0;
            local_48 = 0;
            FUN_1008e7a92(&local_640,&local_884,&DAT_100b4d964,&DAT_100b4d968);
            FUN_1008e7a92(&local_640,&local_880,&DAT_100b4d964,&DAT_100b4d968);
            FUN_1008ec11c(&local_640,&local_8d8,&DAT_100b4d9cc,&DAT_100b4d9d0,&DAT_100b4f29c);
            FUN_1008ec11c(&local_640,&local_8c8,&DAT_100b4d9cc,&DAT_100b4d9d0,&DAT_100b4f29c);
            local_870 = (int)local_48 + 0x11;
            FUN_1008da5c4(&local_640,&local_870);
            fVar16 = param_5[2];
            fVar15 = param_5[2];
            fVar17 = param_5[1];
            uVar9 = (int)local_48._4_4_ >> 5;
            uVar11 = (uint)(long)((*param_5 + 1.02) / 0.01);
            if ((local_48 & 0x1f00000000) == 0) {
              *(uint *)(local_50 + (ulong)uVar9 * 4) = uVar11;
            }
            else {
              uVar6 = 0x20 - (local_48._4_4_ & 0x1f);
              uVar4 = 8;
              if (uVar6 < 8) {
                uVar4 = (ulong)uVar6;
              }
              sVar5 = (sbyte)(local_48._4_4_ & 0x1f);
              *(uint *)(local_50 + (ulong)uVar9 * 4) =
                   ~((&DAT_101464cac)[uVar4] << sVar5) & *(uint *)(local_50 + (ulong)uVar9 * 4) |
                   uVar11 << sVar5;
              if (uVar6 < 8) {
                *(uint *)(local_50 + (ulong)(uVar9 + 1) * 4) =
                     ~(&DAT_101464cac)[8 - (int)uVar4] &
                     *(uint *)(local_50 + (ulong)(uVar9 + 1) * 4) |
                     ((&DAT_101464cac)[8 - (int)uVar4] << ((byte)uVar4 & 0x1f) & uVar11) >>
                     ((byte)uVar4 & 0x1f);
              }
            }
            uVar11 = (int)(local_48._4_4_ + 8) >> 5;
            uVar9 = local_48._4_4_ + 8 & 0x1f;
            uVar6 = (uint)(long)((fVar17 + 1.02) / 0.01);
            if (uVar9 == 0) {
              *(uint *)(local_50 + (ulong)uVar11 * 4) = uVar6;
            }
            else {
              uVar7 = 0x20 - uVar9;
              uVar4 = 8;
              if (uVar7 < 8) {
                uVar4 = (ulong)uVar7;
              }
              *(uint *)(local_50 + (ulong)uVar11 * 4) =
                   ~((&DAT_101464cac)[uVar4] << (sbyte)uVar9) &
                   *(uint *)(local_50 + (ulong)uVar11 * 4) | uVar6 << (sbyte)uVar9;
              if (uVar7 < 8) {
                *(uint *)(local_50 + (ulong)(uVar11 + 1) * 4) =
                     ~(&DAT_101464cac)[8 - (int)uVar4] &
                     *(uint *)(local_50 + (ulong)(uVar11 + 1) * 4) |
                     ((&DAT_101464cac)[8 - (int)uVar4] << ((byte)uVar4 & 0x1f) & uVar6) >>
                     ((byte)uVar4 & 0x1f);
              }
            }
            uVar9 = (int)(local_48._4_4_ + 0x10) >> 5;
            uVar11 = local_48._4_4_ + 0x10 & 0x1f;
            uVar6 = (uint)(fVar15 <= 0.0 && fVar16 != 0.0);
            if (uVar11 == 0) {
              *(uint *)(local_50 + (ulong)uVar9 * 4) = uVar6;
            }
            else {
              sVar5 = (sbyte)uVar11;
              *(uint *)(local_50 + (ulong)uVar9 * 4) =
                   ~(DAT_101464cb0 << sVar5) & *(uint *)(local_50 + (ulong)uVar9 * 4) |
                   uVar6 << sVar5;
            }
            local_48 = CONCAT44(local_48._4_4_ + 0x11,(int)local_48 + 0x11);
            local_870 = 0xc;
            FUN_1008eb74c(&local_640,local_878,&local_870,&DAT_100b4d9d4,&DAT_100b4d9d8);
            param_1 = local_898;
            local_870 = *param_7;
            local_8a0 = 2;
            local_89c = 0;
            FUN_1008dac90(&local_640,&local_870,&local_8a0,&local_89c);
            FUN_10091a282(&local_868,&local_640);
            if (local_58 != (void *)0x0) {
              operator_delete(local_58);
              local_58 = (void *)0x0;
            }
            FUN_10090a00e((long)&DAT_1018572f0 + lVar3,&local_868);
            param_4 = local_890;
          }
        }
        lVar3 = lVar3 + 0x103c8;
      } while (lVar3 != 0xfcad88);
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
    return;
  }
LAB_100a3a024:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

