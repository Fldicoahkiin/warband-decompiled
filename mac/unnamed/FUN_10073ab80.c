// FUN_10073ab80  macOS 0x10073ab80

void FUN_10073ab80(long *param_1,undefined8 param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10073a9d0();
                    /* WARNING: Could not recover jumptable at 0x00010073aba5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x70))(param_1,uVar1,param_2,*(code **)(*param_1 + 0x70));
  return;
}

