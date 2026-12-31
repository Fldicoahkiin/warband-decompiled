// FUN_0057f350  Windows 0x57f350

float * __thiscall FUN_0057f350(void *this,float *param_1)

{
  float fVar1;
  char cVar2;
  float local_20;
  float local_1c;
  float local_14;
  
  cVar2 = FUN_004a1d20();
  if (cVar2 == '\0') {
    local_20 = 0.035;
    local_1c = 0.04;
    fVar1 = 0.14;
  }
  else {
    fVar1 = (*(float *)((int)this + 0x143b4) * 2.0 + 1.0 + *(float *)((int)this + 0x143b8) * 2.0) *
            0.08;
    local_20 = fVar1 + 0.24;
    local_1c = fVar1 + 0.28;
    fVar1 = fVar1 + 0.44;
  }
  *param_1 = local_20;
  param_1[1] = local_1c;
  param_1[2] = fVar1;
  param_1[3] = local_14;
  return param_1;
}

