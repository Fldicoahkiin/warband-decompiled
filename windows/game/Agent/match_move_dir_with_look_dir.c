// Agent::match_move_dir_with_look_dir(float)  Windows 0x4a2a10

void __thiscall FUN_004a2a10(int param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_38 = 3.0;
  local_24 = *(undefined4 *)(param_1 + 0x1c);
  if ((*(int *)(param_1 + 0x270) == 2) || (*(int *)(param_1 + 0x270) == 0)) {
    local_38 = 6.0;
  }
  fVar1 = *(float *)(param_1 + 0x18) * *(float *)(param_1 + 0x61c0) +
          *(float *)(param_1 + 0x14) * *(float *)(param_1 + 0x61bc) +
          *(float *)(param_1 + 0x10) * *(float *)(param_1 + 0x61b8);
  fVar2 = 0.0;
  if (0.0 < fVar1) {
    fVar2 = fVar1;
  }
  local_20 = *(float *)(param_1 + 0x61b8);
  local_1c = *(float *)(param_1 + 0x61bc);
  local_18 = *(float *)(param_1 + 0x61c0);
  local_14 = *(undefined4 *)(param_1 + 0x61c4);
  param_2 = (fVar2 * 5.0 + local_38) * param_2;
  local_10 = param_2 * local_20;
  local_c = local_1c * param_2;
  local_8 = param_2 * local_18;
  local_30 = local_10 + *(float *)(param_1 + 0x10);
  local_2c = local_c + *(float *)(param_1 + 0x14);
  local_28 = *(float *)(param_1 + 0x18) + local_8;
  FUN_0040f340(&local_30);
  *(float *)(param_1 + 0x14) = local_2c;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(float *)(param_1 + 0x10) = local_30;
  FUN_0040f340((float *)(param_1 + 0x10));
  fVar3 = (float10)FUN_00629b1a();
  *(float *)(param_1 + 0x20) = (float)fVar3;
  return;
}

