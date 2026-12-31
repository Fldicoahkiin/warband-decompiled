// hkpMeshWeldingUtility::calcSingleEdgeBitcode(unsigned short, int)  Linux 0x14022a0

/* hkpMeshWeldingUtility::calcSingleEdgeBitcode(unsigned short, int) */

uint hkpMeshWeldingUtility::calcSingleEdgeBitcode(ushort param_1,int param_2)

{
  return (int)(uint)param_1 >> ((char)param_2 * '\x05' & 0x1fU) & 0x1f;
}

