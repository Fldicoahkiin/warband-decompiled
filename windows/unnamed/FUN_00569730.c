// FUN_00569730  Windows 0x569730

float * __thiscall FUN_00569730(void *this,float *param_1,float *param_2,char param_3)

{
  uint uVar1;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  uVar1 = *(uint *)((int)this + 0x10) >> 0x1c & DAT_0085f3c8 - 1U;
  if (((uVar1 == 4) || (uVar1 == 0xc)) || ((uVar1 == 5 && (param_3 != '\0')))) {
    *param_1 = 1.0;
    param_1[1] = 1.0;
    param_1[2] = 1.0;
    return param_1;
  }
  local_20 = *(float *)((int)this + 0xf930fc) + *param_2;
  local_1c = *(float *)((int)this + 0xf93100) + param_2[1];
  local_18 = *(float *)((int)this + 0xf93104) + param_2[2];
  FUN_004263e0(0x41700000,0x3f19999a,3,0,&local_20,&local_10);
  local_20 = local_10 * 1.2 + 0.97;
  if (1.0 < local_20) {
    local_20 = 1.0;
  }
  local_1c = local_c + 0.975;
  if (1.0 < local_1c) {
    local_1c = 1.0;
  }
  if (local_1c <= local_20 - 0.022) {
    local_1c = local_20 - 0.022;
  }
  if (local_20 <= local_1c - 0.2) {
    local_20 = local_1c - 0.2;
  }
  local_18 = local_8 + 0.97;
  if (1.0 < local_18) {
    local_18 = 1.0;
  }
  if (local_20 < local_18) {
    local_18 = local_20;
  }
  if (local_1c < local_18) {
    local_18 = local_1c;
  }
  if (((uVar1 == 5) || (uVar1 == 0xd)) && (local_20 + 0.02 <= local_1c)) {
    local_1c = local_20 + 0.02;
  }
  if (DAT_008b8270 != 0) {
    local_20 = local_20 * local_20;
    local_1c = local_1c * local_1c;
    local_18 = local_18 * local_18;
  }
  *param_1 = local_20;
  param_1[1] = local_1c;
  param_1[2] = local_18;
  param_1[3] = local_14;
  return param_1;
}

