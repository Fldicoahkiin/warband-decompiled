// hkMeshVertexBuffer::LockedVertices::findBufferIndex(hkVertexFormat::ComponentUsage, int) const  Linux 0x11d3790

/* hkMeshVertexBuffer::LockedVertices::findBufferIndex(hkVertexFormat::ComponentUsage, int) const */

int __thiscall
hkMeshVertexBuffer::LockedVertices::findBufferIndex
          (LockedVertices *this,LockedVertices param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = -1;
  if (0 < *(int *)(this + 0x300)) {
    iVar1 = 0;
    while( true ) {
      if ((this[(long)iVar1 * 0x18 + 0xe] == param_2) &&
         ((byte)this[(long)iVar1 * 0x18 + 0xf] == param_3)) break;
      iVar1 = iVar1 + 1;
      if (iVar1 == *(int *)(this + 0x300)) {
        return -1;
      }
    }
  }
  return iVar1;
}

