// FUN_10090c400  macOS 0x10090c400

void FUN_10090c400(long *param_1,undefined8 *param_2)

{
  two_doubles tVar1;
  
  tVar1 = FUN_1008e15d6(param_2,(float *)(param_1 + 10));
  *(two_doubles *)(param_1 + 0xc) = tVar1;
                    /* WARNING: Could not recover jumptable at 0x00010090c42c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

