// hkpPhysicsData::splitPhysicsSystems(hkpPhysicsSystem const*, hkpPhysicsData::SplitPhysicsSystemsOutput&)  Windows 0x744fd0

void FUN_00744fd0(int param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 uStack_26;
  undefined1 uStack_25;
  int iStack_24;
  int iStack_20;
  uint uStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  undefined4 *puStack_10;
  int iStack_c;
  int iStack_8;
  int iStack_4;
  
  TlsGetValue(DAT_02dad240);
  iVar5 = FUN_00645ab0(0x44,0x2f);
  *(undefined2 *)(iVar5 + 4) = 0x44;
  puVar6 = (undefined4 *)FUN_006adfb0();
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar5 = 0;
    do {
      FUN_006adeb0(*(undefined4 *)(*(int *)(param_1 + 8) + iVar5 * 4));
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0xc));
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    do {
      FUN_006adf70(*(undefined4 *)(*(int *)(param_1 + 0x20) + iVar5 * 4));
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x24));
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    do {
      FUN_006adf30(*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar5 * 4));
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x18));
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x30)) {
    do {
      FUN_006adef0(*(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar5 * 4));
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x30));
  }
  TlsGetValue(DAT_02dad240);
  iVar5 = FUN_00645ab0(0x44,0x2f);
  *(undefined2 *)(iVar5 + 4) = 0x44;
  puStack_10 = (undefined4 *)FUN_006adfb0();
  puStack_10[0xe] = "Unconstrained Rigid Bodies";
  puStack_10[0xf] = puVar6[0xf];
  *(undefined1 *)(puStack_10 + 0x10) = 0;
  TlsGetValue(DAT_02dad240);
  iVar5 = FUN_00645ab0(0x44,0x2f);
  *(undefined2 *)(iVar5 + 4) = 0x44;
  puStack_14 = (undefined4 *)FUN_006adfb0();
  puStack_14[0xe] = "Fixed Rigid Bodies";
  puStack_14[0xf] = puVar6[0xf];
  *(undefined1 *)(puStack_14 + 0x10) = 0;
  TlsGetValue(DAT_02dad240);
  iVar5 = FUN_00645ab0(0x44,0x2f);
  *(undefined2 *)(iVar5 + 4) = 0x44;
  puVar7 = (undefined4 *)FUN_006adfb0();
  puVar7[0xe] = "Keyframed Rigid Bodies";
  puVar7[0xf] = puVar6[0xf];
  *(undefined1 *)(puVar7 + 0x10) = 0;
  iVar5 = puVar6[3];
  puStack_18 = puVar7;
  do {
    if (iVar5 < 1) {
      if (puVar7[3] == 0) {
        (**(code **)*puVar7)(1);
        param_2[1] = 0;
      }
      else {
        param_2[1] = puVar7;
      }
      if (puStack_14[3] == 0) {
        (**(code **)*puStack_14)(1);
        *param_2 = 0;
      }
      else {
        *param_2 = puStack_14;
      }
      if (puStack_10[3] == 0) {
        (**(code **)*puStack_10)(1);
        param_2[2] = 0;
      }
      else {
        param_2[2] = puStack_10;
      }
      if ((int)puVar6[0xc] < 1) {
        param_2[3] = 0;
      }
      else {
        TlsGetValue(DAT_02dad240);
        iVar5 = FUN_00645ab0(0x44,0x2f);
        *(undefined2 *)(iVar5 + 4) = 0x44;
        iVar5 = FUN_006adfb0();
        *(char **)(iVar5 + 0x38) = "Phantoms";
        *(undefined4 *)(iVar5 + 0x3c) = puVar6[0xf];
        param_2[3] = iVar5;
        if (0 < (int)puVar6[0xc]) {
          iVar5 = 0;
          do {
            FUN_006adef0(*(undefined4 *)(puVar6[0xb] + iVar5 * 4));
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)puVar6[0xc]);
          (**(code **)*puVar6)(1);
          return;
        }
      }
      (**(code **)*puVar6)(1);
      return;
    }
    TlsGetValue(DAT_02dad240);
    iVar5 = FUN_00645ab0(0x44,0x2f);
    *(undefined2 *)(iVar5 + 4) = 0x44;
    puVar8 = (undefined4 *)FUN_006adfb0();
    puVar8[0xe] = "Constrained System";
    puVar8[0xf] = puVar6[0xf];
    puVar9 = (undefined1 *)FUN_006a37d0(&uStack_26);
    *(undefined1 *)(puVar8 + 0x10) = *puVar9;
    FUN_006adeb0(*(undefined4 *)puVar6[2]);
    FUN_006ada40(0);
    do {
      bVar2 = false;
      iStack_20 = 0;
      if ((int)puVar8[3] < 1) break;
      do {
        uVar1 = *(uint *)(puVar8[2] + iStack_20 * 4);
        iVar5 = 0;
        uStack_1c = uVar1;
        if (0 < (int)puVar6[6]) {
          do {
            iVar12 = *(int *)(puVar6[5] + iVar5 * 4);
            if ((*(uint *)(iVar12 + 0x14) == uVar1) || (*(uint *)(iVar12 + 0x18) == uVar1)) {
              bVar2 = true;
              FUN_006adf30(iVar12);
              iVar12 = *(int *)(puVar6[5] + iVar5 * 4);
              uVar10 = *(uint *)(iVar12 + 0x18) ^ *(uint *)(iVar12 + 0x14) ^ uVar1;
              if ((uVar10 != 0) && (*(char *)(uVar10 + 0xe8) != '\x05')) {
                FUN_00744ba0(puVar6,uVar10);
              }
              FUN_006adaa0(iVar5);
            }
            else {
              iVar5 = iVar5 + 1;
            }
          } while (iVar5 < (int)puVar6[6]);
        }
        iVar5 = 0;
        if (0 < (int)puVar6[9]) {
          do {
            iStack_c = 0;
            iStack_8 = 0;
            iStack_4 = -0x80000000;
            (**(code **)(**(int **)(puVar6[8] + iVar5 * 4) + 0x10))(&iStack_c);
            bVar3 = false;
            iStack_24 = 0;
            if (iStack_8 < 1) {
LAB_007452ed:
              iVar5 = iVar5 + 1;
            }
            else {
              iVar12 = iStack_c;
              iVar13 = iStack_8;
              do {
                if (*(uint *)(iVar12 + iStack_24 * 4) == uStack_1c) {
                  bVar2 = true;
                  FUN_006adf70(*(undefined4 *)(puVar6[8] + iVar5 * 4));
                  FUN_006adad0(iVar5);
                  iVar14 = 0;
                  bVar3 = true;
                  iVar12 = iStack_c;
                  iVar13 = iStack_8;
                  if (0 < iStack_8) {
                    do {
                      uVar1 = *(uint *)(iVar12 + iVar14 * 4);
                      if ((uVar1 != uStack_1c) && (*(char *)(uVar1 + 0xe8) != '\x05')) {
                        FUN_00744ba0(puVar6,uVar1);
                        iVar12 = iStack_c;
                        iVar13 = iStack_8;
                      }
                      iVar14 = iVar14 + 1;
                    } while (iVar14 < iVar13);
                  }
                }
                iStack_24 = iStack_24 + 1;
              } while (iStack_24 < iVar13);
              if (!bVar3) goto LAB_007452ed;
            }
            iVar12 = iStack_4;
            if (-1 < iStack_4) {
              TlsGetValue(DAT_02dad240);
              FUN_00645b20(iStack_c,iVar12 * 4,0x18);
            }
          } while (iVar5 < (int)puVar6[9]);
        }
        iStack_20 = iStack_20 + 1;
      } while (iStack_20 < (int)puVar8[3]);
      puVar7 = puStack_18;
    } while (bVar2);
    if ((puVar8[6] == 0) && (puVar8[9] == 0)) {
      iVar5 = *(int *)puVar8[2];
      if ((*(int *)(iVar5 + 200) == 0) ||
         (pcVar11 = (char *)FUN_006a37d0(&uStack_25), *pcVar11 != '\0')) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (*(char *)(iVar5 + 0xe8) == '\x04') {
        if ((*(char *)(puVar7 + 0x10) != '\0') || (bVar2)) {
          *(undefined1 *)(puVar7 + 0x10) = 1;
        }
        else {
          *(undefined1 *)(puVar7 + 0x10) = 0;
        }
      }
      else if (*(char *)(iVar5 + 0xe8) != '\x05') {
        if ((*(char *)(puStack_10 + 0x10) != '\0') || (bVar2)) {
          uVar4 = 1;
        }
        else {
          uVar4 = 0;
        }
        *(undefined1 *)(puStack_10 + 0x10) = uVar4;
      }
      FUN_006adeb0(iVar5);
      (**(code **)*puVar8)(1);
    }
    else {
      if (param_2[5] == (param_2[6] & 0x3fffffff)) {
        FUN_00645410(param_2 + 4,4);
      }
      *(undefined4 **)(param_2[4] + param_2[5] * 4) = puVar8;
      param_2[5] = param_2[5] + 1;
    }
    iVar5 = puVar6[3];
  } while( true );
}

