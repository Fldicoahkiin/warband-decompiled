// hkMemoryMeshVertexBuffer::hkMemoryMeshVertexBuffer(hkVertexFormat const&, int)  Linux 0x11d1710

/* hkMemoryMeshVertexBuffer::hkMemoryMeshVertexBuffer(hkVertexFormat const&, int) */

void __thiscall
hkMemoryMeshVertexBuffer::hkMemoryMeshVertexBuffer
          (hkMemoryMeshVertexBuffer *this,hkVertexFormat *param_1,int param_2)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkMemoryMeshVertexBuffer_019bd0f0;
  hkVertexFormat::hkVertexFormat((hkVertexFormat *)(this + 0xc));
  *(undefined8 *)(this + 400) = 0;
  *(undefined4 *)(this + 0x198) = 0;
  *(undefined4 *)(this + 0x19c) = 0x80000000;
  this[0x1a4] = (hkMemoryMeshVertexBuffer)0x0;
  setVertexFormat(this,param_1);
  setNumVerticesAndZero(this,param_2);
  this[0x1ac] = (hkMemoryMeshVertexBuffer)0x0;
  return;
}

