// hkSkinnedRefMeshShape::getName() const  Linux 0x11dcfc0

/* hkSkinnedRefMeshShape::getName() const */

ulong __thiscall hkSkinnedRefMeshShape::getName(hkSkinnedRefMeshShape *this)

{
  return *(ulong *)(this + 0x38) & 0xfffffffffffffffe;
}

