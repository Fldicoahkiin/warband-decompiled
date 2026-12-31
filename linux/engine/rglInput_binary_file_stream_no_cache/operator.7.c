// rglInput_binary_file_stream_no_cache::operator>>(int&)  Linux 0xed0730

/* rglInput_binary_file_stream_no_cache::TEMPNAMEPLACEHOLDERVALUE(int&) */

rglInput_binary_file_stream_no_cache * __thiscall
rglInput_binary_file_stream_no_cache::operator>>
          (rglInput_binary_file_stream_no_cache *this,int *param_1)

{
  fread(param_1,4,1,*(FILE **)(this + 0x148));
  return this;
}

