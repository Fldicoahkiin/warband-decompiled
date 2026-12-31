// rglInput_binary_file_stream_no_cache::operator>>(rglIO_Stream&)  Windows 0x53da80

bool __fastcall FUN_0053da80(int param_1)

{
  int iVar1;
  
  if (*(FILE **)(param_1 + 0x134) == (FILE *)0x0) {
    return true;
  }
  iVar1 = _feof(*(FILE **)(param_1 + 0x134));
  return iVar1 != 0;
}

