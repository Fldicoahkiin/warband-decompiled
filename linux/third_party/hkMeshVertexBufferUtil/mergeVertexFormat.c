// hkMeshVertexBufferUtil::mergeVertexFormat(hkVertexFormat&, hkVertexFormat const&)  Linux 0x11d7300

/* hkMeshVertexBufferUtil::mergeVertexFormat(hkVertexFormat&, hkVertexFormat const&) */

void hkMeshVertexBufferUtil::mergeVertexFormat(hkVertexFormat *param_1,hkVertexFormat *param_2)

{
  long lVar1;
  hkVertexFormat *phVar2;
  hkVertexFormat *phVar3;
  int iVar4;
  hkVertexFormat hVar5;
  long lVar6;
  long lVar7;
  
  if (0 < *(int *)(param_2 + 0x100)) {
    lVar6 = 0;
    lVar7 = (ulong)(*(int *)(param_2 + 0x100) - 1) + 1;
    do {
      while( true ) {
        phVar3 = param_2 + (long)(int)lVar6 * 8;
        iVar4 = hkVertexFormat::findElementIndex(param_1,phVar3[2],phVar3[3]);
        if (-1 < iVar4) break;
        iVar4 = *(int *)(param_1 + 0x100);
        *(int *)(param_1 + 0x100) = iVar4 + 1;
        lVar1 = lVar6 * 8;
        lVar6 = lVar6 + 1;
        *(undefined8 *)(param_1 + (long)iVar4 * 8) = *(undefined8 *)(param_2 + lVar1);
        if (lVar6 == lVar7) {
          return;
        }
      }
      phVar2 = param_1 + (long)iVar4 * 8;
      hVar5 = phVar3[1];
      if ((byte)phVar3[1] <= (byte)phVar2[1]) {
        hVar5 = phVar2[1];
      }
      phVar2[1] = hVar5;
      hVar5 = *phVar3;
      if ((byte)*phVar3 < (byte)*phVar2) {
        hVar5 = *phVar2;
      }
      lVar6 = lVar6 + 1;
      *phVar2 = hVar5;
    } while (lVar6 != lVar7);
  }
  return;
}

