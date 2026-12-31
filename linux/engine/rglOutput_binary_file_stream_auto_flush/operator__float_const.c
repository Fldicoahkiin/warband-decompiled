// rglOutput_binary_file_stream_auto_flush::operator<<(float const&)  Linux 0xecf470

/* rglOutput_binary_file_stream_auto_flush::TEMPNAMEPLACEHOLDERVALUE(float const&) */

rglOutput_binary_file_stream_auto_flush * __thiscall
rglOutput_binary_file_stream_auto_flush::operator<<
          (rglOutput_binary_file_stream_auto_flush *this,float *param_1)

{
  float fVar1;
  
  if (this[0x151] != (rglOutput_binary_file_stream_auto_flush)0x0) {
    fVar1 = *param_1;
    *(ulong *)(this + 0x158) =
         (ulong)(((uint)fVar1 & 0xffffff) >> 0x10) +
         (ulong)((uint)fVar1 >> 0x18) + *(long *)(this + 0x158) + (ulong)((uint)fVar1 & 0xff) +
         (ulong)((uint)fVar1 >> 8 & 0xff);
    fwrite(param_1,4,1,*(FILE **)(this + 0x148));
  }
  return this;
}

