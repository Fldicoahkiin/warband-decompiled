// FUN_10095edb6  macOS 0x10095edb6

void FUN_10095edb6(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  lVar3 = *(long *)(param_1 + 0x168);
  iVar4 = (int)((ulong)(*(long *)(param_1 + 0x170) - lVar3) >> 3) + -1;
  if (-1 < iVar4) {
    iVar2 = 0;
    while( true ) {
      lVar1 = *(long *)(lVar3 + (long)iVar2 * 8);
      if (*(int *)(lVar1 + 0x1a0) < 1) {
        *(undefined8 *)(lVar1 + 0x198) = 0xffffffffffffffff;
        *(undefined4 *)(lVar1 + 0xa0) = 0;
        *(undefined8 *)(lVar3 + (long)iVar2 * 8) = *(undefined8 *)(lVar3 + (long)iVar4 * 8);
        iVar4 = iVar4 + -1;
      }
      else {
        iVar2 = iVar2 + 1;
      }
      if (iVar4 < iVar2) break;
      lVar3 = *(long *)(param_1 + 0x168);
    }
  }
  FUN_10095ee2a((long *)(param_1 + 0x168),(long)(iVar4 + 1));
  return;
}

