// hkpShapeKeyTable::exists(unsigned int) const  Linux 0x1319220

/* hkpShapeKeyTable::exists(unsigned int) const */

undefined8 __thiscall hkpShapeKeyTable::exists(hkpShapeKeyTable *this,uint param_1)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = (param_1 + 0x63c7 ^ param_1 >> 6) & 0x1f;
  if ((*(uint *)(this + 8) & 1 << (sbyte)uVar2) == 0) {
    return 0;
  }
  lVar1 = (ulong)uVar2 * 0x110 + *(long *)this;
  while (*(uint *)(lVar1 + 0xf8) < param_1) {
    lVar1 = *(long *)(lVar1 + 0x100);
    if (lVar1 == 0) {
      return 0;
    }
  }
  iVar3 = 0x3e;
  iVar5 = 0;
  do {
    while( true ) {
      iVar4 = iVar3 + iVar5 >> 1;
      uVar2 = *(uint *)(lVar1 + (long)iVar4 * 4);
      if (uVar2 <= param_1) break;
      iVar3 = iVar4 + -1;
      if (iVar3 < iVar5) {
        return 0;
      }
    }
    if (param_1 == uVar2) {
      return 1;
    }
    iVar5 = iVar4 + 1;
  } while (iVar5 <= iVar3);
  return 0;
}

