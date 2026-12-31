// rglOutput_binary_file_stream_auto_flush::operator<<(unsigned long long const&)  Linux 0xecf510

/* rglOutput_binary_file_stream_auto_flush::TEMPNAMEPLACEHOLDERVALUE(unsigned long long const&) */

rglOutput_binary_file_stream_auto_flush * __thiscall
rglOutput_binary_file_stream_auto_flush::operator<<
          (rglOutput_binary_file_stream_auto_flush *this,ulonglong *param_1)

{
  long lVar1;
  
  if (this[0x151] != (rglOutput_binary_file_stream_auto_flush)0x0) {
    lVar1 = (ulong)(byte)*param_1 + *(long *)(this + 0x158);
    *(long *)(this + 0x158) = lVar1;
    lVar1 = (*param_1 >> 8 & 0xff) + lVar1;
    *(long *)(this + 0x158) = lVar1;
    lVar1 = lVar1 + (ulong)*(byte *)((long)param_1 + 2);
    *(long *)(this + 0x158) = lVar1;
    lVar1 = lVar1 + (ulong)*(byte *)((long)param_1 + 3);
    *(long *)(this + 0x158) = lVar1;
    lVar1 = lVar1 + (ulong)*(byte *)((long)param_1 + 4);
    *(long *)(this + 0x158) = lVar1;
    lVar1 = lVar1 + (ulong)*(byte *)((long)param_1 + 5);
    *(long *)(this + 0x158) = lVar1;
    lVar1 = lVar1 + (ulong)*(byte *)((long)param_1 + 6);
    *(long *)(this + 0x158) = lVar1;
    *(ulonglong *)(this + 0x158) = lVar1 + (*param_1 >> 0x38);
    fwrite(param_1,8,1,*(FILE **)(this + 0x148));
  }
  return this;
}

