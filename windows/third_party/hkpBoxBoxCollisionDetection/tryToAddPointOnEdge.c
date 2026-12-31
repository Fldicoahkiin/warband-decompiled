// hkpBoxBoxCollisionDetection::tryToAddPointOnEdge(hkpBoxBoxManifold&, int, int, int, int, hkVector4f const&, hkVector4f const&, hkSimdFloat32 const&) const  Windows 0x710c50

void FUN_00710c50(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,float *param_6,
                 float *param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte local_3c;
  byte local_3b;
  undefined2 local_3a;
  undefined4 local_38;
  int local_34;
  float local_30 [4];
  float local_20 [7];
  
  local_3a = 0;
  local_30[1] = param_6[1];
  local_30[0] = *param_6;
  local_30[2] = param_6[2];
  local_30[3] = param_6[3];
  local_20[0] = *param_7;
  local_20[1] = param_7[1];
  fVar1 = param_7[2];
  fVar2 = param_7[3];
  local_30[param_2] = 1.0;
  local_20[2] = fVar1;
  local_20[3] = fVar2;
  local_20[param_3] = 1.0;
  if (0.0 <= local_30[0]) {
    bVar6 = 0;
  }
  else {
    bVar6 = 8;
  }
  if (0.0 <= local_30[1]) {
    bVar7 = 0;
  }
  else {
    bVar7 = 4;
  }
  if (0.0 <= local_30[2]) {
    bVar4 = 0;
  }
  else {
    bVar4 = 2;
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
    bVar5 = 0;
  }
  else {
    bVar5 = 2;
  }
  local_3c = (bVar4 | bVar7 | bVar6 | 1) << 4 | (byte)param_2;
  local_3b = (~(bVar5 | (byte)local_38 | (byte)local_34) & 0xe) * '\x10' + (char)param_3;
  FUN_00710730(param_1,&local_3c,param_8);
  if (param_4 == 0) {
    cVar3 = '\x03';
  }
  else {
    cVar3 = '\x02' - (param_4 != 1);
  }
  if (param_5 == 0) {
    local_34 = 3;
  }
  else {
    local_34 = 2 - (uint)(param_5 != 1);
  }
  bVar6 = (byte)(1 << (cVar3 + 4U & 0x1f));
  local_3c = local_3c ^ bVar6;
  FUN_00710730(param_1,&local_3c,param_8);
  local_3b = local_3b ^ '\x01' << ((char)local_34 + 4U & 0x1f);
  FUN_00710730(param_1,&local_3c,param_8);
  local_3c = local_3c ^ bVar6;
  FUN_00710730(param_1,&local_3c,param_8);
  return;
}

