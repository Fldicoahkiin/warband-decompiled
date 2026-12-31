// FUN_00629ec0  Windows 0x629ec0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00629ec0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined *puVar3;
  bool bVar4;
  ushort in_FPUControlWord;
  ushort in_FPUStatusWord;
  unkbyte10 extraout_ST0;
  float10 fVar5;
  
  bVar4 = true;
  if ((DAT_02db22f0 == 0) ||
     (bVar4 = false, (MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    uVar2 = __fload_withFB();
    if (bVar4) {
      if (((uVar2 & 0xfffff) == 0) && (param_1 == 0)) {
        puVar3 = (undefined *)0x1;
      }
      else {
        puVar3 = (undefined *)FUN_0062ccbc();
      }
      if (DAT_02dabf50 == 0) {
        puVar3 = (undefined *)__startOneArgErrorHandling();
        return puVar3;
      }
    }
    else {
      fVar5 = (float10)fsin(extraout_ST0);
      if ((in_FPUStatusWord & 0x400) != 0) {
        do {
          fVar5 = fVar5 - ROUND(fVar5 / _DAT_0082240a) * _DAT_0082240a;
        } while ((in_FPUStatusWord & 0x400) != 0);
        fsin(fVar5);
      }
      puVar3 = (undefined *)(uint)in_FPUStatusWord;
      if (DAT_02dabf50 == 0) {
        puVar3 = (undefined *)__math_exit();
        return puVar3;
      }
    }
    return puVar3;
  }
  uVar1 = ((ushort)((uint)param_2 >> 0x10) & 0x7fff) + 0xcfd0;
  if (uVar1 < 0x10c6) {
    return &DAT_0082a7c0 +
           ((int)ROUND((double)CONCAT44(param_2,param_1) * 10.185916357881302) + 0x1c7600U & 0x3f) *
           0x20;
  }
  if (0x10c5 < (short)uVar1) {
    puVar3 = (undefined *)FUN_00629f4f();
    return puVar3;
  }
  if (uVar1 >> 4 == 0xcfd) {
    return (undefined *)0xcfd;
  }
  return (undefined *)(uint)(uVar1 >> 4);
}

