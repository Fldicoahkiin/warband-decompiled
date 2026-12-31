// hkMemoryMeshMaterial::setName(char const*)  Linux 0x11cf090

/* hkMemoryMeshMaterial::setName(char const*) */

void __thiscall hkMemoryMeshMaterial::setName(hkMemoryMeshMaterial *this,char *param_1)

{
  hkStringPtr::operator=((hkStringPtr *)(this + 0x10),param_1);
  return;
}

