// rglInput_binary_file_stream_no_cache::close()  Linux 0xecebb0

/* rglInput_binary_file_stream_no_cache::close() */

void __thiscall
rglInput_binary_file_stream_no_cache::close(rglInput_binary_file_stream_no_cache *this)

{
  if (*(FILE **)(this + 0x148) != (FILE *)0x0) {
    fclose(*(FILE **)(this + 0x148));
  }
  this[0x150] = (rglInput_binary_file_stream_no_cache)0x1;
  return;
}

