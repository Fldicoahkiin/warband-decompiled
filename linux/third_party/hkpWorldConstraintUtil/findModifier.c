// hkpWorldConstraintUtil::findModifier(hkpConstraintInstance*, hkpConstraintAtom::AtomType)  Linux 0x1275e40

/* hkpWorldConstraintUtil::findModifier(hkpConstraintInstance*, hkpConstraintAtom::AtomType) */

ushort * hkpWorldConstraintUtil::findModifier(long param_1,uint param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  puVar1 = *(ushort **)(param_1 + 0x20);
  if (puVar1 != (ushort *)0x0) {
    uVar2 = (uint)*puVar1;
    do {
      if (param_2 == uVar2) {
        return puVar1;
      }
      puVar1 = *(ushort **)(puVar1 + 0xc);
      uVar2 = (uint)*puVar1;
    } while (0x1e < uVar2);
  }
  return (ushort *)0x0;
}

