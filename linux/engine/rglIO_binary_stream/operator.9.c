// rglIO_binary_stream::operator>>(rglString&)  Linux 0xe44710

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(rglString&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator>>(rglIO_binary_stream *this,rglString *param_1)

{
  long in_FS_OFFSET;
  uint local_28;
  uint local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)this + 0x88))(this,&local_28);
  rglString::operator=(param_1,"");
  local_24 = local_28;
  rglString::get_front_str(param_1,(rglString *)(this + 0xb0),&local_24);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

