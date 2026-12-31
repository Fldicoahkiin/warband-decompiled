// hkMeshVertexBufferUtil::partitionVertexFormat(hkVertexFormat const&, hkVertexFormat&, hkVertexFormat&)  Linux 0x11d5f60

/* hkMeshVertexBufferUtil::partitionVertexFormat(hkVertexFormat const&, hkVertexFormat&,
   hkVertexFormat&) */

void hkMeshVertexBufferUtil::partitionVertexFormat
               (hkVertexFormat *param_1,hkVertexFormat *param_2,hkVertexFormat *param_3)

{
  Element *pEVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  *(undefined4 *)(param_2 + 0x100) = 0;
  *(undefined4 *)(param_3 + 0x100) = 0;
  iVar2 = *(int *)(param_1 + 0x100);
  if (0 < iVar2) {
    do {
      while (pEVar1 = (Element *)(param_1 + (long)iVar3 * 8), ((byte)pEVar1[4] & 8) != 0) {
        iVar3 = iVar3 + 1;
        hkVertexFormat::addElement(param_3,pEVar1);
        if (iVar3 == iVar2) {
          return;
        }
      }
      iVar3 = iVar3 + 1;
      hkVertexFormat::addElement(param_2,pEVar1);
    } while (iVar3 != iVar2);
  }
  return;
}

