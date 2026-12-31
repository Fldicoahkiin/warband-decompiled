// FUN_00629ff0  Windows 0x629ff0

uint FUN_00629ff0(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined2 extraout_var;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  bool bVar6;
  ushort in_FPUControlWord;
  unkbyte10 extraout_ST0;
  double dVar7;
  undefined8 uStack_c;
  undefined4 uStack_4;
  
  bVar5 = DAT_02db22f0 == 0;
  if (!bVar5) {
    uStack_4 = (code *)MXCSR;
    bVar6 = (MXCSR & 0x1f80) == 0x1f80;
    if (bVar6) {
      uStack_c._0_6_ = CONCAT24(in_FPUControlWord,(undefined4)uStack_c);
    }
    bVar5 = false;
    if (bVar6 && (in_FPUControlWord & 0x7f) == 0x7f) {
      dVar7 = (double)CONCAT44(param_2,param_1);
      iVar3 = 0;
      while( true ) {
        uVar1 = (uint)(ushort)((ulonglong)dVar7 >> 0x34);
        uVar2 = uVar1 - 1;
        if (uVar2 < 0x7fe) {
          return (SUB82((double)((ulonglong)dVar7 & 0xfffffffffffff | 0x3ff0000000000000) +
                        4398046511103.0073,0) & 0x7f0) + ((uVar1 - 0x3ff) + iVar3) * 0x400;
        }
        uStack_c = -(ulonglong)((double)CONCAT44(param_2,param_1) == 0.0);
        if ((short)uStack_c != 0) break;
        if (uVar2 != 0xffffffff) {
          if (uVar2 < 0x7ff) {
            uStack_c = 0xfffffffffffff;
            uVar1 = (uint)(ushort)-(ushort)((double)(CONCAT44(param_2,param_1) & 0xfffffffffffff |
                                                    0x3ff0000000000000) == 1.0);
            if (uVar1 != 0) {
              return uVar1;
            }
            uVar4 = 1000;
          }
          else if (((uVar1 & 0x7ff) < 0x7ff) || (param_1 == 0 && (param_2 & 0xfffff) == 0)) {
            uStack_c = 0x7ff8000000000000;
            uVar4 = 3;
          }
          else {
            uVar4 = 1000;
          }
          goto LAB_0063b302;
        }
        dVar7 = (double)CONCAT44(param_2,param_1) * 4503599627370496.0;
        iVar3 = -0x34;
      }
      uStack_c = -0x10000000000000;
      uVar4 = 2;
LAB_0063b302:
      uVar1 = ___libm_error_support(&param_1,&param_1,&uStack_c,uVar4);
      return uVar1;
    }
  }
  uStack_4 = FUN_0062a088;
  uVar1 = __fload_withFB();
  uStack_4 = (code *)CONCAT22(extraout_var,in_FPUControlWord);
  if (bVar5) {
    if (((uVar1 & 0xfffff) != 0) || (param_1 != 0)) {
      uStack_c = CONCAT44(0x62a104,(undefined4)uStack_c);
      uVar1 = FUN_0062ccbc();
      goto LAB_0062a121;
    }
    uVar2 = 0;
    if ((uVar1 & 0x80000000) == 0) goto LAB_0062a0b5;
  }
  else {
    if ((((param_2 & 0x7ff00000) == 0) && ((param_2 & 0xfffff) == 0)) && (param_1 == 0)) {
      uVar1 = 2;
      goto LAB_0062a121;
    }
    if ((param_2 & 0x80000000) == 0) {
      log2(extraout_ST0);
      uVar2 = param_2;
LAB_0062a0b5:
      if (DAT_02dabf50 == 0) {
        uVar1 = __math_exit();
        return uVar1;
      }
      return uVar2;
    }
  }
  uVar1 = 1;
LAB_0062a121:
  if (DAT_02dabf50 == 0) {
    uStack_c = CONCAT44(0x62a13e,(undefined4)uStack_c);
    uVar1 = __startOneArgErrorHandling();
    return uVar1;
  }
  return uVar1;
}

