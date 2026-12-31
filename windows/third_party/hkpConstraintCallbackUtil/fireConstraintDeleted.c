// hkpConstraintCallbackUtil::fireConstraintDeleted(hkpConstraintInstance*)  Windows 0x6d5580

void FUN_006d5580(int param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)(param_1 + 0x24);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    if (*(int *)(*(int *)(param_1 + 0x20) + uVar4 * 4) != 0) {
      pvVar3 = TlsGetValue(DAT_02dad244);
      puVar1 = *(undefined4 **)((int)pvVar3 + 4);
      if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
        *puVar1 = "TtconDeletedCb";
        uVar2 = rdtsc();
        puVar1[1] = (int)uVar2;
        *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x20) + uVar4 * 4) + 0xc))(param_1);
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

