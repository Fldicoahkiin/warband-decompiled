// FUN_0062a1cf  Windows 0x62a1cf

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0062a1cf(int param_1)

{
  uint uVar1;
  undefined1 in_ZF;
  unkbyte10 extraout_ST0;
  float10 fVar2;
  
  uVar1 = __fload_withFB();
  if ((bool)in_ZF) {
    if (((uVar1 & 0xfffff) != 0) || (param_1 != 0)) {
      fVar2 = (float10)FUN_0062ccbc();
      if (DAT_02dabf50 == 0) {
        fVar2 = (float10)__startOneArgErrorHandling();
        return fVar2;
      }
      return fVar2;
    }
    fVar2 = _DAT_008631da;
    if ((uVar1 & 0x80000000) != 0) {
      fVar2 = -_DAT_008631da;
    }
  }
  else {
    fVar2 = (float10)fpatan(extraout_ST0,(float10)1);
  }
  if (DAT_02dabf50 == 0) {
    fVar2 = (float10)__math_exit();
    return fVar2;
  }
  return fVar2;
}

