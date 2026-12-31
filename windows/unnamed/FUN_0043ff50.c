// FUN_0043ff50  Windows 0x43ff50

void __thiscall FUN_0043ff50(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = FUN_0040f7f0(iVar1,*(undefined4 *)(iVar1 + 4),param_2);
  FUN_0043eeb0(1);
  *(int *)(iVar1 + 4) = iVar2;
  **(int **)(iVar2 + 4) = iVar2;
  return;
}

