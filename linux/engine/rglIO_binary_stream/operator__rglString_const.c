// rglIO_binary_stream::operator<<(rglString const&)  Linux 0xe443f0

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(rglString const&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator<<(rglIO_binary_stream *this,rglString *param_1)

{
  uint uVar1;
  void *pvVar2;
  long in_FS_OFFSET;
  uint local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  local_34 = *(uint *)(param_1 + 0x14);
  rglString::push_back((rglString *)(this + 0xb0),&local_34,4);
  uVar1 = local_34;
  pvVar2 = (void *)rglString::char_p(param_1);
  rglString::push_back((rglString *)(this + 0xb0),pvVar2,uVar1);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

