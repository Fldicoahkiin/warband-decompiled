// FUN_1008fdc34  macOS 0x1008fdc34

void FUN_1008fdc34(undefined8 param_1,undefined8 param_2,undefined8 *param_3,long param_4)

{
  float *pfVar1;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dc_00;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  undefined4 uVar2;
  undefined4 uVar3;
  two_doubles tVar4;
  float local_d8 [4];
  float local_c8 [4];
  float local_b8 [4];
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 local_88;
  double local_78;
  undefined1 local_68 [16];
  double local_58;
  undefined1 local_48 [16];
  
  uVar3 = (undefined4)((ulong)param_2 >> 0x20);
  uVar2 = (undefined4)param_2;
  pfVar1 = (float *)(param_4 + 200);
  local_d8[0] = 1.0;
  local_d8[1] = 0.0;
  local_d8[2] = 0.0;
  local_c8[0] = 0.0;
  local_c8[1] = 1.0;
  local_c8[2] = 0.0;
  local_b8[0] = 0.0;
  local_b8[1] = 0.0;
  local_b8[2] = 1.0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = FUN_1008fe6c8(pfVar1);
  local_88 = CONCAT44(uVar3,uVar2);
  tVar4 = FUN_1008fe73e(pfVar1,local_d8);
  local_68._8_4_ = extraout_XMM0_Dc;
  local_68._0_8_ = tVar4.low;
  local_68._12_4_ = extraout_XMM0_Dd;
  local_78 = tVar4.high;
  tVar4 = FUN_1008fe73e(pfVar1,local_c8);
  local_48._8_4_ = extraout_XMM0_Dc_00;
  local_48._0_8_ = tVar4.low;
  local_48._12_4_ = extraout_XMM0_Dd_00;
  local_58 = tVar4.high;
  tVar4 = FUN_1008fe73e(pfVar1,local_b8);
  *param_3 = local_68._0_8_;
  *(undefined4 *)(param_3 + 1) = local_78._0_4_;
  *(undefined4 *)((long)param_3 + 0xc) = 0;
  param_3[2] = local_48._0_8_;
  *(undefined4 *)(param_3 + 3) = local_58._0_4_;
  *(undefined4 *)((long)param_3 + 0x1c) = 0;
  param_3[4] = tVar4.low;
  *(int *)(param_3 + 5) = tVar4.high._0_4_;
  *(undefined4 *)((long)param_3 + 0x2c) = 0;
  param_3[6] = local_98;
  param_3[7] = CONCAT44(0x3f800000,(undefined4)local_88);
  return;
}

