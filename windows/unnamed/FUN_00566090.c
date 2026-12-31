// FUN_00566090  Windows 0x566090

void __thiscall FUN_00566090(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  int in_stack_0000028c;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 0x298;
  if (uVar2 < param_2) {
    FUN_005658b0(iVar1,param_2 - uVar2,&param_3);
  }
  else if (param_2 < uVar2) {
    FUN_005657d0(&param_2,param_2 * 0x298 + *(int *)(param_1 + 4),iVar1);
  }
  if (in_stack_0000028c != 0) {
    FUN_00624159(in_stack_0000028c);
  }
  FUN_00452ed0();
  return;
}

