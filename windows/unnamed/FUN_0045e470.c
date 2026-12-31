// FUN_0045e470  Windows 0x45e470

void __thiscall FUN_0045e470(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0041c530();
  iVar1 = *(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c);
  iVar2 = iVar1 >> 0x1f;
  uVar3 = 0;
  if (iVar1 / 0x48 + iVar2 != iVar2) {
    iVar2 = 0;
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x19c) + 0x3c + iVar2) = param_2;
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x48;
    } while (uVar3 < (uint)((*(int *)(param_1 + 0x1a0) - *(int *)(param_1 + 0x19c)) / 0x48));
  }
  *(undefined1 *)(param_1 + 0x26c) = 1;
  return;
}

