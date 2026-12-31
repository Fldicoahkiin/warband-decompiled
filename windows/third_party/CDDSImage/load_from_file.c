// nv_dds::CDDSImage::load_from_file(std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>, bool)  Windows 0x439f20

uint __fastcall FUN_00439f20(byte *param_1)

{
  char *_Filename;
  FILE *_File;
  undefined4 uVar1;
  long lVar2;
  void *_DstBuf;
  uint uVar3;
  char *_Mode;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = FUN_007b5470;
  local_10 = ExceptionList;
  _Mode = "rb";
  ExceptionList = &local_10;
  _Filename = (char *)FUN_00452f30();
  _File = _fopen(_Filename,_Mode);
  *param_1 = 0;
  if (_File == (FILE *)0x0) {
    uVar1 = FUN_00452f30();
    FUN_00455e60("Couldn\'t load \"%s\"",uVar1);
    param_1[0x94] = 0;
    param_1[0x95] = 0;
    param_1[0x96] = 0;
    param_1[0x97] = 0;
    param_1[0x98] = 0;
    param_1[0x99] = 0;
    param_1[0x9a] = 0;
    param_1[0x9b] = 0;
    ExceptionList = local_10;
    return (uint)*param_1;
  }
  _fseek(_File,0,2);
  lVar2 = _ftell(_File);
  *(long *)(param_1 + 0x98) = lVar2;
  _fseek(_File,0,0);
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  local_8 = 0;
  _DstBuf = (void *)FUN_00623e32(*(int *)(param_1 + 0x98) + 1);
  *(void **)(param_1 + 0x94) = _DstBuf;
  _fread(_DstBuf,*(size_t *)(param_1 + 0x98),1,_File);
  _fclose(_File);
  local_8 = 0xffffffff;
  uVar3 = FUN_0043a023();
  return uVar3;
}

