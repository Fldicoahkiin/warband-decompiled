// hkMeshPrimitiveUtil::calculateNumPrimitives(hkMeshSection::PrimitiveType, int)  Linux 0x11d1b90

/* hkMeshPrimitiveUtil::calculateNumPrimitives(hkMeshSection::PrimitiveType, int) */

ulong hkMeshPrimitiveUtil::calculateNumPrimitives(int param_1,ulong param_2)

{
  int iVar1;
  
  iVar1 = (int)param_2;
  if (param_1 == 2) {
    return (ulong)(uint)((int)(iVar1 + ((uint)(param_2 >> 0x1f) & 1)) >> 1);
  }
  if (param_1 < 3) {
    if (param_1 == 1) {
      return param_2 & 0xffffffff;
    }
  }
  else {
    if (param_1 == 3) {
      return (ulong)(uint)(iVar1 / 3);
    }
    if (param_1 == 4) {
      return (ulong)(iVar1 - 2);
    }
  }
  return 0;
}

