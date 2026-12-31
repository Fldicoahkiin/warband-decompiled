// nv_dds::CDDSImage::size_rgb(unsigned int, unsigned int)  Linux 0x10f2140

/* nv_dds::CDDSImage::size_rgb(unsigned int, unsigned int) */

int __thiscall nv_dds::CDDSImage::size_rgb(CDDSImage *this,uint param_1,uint param_2)

{
  return *(int *)(this + 4) * param_2 * param_1;
}

