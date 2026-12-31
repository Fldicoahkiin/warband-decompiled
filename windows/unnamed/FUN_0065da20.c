// FUN_0065da20  Windows 0x65da20

undefined4 __fastcall FUN_0065da20(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0065da2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0xc))();
  return uVar1;
}

