// nv_dds::CDDSImage::flip_blocks_dxtc1(nv_dds::DXTColBlock*, unsigned int)  Linux 0x10ef120

/* nv_dds::CDDSImage::flip_blocks_dxtc1(nv_dds::DXTColBlock*, unsigned int) */

void __thiscall
nv_dds::CDDSImage::flip_blocks_dxtc1(CDDSImage *this,DXTColBlock *param_1,uint param_2)

{
  DXTColBlock *pDVar1;
  DXTColBlock *pDVar2;
  DXTColBlock *pDVar3;
  
  if (param_2 != 0) {
    pDVar3 = param_1 + 4;
    do {
      swap(this,pDVar3,pDVar3 + 3,1);
      pDVar1 = pDVar3 + 2;
      pDVar2 = pDVar3 + 1;
      pDVar3 = pDVar3 + 8;
      swap(this,pDVar2,pDVar1,1);
    } while (pDVar3 != param_1 + (ulong)(param_2 - 1) * 8 + 0xc);
  }
  return;
}

