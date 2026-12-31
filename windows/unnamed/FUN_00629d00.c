// FUN_00629d00  Windows 0x629d00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00629d00(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined *puVar4;
  bool bVar5;
  ushort in_FPUControlWord;
  ushort in_FPUStatusWord;
  unkbyte10 extraout_ST0;
  float10 fVar6;
  
  bVar5 = true;
  if ((DAT_02db22f0 == 0) ||
     (bVar5 = false, (MXCSR & 0x1f80) != 0x1f80 || (in_FPUControlWord & 0x7f) != 0x7f)) {
    uVar3 = __fload_withFB();
    if (bVar5) {
      if (((uVar3 & 0xfffff) == 0) && (param_1 == 0)) {
        puVar4 = (undefined *)0x1;
      }
      else {
        puVar4 = (undefined *)FUN_0062ccbc();
      }
      if (DAT_02dabf50 == 0) {
        puVar4 = (undefined *)__startOneArgErrorHandling();
        return puVar4;
      }
    }
    else {
      fVar6 = (float10)fcos(extraout_ST0);
      if ((in_FPUStatusWord & 0x400) != 0) {
        do {
          fVar6 = fVar6 - ROUND(fVar6 / _DAT_0082240a) * _DAT_0082240a;
        } while ((in_FPUStatusWord & 0x400) != 0);
        fcos(fVar6);
      }
      puVar4 = (undefined *)(uint)in_FPUStatusWord;
      if (DAT_02dabf50 == 0) {
        puVar4 = (undefined *)__math_exit();
        return puVar4;
      }
    }
    return puVar4;
  }
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  uVar2 = (uVar1 & 0x7fff) + 0xcfd0;
  if (uVar2 < 0x10c6) {
    return &DAT_00829a10 +
           ((int)ROUND((double)CONCAT44(param_2,param_1) * 10.185916357881302) + 0x1c7610U & 0x3f) *
           0x20;
  }
  if ((short)uVar2 < 0x10c6) {
    return (undefined *)(uint)(uVar1 & 0x7fff);
  }
  puVar4 = (undefined *)FUN_00629d8f();
  return puVar4;
}

