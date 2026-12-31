// FUN_006f0020  Windows 0x6f0020

void FUN_006f0020(undefined4 param_1,int param_2,undefined4 param_3,int *param_4)

{
  if ((*(byte *)(param_2 + 0xb) & 0x20) == 0) {
    (**(code **)(*param_4 + 0x18))("hkConvexListAgent3");
    FUN_006fccf0(param_2 + 0x10,param_2,param_4);
                    /* WARNING: Could not recover jumptable at 0x006f0059. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_4 + 0x1c))();
    return;
  }
  return;
}

