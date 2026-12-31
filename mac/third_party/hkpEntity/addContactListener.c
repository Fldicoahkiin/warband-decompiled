// hkpEntity::addContactListener(hkpContactListener*)  macOS 0x1007c2ee0

void FUN_1007c2ee0(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  
  uVar2 = (uint)*(ushort *)(param_1 + 0x298);
  if (*(ushort *)(param_1 + 0x298) != 0) {
    lVar1 = *(long *)(param_1 + 0x290);
    lVar3 = 0;
    do {
      if (*(long *)(lVar1 + lVar3 * 8) == 0) {
        if (-1 < (int)lVar3) {
          *(undefined8 *)(lVar1 + lVar3 * 8) = param_2;
          return;
        }
        break;
      }
      lVar3 = lVar3 + 1;
    } while ((int)lVar3 < (int)uVar2);
  }
  if (uVar2 == (*(ushort *)(param_1 + 0x29a) & 0x3fff)) {
    FUN_100812100((long *)(param_1 + 0x290),8);
    uVar2 = (uint)*(ushort *)(param_1 + 0x298);
  }
  *(short *)(param_1 + 0x298) = (short)uVar2 + 1;
  *(undefined8 *)(*(long *)(param_1 + 0x290) + (ulong)uVar2 * 8) = param_2;
  return;
}

