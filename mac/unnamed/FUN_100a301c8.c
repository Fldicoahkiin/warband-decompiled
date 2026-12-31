// FUN_100a301c8  macOS 0x100a301c8

void FUN_100a301c8(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long lVar1;
  
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0xc) = 8;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0x14) = 100000000;
  param_1[3] = -0x5f5e0fffa0a1f00;
  *(undefined4 *)(param_1 + 4) = 0xfa0a1f00;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  *param_1 = (long)&PTR_FUN_1012c2580;
  *(undefined4 *)(param_1 + 0x24) = 4;
  lVar1 = *param_2;
  param_1[0x13] = param_2[1];
  param_1[0x12] = lVar1;
  lVar1 = *param_3;
  param_1[0x15] = param_3[1];
  param_1[0x14] = lVar1;
  lVar1 = *param_4;
  param_1[0x17] = param_4[1];
  param_1[0x16] = lVar1;
  lVar1 = *param_5;
  param_1[0x19] = param_5[1];
  param_1[0x18] = lVar1;
  *(undefined4 *)((long)param_1 + 0x124) = 0xffffffff;
  FUN_10090c132();
                    /* WARNING: Could not recover jumptable at 0x000100a30288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x78))(param_1);
  return;
}

