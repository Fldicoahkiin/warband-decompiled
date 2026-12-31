// FUN_006282f0  Windows 0x6282f0

uint FUN_006282f0(int param_1,uint param_2)

{
  undefined1 auVar1 [12];
  uint uVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  ushort in_FPUControlWord;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar6;
  uint in_XMM0_Dd;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  bVar4 = DAT_02db22f0 == 0;
  if (!bVar4) {
    uStack_4 = (code *)MXCSR;
    bVar5 = (MXCSR & 0x1f80) == 0x1f80;
    if (bVar5) {
      uStack_c._0_6_ = CONCAT24(in_FPUControlWord,(undefined4)uStack_c);
    }
    bVar4 = false;
    if (bVar5 && (in_FPUControlWord & 0x7f) == 0x7f) {
      uVar2 = param_2 >> 0xc & 0x7ffff;
      if (uVar2 - 0x3fb00 < 0x3bb) {
        return uVar2 - 0x3fb00;
      }
      if (uVar2 - 0x3febb < 0x41) {
        auVar1._8_4_ = in_XMM0_Dd >> 0xc;
        auVar1._0_8_ = CONCAT44(param_2,param_1);
        return -(uint)(SUB121(auVar1 >> 0x3f,0) & 1) & 0x8000;
      }
      if (uVar2 - 0x3c300 < 0x3800) {
        return uVar2 - 0x3c300;
      }
      if (uVar2 - 0x3fefc < 4) {
        return param_2 >> 0x10 & 0x8000;
      }
      if (uVar2 < 0x3ff00) {
        return uVar2;
      }
      if ((param_2 & 0x7fffffff) == 0x3ff00000 && param_1 == 0) {
        return 0;
      }
      if ((int)(((param_2 & 0x7fffffff) + 0x80100000) - (uint)(param_1 == 0)) < 0) {
        uStack_c = NAN;
        uVar3 = 0x3a;
      }
      else {
        uStack_c = (double)CONCAT44(param_2,param_1) + 0.0;
        uVar3 = 0x3f0;
      }
      uVar2 = ___libm_error_support(&param_1,&param_1,&uStack_c,uVar3);
      return uVar2;
    }
  }
  uStack_4 = FUN_00628388;
  uVar2 = __fload_withFB();
  uStack_4 = (code *)CONCAT22(extraout_var,in_FPUControlWord);
  if (bVar4) {
    if (((uVar2 & 0xfffff) == 0) && (param_1 == 0)) {
LAB_0062840a:
      uVar2 = 1;
    }
    else {
      uStack_c = (double)CONCAT44(0x6283fa,(undefined4)uStack_c);
      uVar2 = FUN_0062ccbc();
    }
    if (DAT_02dabf50 == 0) {
      uStack_c = (double)CONCAT44(0x628434,(undefined4)uStack_c);
      uVar2 = __startOneArgErrorHandling();
      return uVar2;
    }
  }
  else {
    fVar6 = extraout_ST0;
    if (in_FPUControlWord != 0x27f) {
      uStack_c = (double)CONCAT44(0x62839c,(undefined4)uStack_c);
      uVar2 = FUN_0062cca5();
      fVar6 = extraout_ST0_00;
    }
    if (uVar2 < 0x3ff00000) {
      fpatan(SQRT(((float10)1 - fVar6) * ((float10)1 + fVar6)),fVar6);
    }
    else {
      if ((0x3ff00000 < uVar2) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_0062840a;
      uVar2 = 0;
    }
    if (DAT_02dabf50 == 0) {
      uVar2 = __math_exit();
      return uVar2;
    }
  }
  return uVar2;
}

