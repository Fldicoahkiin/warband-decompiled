// hkMeshVertexBufferUtil::bufferHasWeights(hkMeshVertexBuffer*)  Linux 0x11d7280

/* hkMeshVertexBufferUtil::bufferHasWeights(hkMeshVertexBuffer*) */

uint hkMeshVertexBufferUtil::bufferHasWeights(hkMeshVertexBuffer *param_1)

{
  uint uVar1;
  uint uVar2;
  hkVertexFormat ahStack_118 [272];
  
  hkVertexFormat::hkVertexFormat(ahStack_118);
  (**(code **)(*(long *)param_1 + 0x38))(param_1,ahStack_118);
  uVar1 = hkVertexFormat::findElementIndex(ahStack_118,7,0);
  uVar2 = hkVertexFormat::findElementIndex(ahStack_118,6,0);
  if ((int)uVar2 < 0) {
    uVar2 = hkVertexFormat::findElementIndex(ahStack_118,8,0);
  }
  return (uVar2 | uVar1) >> 0x1f ^ 1;
}

