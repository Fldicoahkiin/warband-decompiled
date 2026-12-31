// rglIO_text_stream::operator>>(unsigned char&)  Linux 0xe45430

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(unsigned char&) */

rglIO_text_stream * __thiscall rglIO_text_stream::operator>>(rglIO_text_stream *this,uchar *param_1)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long in_FS_OFFSET;
  int local_202c;
  char local_2028 [8200];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  cVar2 = rglString::has_more_tokens((rglString *)(this + 0xb0));
  if (cVar2 == '\0') {
    uVar3 = rglString::char_p((rglString *)(this + 8));
    rgl_error("Unexpected End of File while reading file: %s",uVar3);
  }
  rglString::next_token((rglString *)(this + 0xb0),local_2028,&local_202c);
  lVar4 = strtol(local_2028,(char **)0x0,10);
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *param_1 = (uchar)lVar4;
  if (local_20 != lVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

