// hkMeshVertexBufferUtil::copy(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMeshVertexBuffer::LockedVertices::Buffer const&, int)  Linux 0x11d5ea0

/* hkMeshVertexBufferUtil::copy(hkMeshVertexBuffer::LockedVertices::Buffer const&,
   hkMeshVertexBuffer::LockedVertices::Buffer const&, int) */

void hkMeshVertexBufferUtil::copy(Buffer *param_1,Buffer *param_2,int param_3)

{
  uint uVar1;
  
  if (param_1[0xc] == (Buffer)0x8) {
    uVar1 = 4;
  }
  else {
    uVar1 = (uint)(byte)hkVertexFormat::s_dataTypeToSize[(byte)param_1[0xc]] *
            (uint)(byte)param_1[0xd] + 3 & 0xfffffffc;
  }
  stridedCopy(*(void **)param_1,*(int *)(param_1 + 8),*(void **)param_2,*(int *)(param_2 + 8),uVar1,
              param_3);
  return;
}

