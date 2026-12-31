// FUN_00734550  Windows 0x734550

undefined4 __thiscall FUN_00734550(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  pfVar3 = (float *)param_1[4];
  uVar5 = 1;
  fVar1 = param_1[2] * (param_2[2] - pfVar3[2]) +
          *param_1 * (*param_2 - *pfVar3) + param_1[1] * (param_2[1] - pfVar3[1]);
  if (fVar1 <= *param_3) {
    if (fVar1 + 1e-07 <= *param_3) {
      uVar5 = 2;
    }
    else {
      *param_3 = fVar1 + 1e-07;
      uVar5 = 2;
    }
  }
  else if (fVar1 < *param_4) {
    *param_4 = fVar1;
  }
  fVar1 = *param_3;
  fVar2 = *param_4;
  uVar4 = 4;
  if ((NAN(fVar2) || NAN(fVar1)) || fVar2 < fVar1 == (fVar2 == fVar1)) {
    uVar4 = uVar5;
  }
  return uVar4;
}

