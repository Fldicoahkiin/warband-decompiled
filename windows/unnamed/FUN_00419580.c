// FUN_00419580  Windows 0x419580

void FUN_00419580(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x9c);
  if ((iVar1 < *(int *)(param_1 + 0x98)) &&
     (puVar2 = *(undefined4 **)(iVar1 * 0x10 + 0x4c + param_1),
     puVar2 < *(undefined4 **)((iVar1 + 5) * 0x10 + param_1))) {
    do {
      FUN_00450130(*puVar2,0);
      puVar2 = puVar2 + 1;
    } while (puVar2 < *(undefined4 **)((*(int *)(param_1 + 0x9c) + 5) * 0x10 + param_1));
  }
  return;
}

