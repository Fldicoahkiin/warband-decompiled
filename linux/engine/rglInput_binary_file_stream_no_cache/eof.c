// rglInput_binary_file_stream_no_cache::eof()  Linux 0xed0ae0

/* rglInput_binary_file_stream_no_cache::eof() */

undefined8 __thiscall
rglInput_binary_file_stream_no_cache::eof(rglInput_binary_file_stream_no_cache *this)

{
  int iVar1;
  undefined4 extraout_var;
  
  if (*(FILE **)(this + 0x148) == (FILE *)0x0) {
    return 1;
  }
  iVar1 = feof(*(FILE **)(this + 0x148));
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar1) >> 8),iVar1 != 0);
}

