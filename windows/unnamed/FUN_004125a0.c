// FUN_004125a0  Windows 0x4125a0

float10 FUN_004125a0(int param_1,int param_2)

{
  float fVar1;
  float10 fVar2;
  undefined8 local_30;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_30._0_4_ = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x44);
  local_30._4_4_ = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x48);
  local_28 = *(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x4c);
  FUN_00410bb0(&local_20,&local_30);
  local_10 = *(float *)(param_2 + 0x54) - *(float *)(param_1 + 0x44);
  local_c = *(float *)(param_2 + 0x58) - *(float *)(param_1 + 0x48);
  local_8 = *(float *)(param_2 + 0x5c) - *(float *)(param_1 + 0x4c);
  fVar1 = local_18 * local_8 + local_10 * local_20 + local_1c * local_c;
  if (0.0 <= fVar1) {
    local_30 = (double)fVar1;
    fVar2 = (float10)FUN_00623ff0();
    if ((float)local_30 <= (float)fVar2) {
      local_20 = *(float *)(param_1 + 0x44) + fVar1 * local_20;
      local_1c = *(float *)(param_1 + 0x48) + local_1c * fVar1;
      local_24 = local_14;
      local_30 = (double)CONCAT44(local_1c,local_20);
      local_28 = *(float *)(param_1 + 0x4c) + fVar1 * local_18;
      local_18 = local_28;
    }
    else {
      local_30 = *(double *)(param_1 + 0x54);
      local_28 = *(float *)(param_1 + 0x5c);
      local_24 = *(undefined4 *)(param_1 + 0x60);
    }
  }
  else {
    local_30 = *(double *)(param_1 + 0x44);
    local_28 = *(float *)(param_1 + 0x4c);
    local_24 = *(undefined4 *)(param_1 + 0x50);
  }
  local_10 = (float)local_30 - *(float *)(param_2 + 0x54);
  local_c = local_30._4_4_ - *(float *)(param_2 + 0x58);
  local_8 = local_28 - *(float *)(param_2 + 0x5c);
  fVar2 = (float10)FUN_00623ff0();
  return (float10)((float)fVar2 - (*(float *)(param_1 + 0x84) + *(float *)(param_2 + 100)));
}

