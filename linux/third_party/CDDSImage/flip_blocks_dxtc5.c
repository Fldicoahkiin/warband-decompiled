// nv_dds::CDDSImage::flip_blocks_dxtc5(nv_dds::DXTColBlock*, unsigned int)  Linux 0x10ef6c0

/* nv_dds::CDDSImage::flip_blocks_dxtc5(nv_dds::DXTColBlock*, unsigned int) */

void __thiscall
nv_dds::CDDSImage::flip_blocks_dxtc5(CDDSImage *this,DXTColBlock *param_1,uint param_2)

{
  DXT5AlphaBlock *pDVar1;
  DXT5AlphaBlock *pDVar2;
  DXT5AlphaBlock *pDVar3;
  
  if (param_2 != 0) {
    pDVar3 = (DXT5AlphaBlock *)(param_1 + ((ulong)(param_2 - 1) + 1) * 0x10);
    do {
      flip_dxt5_alpha(this,(DXT5AlphaBlock *)param_1);
      swap(this,(DXT5AlphaBlock *)(param_1 + 0xc),(DXT5AlphaBlock *)(param_1 + 0xf),1);
      pDVar1 = (DXT5AlphaBlock *)(param_1 + 0xe);
      pDVar2 = (DXT5AlphaBlock *)(param_1 + 0xd);
      param_1 = param_1 + 0x10;
      swap(this,pDVar2,pDVar1,1);
    } while (pDVar3 != (DXT5AlphaBlock *)param_1);
  }
  return;
}

