// FUN_006e9380  Windows 0x6e9380

undefined4 __fastcall FUN_006e9380(undefined4 param_1,float *param_2,byte param_3)

{
  float fVar1;
  byte bVar2;
  float *in_EAX;
  byte bVar3;
  byte bVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (*param_2 <= *in_EAX) {
    bVar2 = 0;
  }
  else {
    bVar2 = 8;
  }
  if (param_2[1] <= in_EAX[1]) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if (param_2[2] <= in_EAX[2]) {
    bVar3 = 0;
  }
  else {
    bVar3 = 2;
  }
  bVar2 = (in_EAX[3] < param_2[3] | bVar3 | bVar4 | bVar2) & param_3;
  if ((param_3 & 8) == 0) {
    local_20 = 0.0;
  }
  else {
    local_20 = 1.0;
  }
  if ((param_3 & 4) == 0) {
    local_1c = 0.0;
  }
  else {
    local_1c = 1.0;
  }
  if ((param_3 & 2) == 0) {
    local_18 = 0.0;
  }
  else {
    local_18 = 1.0;
  }
  if ((param_3 & 1) == 0) {
    local_14 = 0.0;
  }
  else {
    local_14 = 1.0;
  }
  if ((bVar2 & 8) == 0) {
    local_30 = 0.0;
  }
  else {
    local_30 = 1.0;
  }
  if ((bVar2 & 4) == 0) {
    local_2c = 0.0;
  }
  else {
    local_2c = 1.0;
  }
  if ((bVar2 & 2) == 0) {
    local_28 = 0.0;
  }
  else {
    local_28 = 1.0;
  }
  if ((bVar2 & 1) == 0) {
    local_24 = 0.0;
  }
  else {
    local_24 = 1.0;
  }
  fVar1 = local_24 * 1.0 + local_2c * 1.0 + local_30 * 1.0 + local_28 * 1.0;
  if (local_14 * 1.0 + local_18 * 1.0 + local_20 * 1.0 + local_1c * 1.0 <= fVar1 + fVar1) {
    return 0xf;
  }
  return 0;
}

