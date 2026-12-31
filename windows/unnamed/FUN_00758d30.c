// FUN_00758d30  Windows 0x758d30

void FUN_00758d30(int param_1,undefined4 param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00758d4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*(byte *)(param_3 + 1) * 0x10 + 0xf4 + param_1))();
  return;
}

