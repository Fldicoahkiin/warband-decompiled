// hkpMeshWeldingUtility::calcEdgeAngleBitcode(hkVector4f const*)  Linux 0x1402700

/* hkpMeshWeldingUtility::calcEdgeAngleBitcode(hkVector4f const*) */

int hkpMeshWeldingUtility::calcEdgeAngleBitcode(hkVector4f *param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float afStack_28 [4];
  float local_18 [6];
  
  fVar2 = (float)calcAngleFromVertices(param_1,afStack_28,local_18);
  iVar1 = 0;
  do {
    fVar3 = (float)iVar1 * 0.20943952 - 3.1415927;
    if (fVar2 <= fVar3) {
      if (fVar2 == fVar3) {
        return iVar1;
      }
      return iVar1 + -1 + (uint)(fVar2 <= 0.0);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x1f);
  return 0x1f;
}

