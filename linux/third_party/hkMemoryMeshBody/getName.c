// hkMemoryMeshBody::getName() const  Linux 0x11cef70

/* hkMemoryMeshBody::getName() const */

ulong __thiscall hkMemoryMeshBody::getName(hkMemoryMeshBody *this)

{
  return *(ulong *)(this + 0x70) & 0xfffffffffffffffe;
}

