// FUN_0064ec20  Windows 0x64ec20

void __fastcall FUN_0064ec20(float param_1,float param_2,float *param_3)

{
  float *pfVar1;
  float fVar2;
  int unaff_EDI;
  float10 fVar3;
  
  pfVar1 = (float *)(unaff_EDI + ((int)param_2 + (int)param_1 * 4) * 4);
  param_3[2] = param_2;
  param_3[3] = param_1;
  if (*pfVar1 == 0.0) {
    *param_3 = 1.0;
    param_3[1] = 0.0;
    return;
  }
  fVar2 = *pfVar1;
  fVar2 = (*(float *)(unaff_EDI + (int)param_1 * 0x14) - *(float *)(unaff_EDI + (int)param_2 * 0x14)
          ) / (fVar2 + fVar2);
  fVar3 = (float10)FUN_00623ff0();
  if (fVar2 < 0.0) {
    fVar2 = fVar2 - (float)fVar3;
  }
  else {
    fVar2 = fVar2 + (float)fVar3;
  }
  fVar3 = (float10)FUN_00623ff0();
  *param_3 = 1.0 / (float)fVar3;
  param_3[1] = (1.0 / (float)fVar3) * (1.0 / fVar2);
  return;
}

