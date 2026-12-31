// FUN_0057f410  Windows 0x57f410

float * FUN_0057f410(float *param_1)

{
  char cVar1;
  float10 fVar2;
  float local_4;
  
  *param_1 = 0.65;
  param_1[1] = 0.68;
  param_1[2] = 0.71;
  cVar1 = FUN_004a1d20();
  if (cVar1 == '\0') {
    *param_1 = 0.11;
    param_1[1] = 0.18;
    param_1[2] = 0.25;
    param_1[3] = local_4;
  }
  if (DAT_008b8270 == 0) {
    fVar2 = (float10)FUN_00623ff0();
    *param_1 = (float)fVar2;
    fVar2 = (float10)FUN_00623ff0();
    param_1[1] = (float)fVar2;
    fVar2 = (float10)FUN_00623ff0();
    param_1[2] = (float)fVar2;
  }
  return param_1;
}

