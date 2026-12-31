// hkpStaticCompoundShape::enableAllInstancesAndShapeKeys()  Linux 0x12e9fa0

/* hkpStaticCompoundShape::enableAllInstancesAndShapeKeys() */

void __thiscall hkpStaticCompoundShape::enableAllInstancesAndShapeKeys(hkpStaticCompoundShape *this)

{
  int iVar1;
  long lVar2;
  long lVar3;
  
  hkpShapeKeyTable::clear((hkpShapeKeyTable *)(this + 0x50));
  lVar3 = 0;
  iVar1 = 0;
  if (0 < *(int *)(this + 0x38)) {
    do {
      iVar1 = iVar1 + 1;
      lVar2 = *(long *)(this + 0x30) + lVar3;
      lVar3 = lVar3 + 0x50;
      *(undefined4 *)(lVar2 + 0x2c) = 0x3f000000;
      *(uint *)(lVar2 + 0xc) = *(uint *)(lVar2 + 0xc) & 0x78f | 0x3f000000;
    } while (iVar1 < *(int *)(this + 0x38));
  }
  return;
}

