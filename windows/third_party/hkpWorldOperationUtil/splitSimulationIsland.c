// hkpWorldOperationUtil::splitSimulationIsland(hkpSimulationIsland*, hkpWorld*, hkArray<hkpSimulationIsland*, hkContainerHeapAllocator>&, hkArray<hkpEntity*, hkContainerHeapAllocator>*)  Windows 0x6c87f0

void FUN_006c87f0(int param_1,int param_2,int *param_3,int param_4)

{
  char *pcVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 *puVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  code *pcVar16;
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
  undefined1 *puStack_4c;
  int iStack_48;
  undefined1 *puStack_44;
  undefined1 auStack_40 [64];
  
  iVar9 = *(int *)(param_1 + 0x4c);
  piVar7 = TlsGetValue(DAT_02dad240);
  local_e0[0] = piVar7[8];
  uVar14 = iVar9 * 4 + 0x10U & 0xfffffff0;
  uVar15 = local_e0[0] + uVar14;
  if ((uint)piVar7[0xb] < uVar15) {
    local_e0[0] = (**(code **)(*piVar7 + 0x14))(uVar14);
  }
  else {
    piVar7[8] = uVar15;
  }
  FUN_0075ab20(local_e0,*(undefined4 *)(param_1 + 0x4c));
  FUN_006d1c30(&local_109,local_e8);
  iVar9 = local_e0[0];
  if (local_109 != '\0') {
    *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) & 0xf3;
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = iVar9;
    if (iVar9 == piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(iVar9);
      return;
    }
    return;
  }
  local_d8 = local_cc;
  local_d4 = (int *)0x0;
  local_d0 = -0x7fffffe0;
  FUN_0075acd0(&local_d8);
  piVar7 = local_d4;
  piVar8 = TlsGetValue(DAT_02dad240);
  local_124 = (char *)piVar8[8];
  uVar15 = (int)piVar7 + 0x11U & 0xfffffff0;
  if ((char *)piVar8[0xb] < local_124 + uVar15) {
    local_124 = (char *)(**(code **)(*piVar8 + 0x14))(uVar15);
  }
  else {
    piVar8[8] = (int)(local_124 + uVar15);
  }
  piVar7 = local_d4;
  if ((*(byte *)(param_1 + 0x25) & 0xc) == 0) {
    if (*(int *)(param_2 + 0xb0) == 0) {
      _memset(local_124,0,(int)local_d4 + 1);
    }
    else {
      piVar8 = TlsGetValue(DAT_02dad240);
      local_12c = (int *)piVar8[8];
      uVar15 = (int)piVar7 * 4 + 0x10U & 0xfffffff0;
      if ((uint)piVar8[0xb] < (int)local_12c + uVar15) {
        local_12c = (int *)(**(code **)(*piVar8 + 0x14))(uVar15);
      }
      else {
        piVar8[8] = (int)local_12c + uVar15;
      }
      piVar8 = TlsGetValue(DAT_02dad240);
      local_11c[0] = (int *)piVar8[8];
      if ((uint)piVar8[0xb] < (int)local_11c[0] + uVar15) {
        local_11c[0] = (int *)(**(code **)(*piVar8 + 0x14))(uVar15);
      }
      else {
        piVar8[8] = (int)local_11c[0] + uVar15;
      }
      iVar9 = 0;
      if (0 < (int)piVar7) {
        do {
          local_11c[0][iVar9] = 0;
          local_12c[iVar9] = 0;
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)piVar7);
      }
      if (*(char *)(param_2 + 0xd1) == '\0') {
        iVar9 = 0;
        if (0 < *(int *)(param_1 + 0x4c)) {
          do {
            iVar13 = *(int *)(*(int *)(param_1 + 0x48) + iVar9 * 4);
            iVar11 = *(int *)(*local_e8[0] + iVar9 * 4);
            local_11c[0][iVar11] = 1;
            uVar15 = (uint)*(ushort *)(iVar13 + 0xac);
            if (uVar15 == 0) {
              uVar15 = 1;
            }
            local_12c[iVar11] = local_12c[iVar11] + uVar15;
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(param_1 + 0x4c));
        }
      }
      else {
        iVar9 = 0;
        if (0 < *(int *)(param_1 + 0x4c)) {
          do {
            iVar13 = *(int *)(*(int *)(param_1 + 0x48) + iVar9 * 4);
            uVar15 = (uint)*(ushort *)(iVar13 + 0xec);
            iVar11 = *(int *)(*local_e8[0] + iVar9 * 4);
            if ((uint)*(byte *)(param_2 + 0x2f6) == (int)uVar15 >> 0xe) {
              uVar15 = (int)uVar15 >> 7;
            }
            uVar14 = (uint)*(ushort *)(iVar13 + 0xea);
            if ((uint)*(byte *)(param_2 + 0x2f5) == (int)uVar14 >> 0xe) {
              uVar14 = (int)uVar14 >> 7;
            }
            uVar10 = uVar15 & 0x7f;
            if ((uVar15 & 0x7f) < (uVar14 & 0x7f)) {
              uVar10 = uVar14 & 0x7f;
            }
            if (uVar10 < 6) {
              local_11c[0][iVar11] = 1;
            }
            uVar15 = (uint)*(ushort *)(iVar13 + 0xac);
            if (uVar15 == 0) {
              uVar15 = 1;
            }
            local_12c[iVar11] = local_12c[iVar11] + uVar15;
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(param_1 + 0x4c));
        }
      }
      iVar9 = 0;
      if (0 < (int)piVar7) {
        do {
          if (local_11c[0][iVar9] == 0) {
            local_12c[iVar9] = -1;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)piVar7);
      }
      local_120 = 0;
      if (0 < (int)piVar7) {
        local_110 = 1;
        local_114 = piVar7;
        local_104 = local_12c;
        local_100 = local_11c[0];
        do {
          iVar9 = *local_104;
          iVar13 = local_120;
          if (iVar9 != -2) {
            iVar13 = local_120 + 1;
            local_124[local_120] = '\0';
            *local_100 = local_120;
            if ((-1 < iVar9) && (local_110 < (int)piVar7)) {
              iVar11 = local_110;
              piVar8 = local_104;
              do {
                piVar8 = piVar8 + 1;
                if (*(int *)(param_2 + 0xb0) <= iVar9 + 10) break;
                if (-1 < *piVar8) {
                  iVar12 = *piVar8 + iVar9;
                  if (iVar12 < *(int *)(param_2 + 0xb0)) {
                    local_124[local_120] = '\x01';
                    *(int *)(((int)local_11c[0] - (int)local_12c) + (int)piVar8) = local_120;
                    *piVar8 = -2;
                    iVar9 = iVar12;
                  }
                }
                iVar11 = iVar11 + 1;
              } while (iVar11 < (int)piVar7);
            }
          }
          local_120 = iVar13;
          local_100 = local_100 + 1;
          local_104 = local_104 + 1;
          local_110 = local_110 + 1;
          local_114 = (int *)((int)local_114 + -1);
        } while (local_114 != (int *)0x0);
      }
      local_108 = local_11c[0];
      FUN_0075ae30(local_11c,local_120,&local_d8);
      piVar7 = local_11c[0];
      piVar8 = TlsGetValue(DAT_02dad240);
      piVar8[8] = (int)piVar7;
      if (piVar7 == (int *)piVar8[10]) {
        (**(code **)(*piVar8 + 0x18))(piVar7);
      }
      piVar7 = TlsGetValue(DAT_02dad240);
      piVar7[8] = (int)local_12c;
      if (local_12c == (int *)piVar7[10]) {
        (**(code **)(*piVar7 + 0x18))(local_12c);
      }
    }
