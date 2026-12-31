// rglIO_text_stream::operator>>(bool&)  Linux 0xe454d0

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(bool&) */

rglIO_text_stream * __thiscall rglIO_text_stream::operator>>(rglIO_text_stream *this,bool *param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long in_FS_OFFSET;
  int local_202c;
  char local_2028 [8200];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  cVar1 = rglString::has_more_tokens((rglString *)(this + 0xb0));
  if (cVar1 == '\0') {
    uVar2 = rglString::char_p((rglString *)(this + 8));
    rgl_error("Unexpected End of File while reading file: %s",uVar2);
  }
  rglString::next_token((rglString *)(this + 0xb0),local_2028,&local_202c);
  lVar3 = strtol(local_2028,(char **)0x0,10);
  *param_1 = (int)lVar3 != 0;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

