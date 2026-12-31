// FUN_005b58e0  Windows 0x5b58e0

undefined4 __fastcall FUN_005b58e0(int *param_1)

{
  undefined4 uVar1;
  undefined4 local_a0;
  undefined4 local_9c [38];
  undefined4 local_4;
  
  if (DAT_008613dd == '\0') {
                    /* WARNING: Could not recover jumptable at 0x005b594e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (**(code **)(*param_1 + 0x2c))();
    return uVar1;
  }
  FUN_0046b610(1);
  FUN_00452e40(local_9c);
  local_a0 = 0;
  local_4 = 0;
  FUN_00409ad0(&local_a0);
  FUN_00452ed0();
  FUN_0046b630(1);
  return 0;
}

