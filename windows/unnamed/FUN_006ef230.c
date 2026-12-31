// FUN_006ef230  Windows 0x6ef230

void FUN_006ef230(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  (**(code **)(*param_4 + 0x18))("hkBvTreeAgent3");
  FUN_006fccf0(param_1,param_2,param_4);
                    /* WARNING: Could not recover jumptable at 0x006ef25e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_4 + 0x1c))();
  return;
}

