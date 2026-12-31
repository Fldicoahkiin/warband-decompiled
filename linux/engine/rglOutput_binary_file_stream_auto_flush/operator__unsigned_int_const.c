// rglOutput_binary_file_stream_auto_flush::operator<<(unsigned int const&)  Linux 0xecf670

/* rglOutput_binary_file_stream_auto_flush::TEMPNAMEPLACEHOLDERVALUE(unsigned int const&) */

rglOutput_binary_file_stream_auto_flush * __thiscall
rglOutput_binary_file_stream_auto_flush::operator<<
          (rglOutput_binary_file_stream_auto_flush *this,uint *param_1)

{
  uint uVar1;
  
  if (this[0x151] != (rglOutput_binary_file_stream_auto_flush)0x0) {
    uVar1 = *param_1;
    *(ulong *)(this + 0x158) =
         (ulong)((uVar1 & 0xffffff) >> 0x10) +
         (ulong)(uVar1 >> 0x18) + *(long *)(this + 0x158) + (ulong)(uVar1 & 0xff) +
         (ulong)(uVar1 >> 8 & 0xff);
    fwrite(param_1,4,1,*(FILE **)(this + 0x148));
  }
  return this;
}

