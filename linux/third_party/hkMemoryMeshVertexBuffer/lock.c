// hkMemoryMeshVertexBuffer::lock(hkMeshVertexBuffer::LockInput const&, hkMeshVertexBuffer::LockedVertices&)  Linux 0x11d1a20

/* hkMemoryMeshVertexBuffer::lock(hkMeshVertexBuffer::LockInput const&,
   hkMeshVertexBuffer::LockedVertices&) */

undefined8 __thiscall
hkMemoryMeshVertexBuffer::lock
          (hkMemoryMeshVertexBuffer *this,LockInput *param_1,LockedVertices *param_2)

{
  if (this[0x1a4] == (hkMemoryMeshVertexBuffer)0x0) {
    getLockedVertices(this,*(int *)param_1,*(int *)(param_1 + 4),param_2);
    this[0x1a4] = (hkMemoryMeshVertexBuffer)0x1;
    return 1;
  }
  return 0;
}

