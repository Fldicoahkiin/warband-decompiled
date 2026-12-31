// FUN_0053da00  Windows 0x53da00

int FUN_0053da00(float *param_1)

{
  float10 fVar1;
  int iVar2;
  float10 extraout_ST0;
  float10 fVar3;
  
  FUN_00626f90((double)*param_1);
  iVar2 = FUN_006248a6();
  fVar3 = (float10)*param_1 - extraout_ST0;
  fVar1 = (float10)0.5;
  if ((NAN(fVar3) || NAN(fVar1)) || fVar3 < fVar1 == (fVar3 == fVar1)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

