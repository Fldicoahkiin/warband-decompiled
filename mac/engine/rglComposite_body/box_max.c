// rglComposite_body::box_max_()  macOS 0x100aab4fc

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_100aab4fc(long param_1)

{
  undefined1 auVar1 [16];
  ulong *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  float fVar5;
  
  auVar4 = _DAT_100b4bf90;
  if (0 < *(int *)(param_1 + 0x58)) {
    fVar5 = -1e+06;
    lVar3 = 0;
    do {
      puVar2 = (ulong *)(**(code **)(**(long **)(*(long *)(param_1 + 0x50) + lVar3 * 8) + 0x60))();
      auVar1._8_8_ = 0;
      auVar1._0_8_ = *puVar2;
      auVar4 = maxps(auVar4,auVar1);
      if (fVar5 <= *(float *)(puVar2 + 1)) {
        fVar5 = *(float *)(puVar2 + 1);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < *(int *)(param_1 + 0x58));
  }
  return auVar4._0_4_;
}

