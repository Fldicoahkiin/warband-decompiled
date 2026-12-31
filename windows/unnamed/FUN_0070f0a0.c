// FUN_0070f0a0  Windows 0x70f0a0

void __thiscall FUN_0070f0a0(float *param_1,int param_2,int param_3,byte *param_4)

{
  float fVar1;
  float *in_EAX;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte local_38;
  byte local_34;
  float local_30 [4];
  float local_20 [7];
  
  local_30[0] = *param_1;
  local_30[1] = param_1[1];
  local_30[2] = param_1[2];
  local_20[0] = *in_EAX;
  fVar1 = in_EAX[1];
  local_30[param_2] = 1.0;
  local_20[2] = in_EAX[2];
  local_20[1] = fVar1;
  local_20[param_3] = 1.0;
  if (0.0 <= local_30[0]) {
    bVar5 = 0;
  }
  else {
    bVar5 = 8;
  }
  if (0.0 <= local_30[1]) {
    bVar4 = 0;
  }
  else {
    bVar4 = 4;
  }
  if (0.0 <= local_30[2]) {
    bVar2 = 0;
  }
  else {
    bVar2 = 2;
  }
  local_34 = 8;
  if (0.0 <= local_20[0]) {
    local_34 = 0;
  }
  local_38 = 4;
  if (0.0 <= local_20[1]) {
    local_38 = 0;
  }
  if (0.0 <= local_20[2]) {
    bVar3 = 0;
  }
  else {
    bVar3 = 2;
  }
  *param_4 = (bVar2 | bVar4 | bVar5 | 1) << 4 | (byte)param_2;
  param_4[1] = (~(bVar3 | local_38 | local_34) & 0xe) * '\x10' + (char)param_3;
  return;
}

