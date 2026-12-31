// hkMemoryMeshMaterial::getName() const  Linux 0x11cf020

/* hkMemoryMeshMaterial::getName() const */

ulong __thiscall hkMemoryMeshMaterial::getName(hkMemoryMeshMaterial *this)

{
  return *(ulong *)(this + 0x10) & 0xfffffffffffffffe;
}

