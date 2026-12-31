// hkMeshVertexBufferUtil::setElementVectorArray(hkMeshVertexBuffer::LockedVertices const&, int, int, float const*, int)  Linux 0x11d5b80

/* hkMeshVertexBufferUtil::setElementVectorArray(hkMeshVertexBuffer::LockedVertices const&, int,
   int, float const*, int) */

void hkMeshVertexBufferUtil::setElementVectorArray
               (LockedVertices *param_1,int param_2,int param_3,float *param_4,int param_5)

{
  LockedVertices *pLVar1;
  long local_28;
  long local_20;
  long local_18;
  
  pLVar1 = param_1 + (long)param_2 * 0x18;
  local_20 = *(long *)(pLVar1 + 8);
  local_18 = *(long *)(pLVar1 + 0x10);
  local_28 = *(long *)pLVar1 + (long)(param_3 * (int)local_20);
  setElementVectorArray((Buffer *)&local_28,param_4,param_5);
  return;
}

