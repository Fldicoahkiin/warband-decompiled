// rglInput_binary_file_stream_no_cache::operator>>(float&)  Linux 0xed0670

/* rglInput_binary_file_stream_no_cache::TEMPNAMEPLACEHOLDERVALUE(float&) */

rglInput_binary_file_stream_no_cache * __thiscall
rglInput_binary_file_stream_no_cache::operator>>
          (rglInput_binary_file_stream_no_cache *this,float *param_1)

{
  fread(param_1,4,1,*(FILE **)(this + 0x148));
  return this;
}

