// hkMeshVertexBufferUtil_orderBuffers(hkMeshVertexBuffer::LockedVertices::Buffer const&, hkMeshVertexBuffer::LockedVertices::Buffer const&)  Linux 0x11d8f50

/* hkMeshVertexBufferUtil_orderBuffers(hkMeshVertexBuffer::LockedVertices::Buffer const&,
   hkMeshVertexBuffer::LockedVertices::Buffer const&) */

undefined8 hkMeshVertexBufferUtil_orderBuffers(Buffer *param_1,Buffer *param_2)

{
  return CONCAT71((int7)(*(ulong *)param_2 >> 8),*(ulong *)param_1 < *(ulong *)param_2);
}

