// hkMemoryMeshVertexBuffer::useExternalBuffer(void*, int, int)  Linux 0x11d1530

/* hkMemoryMeshVertexBuffer::useExternalBuffer(void*, int, int) */

void __thiscall
hkMemoryMeshVertexBuffer::useExternalBuffer
          (hkMemoryMeshVertexBuffer *this,void *param_1,int param_2,int param_3)

{
  *(int *)(this + 0x198) = param_3;
  *(void **)(this + 400) = param_1;
  *(uint *)(this + 0x19c) = param_3 | 0x80000000;
  return;
}

