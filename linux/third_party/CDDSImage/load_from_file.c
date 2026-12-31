// nv_dds::CDDSImage::load_from_file(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, bool)  Linux 0x10f2070

/* nv_dds::CDDSImage::load_from_file(std::__cxx11::string, bool) */

undefined4 nv_dds::CDDSImage::load_from_file(CDDSImage *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  FILE *__stream;
  ulong uVar2;
  uchar *__ptr;
  
  uVar1 = 0;
  __stream = (FILE *)fcaseopen((char *)*param_2,"rb");
  if (__stream != (FILE *)0x0) {
    fseek(__stream,0,2);
    uVar2 = ftell(__stream);
    fseek(__stream,0,0);
    __ptr = (uchar *)get_memory_from_pool((uint)uVar2);
    fread(__ptr,1,uVar2 & 0xffffffff,__stream);
    fclose(__stream);
    uVar1 = load_from_file_in_memory(param_1,__ptr,(uint)uVar2,true);
    release_memory_to_pool(__ptr);
  }
  return uVar1;
}

