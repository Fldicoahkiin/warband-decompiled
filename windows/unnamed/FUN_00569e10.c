// FUN_00569e10  Windows 0x569e10

void __thiscall FUN_00569e10(int param_1,byte param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = 0;
  if (-1 < *(int *)(param_1 + 0x9fc)) {
    puVar3 = (undefined4 *)(param_1 + 0xa8c);
    do {
      iVar2 = 0;
      if (-1 < *(int *)(param_1 + 0x9f8)) {
        puVar1 = puVar3;
        do {
          if ((puVar1[-0x1a] & 1 << (param_2 & 0x1f)) != 0) {
            puVar1[-0x1f] = param_3;
            *puVar1 = param_3;
          }
          iVar2 = iVar2 + 1;
          puVar1 = puVar1 + 0x2447;
        } while (iVar2 <= *(int *)(param_1 + 0x9f8));
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x25;
    } while (iVar4 <= *(int *)(param_1 + 0x9fc));
  }
  return;
}

