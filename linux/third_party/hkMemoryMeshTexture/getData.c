// hkMemoryMeshTexture::getData(unsigned char*&, int&, hkMeshTexture::Format&)  Linux 0x11d0ae0

/* hkMemoryMeshTexture::getData(unsigned char*&, int&, hkMeshTexture::Format&) */

void __thiscall
hkMemoryMeshTexture::getData(hkMemoryMeshTexture *this,uchar **param_1,int *param_2,Format *param_3)

{
  *param_1 = *(uchar **)(this + 0x18);
  *param_2 = *(int *)(this + 0x20);
  *(int *)param_3 = (int)(char)this[0x28];
  return;
}

