// FUN_0062400d  Windows 0x62400d

uint FUN_0062400d(uint param_1,uint param_2)

{
  uint uVar1;
  bool in_ZF;
  short in_FPUControlWord;
  
  if (in_ZF) {
    if (((param_2 & 0xfffff) != 0) || (param_1 != 0)) {
      uVar1 = FUN_0062ccbc();
      goto LAB_0062408b;
    }
    param_1 = param_2 & 0x80000000;
    param_2 = 0;
joined_r0x0062407c:
    if (param_1 == 0) {
LAB_0062402e:
      if (DAT_02dabf50 == 0) {
        uVar1 = __math_exit();
        return uVar1;
      }
      return param_2;
    }
  }
  else {
    if (in_FPUControlWord != 0x27f) {
      param_2 = FUN_0062cca5();
    }
    if ((param_2 & 0x80000000) == 0) goto LAB_0062402e;
    if (((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) goto joined_r0x0062407c;
  }
  uVar1 = 1;
LAB_0062408b:
  if (DAT_02dabf50 == 0) {
    uVar1 = __startOneArgErrorHandling();
    return uVar1;
  }
  return uVar1;
}

