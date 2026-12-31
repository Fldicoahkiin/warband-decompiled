// FUN_00746e00  Windows 0x746e00

int __thiscall FUN_00746e00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0x20) + param_2 * 4);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  if (param_2 < *(int *)(param_1 + 0x24)) {
    do {
      iVar2 = param_2 * 4;
      iVar1 = param_2 * 4;
      param_2 = param_2 + 1;
      *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar1) =
           *(undefined4 *)(*(int *)(param_1 + 0x20) + 4 + iVar2);
    } while (param_2 < *(int *)(param_1 + 0x24));
  }
  FUN_006af490(*(float *)(iVar3 + 0x1ac) * 0.01);
  FUN_00644830();
  return iVar3;
}

