// FUN_006dd790  Windows 0x6dd790

void FUN_006dd790(int param_1,char param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  short sVar8;
  LPVOID pvVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  uint *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  short *psVar24;
  uint uVar25;
  undefined4 *puVar26;
  uint *puVar27;
  int local_bc;
  uint *local_b8;
  int local_b4;
  int local_b0;
  int iStack_ac;
  int *piStack_a8;
  undefined4 *puStack_a4;
  undefined4 *puStack_a0;
  int local_9c;
  uint *local_94;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_88;
  int iStack_84;
  short *psStack_80;
  undefined4 *puStack_7c;
  int iStack_74;
  int local_70;
  int iStack_6c;
  uint local_64;
  int *piStack_60;
  int iStack_5c;
  int iStack_54;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  uint local_38;
  int local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  int local_24;
  uint local_20;
  uint local_1c;
  int local_14;
  uint local_10;
  
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "TtBuildJacTask";
    uVar4 = rdtsc();
    puVar1[1] = (int)uVar4;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
  }
  piVar23 = *(int **)(param_1 + 0x48);
  iVar17 = *(int *)(param_1 + 0x4c);
  uVar25 = *(uint *)(param_1 + 0x1c);
  piVar12 = piVar23 + iVar17;
  local_24 = 0;
  piVar10 = TlsGetValue(DAT_02dad240);
  uVar19 = piVar10[8];
  uVar21 = uVar25 * 8 + 0x10 & 0xfffffff0;
  uVar18 = uVar19 + uVar21;
  if ((uint)piVar10[0xb] < uVar18) {
    uVar19 = (**(code **)(*piVar10 + 0x14))(uVar21);
  }
  else {
    piVar10[8] = uVar18;
  }
  local_20 = uVar25 | 0x80000000;
  uVar25 = *(uint *)(param_1 + 0x1c);
  local_34 = 0;
  local_28 = uVar19;
  local_1c = uVar19;
  piVar10 = TlsGetValue(DAT_02dad240);
  uVar18 = piVar10[8];
  uVar22 = uVar25 * 8 + 0x10 & 0xfffffff0;
  uVar21 = uVar18 + uVar22;
  if ((uint)piVar10[0xb] < uVar21) {
    uVar18 = (**(code **)(*piVar10 + 0x14))(uVar22);
  }
  else {
    piVar10[8] = uVar21;
  }
  local_30 = uVar25 | 0x80000000;
  uVar21 = *(uint *)(param_1 + 0x1c);
  local_14 = 0;
  local_38 = uVar18;
  local_2c = uVar18;
  piVar10 = TlsGetValue(DAT_02dad240);
  local_70 = piVar10[8];
  uVar22 = uVar21 * 8 + 0x10 & 0xfffffff0;
  uVar25 = local_70 + uVar22;
  if ((uint)piVar10[0xb] < uVar25) {
    local_70 = (**(code **)(*piVar10 + 0x14))(uVar22);
  }
  else {
    piVar10[8] = uVar25;
  }
  local_10 = uVar21 | 0x80000000;
  iVar11 = 0x40;
  bVar5 = true;
  if (0x40 < iVar17) {
    do {
      iVar11 = iVar11 * 2;
    } while (iVar11 < iVar17);
  }
  piVar10 = TlsGetValue(DAT_02dad240);
  local_88 = (undefined4 *)piVar10[8];
  iVar20 = iVar11 * 0x10 + 0x10;
  uVar25 = (int)local_88 + iVar20;
  if ((uint)piVar10[0xb] < uVar25) {
    local_88 = (undefined4 *)(**(code **)(*piVar10 + 0x14))(iVar20);
  }
  else {
    piVar10[8] = uVar25;
  }
  FUN_00655560(local_88,iVar11 * 0x10);
  iVar11 = 0;
  if (0 < iVar17) {
    do {
      FUN_006555a0(piVar23[iVar11],iVar11);
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar17);
  }
  local_bc = 0x80;
  sVar8 = 0;
  for (; piVar23 < piVar12; piVar23 = piVar23 + 1) {
    iVar11 = *piVar23;
    if (local_bc != *(int *)(iVar11 + 0xa0)) {
      *(int *)(iVar11 + 0xa0) = local_bc;
    }
    uVar25 = *(uint *)(iVar11 + 0xa8);
    local_bc = local_bc + 0x80;
    uVar21 = (uint)*(ushort *)(iVar11 + 0xac) * 0x30 + uVar25;
    if (uVar25 < uVar21) {
      puVar13 = (uint *)(uVar18 + local_34 * 8);
      local_94 = (uint *)(uVar19 + local_24 * 8);
      local_b8 = (uint *)(local_70 + local_14 * 8);
      do {
        iVar11 = 1 - (uint)*(byte *)(uVar25 + 0x1a);
        *(short *)((int)&local_64 + (uint)*(byte *)(uVar25 + 0x1a) * 2) = sVar8;
        uVar7 = FUN_00655660(*(undefined4 *)(uVar25 + 4 + iVar11 * 4),0xffff);
        *(undefined2 *)((int)&local_64 + iVar11 * 2) = uVar7;
        bVar5 = (bool)(bVar5 & *(char *)(uVar25 + 0x1b) != '\0');
        if ((*(byte *)(uVar25 + 0x12) & 3) != 0) {
          local_14 = local_14 + 1;
          *local_b8 = uVar25;
          local_b8[1] = local_64;
          local_b8 = local_b8 + 2;
        }
        if (*(byte *)(uVar25 + 0x13) < 4) {
          local_24 = local_24 + 1;
          *local_94 = uVar25;
          local_94[1] = local_64;
          local_94 = local_94 + 2;
        }
        else {
          local_34 = local_34 + 1;
          *puVar13 = uVar25;
          puVar13[1] = local_64;
          puVar13 = puVar13 + 2;
        }
        uVar25 = uVar25 + 0x30;
      } while (uVar25 < uVar21);
    }
    sVar8 = sVar8 + 1;
  }
  FUN_00655b10();
  piVar12 = TlsGetValue(DAT_02dad240);
  piVar12[8] = (int)local_88;
  if (local_88 == (undefined4 *)piVar12[10]) {
    (**(code **)(*piVar12 + 0x18))(local_88);
  }
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "MiNumEntities";
    puVar1[1] = (float)iVar17;
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 2;
  }
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "MiNumConstraints";
    puVar1[1] = (float)*(int *)(param_1 + 0x1c);
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 2;
  }
  pvVar9 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar9 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
    *puVar1 = "MiNumJacobians";
    puVar1[1] = (float)*(int *)(param_1 + 0x10);
    *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 2;
  }
  bVar5 = !bVar5;
  puStack_a4 = (undefined4 *)0x0;
  *(bool *)(param_3 + 0x59) = bVar5;
  *(bool *)(param_3 + 0x58) = bVar5;
  iStack_ac = *(int *)(param_3 + 0x3c);
  bVar5 = !bVar5;
  piStack_a8 = *(int **)(param_3 + 0x40);
  local_8c = -1;
  local_9c = -1;
  psStack_80 = (short *)(param_5 + 1);
  *psStack_80 = 0;
  local_90 = (undefined4 *)0x0;
  local_88 = (undefined4 *)0x0;
  puStack_a0 = (undefined4 *)0x0;
  iStack_54 = 0;
  piVar12 = TlsGetValue(DAT_02dad240);
  iStack_84 = piVar12[8];
  if ((uint)piVar12[0xb] < iStack_84 + 0x490U) {
    iStack_84 = (**(code **)(*piVar12 + 0x14))(0x490);
  }
  else {
    piVar12[8] = iStack_84 + 0x490U;
  }
  piVar12 = TlsGetValue(DAT_02dad240);
  local_94 = (uint *)piVar12[8];
  uVar19 = iVar17 * 4 + 0x10U & 0xfffffff0;
  uVar25 = (int)local_94 + uVar19;
  if ((uint)piVar12[0xb] < uVar25) {
    local_94 = (uint *)(**(code **)(*piVar12 + 0x14))(uVar19);
  }
  else {
    piVar12[8] = uVar25;
  }
  local_bc = 0;
  do {
    if (local_bc == 0) {
      puVar13 = &local_28;
      puStack_a4 = (undefined4 *)0x0;
    }
    else {
      puVar13 = &local_38;
    }
    if (puVar13[1] != 0) {
      puVar1 = (undefined4 *)*puVar13;
      do {
        if (0 < iVar17) {
          puVar27 = local_94;
          for (iVar11 = iVar17; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar27 = 0;
            puVar27 = puVar27 + 1;
          }
        }
        iVar11 = 1;
        local_8c = local_8c + 1;
        puVar16 = puVar1 + puVar13[1] * 2;
        iStack_40 = 1;
        puVar15 = puVar1;
        puStack_7c = puVar1;
        piVar12 = piStack_a8;
        puVar3 = puStack_a0;
        puVar6 = local_90;
        while( true ) {
          piStack_a8 = piVar12;
          puStack_a0 = puVar3;
          local_90 = puVar6;
          if (puVar16 <= puVar15) break;
          iStack_48 = 0;
          if (*(ushort *)(puVar15 + 1) == 0xffff) {
            piVar23 = &iStack_48;
          }
          else {
            piVar23 = (int *)(local_94 + *(ushort *)(puVar15 + 1));
          }
          if (*(ushort *)((int)puVar15 + 6) == 0xffff) {
            piStack_60 = &iStack_48;
          }
          else {
            piStack_60 = (int *)(local_94 + *(ushort *)((int)puVar15 + 6));
          }
          if (iStack_54 == 0x90) {
            iStack_5c = iStack_ac;
            pvVar9 = TlsGetValue(DAT_02dad240);
            puVar26 = *(undefined4 **)((int)pvVar9 + 0xb0);
            if (puVar26 == (undefined4 *)0x0) {
              puVar26 = (undefined4 *)FUN_00645580(0xf,0x2c);
            }
            else {
              *(int *)((int)pvVar9 + 0xb4) = *(int *)((int)pvVar9 + 0xb4) + -1;
              *(undefined4 *)((int)pvVar9 + 0xb0) = *puVar26;
            }
            if (puVar26 == (undefined4 *)0x0) {
              puVar26 = (undefined4 *)0x0;
            }
            else {
              puVar26[5] = 0;
              puVar26[4] = 0;
              *puVar26 = 0;
            }
            if (puStack_a4 == (undefined4 *)0x0) {
              *param_4 = puVar26;
              param_4[1] = 0;
            }
            else {
              *puStack_a4 = puVar26;
              puStack_a4[4] = iStack_ac;
            }
            param_4[1] = param_4[1] + 1;
            puVar26[1] = param_3;
            puVar26[5] = 0x90;
            puVar26[2] = *(undefined4 *)(param_3 + 0x30);
            puVar26[3] = iStack_ac;
            local_b0 = 0;
            iStack_44 = 0;
            puStack_a4 = (undefined4 *)0x0;
            local_b8 = (uint *)0x0;
            psVar24 = (short *)(iStack_84 + 0xc);
            puVar14 = puVar26 + 7;
            iStack_3c = 0x48;
            do {
              puVar2 = *(undefined4 **)(psVar24 + -6);
              puVar14[-1] = puVar2[3];
              *(undefined2 *)(puVar14 + 4) = *(undefined2 *)(puVar2 + 4);
              *puVar14 = *puVar2;
              puVar14[1] = puVar2[7];
              *(undefined2 *)((int)puVar14 + 0x12) = *(undefined2 *)(puVar2 + 8);
              sVar8 = psVar24[-3];
              *(short *)(puVar14 + 5) = psVar24[-4] + 1;
              *(short *)((int)puVar14 + 0x16) = sVar8 + 1;
              puVar14[2] = puVar2[1] + 0xf0;
              puVar14[3] = puVar2[2] + 0xf0;
              puStack_a4 = (undefined4 *)((int)puStack_a4 + (uint)*(ushort *)(puVar2 + 5));
              local_b0 = local_b0 + (uint)*(ushort *)(puVar2 + 6) * 4;
              puVar2 = *(undefined4 **)(psVar24 + -2);
              puVar14[6] = puVar2[3];
              *(undefined2 *)(puVar14 + 0xb) = *(undefined2 *)(puVar2 + 4);
              puVar14[7] = *puVar2;
              puVar14[8] = puVar2[7];
              *(undefined2 *)((int)puVar14 + 0x2e) = *(undefined2 *)(puVar2 + 8);
              sVar8 = psVar24[1];
              *(short *)(puVar14 + 0xc) = *psVar24 + 1;
              *(short *)((int)puVar14 + 0x32) = sVar8 + 1;
              puVar14[9] = puVar2[1] + 0xf0;
              puVar14[10] = puVar2[2] + 0xf0;
              local_b8 = (uint *)((int)local_b8 + (uint)*(ushort *)(puVar2 + 5));
              iStack_44 = iStack_44 + (uint)*(ushort *)(puVar2 + 6) * 4;
              psVar24 = psVar24 + 8;
              puVar14 = puVar14 + 0xe;
              iStack_3c = iStack_3c + -1;
            } while (iStack_3c != 0);
            iStack_ac = iStack_ac + 0x10 + (int)puStack_a4 + (int)local_b8;
            piStack_a8 = (int *)(local_b0 + iStack_44 + 0xf + (int)piVar12 & 0xfffffff0);
            iStack_54 = 0;
            puVar26[4] = iStack_ac;
            if (bVar5) {
              pvVar9 = TlsGetValue(DAT_02dad240);
              local_90 = *(undefined4 **)((int)pvVar9 + 0x50);
              if (local_90 == (undefined4 *)0x0) {
                local_90 = (undefined4 *)FUN_00645580(3,0x2c);
              }
              else {
                *(int *)((int)pvVar9 + 0x54) = *(int *)((int)pvVar9 + 0x54) + -1;
                *(undefined4 *)((int)pvVar9 + 0x50) = *local_90;
              }
              if (local_90 == (undefined4 *)0x0) {
                local_90 = (undefined4 *)0x0;
              }
              else {
                *local_90 = 0;
                *(undefined1 *)(local_90 + 7) = 0;
                *(undefined2 *)((int)local_90 + 0x1e) = 0;
                local_90[8] = 0;
              }
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = local_90;
              }
              if (local_8c != local_9c) {
                if (local_8c == 0) {
                  *param_5 = local_90;
                }
                if (puVar6 != (undefined4 *)0x0) {
                  sVar8 = *psStack_80;
                  for (; (local_88 != (undefined4 *)0x0 && (local_88 != puVar3));
                      local_88 = (undefined4 *)*local_88) {
                    *(short *)((int)local_88 + 0x1e) = sVar8;
                    local_88[8] = puVar3;
                  }
                  *(undefined1 *)(puVar6 + 7) = 1;
                  psStack_80 = (short *)((int)puVar6 + 0x1e);
                }
                puStack_a0 = local_90;
                local_9c = local_8c;
                local_88 = puVar3;
              }
              *psStack_80 = *psStack_80 + 1;
              local_90[1] = param_3;
              local_90[2] = *(undefined4 *)(param_3 + 0x30);
              local_90[3] = iStack_5c;
              local_90[4] = piVar12;
              local_90[5] = iStack_ac - iStack_5c;
              local_90[6] = (int)piStack_a8 - (int)piVar12;
            }
            iVar11 = iStack_40 + (uint)bVar5;
            iStack_40 = iVar11;
            puStack_a4 = puVar26;
          }
          if ((param_2 != '\0') && (1 < iVar11)) {
            if (puVar15 < puVar16) {
              do {
                *puStack_7c = *puVar15;
                puStack_7c[1] = puVar15[1];
                puVar15 = puVar15 + 2;
                puStack_7c = puStack_7c + 2;
              } while (puVar15 < puVar16);
            }
            break;
          }
          if (((*piVar23 == 0) || (*piVar23 == iVar11)) &&
             ((*piStack_60 == 0 || (*piStack_60 == iVar11)))) {
            *(undefined4 *)(iStack_84 + iStack_54 * 8) = *puVar15;
            *(undefined4 *)(iStack_84 + 4 + iStack_54 * 8) = puVar15[1];
            iStack_54 = iStack_54 + 1;
            *piVar23 = iVar11;
            *piStack_60 = iVar11;
          }
          else {
            *puStack_7c = *puVar15;
            puStack_7c[1] = puVar15[1];
            puStack_7c = puStack_7c + 2;
          }
          puVar15 = puVar15 + 2;
          piVar12 = piStack_a8;
          puVar3 = puStack_a0;
          puVar6 = local_90;
        }
        if (iStack_54 != 0) {
          iStack_5c = iStack_ac;
          piStack_60 = piStack_a8;
          pvVar9 = TlsGetValue(DAT_02dad240);
          puVar16 = *(undefined4 **)((int)pvVar9 + 0xb0);
          if (puVar16 == (undefined4 *)0x0) {
            puVar16 = (undefined4 *)FUN_00645580(0xf,0x2c);
          }
          else {
            *(int *)((int)pvVar9 + 0xb4) = *(int *)((int)pvVar9 + 0xb4) + -1;
            *(undefined4 *)((int)pvVar9 + 0xb0) = *puVar16;
          }
          if (puVar16 == (undefined4 *)0x0) {
            puVar16 = (undefined4 *)0x0;
          }
          else {
            puVar16[5] = 0;
            puVar16[4] = 0;
            *puVar16 = 0;
          }
          if (puStack_a4 == (undefined4 *)0x0) {
            *param_4 = puVar16;
            param_4[1] = 0;
          }
          else {
            *puStack_a4 = puVar16;
            puStack_a4[4] = iStack_ac;
          }
          param_4[1] = param_4[1] + 1;
          puVar16[1] = param_3;
          puVar16[5] = iStack_54;
          iVar11 = 0;
          local_b8 = (uint *)0x0;
          iStack_74 = 0;
          local_b4 = 0;
          local_b0 = 0;
          puVar16[2] = *(undefined4 *)(param_3 + 0x30);
          puVar16[3] = iStack_ac;
          if (1 < iStack_54) {
            iStack_6c = (iStack_54 - 2U >> 1) + 1;
            psVar24 = (short *)(iStack_84 + 0xc);
            iVar11 = iStack_6c * 2;
            puVar15 = puVar16 + 7;
            do {
              puVar3 = *(undefined4 **)(psVar24 + -6);
              puVar15[-1] = puVar3[3];
              *(undefined2 *)(puVar15 + 4) = *(undefined2 *)(puVar3 + 4);
              *puVar15 = *puVar3;
              puVar15[1] = puVar3[7];
              *(undefined2 *)((int)puVar15 + 0x12) = *(undefined2 *)(puVar3 + 8);
              sVar8 = psVar24[-3];
              *(short *)(puVar15 + 5) = psVar24[-4] + 1;
              *(short *)((int)puVar15 + 0x16) = sVar8 + 1;
              puVar15[2] = puVar3[1] + 0xf0;
              puVar15[3] = puVar3[2] + 0xf0;
              local_b4 = local_b4 + (uint)*(ushort *)(puVar3 + 5);
              local_b8 = (uint *)((int)local_b8 + (uint)*(ushort *)(puVar3 + 6) * 4);
              puVar3 = *(undefined4 **)(psVar24 + -2);
              puVar15[6] = puVar3[3];
              *(undefined2 *)(puVar15 + 0xb) = *(undefined2 *)(puVar3 + 4);
              puVar15[7] = *puVar3;
              puVar15[8] = puVar3[7];
              *(undefined2 *)((int)puVar15 + 0x2e) = *(undefined2 *)(puVar3 + 8);
              sVar8 = psVar24[1];
              *(short *)(puVar15 + 0xc) = *psVar24 + 1;
              *(short *)((int)puVar15 + 0x32) = sVar8 + 1;
              puVar15[9] = puVar3[1] + 0xf0;
              puVar15[10] = puVar3[2] + 0xf0;
              local_b0 = local_b0 + (uint)*(ushort *)(puVar3 + 5);
              iStack_74 = iStack_74 + (uint)*(ushort *)(puVar3 + 6) * 4;
              psVar24 = psVar24 + 8;
              puVar15 = puVar15 + 0xe;
              iStack_6c = iStack_6c + -1;
            } while (iStack_6c != 0);
          }
          if (iVar11 < iStack_54) {
            puVar3 = *(undefined4 **)(iStack_84 + iVar11 * 8);
            puVar15 = puVar16 + iVar11 * 7 + 6;
            *puVar15 = puVar3[3];
            *(undefined2 *)(puVar15 + 5) = *(undefined2 *)(puVar3 + 4);
            puVar15[1] = *puVar3;
            puVar15[2] = puVar3[7];
            *(undefined2 *)((int)puVar15 + 0x16) = *(undefined2 *)(puVar3 + 8);
            sVar8 = *(short *)(iStack_84 + 6 + iVar11 * 8);
            *(short *)(puVar15 + 6) = *(short *)(iStack_84 + 4 + iVar11 * 8) + 1;
            *(short *)((int)puVar15 + 0x1a) = sVar8 + 1;
            puVar15[3] = puVar3[1] + 0xf0;
            puVar15[4] = puVar3[2] + 0xf0;
            iStack_ac = iStack_ac + (uint)*(ushort *)(puVar3 + 5);
            piStack_a8 = piStack_a8 + *(ushort *)(puVar3 + 6);
          }
          iStack_ac = iStack_ac + 0x10 + local_b4 + local_b0;
          piStack_a8 = (int *)((int)local_b8 + iStack_74 + 0xf + (int)piStack_a8 & 0xfffffff0);
          iStack_54 = 0;
          puVar16[4] = iStack_ac;
          puStack_a4 = puVar16;
          if (bVar5) {
            pvVar9 = TlsGetValue(DAT_02dad240);
            puVar16 = *(undefined4 **)((int)pvVar9 + 0x50);
            if (puVar16 == (undefined4 *)0x0) {
              puVar16 = (undefined4 *)FUN_00645580(3,0x2c);
            }
            else {
              *(int *)((int)pvVar9 + 0x54) = *(int *)((int)pvVar9 + 0x54) + -1;
              *(undefined4 *)((int)pvVar9 + 0x50) = *puVar16;
            }
            if (puVar16 == (undefined4 *)0x0) {
              puVar16 = (undefined4 *)0x0;
            }
            else {
              *puVar16 = 0;
              *(undefined1 *)(puVar16 + 7) = 0;
              *(undefined2 *)((int)puVar16 + 0x1e) = 0;
              puVar16[8] = 0;
            }
            if (local_90 != (undefined4 *)0x0) {
              *local_90 = puVar16;
            }
            if (local_8c != local_9c) {
              if (local_8c == 0) {
                *param_5 = puVar16;
              }
              if (local_90 != (undefined4 *)0x0) {
                sVar8 = *psStack_80;
                for (; (local_88 != (undefined4 *)0x0 && (local_88 != puStack_a0));
                    local_88 = (undefined4 *)*local_88) {
                  *(short *)((int)local_88 + 0x1e) = sVar8;
                  local_88[8] = puStack_a0;
                }
                *(undefined1 *)(local_90 + 7) = 1;
                psStack_80 = (short *)((int)local_90 + 0x1e);
              }
              local_88 = puStack_a0;
              puStack_a0 = puVar16;
              local_9c = local_8c;
            }
            *psStack_80 = *psStack_80 + 1;
            puVar16[1] = param_3;
            puVar16[2] = *(undefined4 *)(param_3 + 0x30);
            puVar16[3] = iStack_5c;
            puVar16[4] = piStack_60;
            puVar16[5] = iStack_ac - iStack_5c;
            puVar16[6] = (int)piStack_a8 - (int)piStack_60;
            local_90 = puVar16;
          }
        }
        uVar25 = (int)puStack_7c - (int)puVar1 >> 3;
        puVar13[1] = uVar25;
      } while (uVar25 != 0);
    }
    iVar11 = local_14;
    local_bc = local_bc + 1;
    if (1 < local_bc) {
      if (bVar5) {
        sVar8 = *psStack_80;
        for (; (local_88 != (undefined4 *)0x0 && (local_88 != puStack_a0));
            local_88 = (undefined4 *)*local_88) {
          *(short *)((int)local_88 + 0x1e) = sVar8;
          local_88[8] = puStack_a0;
        }
        *(undefined1 *)(local_90 + 7) = 1;
        sVar8 = (*(ushort *)(param_3 + 0x54) >> 7) + 1;
        *(uint *)(param_3 + 0x34) =
             (*(ushort *)(param_3 + 0x54) + 1) * 0x80 + *(int *)(param_3 + 0x30);
        *(short *)(param_3 + 0x38) = sVar8;
        *(short *)(param_3 + 0x3a) = sVar8;
      }
      param_4[3] = 0;
      param_4[2] = 0;
      if (local_14 != 0) {
        TlsGetValue(DAT_02dad240);
        iVar17 = FUN_00645ab0(iVar11 * 4,3);
        iVar20 = 0;
        param_4[3] = iVar11;
        param_4[2] = iVar17;
        if (0 < iVar11) {
          do {
            *(undefined4 *)(iVar17 + iVar20 * 4) = *(undefined4 *)(local_70 + iVar20 * 8);
            iVar20 = iVar20 + 1;
          } while (iVar20 < iVar11);
        }
      }
      piVar12 = TlsGetValue(DAT_02dad240);
      piVar12[8] = (int)local_94;
      if (local_94 == (undefined4 *)piVar12[10]) {
        (**(code **)(*piVar12 + 0x18))(local_94);
      }
      piVar12 = TlsGetValue(DAT_02dad240);
      piVar12[8] = iStack_84;
      if (iStack_84 == piVar12[10]) {
        (**(code **)(*piVar12 + 0x18))(iStack_84);
      }
      piVar12 = TlsGetValue(DAT_02dad240);
      piVar12[8] = local_70;
      if (local_70 == piVar12[10]) {
        (**(code **)(*piVar12 + 0x18))(local_70);
      }
      uVar25 = local_10;
      if (-1 < (int)local_10) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_70,uVar25 * 8,0x18);
      }
      piVar12 = TlsGetValue(DAT_02dad240);
      piVar12[8] = local_2c;
      if (local_2c == piVar12[10]) {
        (**(code **)(*piVar12 + 0x18))(local_2c);
      }
      uVar25 = local_30;
      if (-1 < (int)local_30) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_38,uVar25 * 8,0x18);
      }
      piVar12 = TlsGetValue(DAT_02dad240);
      piVar12[8] = local_1c;
      if (local_1c == piVar12[10]) {
        (**(code **)(*piVar12 + 0x18))(local_1c);
      }
      uVar25 = local_20;
      if (-1 < (int)local_20) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_28,uVar25 * 8,0x18);
      }
      pvVar9 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar9 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar9 + 0xc)) {
        *puVar1 = &DAT_0083b1d0;
        uVar4 = rdtsc();
        puVar1[1] = (int)uVar4;
        *(undefined4 **)((int)pvVar9 + 4) = puVar1 + 3;
      }
      return;
    }
  } while( true );
}

