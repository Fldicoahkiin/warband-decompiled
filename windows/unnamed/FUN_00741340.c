// FUN_00741340  Windows 0x741340

void __thiscall FUN_00741340(float *param_1,float *param_2)

{
  float10 fVar1;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = *param_1;
  local_1c = param_1[1];
  local_18 = param_1[2];
  local_14 = param_1[3];
  if (local_18 * local_18 + local_20 * local_20 + local_1c * local_1c == 0.0) {
    local_24 = 0.0;
  }
  else {
    fVar1 = (float10)FUN_00623ff0();
    local_24 = 1.0 / (float)fVar1;
  }
  local_20 = local_24 * local_20;
  local_1c = local_24 * local_1c;
  local_18 = local_24 * local_18;
  local_14 = local_24 * local_14;
  if (param_1[3] < 0.0) {
    local_20 = -local_20;
    local_1c = -local_1c;
    local_18 = -local_18;
    local_14 = -local_14;
  }
  *param_2 = local_20;
  param_2[1] = local_1c;
  param_2[2] = local_18;
  param_2[3] = local_14;
  return;
}

