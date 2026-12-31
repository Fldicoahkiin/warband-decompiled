// FUN_1009009ae  macOS 0x1009009ae

void FUN_1009009ae(long *param_1,undefined8 *param_2)

{
  two_doubles tVar1;
  
  tVar1 = FUN_1008e15d6(param_2,(float *)(param_1 + 0xe));
  *(two_doubles *)(param_1 + 10) = tVar1;
  tVar1 = FUN_1008e15d6(param_2,(float *)(param_1 + 0x10));
  *(two_doubles *)(param_1 + 0xc) = tVar1;
                    /* WARNING: Could not recover jumptable at 0x0001009009f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

