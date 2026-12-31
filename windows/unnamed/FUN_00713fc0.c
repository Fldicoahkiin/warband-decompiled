// FUN_00713fc0  Windows 0x713fc0

void FUN_00713fc0(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)FUN_00623ff0();
  fVar1 = *(float *)(param_1 + 0xa0);
  fVar3 = (float10)FUN_00623ff0();
  *param_4 = (float)fVar3 * *(float *)(param_2 + 0xa0) + (float)fVar2 * fVar1;
  *param_3 = unaff_EDI[2] * unaff_ESI[2] + *unaff_ESI * *unaff_EDI + unaff_EDI[1] * unaff_ESI[1];
  return;
}

