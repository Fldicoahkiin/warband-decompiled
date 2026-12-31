// hkpMeshWeldingUtility::modifyCombinedEdgesBitcode(unsigned short, int, int)  Windows 0x681250

uint FUN_00681250(uint param_1,char param_2,int param_3)

{
  return ~(0x1f << (param_2 * '\x05' & 0x1fU)) & param_1 | param_3 << (param_2 * '\x05' & 0x1fU);
}

