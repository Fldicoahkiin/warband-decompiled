// rglInput_binary_file_stream_no_cache::operator>>(bool&)  Linux 0xed06a0

/* rglInput_binary_file_stream_no_cache::TEMPNAMEPLACEHOLDERVALUE(bool&) */

rglInput_binary_file_stream_no_cache * __thiscall
rglInput_binary_file_stream_no_cache::operator>>
          (rglInput_binary_file_stream_no_cache *this,bool *param_1)

{
  fread(param_1,1,1,*(FILE **)(this + 0x148));
  return this;
}

