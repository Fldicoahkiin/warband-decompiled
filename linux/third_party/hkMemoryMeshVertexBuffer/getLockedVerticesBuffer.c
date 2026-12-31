// hkMemoryMeshVertexBuffer::getLockedVerticesBuffer(int, hkMeshVertexBuffer::LockedVertices::Buffer&)  Linux 0x11d1a60

/* hkMemoryMeshVertexBuffer::getLockedVerticesBuffer(int,
   hkMeshVertexBuffer::LockedVertices::Buffer&) */

void __thiscall
hkMemoryMeshVertexBuffer::getLockedVerticesBuffer
          (hkMemoryMeshVertexBuffer *this,int param_1,Buffer *param_2)

{
  *(long *)param_2 = (long)*(int *)(this + (long)param_1 * 4 + 0x110) + *(long *)(this + 400);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(this + 0x1a0);
  *(undefined8 *)(param_2 + 0xc) = *(undefined8 *)(this + (long)param_1 * 8 + 0xc);
  return;
}

