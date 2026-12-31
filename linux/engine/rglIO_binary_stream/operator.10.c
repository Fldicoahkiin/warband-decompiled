// rglIO_binary_stream::operator>>(rglIO_Stream&)  Linux 0xe44bc0

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(rglIO_Stream&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator>>(rglIO_binary_stream *this,rglIO_Stream *param_1)

{
  long in_FS_OFFSET;
  uint local_28;
  uint local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)this + 0x88))(this,&local_28);
  if ((code *)**(undefined8 **)param_1 == rglIO_Stream::clear) {
    rglString::clear((rglString *)(param_1 + 0xb0));
    rglString::reset_cursor((rglString *)(param_1 + 0xb0));
  }
  else {
    (*(code *)**(undefined8 **)param_1)(param_1);
  }
  local_24 = local_28;
  rglString::get_front_str((rglString *)(param_1 + 0xb0),(rglString *)(this + 0xb0),&local_24);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

