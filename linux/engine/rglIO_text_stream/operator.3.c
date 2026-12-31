// rglIO_text_stream::operator>>(rglIO_Stream&)  Linux 0xe44c60

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(rglIO_Stream&) */

rglIO_text_stream * __thiscall
rglIO_text_stream::operator>>(rglIO_text_stream *this,rglIO_Stream *param_1)

{
  char cVar1;
  int iVar2;
  long in_FS_OFFSET;
  int local_24;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)this + 0x88))(this,&local_24);
  if ((code *)**(undefined8 **)param_1 == rglIO_Stream::clear) {
    rglString::clear((rglString *)(param_1 + 0xb0));
    rglString::reset_cursor((rglString *)(param_1 + 0xb0));
  }
  else {
    (*(code *)**(undefined8 **)param_1)(param_1);
  }
  iVar2 = 0;
  if (0 < local_24) {
    do {
      iVar2 = iVar2 + 1;
      cVar1 = *(char *)(*(long *)(this + 0xb8) + (long)*(int *)(this + 0xb0));
      *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 1;
      rglString::append((rglString *)(param_1 + 0xb0),cVar1);
    } while (iVar2 < local_24);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

