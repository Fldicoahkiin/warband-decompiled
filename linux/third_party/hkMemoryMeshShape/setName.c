// hkMemoryMeshShape::setName(char const*)  Linux 0x11d0ad0

/* hkMemoryMeshShape::setName(char const*) */

void __thiscall hkMemoryMeshShape::setName(hkMemoryMeshShape *this,char *param_1)

{
  hkStringPtr::operator=((hkStringPtr *)(this + 0x40),param_1);
  return;
}

