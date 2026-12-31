// Party_window::deactivate()  macOS 0x1009bc346

void FUN_1009bc346(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  lVar4 = *(long *)(param_1 + 0x160);
  if (lVar4 != *(long *)(param_1 + 0x158)) {
    uVar6 = 0;
    lVar3 = *(long *)(param_1 + 0x158);
    lVar5 = lVar4;
    do {
      lVar4 = lVar3;
      puVar1 = *(undefined8 **)(lVar4 + uVar6 * 8);
      puVar1[1] = *puVar1;
      puVar1 = *(undefined8 **)(lVar4 + uVar6 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        DAT_1018450d0 = 0;
        pvVar2 = (void *)*puVar1;
        puVar1[1] = pvVar2;
        if (pvVar2 != (void *)0x0) {
          puVar1[1] = pvVar2;
          operator_delete(pvVar2);
        }
        operator_delete(puVar1);
        lVar4 = *(long *)(param_1 + 0x158);
        lVar5 = *(long *)(param_1 + 0x160);
      }
      uVar6 = uVar6 + 1;
      lVar3 = lVar4;
    } while (uVar6 < (ulong)(lVar5 - lVar4 >> 3));
  }
  *(long *)(param_1 + 0x160) = lVar4;
  DAT_1018450d0 = 0;
  FUN_100a20e36(&DAT_10383a160);
  DAT_10384b98c = 0;
  return;
}

