// hkpWorldOperationUtil::splitSimulationIsland(hkpSimulationIsland*, hkpWorld*, hkArray<hkpSimulationIsland*, hkContainerHeapAllocator>&, hkArray<hkpEntity*, hkContainerHeapAllocator>*)  Windows 0x6c87f0

void FUN_006c87f0(int param_1,int param_2,int *param_3,int param_4)

{
  char *pcVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  LPVOID pvVar12;
  int iVar13;
  int iVar14;
  void *pvVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  code *pcVar20;
  int *local_12c;
  int *local_128;
  char *local_124;
  int local_120;
  int *local_11c [2];
  int *local_114;
  int local_110;
  char local_109;
  int *local_108;
  int *local_104;
  int *local_100;
  int iStack_fc;
  undefined4 *puStack_f8;
  uint uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  int *local_e8 [2];
  int local_e0 [2];
  int *local_d8;
  int *local_d4;
  int local_d0;
  int local_cc [32];
  undefined4 *puStack_4c;
  int iStack_48;
  undefined1 *puStack_44;
  undefined4 auStack_40 [16];
  
  iVar10 = *(int *)(param_1 + 0x4c);
  piVar8 = TlsGetValue(DAT_02dad240);
  local_e0[0] = piVar8[8];
  uVar17 = iVar10 * 4 + 0x10U & 0xfffffff0;
  uVar18 = local_e0[0] + uVar17;
  if ((uint)piVar8[0xb] < uVar18) {
    local_e0[0] = (**(code **)(*piVar8 + 0x14))(uVar17);
  }
  else {
    piVar8[8] = uVar18;
  }
  FUN_0075ab20(local_e0,*(undefined4 *)(param_1 + 0x4c));
  FUN_006d1c30(&local_109,local_e8);
  iVar10 = local_e0[0];
  if (local_109 != '\0') {
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xf3;
    piVar8 = TlsGetValue(DAT_02dad240);
    piVar8[8] = iVar10;
    if (iVar10 == piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(iVar10);
      return;
    }
    return;
  }
  local_d8 = local_cc;
  local_d4 = (int *)0x0;
  local_d0 = -0x7fffffe0;
  FUN_0075acd0(&local_d8);
  piVar8 = local_d4;
  piVar9 = TlsGetValue(DAT_02dad240);
  local_124 = (char *)piVar9[8];
  uVar18 = (int)piVar8 + 0x11U & 0xfffffff0;
  if ((char *)piVar9[0xb] < local_124 + uVar18) {
    local_124 = (char *)(**(code **)(*piVar9 + 0x14))(uVar18);
  }
  else {
    piVar9[8] = (int)(local_124 + uVar18);
  }
  piVar8 = local_d4;
  if ((*(byte *)(param_1 + 0x25) & 0xc) == 0) {
    if (*(int *)(param_2 + 0xb0) == 0) {
      _memset(local_124,0,(int)local_d4 + 1);
    }
    else {
      piVar9 = TlsGetValue(DAT_02dad240);
      local_12c = (int *)piVar9[8];
      uVar18 = (int)piVar8 * 4 + 0x10U & 0xfffffff0;
      if ((uint)piVar9[0xb] < (int)local_12c + uVar18) {
        local_12c = (int *)(**(code **)(*piVar9 + 0x14))(uVar18);
      }
      else {
        piVar9[8] = (int)local_12c + uVar18;
      }
      piVar9 = TlsGetValue(DAT_02dad240);
      local_11c[0] = (int *)piVar9[8];
      if ((uint)piVar9[0xb] < (int)local_11c[0] + uVar18) {
        local_11c[0] = (int *)(**(code **)(*piVar9 + 0x14))(uVar18);
      }
      else {
        piVar9[8] = (int)local_11c[0] + uVar18;
      }
      iVar10 = 0;
      if (0 < (int)piVar8) {
        do {
          local_11c[0][iVar10] = 0;
          local_12c[iVar10] = 0;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)piVar8);
      }
      if (*(char *)(param_2 + 0xd1) == '\0') {
        iVar10 = 0;
        if (0 < *(int *)(param_1 + 0x4c)) {
          do {
            iVar16 = *(int *)(*(int *)(param_1 + 0x48) + iVar10 * 4);
            iVar13 = *(int *)(*local_e8[0] + iVar10 * 4);
            local_11c[0][iVar13] = 1;
            uVar18 = (uint)*(ushort *)(iVar16 + 0xac);
            if (uVar18 == 0) {
              uVar18 = 1;
            }
            local_12c[iVar13] = local_12c[iVar13] + uVar18;
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(param_1 + 0x4c));
        }
      }
      else {
        iVar10 = 0;
        if (0 < *(int *)(param_1 + 0x4c)) {
          do {
            iVar16 = *(int *)(*(int *)(param_1 + 0x48) + iVar10 * 4);
            uVar18 = (uint)*(ushort *)(iVar16 + 0xec);
            iVar13 = *(int *)(*local_e8[0] + iVar10 * 4);
            if ((uint)*(byte *)(param_2 + 0x2f6) == (int)uVar18 >> 0xe) {
              uVar18 = (int)uVar18 >> 7;
            }
            uVar17 = (uint)*(ushort *)(iVar16 + 0xea);
            if ((uint)*(byte *)(param_2 + 0x2f5) == (int)uVar17 >> 0xe) {
              uVar17 = (int)uVar17 >> 7;
            }
            uVar11 = uVar18 & 0x7f;
            if ((uVar18 & 0x7f) < (uVar17 & 0x7f)) {
              uVar11 = uVar17 & 0x7f;
            }
            if (uVar11 < 6) {
              local_11c[0][iVar13] = 1;
            }
            uVar18 = (uint)*(ushort *)(iVar16 + 0xac);
            if (uVar18 == 0) {
              uVar18 = 1;
            }
            local_12c[iVar13] = local_12c[iVar13] + uVar18;
            iVar10 = iVar10 + 1;
          } while (iVar10 < *(int *)(param_1 + 0x4c));
        }
      }
      iVar10 = 0;
      if (0 < (int)piVar8) {
        do {
          if (local_11c[0][iVar10] == 0) {
            local_12c[iVar10] = -1;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)piVar8);
      }
      local_120 = 0;
      if (0 < (int)piVar8) {
        local_110 = 1;
        local_114 = piVar8;
        local_104 = local_12c;
        local_100 = local_11c[0];
        do {
          iVar10 = *local_104;
          iVar16 = local_120;
          if (iVar10 != -2) {
            iVar16 = local_120 + 1;
            local_124[local_120] = '\0';
            *local_100 = local_120;
            if ((-1 < iVar10) && (local_110 < (int)piVar8)) {
              iVar13 = local_110;
              piVar9 = local_104;
              do {
                piVar9 = piVar9 + 1;
                if (*(int *)(param_2 + 0xb0) <= iVar10 + 10) break;
                if (-1 < *piVar9) {
                  iVar14 = *piVar9 + iVar10;
                  if (iVar14 < *(int *)(param_2 + 0xb0)) {
                    local_124[local_120] = '\x01';
                    *(int *)(((int)local_11c[0] - (int)local_12c) + (int)piVar9) = local_120;
                    *piVar9 = -2;
                    iVar10 = iVar14;
                  }
                }
                iVar13 = iVar13 + 1;
              } while (iVar13 < (int)piVar8);
            }
          }
          local_120 = iVar16;
          local_100 = local_100 + 1;
          local_104 = local_104 + 1;
          local_110 = local_110 + 1;
          local_114 = (int *)((int)local_114 + -1);
        } while (local_114 != (int *)0x0);
      }
      local_108 = local_11c[0];
      FUN_0075ae30(local_11c,local_120,&local_d8);
      piVar8 = local_11c[0];
      piVar9 = TlsGetValue(DAT_02dad240);
      piVar9[8] = (int)piVar8;
      if (piVar8 == (int *)piVar9[10]) {
        (**(code **)(*piVar9 + 0x18))(piVar8);
      }
      piVar8 = TlsGetValue(DAT_02dad240);
      piVar8[8] = (int)local_12c;
      if (local_12c == (int *)piVar8[10]) {
        (**(code **)(*piVar8 + 0x18))(local_12c);
      }
    }
LAB_006c8e17:
    iVar10 = FUN_0075ad50(&local_d8);
    piVar8 = local_d4;
    cVar7 = *local_124;
    *local_124 = local_124[iVar10];
    local_124[iVar10] = cVar7;
    pcVar20 = TlsGetValue_exref;
    local_11c[0] = (int *)*local_d8;
    iVar10 = *(int *)(param_1 + 0x4c);
    local_104 = local_d4;
    if (local_d4 == (int *)0x1) {
      piVar8 = TlsGetValue(DAT_02dad240);
      piVar8[8] = (int)local_124;
      pcVar1 = (char *)piVar8[10];
      goto joined_r0x006c8e6e;
    }
    piVar9 = TlsGetValue(DAT_02dad240);
    local_128 = (int *)piVar9[8];
    uVar17 = (int)piVar8 * 4 + 0x10U & 0xfffffff0;
    uVar18 = (int)local_128 + uVar17;
    if ((uint)piVar9[0xb] < uVar18) {
      local_128 = (int *)(**(code **)(*piVar9 + 0x14))(uVar17);
    }
    else {
      piVar9[8] = uVar18;
    }
    iVar16 = 1;
    *(byte *)(param_1 + 0x25) =
         *(byte *)(param_1 + 0x25) ^
         ((*local_124 != '\0') * '\x04' ^ *(byte *)(param_1 + 0x25)) & 0xc;
    *local_128 = param_1;
    if (1 < (int)piVar8) {
      do {
        pvVar12 = TlsGetValue(DAT_02dad240);
        pvVar15 = (void *)FUN_00645ab0(pvVar12,0x6c,0x32);
        *(undefined2 *)((int)pvVar15 + 4) = 0x6c;
        iVar13 = FUN_006d1eb0(pvVar15,param_2);
        *(byte *)(iVar13 + 0x26) = *(byte *)(iVar13 + 0x26) & 0xf5 | 5;
        *(byte *)(iVar13 + 0x25) =
             *(byte *)(iVar13 + 0x25) ^
             ((local_124[iVar16] != '\0') * '\x04' ^ *(byte *)(iVar13 + 0x25)) & 0xc;
        *(short *)(iVar13 + 0x20) = (short)param_3[1];
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_00645410(param_3,4);
        }
        *(int *)(*param_3 + param_3[1] * 4) = iVar13;
        param_3[1] = param_3[1] + 1;
        local_128[iVar16] = iVar13;
        if ((int)(*(uint *)(iVar13 + 0x50) & 0x3fffffff) < local_d8[iVar16]) {
          FUN_00645390(iVar13 + 0x48,local_d8[iVar16],4);
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 < (int)local_104);
    }
    local_108 = *(int **)(param_1 + 0x48);
    piVar8 = *(int **)(param_1 + 0x4c);
    local_100 = piVar8;
    if (param_4 == 0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
    else {
      FUN_0064d280(param_4);
      *(undefined4 *)(param_1 + 0x4c) = 0;
      if ((int)(*(uint *)(param_1 + 0x50) & 0x3fffffff) < *local_d8) {
        FUN_00645390(param_1 + 0x48,*local_d8,4);
      }
    }
    local_120 = 0;
    if (0 < (int)piVar8) {
      do {
        iVar16 = local_128[*(int *)(local_e0[0] + local_120 * 4)];
        local_110 = *(int *)((int)local_108 + local_120 * 4);
        *(int *)(local_110 + 200) = iVar16;
        *(undefined2 *)(local_110 + 0xa4) = *(undefined2 *)(iVar16 + 0x4c);
        *(int *)(*(int *)(iVar16 + 0x48) + *(int *)(iVar16 + 0x4c) * 4) = local_110;
        *(int *)(iVar16 + 0x4c) = *(int *)(iVar16 + 0x4c) + 1;
        if (param_1 != iVar16) {
          piVar8 = *(int **)(local_110 + 0xa8);
          local_114 = (int *)0x0;
          if (*(short *)(local_110 + 0xac) != 0) {
            do {
              iStack_fc = *(int *)(param_1 + 8);
              uVar2 = *(ushort *)(piVar8 + 5);
              puStack_f8 = (undefined4 *)(uint)uVar2;
              uVar3 = *(ushort *)((int)piVar8 + 0x16);
              uStack_f4 = (uint)uVar3;
              uVar4 = *(ushort *)(piVar8 + 6);
              uStack_f0 = (uint)uVar4;
              *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
              iVar13 = *piVar8;
              if (*(int *)(iVar13 + 0x30) != 0) {
                *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - (int)puStack_f8;
                *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uStack_f4;
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - uStack_f0;
                iVar13 = *(int *)(iVar13 + 0x30);
                *(short *)(iVar13 + 0x16) = *(short *)(iVar13 + 0x16) - uVar3;
                *(short *)(iVar13 + 0x18) = *(short *)(iVar13 + 0x18) - uVar4;
                *(short *)(iVar13 + 0x14) = *(short *)(iVar13 + 0x14) - uVar2;
              }
              *(int *)(iVar16 + 0x1c) = *(int *)(iVar16 + 0x1c) + 1;
              *(int *)(*piVar8 + 8) = iVar16;
              FUN_006c96b0(*piVar8,&iStack_fc);
              local_114 = (int *)((int)local_114 + 1);
              piVar8 = piVar8 + 0xc;
            } while ((int)local_114 < (int)(uint)*(ushort *)(local_110 + 0xac));
          }
        }
        local_120 = local_120 + 1;
      } while (local_120 < (int)local_100);
    }
    local_110 = *(int *)(param_2 + 0x20);
    iVar16 = *(int *)(param_1 + 0x3c);
    local_108 = *(int **)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    local_114 = (int *)0x0;
    if (0 < iVar16) {
      do {
        piVar9 = local_114;
        piVar8 = (int *)local_108[(int)local_114];
        if (piVar8 != (int *)0x0) {
          puStack_4c = auStack_40;
          iVar13 = 0;
          iStack_48 = 0;
          puStack_44 = &DAT_80000010;
          (**(code **)(*piVar8 + 0x10))(&puStack_4c);
          puVar6 = puStack_44;
          iVar14 = 0;
          if (0 < iStack_48) {
            do {
              iVar13 = *(int *)(puStack_4c[iVar14] + 200);
              if (iVar13 != local_110) break;
              iVar14 = iVar14 + 1;
            } while (iVar14 < iStack_48);
          }
          if (-1 < (int)puStack_44) {
            pvVar12 = TlsGetValue(DAT_02dad240);
            FUN_00645b20(pvVar12,puStack_4c,(int)puVar6 * 4,0x18);
            piVar9 = local_114;
          }
          piVar8[3] = iVar13;
          if (*(uint *)(iVar13 + 0x3c) == (*(uint *)(iVar13 + 0x40) & 0x3fffffff)) {
            FUN_00645410((int *)(iVar13 + 0x38),4);
          }
          *(int **)(*(int *)(iVar13 + 0x38) + *(int *)(iVar13 + 0x3c) * 4) = piVar8;
          *(int *)(iVar13 + 0x3c) = *(int *)(iVar13 + 0x3c) + 1;
        }
        local_114 = (int *)((int)piVar9 + 1);
      } while ((int)local_114 < iVar16);
    }
    FUN_006a4fc0(param_1);
    if ((iVar10 - (int)local_11c[0]) * 8 < iVar10) {
      local_12c = (int *)0x0;
      if (0 < *(int *)(param_1 + 0x60)) {
        do {
          uVar17 = *(uint *)(*(int *)(param_1 + 0x5c) + (int)local_12c * 4);
          iVar10 = FUN_006c9640(local_12c);
          uVar18 = uVar17;
          if (uVar17 < iVar10 + uVar17) {
            do {
              iVar10 = *(int *)(*(char *)(*(int *)(uVar18 + 0x10) + 0x10) + 200 +
                               *(int *)(uVar18 + 0x10));
              if (*(short *)(iVar10 + 0x20) == -1) {
                iVar10 = *(int *)(*(char *)(*(int *)(uVar18 + 0x14) + 0x10) + 200 +
                                 *(int *)(uVar18 + 0x14));
              }
              if (iVar10 == param_1) {
                uVar18 = uVar18 + *(byte *)(uVar18 + 3);
              }
              else {
                iVar16 = uVar18 - uVar17;
                FUN_00718f80(iVar10 + 0x58,uVar18);
                FUN_00718de0(param_1 + 0x58,uVar18);
                if (*(int *)(param_1 + 0x60) <= (int)local_12c) break;
                uVar17 = *(uint *)(*(int *)(param_1 + 0x5c) + (int)local_12c * 4);
                uVar18 = iVar16 + uVar17;
              }
              iVar10 = FUN_006c9640(local_12c);
            } while (uVar18 < iVar10 + uVar17);
          }
          local_12c = (int *)((int)local_12c + 1);
        } while ((int)local_12c < *(int *)(param_1 + 0x60));
      }
    }
    else {
      puStack_f8 = &uStack_ec;
      uStack_f4 = 0;
      uStack_f0 = 0x80000001;
      iStack_fc = 0x200;
      if (*(int *)(param_1 + 0x60) == 1) {
        uStack_ec = **(undefined4 **)(param_1 + 0x5c);
        uStack_f4 = 1;
        *(undefined4 *)(param_1 + 0x60) = 0;
      }
      else if (1 < *(int *)(param_1 + 0x60)) {
        FUN_00645390(&puStack_f8,2,4);
        FUN_0064d280(param_1 + 0x5c);
      }
      iVar16 = *(int *)(param_1 + 0x58);
      *(int *)(param_1 + 0x58) = iStack_fc;
      iVar10 = 0;
      iStack_fc = iVar16;
      if (0 < (int)uStack_f4) {
        do {
          puVar5 = (undefined4 *)puStack_f8[iVar10];
          iVar10 = iVar10 + 1;
          iVar16 = iStack_fc;
          if (iVar10 != uStack_f4) {
            iVar16 = 0x200;
          }
          for (puVar19 = puVar5; puVar19 < (undefined4 *)(iVar16 + (int)puVar5);
              puVar19 = (undefined4 *)((int)puVar19 + (uint)*(byte *)((int)puVar19 + 3))) {
            iVar13 = *(int *)(*(char *)(puVar19[4] + 0x10) + 200 + puVar19[4]);
            if (*(short *)(iVar13 + 0x20) == -1) {
              iVar13 = *(int *)(*(char *)(puVar19[5] + 0x10) + 200 + puVar19[5]);
            }
            FUN_00718f80(iVar13 + 0x58,puVar19);
          }
          pvVar12 = TlsGetValue(DAT_02dad240);
          FUN_00645b20(pvVar12,puVar5,0x200,0x28);
        } while (iVar10 < (int)uStack_f4);
      }
      uVar18 = uStack_f0;
      uStack_f4 = 0;
      if (-1 < (int)uStack_f0) {
        pvVar12 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar12,puStack_f8,uVar18 * 4,0x18);
      }
    }
    FUN_006a5000(param_1);
    if (-1 < (int)*(uint *)(param_1 + 100)) {
      uVar18 = *(int *)(param_1 + 0x60) + 3;
      uVar18 = uVar18 | uVar18 >> 0x10;
      uVar18 = uVar18 | uVar18 >> 8;
      uVar18 = uVar18 | uVar18 >> 4;
      uVar18 = uVar18 | uVar18 >> 2;
      iVar10 = (uVar18 >> 1 | uVar18) + 1;
      if (iVar10 < 1) {
        iVar10 = 1;
        iVar16 = param_1 + 0x68;
      }
      else {
        if ((int)(*(uint *)(param_1 + 100) & 0x3fffffff) <= iVar10) goto LAB_006c947e;
        iVar16 = 0;
      }
      FUN_006454b0(param_1 + 0x5c,4,iVar16,iVar10);
    }
LAB_006c947e:
    iVar10 = 1;
    if (1 < (int)local_104) {
      do {
        piVar8 = local_128 + iVar10;
        cVar7 = (char)iVar10;
        iVar10 = iVar10 + 1;
        *(char *)(*piVar8 + 0x24) = *(char *)(param_1 + 0x24) + cVar7;
      } while (iVar10 < (int)local_104);
    }
    pcVar20 = TlsGetValue_exref;
    piVar8 = TlsGetValue(DAT_02dad240);
    piVar8[8] = (int)local_128;
    if (local_128 == (int *)piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(local_128);
    }
  }
  else {
    if (*(char *)(param_2 + 0xd1) == '\0') {
      piVar8 = TlsGetValue(DAT_02dad240);
      piVar8[8] = (int)local_124;
      if (local_124 == (char *)piVar8[10]) {
        (**(code **)(*piVar8 + 0x18))(local_124);
      }
      iVar10 = local_d0;
      if (-1 < local_d0) {
        pvVar12 = TlsGetValue(DAT_02dad240);
        FUN_00645b20(pvVar12,local_d8,iVar10 * 4,0x18);
      }
      iVar10 = local_e0[0];
      piVar8 = TlsGetValue(DAT_02dad240);
      piVar8[8] = iVar10;
      if (iVar10 == piVar8[10]) {
        (**(code **)(*piVar8 + 0x18))(iVar10);
        return;
      }
      return;
    }
    piVar9 = TlsGetValue(DAT_02dad240);
    local_11c[0] = (int *)piVar9[8];
    uVar17 = (int)piVar8 * 4 + 0x10U & 0xfffffff0;
    uVar18 = (int)local_11c[0] + uVar17;
    if ((uint)piVar9[0xb] < uVar18) {
      local_11c[0] = (int *)(**(code **)(*piVar9 + 0x14))(uVar17);
    }
    else {
      piVar9[8] = uVar18;
    }
    iVar10 = 0;
    if (0 < (int)piVar8) {
      do {
        local_11c[0][iVar10] = 0;
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)piVar8);
    }
    iVar10 = 0;
    if (0 < *(int *)(param_1 + 0x4c)) {
      do {
        iVar16 = *(int *)(*(int *)(param_1 + 0x48) + iVar10 * 4);
        uVar18 = (uint)*(ushort *)(iVar16 + 0xec);
        if ((uint)*(byte *)(param_2 + 0x2f6) == (int)uVar18 >> 0xe) {
          uVar18 = (int)uVar18 >> 7;
        }
        uVar17 = (uint)*(ushort *)(iVar16 + 0xea);
        if ((uint)*(byte *)(param_2 + 0x2f5) == (int)uVar17 >> 0xe) {
          uVar17 = (int)uVar17 >> 7;
        }
        uVar11 = uVar18 & 0x7f;
        if ((uVar18 & 0x7f) < (uVar17 & 0x7f)) {
          uVar11 = uVar17 & 0x7f;
        }
        if (uVar11 < 6) {
          local_11c[0][*(int *)(*local_e8[0] + iVar10 * 4)] = 1;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(param_1 + 0x4c));
    }
    iVar16 = 1;
    *local_124 = '\x01';
    iVar10 = 0;
    if (0 < (int)piVar8) {
      do {
        if (local_11c[0][iVar10] == 0) {
          local_11c[0][iVar10] = iVar16;
          local_124[iVar16] = '\0';
          iVar16 = iVar16 + 1;
        }
        else {
          local_11c[0][iVar10] = 0;
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)piVar8);
    }
    if ((int)piVar8 < iVar16) {
      *local_124 = '\0';
    }
    else {
      FUN_0075ae30(local_11c,iVar16,&local_d8);
    }
    piVar8 = local_11c[0];
    piVar9 = TlsGetValue(DAT_02dad240);
    piVar9[8] = (int)piVar8;
    if (piVar8 == (int *)piVar9[10]) {
      (**(code **)(*piVar9 + 0x18))(piVar8);
    }
    if (local_d4 != (int *)0x1) goto LAB_006c8e17;
    pcVar20 = TlsGetValue_exref;
  }
  piVar8 = (int *)(*pcVar20)(DAT_02dad240);
  pcVar1 = (char *)piVar8[10];
  piVar8[8] = (int)local_124;
joined_r0x006c8e6e:
  if (local_124 == pcVar1) {
    (**(code **)(*piVar8 + 0x18))(local_124);
  }
  iVar10 = local_d0;
  if (-1 < local_d0) {
    pvVar15 = (void *)(*pcVar20)(DAT_02dad240);
    FUN_00645b20(pvVar15,local_d8,iVar10 * 4,0x18);
  }
  iVar10 = local_e0[0];
  piVar8 = (int *)(*pcVar20)(DAT_02dad240);
  piVar8[8] = iVar10;
  if (iVar10 == piVar8[10]) {
    (**(code **)(*piVar8 + 0x18))(iVar10);
  }
  return;
}

