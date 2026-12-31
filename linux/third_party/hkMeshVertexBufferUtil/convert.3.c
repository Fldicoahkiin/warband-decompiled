// hkMeshVertexBufferUtil::convert(hkMeshVertexBuffer::LockedVertices const&, hkMeshVertexBuffer::LockedVertices const&)  Linux 0x11d8ee0

/* hkMeshVertexBufferUtil::convert(hkMeshVertexBuffer::LockedVertices const&,
   hkMeshVertexBuffer::LockedVertices const&) */

void hkMeshVertexBufferUtil::convert(LockedVertices *param_1,LockedVertices *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x304);
  iVar2 = *(int *)(param_1 + 0x300);
  if (((*(int *)(param_2 + 0x304) == iVar1) || (*(int *)(param_2 + 0x300) != iVar2)) && (0 < iVar2))
  {
    iVar4 = 0;
    do {
      lVar3 = (long)iVar4;
      iVar4 = iVar4 + 1;
      convert((Buffer *)(param_1 + lVar3 * 0x18),(Buffer *)(param_2 + lVar3 * 0x18),iVar1);
    } while (iVar4 != iVar2);
  }
  return;
}

