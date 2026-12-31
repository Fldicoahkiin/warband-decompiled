// rglInput_binary_file_stream_no_cache::eof()  macOS 0x10093c5da

bool FUN_10093c5da(long param_1)

{
  int iVar1;
  
  if (*(FILE **)(param_1 + 0x148) == (FILE *)0x0) {
    return true;
  }
  iVar1 = _feof(*(FILE **)(param_1 + 0x148));
  return iVar1 != 0;
}

