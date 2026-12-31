// hkMeshVertexBufferUtil::setElementVectorArray(hkMeshVertexBuffer::LockedVertices const&, int, float const*)  Linux 0x11d5bd0

/* hkMeshVertexBufferUtil::setElementVectorArray(hkMeshVertexBuffer::LockedVertices const&, int,
   float const*) */

void hkMeshVertexBufferUtil::setElementVectorArray
               (LockedVertices *param_1,int param_2,float *param_3)

{
  setElementVectorArray
            ((Buffer *)(param_1 + (long)param_2 * 0x18),param_3,*(int *)(param_1 + 0x304));
  return;
}

