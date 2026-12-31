// rglOutput_binary_file_stream_auto_flush::operator<<(char const*)  Linux 0xecf770

/* rglOutput_binary_file_stream_auto_flush::TEMPNAMEPLACEHOLDERVALUE(char const*) */

rglOutput_binary_file_stream_auto_flush * __thiscall
rglOutput_binary_file_stream_auto_flush::operator<<
          (rglOutput_binary_file_stream_auto_flush *this,char *param_1)

{
  byte *pbVar1;
  size_t sVar2;
  long lVar3;
  long lVar4;
  long in_FS_OFFSET;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x151] != (rglOutput_binary_file_stream_auto_flush)0x0) {
    sVar2 = strlen(param_1);
    local_24 = (int)sVar2;
    lVar3 = *(long *)(this + 0x158);
    if (0 < local_24) {
      lVar4 = 0;
      do {
        pbVar1 = (byte *)(param_1 + lVar4);
        lVar4 = lVar4 + 1;
        lVar3 = lVar3 + (ulong)*pbVar1;
        *(long *)(this + 0x158) = lVar3;
      } while ((int)lVar4 < local_24);
    }
    *(ulong *)(this + 0x158) =
         lVar3 + (ulong)((uint)(sVar2 >> 0x10) & 0xff) +
                 (sVar2 >> 0x18 & 0xff) + (sVar2 & 0xff) + (sVar2 >> 8 & 0xff);
    fwrite(&local_24,4,1,*(FILE **)(this + 0x148));
    fwrite(param_1,1,(long)local_24,*(FILE **)(this + 0x148));
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

