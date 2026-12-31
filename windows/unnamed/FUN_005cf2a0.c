// FUN_005cf2a0  Windows 0x5cf2a0

void __thiscall FUN_005cf2a0(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  int in_stack_000000a8;
  undefined4 in_stack_000000ac;
  undefined4 in_stack_000000b0;
  
  iVar1 = *(int *)(param_1 + 8);
  uVar2 = (iVar1 - *(int *)(param_1 + 4)) / 0x130;
  if (uVar2 < param_2) {
    FUN_005c0510(iVar1,param_2 - uVar2,&param_3);
  }
  else if (param_2 < uVar2) {
    FUN_005ba060(&param_2,param_2 * 0x130 + *(int *)(param_1 + 4),iVar1);
  }
  if (in_stack_000000a8 != 0) {
    FUN_00624159(in_stack_000000a8);
  }
  in_stack_000000a8 = 0;
  in_stack_000000ac = 0;
  in_stack_000000b0 = 0;
  FUN_00452ed0();
  return;
}

