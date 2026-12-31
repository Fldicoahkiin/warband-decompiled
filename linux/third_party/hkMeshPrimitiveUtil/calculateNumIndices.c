// hkMeshPrimitiveUtil::calculateNumIndices(hkMeshSection::PrimitiveType, int)  Linux 0x11d1b40

/* hkMeshPrimitiveUtil::calculateNumIndices(hkMeshSection::PrimitiveType, int) */

int hkMeshPrimitiveUtil::calculateNumIndices(int param_1,int param_2)

{
  if (param_1 == 2) {
    return param_2 * 2;
  }
  if (param_1 < 3) {
    if (param_1 == 1) {
      return param_2;
    }
  }
  else {
    if (param_1 == 3) {
      return param_2 * 3;
    }
    if (param_1 == 4) {
      return param_2 + 2;
    }
  }
  return 0;
}

