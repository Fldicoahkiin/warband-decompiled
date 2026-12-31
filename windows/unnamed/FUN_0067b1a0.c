// FUN_0067b1a0  Windows 0x67b1a0

void __thiscall FUN_0067b1a0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      iVar1 = iVar3 * 4;
      iVar2 = iVar3 * 4;
      iVar3 = iVar3 + 1;
      *(undefined1 *)((*(uint *)(*(int *)(param_1 + 0xc) + iVar1) >> 8) + *(int *)(param_2 + 0x20))
           = *(undefined1 *)(*(int *)(param_1 + 0xc) + iVar2);
    } while (iVar3 < *(int *)(param_1 + 0x10));
  }
  return;
}

