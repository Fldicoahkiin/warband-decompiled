// FUN_00434630  Windows 0x434630

void __thiscall FUN_00434630(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  int iVar5;
  
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    param_1 = FUN_0041eef0();
  }
  else {
    param_1 = param_1 + 0x1d8;
  }
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 8) - iVar2;
  iVar5 = iVar1 >> 0x1f;
  uVar3 = 0;
  if (iVar1 / 6 + iVar5 != iVar5) {
    iVar5 = 0;
    puVar4 = (undefined2 *)(param_2 + 4);
    do {
      puVar4[-2] = *(undefined2 *)(iVar5 + iVar2);
      puVar4[-1] = *(undefined2 *)(*(int *)(param_1 + 4) + 2 + iVar5);
      *puVar4 = *(undefined2 *)(*(int *)(param_1 + 4) + 4 + iVar5);
      iVar2 = *(int *)(param_1 + 4);
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 3;
      iVar5 = iVar5 + 6;
    } while (uVar3 < (uint)((*(int *)(param_1 + 8) - iVar2) / 6));
  }
  return;
}

