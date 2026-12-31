// hkpMeshWeldingUtility::modifyCombinedEdgesBitcode(unsigned short, int, int)  Linux 0x1402280

/* hkpMeshWeldingUtility::modifyCombinedEdgesBitcode(unsigned short, int, int) */

uint hkpMeshWeldingUtility::modifyCombinedEdgesBitcode(ushort param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined2 in_register_0000003a;
  
  bVar1 = (char)param_2 * '\x05';
  return ~(0x1f << (bVar1 & 0x1f)) & CONCAT22(in_register_0000003a,param_1) |
         param_3 << (bVar1 & 0x1f);
}

