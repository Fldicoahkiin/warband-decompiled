// FUN_00671610  Windows 0x671610

void __thiscall FUN_00671610(float *param_1,undefined4 param_2)

{
  float *in_EAX;
  float *unaff_ESI;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_30 = *param_1 * *in_EAX;
  local_2c = param_1[1] * in_EAX[1];
  local_28 = param_1[2] * in_EAX[2];
  local_24 = 0;
  FUN_00646150(param_2,&local_30);
  if (local_20 <= *unaff_ESI) {
    local_34 = local_20;
  }
  else {
    local_34 = *unaff_ESI;
  }
  *unaff_ESI = local_34;
  if (local_1c <= unaff_ESI[1]) {
    local_34 = local_1c;
  }
  else {
    local_34 = unaff_ESI[1];
  }
  unaff_ESI[1] = local_34;
  if (local_18 <= unaff_ESI[2]) {
    local_34 = local_18;
  }
  else {
    local_34 = unaff_ESI[2];
  }
  unaff_ESI[2] = local_34;
  if (local_14 <= unaff_ESI[3]) {
    local_34 = local_14;
  }
  else {
    local_34 = unaff_ESI[3];
  }
  unaff_ESI[3] = local_34;
  if (local_20 < unaff_ESI[4]) {
    local_20 = unaff_ESI[4];
  }
  unaff_ESI[4] = local_20;
  if (local_1c < unaff_ESI[5]) {
    local_1c = unaff_ESI[5];
  }
  unaff_ESI[5] = local_1c;
  if (local_18 < unaff_ESI[6]) {
    local_18 = unaff_ESI[6];
  }
  unaff_ESI[6] = local_18;
  if (local_14 < unaff_ESI[7]) {
    local_14 = unaff_ESI[7];
  }
  unaff_ESI[7] = local_14;
  return;
}

