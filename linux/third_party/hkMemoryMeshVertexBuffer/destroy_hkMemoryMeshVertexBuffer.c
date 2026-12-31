// hkMemoryMeshVertexBuffer::~hkMemoryMeshVertexBuffer()  Linux 0x11d1110

/* hkMemoryMeshVertexBuffer::~hkMemoryMeshVertexBuffer() */

void __thiscall hkMemoryMeshVertexBuffer::~hkMemoryMeshVertexBuffer(hkMemoryMeshVertexBuffer *this)

{
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined ***)this = &PTR__hkMemoryMeshVertexBuffer_019bd0f0;
  if (-1 < (int)*(uint *)(this + 0x19c)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 400),
               *(uint *)(this + 0x19c) & 0x3fffffff);
  }
  *(undefined8 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x19c) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

