// Party::replace_stacks_with_shifting_down(int, int)  Windows 0x55a080

void __thiscall FUN_0055a080(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_20 [8];
  
  iVar1 = param_3 * 0x20;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x244) + iVar1);
  puVar3 = local_20;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  if (param_2 < param_3) {
    param_3 = param_3 - param_2;
    do {
      puVar4 = (undefined4 *)(iVar1 + *(int *)(param_1 + 0x244));
      iVar1 = iVar1 + -0x20;
      param_3 = param_3 + -1;
      puVar3 = puVar4 + -8;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
    } while (param_3 != 0);
  }
  puVar4 = local_20;
  puVar3 = (undefined4 *)(param_2 * 0x20 + *(int *)(param_1 + 0x244));
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

