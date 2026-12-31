// hkMeshVertexBufferUtil::bufferIsSkinnable(hkMeshVertexBuffer*)  Linux 0x11d7200

/* hkMeshVertexBufferUtil::bufferIsSkinnable(hkMeshVertexBuffer*) */

uint hkMeshVertexBufferUtil::bufferIsSkinnable(hkMeshVertexBuffer *param_1)

{
  int iVar1;
  uint uVar2;
  hkVertexFormat ahStack_118 [272];
  
  hkVertexFormat::hkVertexFormat(ahStack_118);
  (**(code **)(*(long *)param_1 + 0x38))(param_1,ahStack_118);
  iVar1 = hkVertexFormat::findElementIndex(ahStack_118,1,0);
  if (iVar1 < 0) {
    iVar1 = hkVertexFormat::findElementIndex(ahStack_118,2,0);
    if (iVar1 < 0) {
      iVar1 = hkVertexFormat::findElementIndex(ahStack_118,4,0);
      if (iVar1 < 0) {
        uVar2 = hkVertexFormat::findElementIndex(ahStack_118,5,0);
        return ~uVar2 >> 0x1f;
      }
    }
  }
  return 1;
}

