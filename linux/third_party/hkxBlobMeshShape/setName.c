// hkxBlobMeshShape::setName(char const*)  Linux 0x1341120

/* hkxBlobMeshShape::setName(char const*) */

void __thiscall hkxBlobMeshShape::setName(hkxBlobMeshShape *this,char *param_1)

{
  hkStringPtr::operator=((hkStringPtr *)(this + 0x30),param_1);
  return;
}

