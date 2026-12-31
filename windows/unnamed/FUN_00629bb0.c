// FUN_00629bb0  Windows 0x629bb0

uint FUN_00629bb0(int param_1,uint param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined2 extraout_var;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  ushort in_FPUControlWord;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 fVar6;
  undefined4 in_XMM7_Dc;
  undefined4 in_XMM7_Dd;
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
      auVar1._4_4_ = param_2;
      auVar1._0_4_ = param_1;
      uVar2 = param_2 >> 0xc & 0x7ffff;
      if (uVar2 - 0x3fb00 < 0x3bb) {
        return uVar2 - 0x3fb00;
      }
      if (uVar2 - 0x3febb < 0x43) {
        auVar1._8_4_ = in_XMM7_Dc;
        auVar1._12_4_ = in_XMM7_Dd;
        return (uint)(SUB161(auVar1 >> 0x3f,0) & 1) << 0xf;
      }
      if (uVar2 - 0x3c300 < 0x3800) {
        return uVar2 - 0x3c300;
      }
      if (uVar2 - 0x3fefe < 2) {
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
        uVar3 = 0x3d;
      }
      else {
        uStack_c = (double)CONCAT44(param_2,param_1) + 0.0;
        uVar3 = 0x3f1;
      }
      uVar2 = ___libm_error_support(&param_1,&param_1,&uStack_c,uVar3);
      return uVar2;
    }
  }
  uStack_4 = FUN_00629c48;
  uVar2 = __fload_withFB();
  uStack_4 = (code *)CONCAT22(extraout_var,in_FPUControlWord);
  if (bVar4) {
    if (((uVar2 & 0xfffff) == 0) && (param_1 == 0)) {
LAB_00629cca:
      uVar2 = 1;
    }
    else {
      uStack_c = (double)CONCAT44(0x629cba,(undefined4)uStack_c);
      uVar2 = FUN_0062ccbc();
    }
    if (DAT_02dabf50 == 0) {
      uStack_c = (double)CONCAT44(0x629cf4,(undefined4)uStack_c);
      uVar2 = __startOneArgErrorHandling();
      return uVar2;
    }
  }
  else {
    fVar6 = extraout_ST0;
    if (in_FPUControlWord != 0x27f) {
      uStack_c = (double)CONCAT44(0x629c5c,(undefined4)uStack_c);
      uVar2 = FUN_0062cca5();
      fVar6 = extraout_ST0_00;
    }
    if (uVar2 < 0x3ff00000) {
      fpatan(fVar6,SQRT(((float10)1 - fVar6) * ((float10)1 + fVar6)));
    }
    else {
      if ((0x3ff00000 < uVar2) || ((param_2 & 0xfffff) != 0 || param_1 != 0)) goto LAB_00629cca;
      uVar2 = 0;
    }
    if (DAT_02dabf50 == 0) {
      uVar2 = __math_exit();
      return uVar2;
    }
  }
  return uVar2;
}

