// hkpWorld::updateCollisionFilterOnWorld(hkpUpdateCollisionFilterOnWorldMode, hkpUpdateCollectionFilterMode)  Windows 0x6aaf70

void __thiscall FUN_006aaf70(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_a8;
  int local_a4;
  undefined1 local_9d;
  int local_9c;
  int *local_98;
  int local_94 [2];
  undefined1 *local_8c;
  uint local_88;
  uint local_84;
  undefined1 local_80 [128];
  
  if (*(int *)(param_1 + 0x90) != 0) {
    local_a8 = CONCAT22(CONCAT11(local_a8._3_1_,(undefined1)param_3),
                        CONCAT11((undefined1)param_2,0x15));
    FUN_006a4f30(&local_a8);
    return;
  }
  *(undefined1 *)(param_1 + 0x98) = 1;
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtUpdateFilterOnWorld";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  if (param_2 == 0) {
    local_a8 = 0;
    if (0 < *(int *)(param_1 + 0x2c)) {
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x28) + local_a8 * 4);
        iVar9 = 0;
        if (0 < *(int *)(iVar7 + 0x4c)) {
          do {
            FUN_006a9260(*(undefined4 *)(*(int *)(iVar7 + 0x48) + iVar9 * 4),0,param_3);
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(iVar7 + 0x4c));
        }
        local_a8 = local_a8 + 1;
      } while (local_a8 < *(int *)(param_1 + 0x2c));
    }
    local_a8 = 0;
    if (0 < *(int *)(param_1 + 0x38)) {
      do {
        iVar7 = *(int *)(*(int *)(param_1 + 0x34) + local_a8 * 4);
        iVar9 = 0;
        if (0 < *(int *)(iVar7 + 0x4c)) {
          do {
            FUN_006a9260(*(undefined4 *)(*(int *)(iVar7 + 0x48) + iVar9 * 4),0,param_3);
            iVar9 = iVar9 + 1;
          } while (iVar9 < *(int *)(iVar7 + 0x4c));
        }
        local_a8 = local_a8 + 1;
      } while (local_a8 < *(int *)(param_1 + 0x38));
    }
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0x108)) {
      do {
        FUN_006a9010(*(undefined4 *)(*(int *)(param_1 + 0x104) + iVar7 * 4),param_3);
        iVar7 = iVar7 + 1;
      } while (iVar7 < *(int *)(param_1 + 0x108));
    }
  }
  else {
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
    local_94[0] = param_1 + 0x28;
    local_94[1] = param_1 + 0x34;
    local_a4 = 0;
    do {
      local_98 = (int *)local_94[local_a4];
      local_8c = local_80;
      local_88 = 0;
      local_84 = 0x80000020;
      local_a8 = 0;
      if (0 < local_98[1]) {
        do {
          iVar7 = *(int *)(*local_98 + local_a8 * 4);
          uVar4 = 0;
          local_88 = 0;
          iVar9 = 0;
          if (0 < *(int *)(iVar7 + 0x60)) {
            do {
              uVar8 = *(uint *)(*(int *)(iVar7 + 0x5c) + iVar9 * 4);
              local_9c = iVar9 + 1;
              if (local_9c == *(int *)(iVar7 + 0x60)) {
                uVar6 = *(int *)(iVar7 + 0x58) + uVar8;
              }
              else {
                uVar6 = uVar8 + 0x200;
              }
              if (uVar8 < uVar6) {
                do {
                  pcVar5 = (char *)(**(code **)(*(int *)(*(int *)(param_1 + 0x78) + 8) + 4))
                                             (&local_9d,*(undefined4 *)(uVar8 + 0x10),
                                              *(undefined4 *)(uVar8 + 0x14));
                  if ((*pcVar5 == '\0') ||
                     (*(char *)((int)*(char *)(*(int *)(uVar8 + 0x14) + 0x1a) +
                                *(char *)(*(int *)(uVar8 + 0x10) + 0x1a) * 10 + 0x1bb0 +
                               *(int *)(param_1 + 0x7c)) == '\0')) {
                    if (local_88 == (local_84 & 0x3fffffff)) {
                      FUN_00645410(&local_8c,4);
                    }
                    *(uint *)(local_8c + local_88 * 4) = uVar8;
                    local_88 = local_88 + 1;
                    *(byte *)(iVar7 + 0x25) = *(byte *)(iVar7 + 0x25) & 0xfd | 1;
                  }
                  else if (param_3 == 1) {
                    FUN_00719a80(uVar8,*(undefined4 *)(param_1 + 0x74),iVar7);
                  }
                  uVar8 = uVar8 + *(byte *)(uVar8 + 3);
                } while (uVar8 < uVar6);
                uVar4 = local_88;
              }
              iVar9 = local_9c;
            } while (local_9c < *(int *)(iVar7 + 0x60));
            while (uVar4 != 0) {
              local_88 = uVar4 - 1;
              FUN_006d2e90(*(undefined4 *)(local_8c + uVar4 * 4 + -4));
              uVar4 = local_88;
            }
          }
          local_a8 = local_a8 + 1;
        } while (local_a8 < local_98[1]);
      }
      uVar4 = local_84;
      iVar7 = local_a4;
      if (-1 < (int)local_84) {
        TlsGetValue(DAT_02dad240);
        FUN_00645b20(local_8c,uVar4 * 4,0x18);
      }
      local_a4 = iVar7 + 1;
    } while (local_a4 < 2);
    *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
  }
  *(undefined1 *)(param_1 + 0x98) = 0;
  if (*(int *)(param_1 + 0x90) == 0) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  return;
}

