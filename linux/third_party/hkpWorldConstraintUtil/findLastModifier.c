// hkpWorldConstraintUtil::findLastModifier(hkpConstraintInstance*)  Linux 0x1275e70

/* hkpWorldConstraintUtil::findLastModifier(hkpConstraintInstance*) */

void hkpWorldConstraintUtil::findLastModifier(hkpConstraintInstance *param_1)

{
  ushort *puVar1;
  
  puVar1 = *(ushort **)(param_1 + 0x20);
  if (puVar1 == (ushort *)0x0) {
    return;
  }
  do {
    puVar1 = *(ushort **)(puVar1 + 0xc);
  } while (0x1e < *puVar1);
  return;
}

