// hkcdStaticMeshTreeBase::Connectivity::getMemoryFootPrint() const  Linux 0x1174a90

/* hkcdStaticMeshTreeBase::Connectivity::getMemoryFootPrint() const */

int __thiscall hkcdStaticMeshTreeBase::Connectivity::getMemoryFootPrint(Connectivity *this)

{
  return *(int *)(this + 0x18) + 0x30 + *(int *)(this + 8) * 8 + *(int *)(this + 0x28) * 4;
}

