// rglInput_binary_file_stream_no_cache::operator>>(unsigned char&)  Linux 0xed06d0

/* rglInput_binary_file_stream_no_cache::TEMPNAMEPLACEHOLDERVALUE(unsigned char&) */

rglInput_binary_file_stream_no_cache * __thiscall
rglInput_binary_file_stream_no_cache::operator>>
          (rglInput_binary_file_stream_no_cache *this,uchar *param_1)

{
  fread(param_1,1,1,*(FILE **)(this + 0x148));
  return this;
}

