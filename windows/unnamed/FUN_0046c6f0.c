// FUN_0046c6f0  Windows 0x46c6f0

undefined4 * __thiscall
FUN_0046c6f0(undefined4 *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 local_8;
  
  local_8 = (undefined4)(longlong)ROUND((*param_2 - *param_3) / *param_4);
  *param_1 = local_8;
  local_8 = (undefined4)(longlong)ROUND((param_2[1] - *param_3) / *param_4);
  param_1[1] = local_8;
  fVar1 = param_2[2];
  fVar2 = *param_3;
  fVar3 = *param_4;
  param_1[3] = 0;
  local_8 = (undefined4)(longlong)ROUND((fVar1 - fVar2) / fVar3);
  param_1[2] = local_8;
  return param_1;
}

