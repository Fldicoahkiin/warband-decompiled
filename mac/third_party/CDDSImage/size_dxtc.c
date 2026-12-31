// nv_dds::CDDSImage::size_dxtc(unsigned int, unsigned int)  macOS 0x100ab0332

int FUN_100ab0332(int *param_1,int param_2,int param_3)

{
  return ((uint)(*param_1 != 0x83f1) * 8 + 8) * (param_3 + 3U >> 2) * (param_2 + 3U >> 2);
}

