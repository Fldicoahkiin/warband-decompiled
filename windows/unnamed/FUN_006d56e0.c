// FUN_006d56e0  Windows 0x6d56e0

void FUN_006d56e0(int param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = (int *)(*(int *)(param_1 + 4) + 0x20);
  uVar5 = (uint)*(ushort *)(*(int *)(param_1 + 4) + 0x24);
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    if (*(int *)(*piVar4 + uVar5 * 4) != 0) {
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = "TtconRepairedCb";
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
      (**(code **)(**(int **)(*piVar4 + uVar5 * 4) + 0x14))(param_1);
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = &DAT_0083b1d0;
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
    }
  }
  FUN_006d53d0();
  return;
}

