// rglInput_binary_file_stream_no_cache::operator>>(unsigned long long&)  Linux 0xed0790

/* rglInput_binary_file_stream_no_cache::TEMPNAMEPLACEHOLDERVALUE(unsigned long long&) */

rglInput_binary_file_stream_no_cache * __thiscall
rglInput_binary_file_stream_no_cache::operator>>
          (rglInput_binary_file_stream_no_cache *this,ulonglong *param_1)

{
  fread(param_1,8,1,*(FILE **)(this + 0x148));
  return this;
}

