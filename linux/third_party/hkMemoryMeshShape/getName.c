// hkMemoryMeshShape::getName() const  Linux 0x11d0a60

/* hkMemoryMeshShape::getName() const */

ulong __thiscall hkMemoryMeshShape::getName(hkMemoryMeshShape *this)

{
  return *(ulong *)(this + 0x40) & 0xfffffffffffffffe;
}

