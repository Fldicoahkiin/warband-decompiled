// rglOutput_binary_file_stream_auto_flush::operator<<(bool const&)  Linux 0xecf4d0

/* rglOutput_binary_file_stream_auto_flush::TEMPNAMEPLACEHOLDERVALUE(bool const&) */

rglOutput_binary_file_stream_auto_flush * __thiscall
rglOutput_binary_file_stream_auto_flush::operator<<
          (rglOutput_binary_file_stream_auto_flush *this,bool *param_1)

{
  if (this[0x151] != (rglOutput_binary_file_stream_auto_flush)0x0) {
    *(ulong *)(this + 0x158) = *(long *)(this + 0x158) + (ulong)*param_1;
    fwrite(param_1,1,1,*(FILE **)(this + 0x148));
  }
  return this;
}

