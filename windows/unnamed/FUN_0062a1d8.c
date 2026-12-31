// FUN_0062a1d8  Windows 0x62a1d8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0062a1d8(int param_1)

{
  uint in_EAX;
  bool in_ZF;
  unkbyte10 in_ST0;
  float10 fVar1;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) != 0) || (param_1 != 0)) {
      fVar1 = (float10)FUN_0062ccbc();
      if (DAT_02dabf50 == 0) {
        fVar1 = (float10)__startOneArgErrorHandling();
        return fVar1;
      }
      return fVar1;
    }
    fVar1 = _DAT_008631da;
    if ((in_EAX & 0x80000000) != 0) {
      fVar1 = -_DAT_008631da;
    }
  }
  else {
    fVar1 = (float10)fpatan(in_ST0,(float10)1);
  }
  if (DAT_02dabf50 == 0) {
    fVar1 = (float10)__math_exit();
    return fVar1;
  }
  return fVar1;
}

