// FUN_100a2d90c  macOS 0x100a2d90c

void FUN_100a2d90c(long param_1)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  
  plVar1 = *(long **)(param_1 + 0x48);
  if (plVar1 != (long *)0x0) {
    lVar2 = *(long *)(param_1 + 0x58);
    plVar3 = plVar1;
    do {
      plVar6 = plVar3;
      plVar3 = (long *)*plVar6;
    } while (plVar3 != (long *)0x0);
    *plVar6 = *(long *)(lVar2 + 0x20);
    *(long **)(lVar2 + 0x20) = plVar1;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  plVar1 = *(long **)(param_1 + 0x68);
  if (plVar1 != (long *)0x0) {
    lVar2 = *(long *)(param_1 + 0x78);
    plVar3 = plVar1;
    do {
      plVar6 = plVar3;
      plVar3 = (long *)*plVar6;
    } while (plVar3 != (long *)0x0);
    *plVar6 = *(long *)(lVar2 + 0x20);
    *(long **)(lVar2 + 0x20) = plVar1;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined8 *)(param_1 + 0x70) = 0;
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  lVar2 = *(long *)(param_1 + 0x88);
  if (lVar2 != 0) {
    lVar4 = *(long *)(param_1 + 0x98);
    lVar5 = lVar2;
    do {
      lVar7 = lVar5;
      lVar5 = *(long *)(lVar7 + 0x20);
    } while (lVar5 != 0);
    *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)(lVar4 + 0x20);
    *(long *)(lVar4 + 0x20) = lVar2;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  return;
}

