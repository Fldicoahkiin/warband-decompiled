// FUN_0062a260  Windows 0x62a260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0062a260(int param_1,undefined4 param_2)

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
      fptan(extraout_ST0);
      fVar5 = (float10)1;
      if ((in_FPUStatusWord & 0x400) != 0) {
        do {
          fVar5 = fVar5 - ROUND(fVar5 / _DAT_0082240a) * _DAT_0082240a;
        } while ((in_FPUStatusWord & 0x400) != 0);
        fptan(fVar5);
      }
      puVar3 = (undefined *)(uint)in_FPUStatusWord;
      if (DAT_02dabf50 == 0) {
        puVar3 = (undefined *)__math_exit();
        return puVar3;
      }
    }
    return puVar3;
  }
  uVar1 = ((ushort)((uint)param_2 >> 0x10) & 0x7fff) + 0xc7e0;
  if (uVar1 < 0x8a9) {
    return &DAT_0082bab0 +
           ((int)ROUND((double)CONCAT44(param_2,param_1) * 10.185916357881302) + 0x72900U & 0x1f) *
           0xb0;
  }
  if ((short)uVar1 < 0x8a9) {
    return (undefined *)(uint)(uVar1 >> 4);
  }
  puVar3 = (undefined *)FUN_0062a2ef();
  return puVar3;
}

