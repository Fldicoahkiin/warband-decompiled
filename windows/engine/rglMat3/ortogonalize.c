// rglMat3::ortogonalize()  Windows 0x410c90

undefined4 __fastcall FUN_00410c90(float *param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  
  pfVar1 = param_1 + 4;
  FUN_00410bb0(pfVar1,pfVar1);
  *param_1 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  param_1[1] = param_1[6] * param_1[8] - param_1[10] * *pfVar1;
  param_1[2] = param_1[9] * *pfVar1 - param_1[5] * param_1[8];
  uVar2 = FUN_00410bb0(param_1,param_1);
  param_1[8] = param_1[6] * param_1[1] - param_1[2] * param_1[5];
  param_1[9] = param_1[2] * *pfVar1 - param_1[6] * *param_1;
  param_1[10] = *param_1 * param_1[5] - *pfVar1 * param_1[1];
  return uVar2;
}

