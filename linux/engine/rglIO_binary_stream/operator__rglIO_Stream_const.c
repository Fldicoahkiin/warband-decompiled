// rglIO_binary_stream::operator<<(rglIO_Stream const&)  Linux 0xe44a90

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(rglIO_Stream const&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator<<(rglIO_binary_stream *this,rglIO_Stream *param_1)

{
  uint uVar1;
  void *pvVar2;
  long in_FS_OFFSET;
  uint local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_34 = *(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xb0);
  rglString::push_back((rglString *)(this + 0xb0),&local_34,4);
  uVar1 = local_34;
  if (0 < (int)local_34) {
    pvVar2 = (void *)rglString::buffer_p((rglString *)(param_1 + 0xb0));
    rglString::push_back((rglString *)(this + 0xb0),pvVar2,uVar1);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

