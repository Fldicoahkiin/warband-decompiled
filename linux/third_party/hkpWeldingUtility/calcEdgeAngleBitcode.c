// hkpWeldingUtility::calcEdgeAngleBitcode(float)  Linux 0x14072d0

/* hkpWeldingUtility::calcEdgeAngleBitcode(float) */

int hkpWeldingUtility::calcEdgeAngleBitcode(float param_1)

{
  int iVar1;
  float fVar2;
  
  iVar1 = 0;
  do {
    fVar2 = (float)iVar1 * 0.20943952 - 3.1415927;
    if (param_1 <= fVar2) {
      if (fVar2 == param_1) {
        return iVar1;
      }
      return iVar1 + -1 + (uint)(param_1 <= 0.0);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1f);
  return 0x1f;
}

