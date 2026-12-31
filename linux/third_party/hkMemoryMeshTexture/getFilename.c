// hkMemoryMeshTexture::getFilename() const  Linux 0x11d0b10

/* hkMemoryMeshTexture::getFilename() const */

ulong __thiscall hkMemoryMeshTexture::getFilename(hkMemoryMeshTexture *this)

{
  return *(ulong *)(this + 0x10) & 0xfffffffffffffffe;
}

