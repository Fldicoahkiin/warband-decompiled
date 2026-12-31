// nv_dds::CDDSImage::flip_blocks_dxtc3(nv_dds::DXTColBlock*, unsigned int)  Linux 0x10ef180

/* nv_dds::CDDSImage::flip_blocks_dxtc3(nv_dds::DXTColBlock*, unsigned int) */

void __thiscall
nv_dds::CDDSImage::flip_blocks_dxtc3(CDDSImage *this,DXTColBlock *param_1,uint param_2)

{
  DXTColBlock *pDVar1;
  DXTColBlock *pDVar2;
  DXTColBlock *pDVar3;
  DXTColBlock *pDVar4;
  
  if (param_2 != 0) {
    pDVar3 = param_1 + 6;
    pDVar4 = param_1;
    do {
      swap(this,pDVar4,pDVar3,2);
      swap(this,pDVar3 + -4,pDVar3 + -2,2);
      swap(this,pDVar3 + 6,pDVar3 + 9,1);
      pDVar1 = pDVar3 + 8;
      pDVar2 = pDVar3 + 7;
      pDVar3 = pDVar3 + 0x10;
      swap(this,pDVar2,pDVar1,1);
      pDVar4 = pDVar4 + 0x10;
    } while (pDVar3 != param_1 + (ulong)(param_2 - 1) * 0x10 + 0x16);
  }
  return;
}

