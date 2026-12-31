// FUN_005711e0  Windows 0x5711e0

void __thiscall FUN_005711e0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  if (0 < (int)param_2[0x48000]) {
    puVar3 = param_2;
    do {
      iVar1 = FUN_00456e80(puVar3);
      if (iVar1 == -1) {
        FUN_00452fb0((void *)(*(int *)(param_1 + 0x120000) * 0x120 + param_1),puVar3);
        FUN_00452fb0((void *)(*(int *)(param_1 + 0x120000) * 0x120 + 0x90 + param_1),puVar3 + 0x24);
        *(int *)(param_1 + 0x120000) = *(int *)(param_1 + 0x120000) + 1;
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x48;
    } while (iVar2 < (int)param_2[0x48000]);
  }
  return;
}

