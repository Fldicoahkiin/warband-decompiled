// hkpWorldConstraintUtil::findLastModifier(hkpConstraintInstance*)  Windows 0x6d3d70

ushort * FUN_006d3d70(int param_1)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  
  puVar2 = *(ushort **)(param_1 + 0x10);
  if (puVar2 == (ushort *)0x0) {
    return (ushort *)0x0;
  }
  uVar1 = **(ushort **)(puVar2 + 10);
  puVar3 = *(ushort **)(puVar2 + 10);
  while (0x16 < uVar1) {
    uVar1 = **(ushort **)(puVar3 + 10);
    puVar2 = puVar3;
    puVar3 = *(ushort **)(puVar3 + 10);
  }
  return puVar2;
}

