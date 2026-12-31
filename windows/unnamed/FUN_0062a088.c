// FUN_0062a088  Windows 0x62a088

uint FUN_0062a088(int param_1,uint param_2)

{
  uint in_EAX;
  uint uVar1;
  bool in_ZF;
  unkbyte10 in_ST0;
  
  if (in_ZF) {
    if (((in_EAX & 0xfffff) != 0) || (param_1 != 0)) {
      uVar1 = FUN_0062ccbc();
      goto LAB_0062a121;
    }
    param_2 = 0;
    if ((in_EAX & 0x80000000) == 0) goto LAB_0062a0b5;
  }
  else {
    if ((((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) && (param_1 == 0)) {
      uVar1 = 2;
      goto LAB_0062a121;
    }
    if ((param_2 & 0x80000000) == 0) {
      log2(in_ST0);
LAB_0062a0b5:
      if (DAT_02dabf50 == 0) {
        uVar1 = __math_exit();
        return uVar1;
      }
      return param_2;
    }
  }
  uVar1 = 1;
LAB_0062a121:
  if (DAT_02dabf50 == 0) {
    uVar1 = __startOneArgErrorHandling();
    return uVar1;
  }
  return uVar1;
}

