// hkMeshVertexBufferUtil::setElementIntArray(hkMeshVertexBuffer::LockedVertices const&, int, int, int const*, int)  Linux 0x11d5690

/* hkMeshVertexBufferUtil::setElementIntArray(hkMeshVertexBuffer::LockedVertices const&, int, int,
   int const*, int) */

void hkMeshVertexBufferUtil::setElementIntArray
               (LockedVertices *param_1,int param_2,int param_3,int *param_4,int param_5)

{
  long lVar1;
  LockedVertices *pLVar2;
  LockedVertices aLStack_318 [8];
  int aiStack_310 [191];
  int local_14;
  
  pLVar2 = aLStack_318;
  for (lVar1 = 0x62; lVar1 != 0; lVar1 = lVar1 + -1) {
    *(undefined8 *)pLVar2 = *(undefined8 *)param_1;
    param_1 = param_1 + 8;
    pLVar2 = (LockedVertices *)((long)pLVar2 + 8);
  }
  local_14 = param_5;
  *(long *)(aLStack_318 + (long)param_2 * 0x18) =
       *(long *)(aLStack_318 + (long)param_2 * 0x18) +
       (long)(param_3 * aiStack_310[(long)param_2 * 6]);
  setElementIntArray(aLStack_318,param_2,param_4);
  return;
}

