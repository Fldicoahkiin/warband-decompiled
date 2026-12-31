// FUN_00512e80  Windows 0x512e80

void __thiscall FUN_00512e80(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  if (0 < *(int *)(param_1 + 0x98)) {
    puVar3 = (uint *)(param_1 + 0x50);
    iVar1 = 0;
    do {
      uVar2 = puVar3[-1];
      if (uVar2 < *puVar3) {
        do {
          FUN_00512b20(param_2);
          uVar2 = uVar2 + 4;
        } while (uVar2 < *puVar3);
      }
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 4;
    } while (iVar1 < *(int *)(param_1 + 0x98));
  }
  return;
}

