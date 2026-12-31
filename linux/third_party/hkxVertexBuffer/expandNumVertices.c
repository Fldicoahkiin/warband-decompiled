// hkxVertexBuffer::expandNumVertices(int)  Linux 0x13449a0

/* hkxVertexBuffer::expandNumVertices(int) */

void __thiscall hkxVertexBuffer::expandNumVertices(hkxVertexBuffer *this,int param_1)

{
  VertexData::expandBy((VertexData *)(this + 0x10),param_1);
  return;
}

