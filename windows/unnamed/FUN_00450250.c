// FUN_00450250  Windows 0x450250

void __thiscall FUN_00450250(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x200);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x200) = param_2;
    return;
  }
  FUN_0041ea30();
  FUN_00624159(iVar1);
  *(undefined4 *)(param_1 + 0x200) = param_2;
  return;
}

