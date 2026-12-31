// rglOutput_binary_file_stream_auto_flush::operator<<(rglString const&)  Linux 0xed00e0

/* rglOutput_binary_file_stream_auto_flush::TEMPNAMEPLACEHOLDERVALUE(rglString const&) */

rglOutput_binary_file_stream_auto_flush * __thiscall
rglOutput_binary_file_stream_auto_flush::operator<<
          (rglOutput_binary_file_stream_auto_flush *this,rglString *param_1)

{
  FILE *__s;
  byte *pbVar1;
  long lVar2;
  void *__ptr;
  uint uVar3;
  uint uVar4;
  size_t __n;
  long in_FS_OFFSET;
  uint local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x151] != (rglOutput_binary_file_stream_auto_flush)0x0) {
    local_34 = *(uint *)(param_1 + 0x14);
    uVar3 = 0;
    if ((int)local_34 < 1) {
      lVar2 = *(long *)(this + 0x158);
    }
    else {
      do {
        uVar4 = uVar3 + 1;
        pbVar1 = (byte *)rglString::operator[](param_1,uVar3);
        lVar2 = (ulong)*pbVar1 + *(long *)(this + 0x158);
        *(long *)(this + 0x158) = lVar2;
        uVar3 = uVar4;
      } while ((int)uVar4 < (int)local_34);
    }
    *(ulong *)(this + 0x158) =
         lVar2 + (ulong)(local_34 & 0xff) + (ulong)(local_34 >> 0x18) +
         (ulong)(local_34 >> 8 & 0xff) + (ulong)((local_34 & 0xffffff) >> 0x10);
    fwrite(&local_34,4,1,*(FILE **)(this + 0x148));
    __n = (size_t)(int)local_34;
    __s = *(FILE **)(this + 0x148);
    __ptr = (void *)rglString::char_p(param_1);
    fwrite(__ptr,1,__n,__s);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

