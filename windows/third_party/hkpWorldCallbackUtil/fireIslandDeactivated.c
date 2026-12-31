// hkpWorldCallbackUtil::fireIslandDeactivated(hkpWorld*, hkpSimulationIsland*)  Windows 0x6d0430

void FUN_006d0430(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  uint uVar6;
  
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
  iVar5 = *(int *)(param_1 + 0x150);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    if (*(int *)(*(int *)(param_1 + 0x14c) + iVar5 * 4) != 0) {
      pvVar4 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar1 = "TtislDeacCb";
        uVar3 = rdtsc();
        puVar1[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x14c) + iVar5 * 4) + 8))(param_2);
      pvVar4 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar1 = &DAT_0083b1d0;
        uVar3 = rdtsc();
        puVar1[1] = (int)uVar3;
        *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
      }
    }
  }
  FUN_006cf4d0();
  iVar5 = 0;
  if (0 < *(int *)(param_2 + 0x4c)) {
    do {
      piVar2 = *(int **)(*(int *)(*(int *)(param_2 + 0x48) + iVar5 * 4) + 0xdc);
      if (piVar2 != (int *)0x0) {
        uVar6 = (uint)*(ushort *)(piVar2 + 1);
        while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
          if (*(int *)(*piVar2 + uVar6 * 4) != 0) {
            pvVar4 = TlsGetValue(DAT_02dad244);
            puVar1 = *(undefined4 **)((int)pvVar4 + 4);
            if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
              *puVar1 = "TtentDeacCb";
              uVar3 = rdtsc();
              puVar1[1] = (int)uVar3;
              *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
            }
            (**(code **)(**(int **)(*piVar2 + uVar6 * 4) + 4))
                      (*(undefined4 *)(*(int *)(param_2 + 0x48) + iVar5 * 4));
            pvVar4 = TlsGetValue(DAT_02dad244);
            puVar1 = *(undefined4 **)((int)pvVar4 + 4);
            if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
              *puVar1 = &DAT_0083b1d0;
              uVar3 = rdtsc();
              puVar1[1] = (int)uVar3;
              *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
            }
          }
        }
        FUN_006cf510();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_2 + 0x4c));
  }
  piVar2 = (int *)(param_1 + 0x90);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (*(char *)(param_1 + 0x98) == '\0')) {
    if (*(int *)(param_1 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(param_1 + 0xa0) == 1) && (*(int *)(param_1 + 0x8c) != 0)) {
      FUN_006a4f10();
      return;
    }
  }
  return;
}

