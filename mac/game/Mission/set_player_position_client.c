// Mission::set_player_position_client(int)  macOS 0x100a3b6a6

void FUN_100a3b6a6(long param_1,uint param_2)

{
  int *piVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_a8;
  undefined8 local_a4;
  undefined4 local_9c;
  long local_90;
  long local_88;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  long local_58;
  long *local_50;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  undefined1 local_31;
  
  if ((-1 < (int)param_2) && ((int)param_2 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar18 = (ulong)(param_2 & 0xf) * 0x94a0;
    if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(param_2 >> 4) * 8) + 8 + lVar18
                ) != 0) {
      lVar17 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(param_2 >> 4) * 8);
      lVar19 = *(long *)(lVar17 + 0xa38 + lVar18);
      if (lVar19 != 0) {
        local_44 = *(float *)(lVar17 + 0x24 + lVar18);
        local_80 = *(float *)(lVar17 + 0x44 + lVar18);
        local_5c = *(float *)(lVar17 + 0x48 + lVar18);
        local_60 = *(float *)(lVar17 + 0x4c + lVar18);
        local_7c = *(undefined4 *)(lVar17 + 0x2a0 + lVar18);
        local_78 = *(undefined4 *)(lVar17 + 0x2a4 + lVar18);
        local_64 = *(undefined4 *)(lVar17 + 38000 + lVar18);
        uVar7 = *(undefined8 *)(lVar17 + 0x91e0 + lVar18);
        uVar8 = *(undefined8 *)(lVar17 + 0x91e8 + lVar18);
        local_74 = *(undefined4 *)(lVar17 + 0x7f8 + lVar18);
        local_70 = *(undefined4 *)(lVar17 + 0x800 + lVar18);
        local_6c = *(undefined4 *)(lVar17 + 0x80c + lVar18);
        local_68 = *(undefined4 *)(lVar17 + 0x828 + lVar18);
        lVar19 = *(long *)(lVar19 + 0x338);
        local_40 = 0;
        if (1 < *(int *)(lVar19 + 0x78)) {
          local_40 = *(undefined4 *)(*(long *)(lVar19 + 0x70) + 0xe0);
        }
        if (*(int *)(param_1 + 0x53bd4) != 0) {
          iVar15 = *(int *)(param_1 + 0x53bd0);
          iVar16 = (*(int *)(param_1 + 0x53bd4) + iVar15) % 0x400;
          iVar14 = iVar16 + 0x3ff;
          piVar1 = (int *)(lVar17 + 0x2c + lVar18);
          for (iVar14 = iVar14 - (iVar16 + 0x3ff + ((uint)(iVar14 >> 0x1f) >> 0x16) & 0xfffffc00);
              iVar14 != iVar15;
              iVar14 = (iVar14 + 0x3ff) -
                       (iVar14 + 0x3ff + ((uint)(iVar14 + 0x3ff >> 0x1f) >> 0x16) & 0xfffffc00)) {
            if ((*(long *)(param_1 + 0xdc00 + (long)iVar14 * 0x118) <= DAT_1028223d0) ||
               (*(int *)(param_1 + 0xdbd0 + (long)iVar14 * 0x118) != *piVar1)) {
              iVar15 = iVar14;
              break;
            }
          }
          lVar19 = (long)iVar15 * 0x118;
          if (*piVar1 == *(int *)(param_1 + 0xdbd0 + lVar19)) {
            local_38 = (float)((&DAT_101843d90)[*(int *)(lVar17 + 0x140 + lVar18)] -
                              *(long *)(lVar17 + 0x148 + lVar18));
            local_3c = (float)((&DAT_101843d90)[*(int *)(lVar17 + 0x92f0 + lVar18)] -
                              *(long *)(lVar17 + 0x92f8 + lVar18));
            local_90 = lVar17 + lVar18;
            local_50 = (long *)(lVar17 + 0xa38 + lVar18);
            *(undefined8 *)((long)local_50 + -0x9ec) = DAT_1028223b4;
            *(undefined8 *)((long)local_50 + -0x9f4) = DAT_1028223ac;
            *(undefined8 *)((long)local_50 + -0x744) = DAT_1028223bc;
            FUN_100a3bfc8(local_90,&DAT_1028223c4);
            *(undefined4 *)((long)local_50 + -0x904) = *(undefined4 *)(param_1 + 0xdc28 + lVar19);
            *(undefined4 *)(local_50 + -0xe6) = *(undefined4 *)(param_1 + 0xdc2c + lVar19);
            local_50[-0xd9] = *(long *)(param_1 + 0xdc30 + lVar19);
            lVar9 = *local_50;
            *(undefined8 *)(lVar9 + 0xa0) = *(undefined8 *)(param_1 + 0xdc70 + lVar19);
            *(undefined8 *)(lVar9 + 0x98) = *(undefined8 *)(param_1 + 0xdc68 + lVar19);
            *(undefined8 *)(lVar9 + 0x90) = *(undefined8 *)(param_1 + 0xdc60 + lVar19);
            *(undefined8 *)(lVar9 + 0x88) = *(undefined8 *)(param_1 + 0xdc58 + lVar19);
            *(undefined8 *)(lVar9 + 0x80) = *(undefined8 *)(param_1 + 0xdc50 + lVar19);
            *(undefined8 *)(lVar9 + 0x78) = *(undefined8 *)(param_1 + 0xdc48 + lVar19);
            uVar10 = *(undefined8 *)(param_1 + 0xdc38 + lVar19);
            *(undefined8 *)(lVar9 + 0x70) = *(undefined8 *)(param_1 + 0xdc40 + lVar19);
            *(undefined8 *)(lVar9 + 0x68) = uVar10;
            uVar10 = *(undefined8 *)(param_1 + 0xdc78 + lVar19);
            *(undefined8 *)((long)local_50 + -0x74c) = *(undefined8 *)(param_1 + 0xdc80 + lVar19);
            *(undefined8 *)((long)local_50 + -0x754) = uVar10;
            lVar9 = *(long *)(param_1 + 0xdc98 + lVar19);
            local_50[0x10f8] = *(long *)(param_1 + 0xdca0 + lVar19);
            local_50[0x10f7] = lVar9;
            *(undefined4 *)(local_50 + -0xf3) = *(undefined4 *)(param_1 + 0xdca8 + lVar19);
            *(undefined4 *)((long)local_50 + -0x794) = *(undefined4 *)(param_1 + 0xdcac + lVar19);
            *(undefined4 *)(local_50 + 0x1100) = *(undefined4 *)(param_1 + 0xdc24 + lVar19);
            *(undefined4 *)(local_50 + 0x113f) = *(undefined4 *)(param_1 + 0xdcd4 + lVar19);
            *(undefined4 *)((long)local_50 + -0x6bc) = *(undefined4 *)(param_1 + 0xdcdc + lVar19);
            *(undefined4 *)((long)local_50 + -0x76c) = *(undefined4 *)(param_1 + 0xdce0 + lVar19);
            local_58 = lVar17;
            if (local_50[-0x49] != 0) {
              pfVar2 = (float *)(lVar17 + 0x91f0 + lVar18);
              local_a8 = *pfVar2;
              local_a4 = *(undefined8 *)(pfVar2 + 1);
              local_9c = 0x3f800000;
              FUN_1008213c0(local_50[-0x49],&local_a8);
              lVar17 = local_58;
              local_a8 = (float)*(undefined8 *)((long)local_50 + -0x9f4);
              local_a4 = CONCAT44(*(undefined4 *)((long)local_50 + -0x9ec),
                                  (int)((ulong)*(undefined8 *)((long)local_50 + -0x9f4) >> 0x20));
              local_9c = 0x3f800000;
              FUN_10081f290(*(undefined8 *)(pfVar2 + -0x2280),&local_a8);
            }
            puVar3 = (undefined4 *)(lVar17 + 38000 + lVar18);
            local_38 = local_38 / 100000.0;
            local_3c = local_3c / 100000.0;
            iVar16 = *(int *)(param_1 + 0x53bd0);
            iVar14 = *(int *)(param_1 + 0x53bd4);
            fVar22 = local_44;
            local_88 = lVar18;
            if (iVar15 != (iVar14 + iVar16) % 0x400) {
              puVar4 = (undefined4 *)(local_58 + 0x9474 + lVar18);
              do {
                lVar18 = (long)iVar15 * 0x118;
                local_a8 = *(float *)(param_1 + 0xdbfc + lVar18);
                if (1e-06 < local_a8) {
                  *puVar3 = *(undefined4 *)(param_1 + 0xdbf0 + lVar18);
                  *puVar4 = *(undefined4 *)(param_1 + 0xdbf4 + lVar18);
                  puVar5 = (uint *)(param_1 + 0xdbd8 + lVar18);
                  uVar6 = *puVar5;
                  uVar11 = puVar5[1];
                  uVar12 = puVar5[2];
                  uVar13 = puVar5[3];
                  puVar4[-7] = uVar6;
                  puVar4[-6] = uVar11;
                  puVar4[-5] = uVar12;
                  puVar4[-4] = uVar13;
                  fVar20 = (float)_atan2f(uVar6 ^ 0x80000000);
                  lVar17 = local_90;
                  fVar21 = (float)DAT_101843da0;
                  fVar23 = 0.5 - (fVar21 / 100000.0 - (float)puVar4[-2]);
                  fVar23 = fVar23 + fVar23;
                  fVar22 = 0.0;
                  if (0.0 <= fVar23) {
                    fVar22 = fVar23;
                  }
                  fVar23 = ABS((float)puVar4[-8] - fVar20) * DAT_1012c2688 +
                           fVar22 * (float)puVar4[-3];
                  fVar22 = 1.0;
                  if (fVar23 <= 1.0) {
                    fVar22 = fVar23;
                  }
                  puVar4[-3] = fVar22;
                  puVar4[-2] = fVar21 / 100000.0;
                  puVar4[-8] = fVar20;
                  uVar10 = *(undefined8 *)(param_1 + 0xdc88 + lVar18);
                  *(undefined8 *)(puVar3 + -0xa2) = *(undefined8 *)(param_1 + 0xdc90 + lVar18);
                  *(undefined8 *)(puVar3 + -0xa4) = uVar10;
                  *(long *)(puVar3 + -0x24ca) =
                       (&DAT_101843d90)[(int)puVar3[-0x24cc]] -
                       (long)*(int *)(param_1 + 0xdcb0 + lVar18);
                  *(long *)(puVar3 + -0x5e) =
                       (&DAT_101843d90)[(int)puVar3[-0x60]] -
                       (long)*(int *)(param_1 + 0xdcb4 + lVar18);
                  puVar3[-0x231e] = *(undefined4 *)(param_1 + 0xdcb8 + lVar18);
                  puVar3[-0x231c] = *(undefined4 *)(param_1 + 0xdcbc + lVar18);
                  puVar3[-0x2319] = *(undefined4 *)(param_1 + 0xdcc0 + lVar18);
                  puVar3[-0x2312] = *(undefined4 *)(param_1 + 0xdcc4 + lVar18);
                  if (1 < *(int *)(*(long *)(*local_50 + 0x338) + 0x78)) {
                    *(undefined4 *)(*(long *)(*(long *)(*local_50 + 0x338) + 0x70) + 0xe0) =
                         *(undefined4 *)(param_1 + 0xdcc8 + lVar18);
                  }
                  puVar4[-0x2291] = (float)*(int *)(param_1 + 0xdccc + lVar18);
                  puVar4[-0x24d4] = *(undefined4 *)(param_1 + 0xdcd0 + lVar18);
                  local_31 = 1;
                  FUN_100a88fa6(local_90,&local_a8,&local_31);
                  FUN_100a8bf70(lVar17,&local_a8);
                  local_31 = 1;
                  FUN_100a9381c(lVar17,&local_a8,&local_31);
                  FUN_100a844ee(lVar17);
                  iVar16 = *(int *)(param_1 + 0x53bd0);
                  iVar14 = *(int *)(param_1 + 0x53bd4);
                  fVar22 = local_44;
                }
                iVar15 = (iVar15 + 0x401) -
                         (iVar15 + 0x401 + ((uint)(iVar15 + 0x401 >> 0x1f) >> 0x16) & 0xfffffc00);
              } while (iVar15 != (iVar14 + iVar16) % 0x400);
            }
            lVar17 = local_58;
            lVar18 = local_88;
            pfVar2 = (float *)(local_58 + 0x48 + local_88);
            *puVar3 = local_64;
            *(undefined8 *)(puVar3 + -0xa2) = uVar8;
            *(undefined8 *)(puVar3 + -0xa4) = uVar7;
            *(long *)(puVar3 + -0x24ca) =
                 (&DAT_101843d90)[(int)puVar3[-0x24cc]] - (long)(int)(local_38 * 100000.0);
            *(long *)(puVar3 + -0x5e) =
                 (&DAT_101843d90)[(int)puVar3[-0x60]] - (long)(int)(local_3c * 100000.0);
            puVar3[-0x231e] = local_74;
            puVar3[-0x231c] = local_70;
            puVar3[-0x2319] = local_6c;
            puVar3[-0x2312] = local_68;
            if (1 < *(int *)(*(long *)(*local_50 + 0x338) + 0x78)) {
              *(undefined4 *)(*(long *)(*(long *)(*local_50 + 0x338) + 0x70) + 0xe0) = local_40;
            }
            *(undefined4 *)(local_50 + -0xf3) = local_7c;
            *(undefined4 *)((long)local_50 + -0x794) = local_78;
            fVar20 = *(float *)((long)local_50 + -0x9ec);
            *(float *)(local_58 + 0x54 + local_88) =
                 (local_80 - *(float *)((long)local_50 + -0x9f4)) +
                 *(float *)(local_58 + 0x54 + local_88);
            *(float *)(local_58 + 0x58 + local_88) =
                 (local_5c - *pfVar2) + *(float *)(local_58 + 0x58 + local_88);
            *(float *)(local_58 + 0x5c + local_88) =
                 (local_60 - fVar20) + *(float *)(local_58 + 0x5c + local_88);
            for (fVar22 = fVar22 - pfVar2[-9]; 3.1415927 < fVar22; fVar22 = fVar22 + -6.2831855) {
            }
            for (; fVar22 < -3.1415927; fVar22 = fVar22 + 6.2831855) {
            }
            *(float *)(local_58 + 0x74 + local_88) = fVar22 + *(float *)(local_58 + 0x74 + local_88)
            ;
            FUN_100a844ee(local_90);
            if ((*piVar1 == 1) && (uVar6 = *(uint *)(lVar17 + 0x124 + lVar18), -1 < (int)uVar6)) {
              FUN_100aa39d0((ulong)(uVar6 & 0xf) * 0x94a0 +
                            *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar6 >> 4) * 8));
            }
          }
        }
      }
    }
  }
  return;
}

