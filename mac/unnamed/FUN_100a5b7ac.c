// FUN_100a5b7ac  macOS 0x100a5b7ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_100a5b7ac(long param_1)

{
  undefined1 auVar1 [16];
  float *pfVar2;
  long lVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  float fVar6;
  
  lVar3 = *(long *)(param_1 + 0x58) - *(long *)(param_1 + 0x50);
  auVar5 = _DAT_100b4bf90;
  if (lVar3 != 0) {
    pfVar2 = (float *)(*(long *)(param_1 + 0x50) + 8);
    fVar6 = -1e+06;
    uVar4 = 0;
    do {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *(ulong *)(pfVar2 + -2);
      auVar5 = maxps(auVar5,auVar1);
      if (fVar6 <= *pfVar2) {
        fVar6 = *pfVar2;
      }
      uVar4 = uVar4 + 1;
      pfVar2 = pfVar2 + 4;
    } while (uVar4 < (ulong)(lVar3 >> 4));
  }
  return auVar5._0_4_;
}

