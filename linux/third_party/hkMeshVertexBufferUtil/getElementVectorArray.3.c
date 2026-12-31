// hkMeshVertexBufferUtil::getElementVectorArray(hkMeshVertexBuffer::LockedVertices const&, int, float*)  Linux 0x11d5e70

/* hkMeshVertexBufferUtil::getElementVectorArray(hkMeshVertexBuffer::LockedVertices const&, int,
   float*) */

void hkMeshVertexBufferUtil::getElementVectorArray
               (LockedVertices *param_1,int param_2,float *param_3)

{
  getElementVectorArray
            ((Buffer *)(param_1 + (long)param_2 * 0x18),param_3,*(int *)(param_1 + 0x304));
  return;
}

