// hkMemoryMeshVertexBuffer::calculateElementOffsets(hkVertexFormat const&, int*)  Linux 0x11d1600

/* hkMemoryMeshVertexBuffer::calculateElementOffsets(hkVertexFormat const&, int*) */

uint hkMemoryMeshVertexBuffer::calculateElementOffsets(hkVertexFormat *param_1,int *param_2)

{
  hkVertexFormat *phVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_1 + 0x100);
  if (iVar2 < 1) {
    return 0;
  }
  lVar3 = 0;
  iVar6 = 4;
  uVar4 = 0;
  do {
    if (param_1[(long)(int)lVar3 * 8] == (hkVertexFormat)0xb) {
      param_2[lVar3] = uVar4;
      iVar6 = 0x10;
      uVar4 = uVar4 + (uint)(byte)(param_1 + (long)(int)lVar3 * 8)[1] * 0x10;
    }
    lVar3 = lVar3 + 1;
  } while ((int)lVar3 < iVar2);
  lVar3 = 0;
  do {
    phVar1 = param_1 + (long)(int)lVar3 * 8;
    if (*phVar1 != (hkVertexFormat)0xb) {
      param_2[lVar3] = uVar4;
      iVar5 = 4;
      if (*phVar1 != (hkVertexFormat)0x8) {
        iVar5 = (uint)(byte)hkVertexFormat::s_dataTypeToSize[(byte)*phVar1] * (uint)(byte)phVar1[1];
      }
      uVar4 = uVar4 + 3 + iVar5 & 0xfffffffc;
    }
    lVar3 = lVar3 + 1;
  } while ((int)lVar3 < iVar2);
  return (uVar4 - 1) + iVar6 & -iVar6;
}

