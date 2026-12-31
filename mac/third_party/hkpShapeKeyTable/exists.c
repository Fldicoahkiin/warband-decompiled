// hkpShapeKeyTable::exists(unsigned int) const  macOS 0x1007884c0

undefined8 FUN_1007884c0(long *param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = (param_2 + 7 ^ param_2 >> 6) & 0x1f;
  if ((*(uint *)(param_1 + 1) >> uVar1 & 1) != 0) {
    lVar3 = (ulong)uVar1 * 0x110 + *param_1;
    do {
      if (param_2 <= *(uint *)(lVar3 + 0xf8)) {
        uVar2 = 0;
        iVar5 = 0x3e;
        do {
          iVar4 = (int)uVar2 + iVar5 >> 1;
          uVar1 = *(uint *)(lVar3 + (long)iVar4 * 4);
          if (param_2 < uVar1) {
            iVar5 = iVar4 + -1;
          }
          else {
            if (uVar1 == param_2) {
              return CONCAT71((int7)(uVar2 >> 8),1);
            }
            uVar2 = (ulong)(iVar4 + 1);
          }
        } while ((int)uVar2 <= iVar5);
        return 0;
      }
      lVar3 = *(long *)(lVar3 + 0x100);
    } while (lVar3 != 0);
  }
  return 0;
}

