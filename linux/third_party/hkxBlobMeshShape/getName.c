// hkxBlobMeshShape::getName() const  Linux 0x1341100

/* hkxBlobMeshShape::getName() const */

ulong __thiscall hkxBlobMeshShape::getName(hkxBlobMeshShape *this)

{
  return *(ulong *)(this + 0x30) & 0xfffffffffffffffe;
}

