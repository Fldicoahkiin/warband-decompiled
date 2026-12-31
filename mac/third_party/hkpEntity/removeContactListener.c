// hkpEntity::removeContactListener(hkpContactListener*)  macOS 0x1007c2cd0

void FUN_1007c2cd0(long param_1,long param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = -1;
  if (*(ushort *)(param_1 + 0x298) != 0) {
    lVar2 = 0;
    do {
      if (*(long *)(*(long *)(param_1 + 0x290) + lVar2 * 8) == param_2) {
        lVar1 = lVar2;
        break;
      }
      lVar2 = lVar2 + 1;
    } while ((int)lVar2 < (int)(uint)*(ushort *)(param_1 + 0x298));
  }
  *(undefined8 *)(*(long *)(param_1 + 0x290) + lVar1 * 8) = 0;
  return;
}

