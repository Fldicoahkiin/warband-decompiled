// hkStorageSkinnedMeshShape::getName() const  Linux 0x11daf30

/* hkStorageSkinnedMeshShape::getName() const */

ulong __thiscall hkStorageSkinnedMeshShape::getName(hkStorageSkinnedMeshShape *this)

{
  return *(ulong *)(this + 0x50) & 0xfffffffffffffffe;
}

