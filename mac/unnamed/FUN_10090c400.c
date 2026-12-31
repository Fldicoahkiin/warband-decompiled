// FUN_10090c400  macOS 0x10090c400

void FUN_10090c400(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  
  lVar1 = FUN_1008e15d6(param_4,param_3 + 10);
  param_3[0xc] = lVar1;
  param_3[0xd] = param_2;
                    /* WARNING: Could not recover jumptable at 0x00010090c42c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_3 + 0x78))(param_3);
  return;
}

