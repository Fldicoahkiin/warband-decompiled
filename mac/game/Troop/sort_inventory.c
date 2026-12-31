// Troop::sort_inventory()  macOS 0x1009d0af8

int FUN_1009d0af8(int *param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  
  if ((long)*param_1 < 0) {
    return 0;
  }
  iVar2 = *(int *)(DAT_1028261e8 + 0xcc0 + (long)*param_1 * 0xd28);
  fVar1 = (float)(&DAT_102822eb0)[(ulong)*(byte *)((long)param_1 + 7) * 0x4e];
  fVar3 = (float)_floorf();
  return (int)fVar3 + (uint)(0.5 < (float)iVar2 * fVar1 - fVar3);
}

