// Party::raise_stack_to_non_prisoner(int)  Windows 0x5434f0

void __thiscall FUN_005434f0(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_20 [8];
  
  iVar3 = param_2 * 0x20;
  if (((*(byte *)(*(int *)(param_1 + 0x244) + 8 + iVar3) & 1) != 0) || (param_2 < 1)) {
    *(undefined1 *)(param_1 + 0x260) = 1;
    return;
  }
  do {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x244) + iVar3);
    if ((*(byte *)(puVar2 + -6) & 1) == 0) break;
    puVar5 = puVar2 + -8;
    puVar4 = local_20;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar5 = puVar2 + -8;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
    puVar5 = (undefined4 *)(*(int *)(param_1 + 0x244) + iVar3);
    param_2 = param_2 + -1;
    iVar3 = iVar3 + -0x20;
    puVar2 = local_20;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    }
  } while (0 < param_2);
  *(undefined1 *)(param_1 + 0x260) = 1;
  return;
}

