// rglMatrix_frame::operator*(rglMatrix_frame const&) const  macOS 0x1008fdc34

void FUN_1008fdc34(undefined8 param_1,undefined4 param_2,undefined8 *param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_88;
  undefined4 local_78;
  undefined8 local_68;
  undefined4 local_58;
  undefined8 local_48;
  
  param_4 = param_4 + 200;
  local_d8 = 0x3f800000;
  local_d0 = 0;
  local_c8 = 0x3f80000000000000;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0x3f800000;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = FUN_1008fe6c8(param_4);
  local_88 = param_2;
  local_68 = FUN_1008fe73e(param_4,&local_d8);
  local_78 = param_2;
  local_48 = FUN_1008fe73e(param_4,&local_c8);
  local_58 = param_2;
  uVar1 = FUN_1008fe73e(param_4,&local_b8);
  *param_3 = local_68;
  *(undefined4 *)(param_3 + 1) = local_78;
  *(undefined4 *)((long)param_3 + 0xc) = 0;
  param_3[2] = local_48;
  *(undefined4 *)(param_3 + 3) = local_58;
  *(undefined4 *)((long)param_3 + 0x1c) = 0;
  param_3[4] = uVar1;
  *(undefined4 *)(param_3 + 5) = param_2;
  *(undefined4 *)((long)param_3 + 0x2c) = 0;
  param_3[6] = local_98;
  param_3[7] = CONCAT44(0x3f800000,local_88);
  return;
}

