// hkMemoryMeshTexture::setFilename(char const*)  Linux 0x11d0bd0

/* hkMemoryMeshTexture::setFilename(char const*) */

void __thiscall hkMemoryMeshTexture::setFilename(hkMemoryMeshTexture *this,char *param_1)

{
  hkStringPtr::operator=((hkStringPtr *)(this + 0x10),param_1);
  return;
}

