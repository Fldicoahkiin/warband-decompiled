// FUN_00761e90  Windows 0x761e90

float10 FUN_00761e90(float *param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float fStack_4;
  
  fStack_4 = -3.40282e+38;
  iVar4 = 0;
  iVar2 = FUN_00761550();
  if (0 < iVar2) {
    do {
      pfVar3 = (float *)FUN_007615f0(iVar4);
      fVar1 = pfVar3[2] * param_1[2] + *pfVar3 * *param_1 + pfVar3[1] * param_1[1] + pfVar3[3];
      if (fStack_4 <= fVar1) {
        fStack_4 = fVar1;
      }
      iVar4 = iVar4 + 1;
      iVar2 = FUN_00761550();
    } while (iVar4 < iVar2);
  }
  return (float10)fStack_4;
}

