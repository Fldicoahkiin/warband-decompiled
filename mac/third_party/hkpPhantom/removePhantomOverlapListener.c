// hkpPhantom::removePhantomOverlapListener(hkpPhantomOverlapListener*)  macOS 0x1007e0c00

void FUN_1007e0c00(long param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  lVar2 = 0;
  iVar4 = -1;
  if (0 < iVar1) {
    do {
      if (*(long *)(*(long *)(param_1 + 200) + lVar2 * 8) == param_2) {
        iVar4 = (int)lVar2;
        break;
      }
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < iVar1);
  }
  *(int *)(param_1 + 0xd0) = iVar1 + -1;
  iVar1 = ((iVar1 + -1) - iVar4) * 8;
  if (0 < iVar1) {
    lVar2 = *(long *)(param_1 + 200) + 8 + (long)iVar4 * 8;
    lVar3 = 0;
    do {
      *(undefined8 *)(lVar2 + -8 + lVar3) = *(undefined8 *)(lVar2 + lVar3);
      lVar3 = lVar3 + 8;
    } while ((int)lVar3 < iVar1);
  }
  return;
}

