// hkMemoryMeshTexture::hkMemoryMeshTexture()  Linux 0x11d0df0

/* hkMemoryMeshTexture::hkMemoryMeshTexture() */

void __thiscall hkMemoryMeshTexture::hkMemoryMeshTexture(hkMemoryMeshTexture *this)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkMemoryMeshTexture_019bcf30;
  hkStringPtr::hkStringPtr((hkStringPtr *)(this + 0x10));
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  this[0x28] = (hkMemoryMeshTexture)0x0;
  this[0x29] = (hkMemoryMeshTexture)0x0;
  this[0x2a] = (hkMemoryMeshTexture)0x2;
  this[0x2b] = (hkMemoryMeshTexture)0x0;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  return;
}

