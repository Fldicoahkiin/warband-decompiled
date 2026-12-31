// hkMeshVertexBufferUtil::getElementVectorArray(hkMeshVertexBuffer::LockedVertices const&, int, hkBitField const&, float*)  Linux 0x11d5da0

/* hkMeshVertexBufferUtil::getElementVectorArray(hkMeshVertexBuffer::LockedVertices const&, int,
   hkBitField const&, float*) */

undefined8
hkMeshVertexBufferUtil::getElementVectorArray
          (LockedVertices *param_1,int param_2,hkBitField *param_3,float *param_4)

{
  LockedVertices *pLVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long local_48;
  long local_40;
  long local_38;
  
  iVar5 = 0;
  pLVar1 = param_1 + (long)param_2 * 0x18;
  uVar4 = 0;
  lVar2 = *(long *)pLVar1;
  local_40 = *(long *)(pLVar1 + 8);
  local_38 = *(long *)(pLVar1 + 0x10);
  if (0 < *(int *)(param_3 + 0x10)) {
    do {
      while ((*(uint *)(*(long *)param_3 + (long)((int)uVar4 >> 5) * 4) >> (uVar4 & 0x1f) & 1) == 0)
      {
        uVar4 = uVar4 + 1;
        if (*(int *)(param_3 + 0x10) <= (int)uVar4) {
          return 0;
        }
      }
      local_48 = (int)((int)local_40 * uVar4) + lVar2;
      iVar3 = getElementVectorArray((Buffer *)&local_48,param_4 + iVar5 * 4,1);
      if (iVar3 != 0) {
        return 1;
      }
      uVar4 = uVar4 + 1;
      iVar5 = iVar5 + 1;
    } while ((int)uVar4 < *(int *)(param_3 + 0x10));
  }
  return 0;
}

