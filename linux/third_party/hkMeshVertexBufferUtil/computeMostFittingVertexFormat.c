// hkMeshVertexBufferUtil::computeMostFittingVertexFormat(hkVertexFormat&, hkVertexFormat const*, int)  Linux 0x11d73b0

/* hkMeshVertexBufferUtil::computeMostFittingVertexFormat(hkVertexFormat&, hkVertexFormat const*,
   int) */

void hkMeshVertexBufferUtil::computeMostFittingVertexFormat
               (hkVertexFormat *param_1,hkVertexFormat *param_2,int param_3)

{
  hkVertexFormat *phVar1;
  hkVertexFormat *phVar2;
  
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (0 < param_3) {
    phVar1 = param_2;
    do {
      phVar2 = phVar1 + 0x104;
      mergeVertexFormat(param_1,phVar1);
      phVar1 = phVar2;
    } while (phVar2 != param_2 + (ulong)(param_3 - 1) * 0x104 + 0x104);
  }
  return;
}

