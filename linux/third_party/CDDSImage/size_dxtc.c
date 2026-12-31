// nv_dds::CDDSImage::size_dxtc(unsigned int, unsigned int)  Linux 0x10f2110

/* nv_dds::CDDSImage::size_dxtc(unsigned int, unsigned int) */

int __thiscall nv_dds::CDDSImage::size_dxtc(CDDSImage *this,uint param_1,uint param_2)

{
  return (param_1 + 3 >> 2) * (param_2 + 3 >> 2) * ((uint)(*(int *)this != 0x83f1) * 8 + 8);
}

