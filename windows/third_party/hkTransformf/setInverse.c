// hkTransformf::setInverse(hkTransformf const&)  Windows 0x644ed0

void __thiscall FUN_00644ed0(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  FUN_0064e1b0(param_2);
  fVar1 = -*(float *)(param_2 + 0x30);
  fVar2 = -*(float *)(param_2 + 0x34);
  fVar3 = -*(float *)(param_2 + 0x38);
  param_1[0xc] = fVar2 * param_1[4] + fVar1 * *param_1 + fVar3 * param_1[8];
  param_1[0xd] = param_1[9] * fVar3 + param_1[1] * fVar1 + param_1[5] * fVar2;
  param_1[0xe] = fVar3 * param_1[10] + param_1[6] * fVar2 + param_1[2] * fVar1;
  param_1[0xf] = 0.0;
  return;
}

