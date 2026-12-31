// FUN_1009009ae  macOS 0x1009009ae

void FUN_1009009ae(undefined8 param_1,long param_2,long *param_3,undefined8 param_4)

{
  long lVar1;
  
  lVar1 = FUN_1008e15d6(param_4,param_3 + 0xe);
  param_3[10] = lVar1;
  param_3[0xb] = param_2;
  lVar1 = FUN_1008e15d6(param_4,param_3 + 0x10);
  param_3[0xc] = lVar1;
  param_3[0xd] = param_2;
                    /* WARNING: Could not recover jumptable at 0x0001009009f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_3 + 0x78))(param_3);
  return;
}

