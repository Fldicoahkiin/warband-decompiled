// FUN_0057f2c0  Windows 0x57f2c0

float * __thiscall FUN_0057f2c0(void *this,float *param_1)

{
  float fVar1;
  char cVar2;
  float local_10;
  float local_c;
  float local_4;
  
  cVar2 = FUN_004a1d20();
  if (cVar2 == '\0') {
    local_10 = 0.095;
    local_c = 0.116;
    fVar1 = 0.24;
  }
  else {
    fVar1 = (3.3 - (*(float *)((int)this + 0x143b4) + *(float *)((int)this + 0x143b4))) -
            *(float *)((int)this + 0x143b8);
    local_10 = fVar1 * 0.33900002;
    local_c = fVar1 * 0.3;
    fVar1 = fVar1 * 0.19800001;
  }
  *param_1 = local_10;
  param_1[1] = local_c;
  param_1[2] = fVar1;
  param_1[3] = local_4;
  return param_1;
}

