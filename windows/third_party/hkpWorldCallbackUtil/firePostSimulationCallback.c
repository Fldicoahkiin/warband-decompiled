// hkpWorldCallbackUtil::firePostSimulationCallback(hkpWorld*)  Windows 0x6d05f0

void FUN_006d05f0(int param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int iVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_1 + 0x15c);
  iVar3 = iVar5;
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    iVar6 = iVar3;
    if (*(int *)(param_1 + 0x15c) < iVar3) {
      iVar6 = *(int *)(param_1 + 0x15c);
      iVar5 = iVar5 + (iVar6 - iVar3);
    }
    iVar3 = iVar6;
    if (*(int *)(*(int *)(param_1 + 0x158) + iVar5 * 4) != 0) {
      pvVar4 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar1 = "TtpostSimCb";
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x158) + iVar5 * 4) + 4))(param_1);
      pvVar4 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar4 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
        *puVar1 = &DAT_0083b1d0;
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
      }
    }
  }
  FUN_006cf4d0();
  return;
}

