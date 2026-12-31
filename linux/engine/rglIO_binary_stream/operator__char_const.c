// rglIO_binary_stream::operator<<(char const*)  Linux 0xe44470

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(char const*) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator<<(rglIO_binary_stream *this,char *param_1)

{
  size_t sVar1;
  long in_FS_OFFSET;
  uint local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  sVar1 = strlen(param_1);
  local_24 = (uint)sVar1;
  rglString::push_back((rglString *)(this + 0xb0),&local_24,4);
  rglString::push_back((rglString *)(this + 0xb0),param_1,local_24);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

