// rglInput_binary_file_stream_no_cache::operator>>(bool&)  Windows 0x5463d0

int * __fastcall FUN_005463d0(int *param_1)

{
  void *_DstBuf;
  size_t unaff_ESI;
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*param_1 + 0x4c))(&local_4);
  _DstBuf = (void *)FUN_00623e32(unaff_ESI + 1);
  _fread(_DstBuf,1,unaff_ESI,(FILE *)param_1[0x4d]);
  *(undefined1 *)((int)_DstBuf + unaff_ESI) = 0;
  FUN_00453000(_DstBuf);
  FUN_00624159(_DstBuf);
  return param_1;
}