LAB_006c8e17:
    iVar9 = FUN_0075ad50(&local_d8);
    piVar7 = local_d4;
    cVar6 = *local_124;
    *local_124 = local_124[iVar9];
    local_124[iVar9] = cVar6;
    pcVar16 = TlsGetValue_exref;
    local_11c[0] = (int *)*local_d8;
    iVar9 = *(int *)(param_1 + 0x4c);
    local_104 = local_d4;
    if (local_d4 == (int *)0x1) {
      piVar7 = TlsGetValue(DAT_02dad240);
      piVar7[8] = (int)local_124;
      pcVar1 = (char *)piVar7[10];
      goto joined_r0x006c8e6e;
    }
    piVar8 = TlsGetValue(DAT_02dad240);
    local_128 = (int *)piVar8[8];
    uVar14 = (int)piVar7 * 4 + 0x10U & 0xfffffff0;
    uVar15 = (int)local_128 + uVar14;
    if ((uint)piVar8[0xb] < uVar15) {
      local_128 = (int *)(**(code **)(*piVar8 + 0x14))(uVar14);
    }
    else {
      piVar8[8] = uVar15;
    }
    iVar13 = 1;
    *(byte *)(param_1 + 0x25) =
         *(byte *)(param_1 + 0x25) ^
         ((*local_124 != '\0') * '\x04' ^ *(byte *)(param_1 + 0x25)) & 0xc;
    *local_128 = param_1;
    if (1 < (int)piVar7) {
      do {
        TlsGetValue(DAT_02dad240);
        iVar11 = FUN_00645ab0(0x6c,0x32);
        *(undefined2 *)(iVar11 + 4) = 0x6c;
        iVar11 = FUN_006d1eb0(param_2);
        *(byte *)(iVar11 + 0x26) = *(byte *)(iVar11 + 0x26) & 0xf5 | 5;
        *(byte *)(iVar11 + 0x25) =
             *(byte *)(iVar11 + 0x25) ^
             ((local_124[iVar13] != '\0') * '\x04' ^ *(byte *)(iVar11 + 0x25)) & 0xc;
        *(short *)(iVar11 + 0x20) = (short)param_3[1];
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          FUN_00645410(param_3,4);
        }
        *(int *)(*param_3 + param_3[1] * 4) = iVar11;
        param_3[1] = param_3[1] + 1;
        local_128[iVar13] = iVar11;
        if ((int)(*(uint *)(iVar11 + 0x50) & 0x3fffffff) < local_d8[iVar13]) {
          FUN_00645390(iVar11 + 0x48,local_d8[iVar13],4);
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)local_104);
    }
    local_108 = *(int **)(param_1 + 0x48);
    piVar7 = *(int **)(param_1 + 0x4c);
    local_100 = piVar7;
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
    if (0 < (int)piVar7) {
      do {
        iVar13 = local_128[*(int *)(local_e0[0] + local_120 * 4)];
        local_110 = *(int *)((int)local_108 + local_120 * 4);
        *(int *)(local_110 + 200) = iVar13;
        *(undefined2 *)(local_110 + 0xa4) = *(undefined2 *)(iVar13 + 0x4c);
        *(int *)(*(int *)(iVar13 + 0x48) + *(int *)(iVar13 + 0x4c) * 4) = local_110;
        *(int *)(iVar13 + 0x4c) = *(int *)(iVar13 + 0x4c) + 1;
        if (param_1 != iVar13) {
          piVar7 = *(int **)(local_110 + 0xa8);
          local_114 = (int *)0x0;
          if (*(short *)(local_110 + 0xac) != 0) {
            do {
              iStack_fc = *(int *)(param_1 + 8);
              uVar2 = *(ushort *)(piVar7 + 5);
              puStack_f8 = (undefined4 *)(uint)uVar2;
              uVar3 = *(ushort *)((int)piVar7 + 0x16);
              uStack_f4 = (uint)uVar3;
              uVar4 = *(ushort *)(piVar7 + 6);
              uStack_f0 = (uint)uVar4;
              *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
              iVar11 = *piVar7;
              if (*(int *)(iVar11 + 0x30) != 0) {
                *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) - (int)puStack_f8;
                *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) - uStack_f4;
                *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) - uStack_f0;
                iVar11 = *(int *)(iVar11 + 0x30);
                *(short *)(iVar11 + 0x16) = *(short *)(iVar11 + 0x16) - uVar3;
                *(short *)(iVar11 + 0x18) = *(short *)(iVar11 + 0x18) - uVar4;
                *(short *)(iVar11 + 0x14) = *(short *)(iVar11 + 0x14) - uVar2;
              }
              *(int *)(iVar13 + 0x1c) = *(int *)(iVar13 + 0x1c) + 1;
              *(int *)(*piVar7 + 8) = iVar13;
              FUN_006c96b0(*piVar7,&iStack_fc);
              local_114 = (int *)((int)local_114 + 1);
              piVar7 = piVar7 + 0xc;
            } while ((int)local_114 < (int)(uint)*(ushort *)(local_110 + 0xac));
          }
        }
        local_120 = local_120 + 1;
      } while (local_120 < (int)local_100);
    }
    local_110 = *(int *)(param_2 + 0x20);
    iVar13 = *(int *)(param_1 + 0x3c);
    local_108 = *(int **)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x3c) = 0;
    local_114 = (int *)0x0;
    if (0 < iVar13) {
      do {
        piVar8 = local_114;
        piVar7 = (int *)local_108[(int)local_114];
        if (piVar7 != (int *)0x0) {
          puStack_4c = auStack_40;
          iVar11 = 0;
          iStack_48 = 0;
          puStack_44 = &DAT_80000010;
          (**(code **)(*piVar7 + 0x10))(&puStack_4c);
          puVar5 = puStack_44;
          iVar12 = 0;
          if (0 < iStack_48) {
            do {
              iVar11 = *(int *)(*(int *)(puStack_4c + iVar12 * 4) + 200);
              if (iVar11 != local_110) break;
              iVar12 = iVar12 + 1;
            } while (iVar12 < iStack_48);
          }
          if (-1 < (int)puStack_44) {
            TlsGetValue(DAT_02dad240);
            FUN_00645b20(puStack_4c,(int)puVar5 * 4,0x18);
            piVar8 = local_114;
          }
          piVar7[3] = iVar11;
          if (*(uint *)(iVar11 + 0x3c) == (*(uint *)(iVar11 + 0x40) & 0x3fffffff)) {
            FUN_00645410((int *)(iVar11 + 0x38),4);
          }
          *(int **)(*(int *)(iVar11 + 0x38) + *(int *)(iVar11 + 0x3c) * 4) = piVar7;
          *(int *)(iVar11 + 0x3c) = *(int *)(iVar11 + 0x3c) + 1;
        }
        local_114 = (int *)((int)piVar8 + 1);
      } while ((int)local_114 < iVar13);
    }
    FUN_006a4fc0(param_1);
    if ((iVar9 - (int)local_11c[0]) * 8 < iVar9) {
      local_12c = (int *)0x0;
      if (0 < *(int *)(param_1 + 0x60)) {
        do {
          uVar14 = *(uint *)(*(int *)(param_1 + 0x5c) + (int)local_12c * 4);
          iVar9 = FUN_006c9640(local_12c);
          uVar15 = uVar14;
          if (uVar14 < iVar9 + uVar14) {
            do {
              iVar9 = *(int *)(*(char *)(*(int *)(uVar15 + 0x10) + 0x10) + 200 +
                              *(int *)(uVar15 + 0x10));
              if (*(short *)(iVar9 + 0x20) == -1) {
                iVar9 = *(int *)(*(char *)(*(int *)(uVar15 + 0x14) + 0x10) + 200 +
                                *(int *)(uVar15 + 0x14));
              }
              if (iVar9 == param_1) {
                uVar15 = uVar15 + *(byte *)(uVar15 + 3);
              }
              else {
                iVar13 = uVar15 - uVar14;
                FUN_00718f80(iVar9 + 0x58,uVar15);
                FUN_00718de0(param_1 + 0x58,uVar15);
                if (*(int *)(param_1 + 0x60) <= (int)local_12c) break;
                uVar14 = *(uint *)(*(int *)(param_1 + 0x5c) + (int)local_12c * 4);
                uVar15 = iVar13 + uVar14;
              }
              iVar9 = FUN_006c9640(local_12c);
            } while (uVar15 < iVar9 + uVar14);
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
      iVar13 = *(int *)(param_1 + 0x58);
      *(int *)(param_1 + 0x58) = iStack_fc;
      iVar9 = 0;
      iStack_fc = iVar13;
      if (0 < (int)uStack_f4) {
        do {
          uVar15 = puStack_f8[iVar9];
          iVar9 = iVar9 + 1;
          iVar13 = iStack_fc;
          if (iVar9 != uStack_f4) {
            iVar13 = 0x200;
          }
          for (uVar14 = uVar15; uVar14 < iVar13 + uVar15; uVar14 = uVar14 + *(byte *)(uVar14 + 3)) {
            iVar11 = *(int *)(*(char *)(*(int *)(uVar14 + 0x10) + 0x10) + 200 +
                             *(int *)(uVar14 + 0x10));
            if (*(short *)(iVar11 + 0x20) == -1) {
              iVar11 = *(int *)(*(char *)(*(int *)(uVar14 + 0x14) + 0x10) + 200 +
                               *(int *)(uVar14 + 0x14));
            }
            FUN_00718f80(iVar11 + 0x58,uVar14);
          }
          TlsGetValue(DAT_02dad240);
          FUN_00645b20(uVar15,0x200,0x28);
        } while (iVar9 < (int)uStack_f4);
      }
      uVar15 = uStack_f0;
      uStack_f4 = 0;
      if (-1 < (int)uStack_f0) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(puStack_f8,uVar15 * 4,0x18);
      }
    }
    FUN_006a5000(param_1);
    if (-1 < (int)*(uint *)(param_1 + 100)) {
      uVar15 = *(int *)(param_1 + 0x60) + 3;
      uVar15 = uVar15 | uVar15 >> 0x10;
      uVar15 = uVar15 | uVar15 >> 8;
      uVar15 = uVar15 | uVar15 >> 4;
      uVar15 = uVar15 | uVar15 >> 2;
      iVar9 = (uVar15 >> 1 | uVar15) + 1;
      if (iVar9 < 1) {
        iVar9 = 1;
        iVar13 = param_1 + 0x68;
      }
      else {
        if ((int)(*(uint *)(param_1 + 100) & 0x3fffffff) <= iVar9) goto LAB_006c947e;
        iVar13 = 0;
      }
      FUN_006454b0(param_1 + 0x5c,4,iVar13,iVar9);
    }
LAB_006c947e:
    iVar9 = 1;
    if (1 < (int)local_104) {
      do {
        piVar7 = local_128 + iVar9;
        cVar6 = (char)iVar9;
        iVar9 = iVar9 + 1;
        *(char *)(*piVar7 + 0x24) = *(char *)(param_1 + 0x24) + cVar6;
      } while (iVar9 < (int)local_104);
    }
    pcVar16 = TlsGetValue_exref;
    piVar7 = TlsGetValue(DAT_02dad240);
    piVar7[8] = (int)local_128;
    if (local_128 == (int *)piVar7[10]) {
      (**(code **)(*piVar7 + 0x18))(local_128);
    }
  }
  else {
    if (*(char *)(param_2 + 0xd1) == '\0') {
      piVar7 = TlsGetValue(DAT_02dad240);
      piVar7[8] = (int)local_124;
      if (local_124 == (char *)piVar7[10]) {
        (**(code **)(*piVar7 + 0x18))(local_124);
      }
      iVar9 = local_d0;
      if (-1 < local_d0) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_d8,iVar9 * 4,0x18);
      }
      iVar9 = local_e0[0];
      piVar7 = TlsGetValue(DAT_02dad240);
      piVar7[8] = iVar9;
      if (iVar9 == piVar7[10]) {
        (**(code **)(*piVar7 + 0x18))(iVar9);
        return;
      }
      return;
    }
    piVar8 = TlsGetValue(DAT_02dad240);
    local_11c[0] = (int *)piVar8[8];
    uVar14 = (int)piVar7 * 4 + 0x10U & 0xfffffff0;
    uVar15 = (int)local_11c[0] + uVar14;
    if ((uint)piVar8[0xb] < uVar15) {
      local_11c[0] = (int *)(**(code **)(*piVar8 + 0x14))(uVar14);
    }
    else {
      piVar8[8] = uVar15;
    }
    iVar9 = 0;
    if (0 < (int)piVar7) {
      do {
        local_11c[0][iVar9] = 0;
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)piVar7);
    }
    iVar9 = 0;
    if (0 < *(int *)(param_1 + 0x4c)) {
      do {
        iVar13 = *(int *)(*(int *)(param_1 + 0x48) + iVar9 * 4);
        uVar15 = (uint)*(ushort *)(iVar13 + 0xec);
        if ((uint)*(byte *)(param_2 + 0x2f6) == (int)uVar15 >> 0xe) {
          uVar15 = (int)uVar15 >> 7;
        }
        uVar14 = (uint)*(ushort *)(iVar13 + 0xea);
        if ((uint)*(byte *)(param_2 + 0x2f5) == (int)uVar14 >> 0xe) {
          uVar14 = (int)uVar14 >> 7;
        }
        uVar10 = uVar15 & 0x7f;
        if ((uVar15 & 0x7f) < (uVar14 & 0x7f)) {
          uVar10 = uVar14 & 0x7f;
        }
        if (uVar10 < 6) {
          local_11c[0][*(int *)(*local_e8[0] + iVar9 * 4)] = 1;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(param_1 + 0x4c));
    }
    iVar13 = 1;
    *local_124 = '\x01';
    iVar9 = 0;
    if (0 < (int)piVar7) {
      do {
        if (local_11c[0][iVar9] == 0) {
          local_11c[0][iVar9] = iVar13;
          local_124[iVar13] = '\0';
          iVar13 = iVar13 + 1;
        }
        else {
          local_11c[0][iVar9] = 0;
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < (int)piVar7);
    }
    if ((int)piVar7 < iVar13) {
      *local_124 = '\0';
    }
    else {
      FUN_0075ae30(local_11c,iVar13,&local_d8);
    }
    piVar7 = local_11c[0];
    piVar8 = TlsGetValue(DAT_02dad240);
    piVar8[8] = (int)piVar7;
    if (piVar7 == (int *)piVar8[10]) {
      (**(code **)(*piVar8 + 0x18))(piVar7);
    }
    if (local_d4 != (int *)0x1) goto LAB_006c8e17;
    pcVar16 = TlsGetValue_exref;
  }
  piVar7 = (int *)(*pcVar16)(DAT_02dad240);
  pcVar1 = (char *)piVar7[10];
  piVar7[8] = (int)local_124;
joined_r0x006c8e6e:
  if (local_124 == pcVar1) {
    (**(code **)(*piVar7 + 0x18))(local_124);
  }
  iVar9 = local_d0;
  if (-1 < local_d0) {
    (*pcVar16)(DAT_02dad240);
    FUN_00645b20(local_d8,iVar9 * 4,0x18);
  }
  iVar9 = local_e0[0];
  piVar7 = (int *)(*pcVar16)(DAT_02dad240);
  piVar7[8] = iVar9;
  if (iVar9 == piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(iVar9);
  }
  return;
}

