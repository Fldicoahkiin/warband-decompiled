// hkMemoryMeshBody::setName(char const*)  Linux 0x11cefe0

/* hkMemoryMeshBody::setName(char const*) */

void __thiscall hkMemoryMeshBody::setName(hkMemoryMeshBody *this,char *param_1)

{
  hkStringPtr::operator=((hkStringPtr *)(this + 0x70),param_1);
  return;
}

