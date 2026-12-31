// hkMemoryMeshVertexBuffer::hkMemoryMeshVertexBuffer()  Linux 0x11d12f0

/* hkMemoryMeshVertexBuffer::hkMemoryMeshVertexBuffer() */

void __thiscall hkMemoryMeshVertexBuffer::hkMemoryMeshVertexBuffer(hkMemoryMeshVertexBuffer *this)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkMemoryMeshVertexBuffer_019bd0f0;
  hkVertexFormat::hkVertexFormat((hkVertexFormat *)(this + 0xc));
  this[0x1a4] = (hkMemoryMeshVertexBuffer)0x0;
  *(undefined8 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0x80000000;
  *(undefined4 *)(this + 0x1a8) = 0;
  this[0x1ad] = (hkMemoryMeshVertexBuffer)0x1;
  *(undefined4 *)(this + 0x1a0) = 0;
  this[0x1ac] = (hkMemoryMeshVertexBuffer)0x0;
  return;
}

