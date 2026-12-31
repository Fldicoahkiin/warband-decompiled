// FUN_00770d70  Windows 0x770d70

float10 FUN_00770d70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  float fVar1;
  float *unaff_ESI;
  float10 fVar2;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_40 = *unaff_ESI;
  local_3c = unaff_ESI[1];
  local_38 = unaff_ESI[2];
  local_34 = unaff_ESI[3];
  local_30 = unaff_ESI[4];
  local_2c = unaff_ESI[5];
  local_28 = unaff_ESI[6];
  local_24 = unaff_ESI[7];
  if (local_38 * local_38 + local_40 * local_40 + local_3c * local_3c == 0.0) {
    local_64 = 0.0;
  }
  else {
    fVar2 = (float10)FUN_00623ff0();
    local_64 = 1.0 / (float)fVar2;
  }
  local_40 = local_64 * local_40;
  local_3c = local_64 * local_3c;
  local_38 = local_64 * local_38;
  local_34 = local_64 * local_34;
  fVar1 = unaff_ESI[6] * unaff_ESI[2] + unaff_ESI[4] * *unaff_ESI + unaff_ESI[5] * unaff_ESI[1];
  local_30 = local_30 - fVar1 * *unaff_ESI;
  local_2c = local_2c - unaff_ESI[1] * fVar1;
  local_28 = local_28 - unaff_ESI[2] * fVar1;
  local_24 = local_24 - unaff_ESI[3] * fVar1;
  if (local_2c * local_2c + local_30 * local_30 + local_28 * local_28 == 0.0) {
    local_64 = 0.0;
  }
  else {
    fVar2 = (float10)FUN_00623ff0();
    local_64 = 1.0 / (float)fVar2;
  }
  local_14 = 0.0;
  local_30 = local_64 * local_30;
  local_2c = local_2c * local_64;
  local_28 = local_28 * local_64;
  local_24 = local_64 * local_24;
  local_20 = unaff_ESI[1] * unaff_ESI[6] - unaff_ESI[5] * unaff_ESI[2];
  local_1c = unaff_ESI[2] * unaff_ESI[4] - unaff_ESI[6] * *unaff_ESI;
  local_18 = unaff_ESI[5] * *unaff_ESI - unaff_ESI[1] * unaff_ESI[4];
  if (local_18 * local_18 + local_20 * local_20 + local_1c * local_1c != 0.0) {
    fVar2 = (float10)FUN_00623ff0();
    local_14 = 1.0 / (float)fVar2;
  }
  local_20 = local_14 * local_20;
  local_1c = local_1c * local_14;
  local_18 = local_18 * local_14;
  local_14 = local_14 * 0.0;
  FUN_00770940(param_2,param_3,&local_60);
  return (float10)(local_5c * local_60 * local_58);
}

