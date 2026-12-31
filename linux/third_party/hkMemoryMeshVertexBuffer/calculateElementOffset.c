// hkMemoryMeshVertexBuffer::calculateElementOffset(hkVertexFormat const&, hkVertexFormat::ComponentUsage, int)  Linux 0x11d18d0

/* hkMemoryMeshVertexBuffer::calculateElementOffset(hkVertexFormat const&,
   hkVertexFormat::ComponentUsage, int) */

uint hkMemoryMeshVertexBuffer::calculateElementOffset(long param_1,byte param_2,uint param_3)

{
  char *pcVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = *(int *)(param_1 + 0x100);
  if (iVar4 < 1) {
    return 0xffffffff;
  }
  iVar6 = 0;
  uVar5 = 0;
  do {
    pcVar1 = (char *)(param_1 + (long)iVar6 * 8);
    if ((pcVar1[2] == param_2) && ((byte)pcVar1[3] == param_3)) {
      return uVar5;
    }
    if (*pcVar1 == '\v') {
      uVar5 = uVar5 + (uint)(byte)pcVar1[1] * 0x10;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != iVar4);
  iVar6 = 0;
  do {
    pbVar2 = (byte *)(param_1 + (long)iVar6 * 8);
    if ((param_2 == pbVar2[2]) && (pbVar2[3] == param_3)) {
      return uVar5;
    }
    bVar3 = *pbVar2;
    if (bVar3 != 0xb) {
      iVar7 = 4;
      if (bVar3 != 8) {
        iVar7 = (uint)(byte)hkVertexFormat::s_dataTypeToSize[bVar3] * (uint)pbVar2[1];
      }
      uVar5 = uVar5 + 3 + iVar7 & 0xfffffffc;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 != iVar4);
  return 0xffffffff;
}

