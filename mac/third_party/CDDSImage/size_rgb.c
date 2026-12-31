// nv_dds::CDDSImage::size_rgb(unsigned int, unsigned int)  macOS 0x100ab035c

int FUN_100ab035c(long param_1,int param_2,int param_3)

{
  return param_2 * param_3 * *(int *)(param_1 + 4);
}

