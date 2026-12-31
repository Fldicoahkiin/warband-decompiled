// FUN_006c9d30  Windows 0x6c9d30

void FUN_006c9d30(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  uint uVar4;
  
  *(int *)(param_2 + 8) = param_1;
  uVar4 = (uint)*(ushort *)(param_1 + 0x204);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    if (*(int *)(*(int *)(param_1 + 0x200) + uVar4 * 4) != 0) {
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = "TtcpConfCb";
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x200) + uVar4 * 4) + 4))(param_2);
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
  FUN_006c9730();
  return;
}

