// hkpWorldConstraintUtil::findModifier(hkpConstraintInstance*, hkpConstraintAtom::AtomType)  macOS 0x1007e85a0

ushort * FUN_1007e85a0(long param_1,uint param_2)

{
  ushort *puVar1;
  ushort *puVar2;
  
  puVar1 = *(ushort **)(param_1 + 0x20);
  puVar2 = (ushort *)0x0;
  if (puVar1 != (ushort *)0x0) {
    puVar2 = puVar1;
    if (*puVar1 == param_2) {
      return puVar1;
    }
    do {
      puVar2 = *(ushort **)(puVar2 + 0xc);
      if (*puVar2 < 0x1f) {
        return (ushort *)0x0;
      }
    } while (*puVar2 != param_2);
  }
  return puVar2;
}

