// hkMemoryMeshVertexBuffer::afterReflectNew()  Linux 0x11d14f0

/* hkMemoryMeshVertexBuffer::afterReflectNew() */

void __thiscall hkMemoryMeshVertexBuffer::afterReflectNew(hkMemoryMeshVertexBuffer *this)

{
  if (this[0x1ac] == (hkMemoryMeshVertexBuffer)0x0) {
    return;
  }
  handleEndian(this);
  return;
}

