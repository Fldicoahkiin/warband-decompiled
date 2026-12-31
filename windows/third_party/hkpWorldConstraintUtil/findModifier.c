// hkpWorldConstraintUtil::findModifier(hkpConstraintInstance*, hkpConstraintAtom::AtomType)  Windows 0x6d3d40

ushort * FUN_006d3d40(int param_1,uint param_2)

{
  ushort *puVar1;
  
  puVar1 = *(ushort **)(param_1 + 0x10);
  if (puVar1 != (ushort *)0x0) {
    if (*puVar1 == param_2) {
      return puVar1;
    }
    while( true ) {
      puVar1 = *(ushort **)(puVar1 + 10);
      if (*puVar1 < 0x17) break;
      if (*puVar1 == param_2) {
        return puVar1;
      }
    }
  }
  return (ushort *)0x0;
}

