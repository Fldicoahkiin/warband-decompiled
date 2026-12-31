// FUN_1009211d0  macOS 0x1009211d0

void FUN_1009211d0(long param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = *(long *)(param_1 + 8);
  if (param_1 != lVar2) {
    iVar1 = *(int *)(param_1 + 0x18);
    lVar6 = (long)iVar1 + -1;
    lVar5 = lVar2;
    while( true ) {
      if (1 < iVar1) {
        lVar4 = 0x10;
        lVar3 = 0;
        do {
          lVar3 = lVar3 + 1;
          *(long *)(*(long *)(lVar5 + 0x10) + -0x10 + lVar4) = *(long *)(lVar5 + 0x10) + lVar4;
          lVar4 = lVar4 + 0x10;
        } while (lVar3 < lVar6);
      }
      lVar3 = *(long *)(lVar5 + 8);
      if (param_1 == lVar3) break;
      *(undefined8 *)(*(long *)(lVar5 + 0x10) + lVar6 * 0x10) = *(undefined8 *)(lVar3 + 0x10);
      lVar5 = lVar3;
    }
    *(undefined8 *)(*(long *)(lVar5 + 0x10) + lVar6 * 0x10) = 0;
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(lVar2 + 0x10);
  }
  return;
}

