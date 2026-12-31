// rglIO_text_stream::operator>>(float&)  Linux 0xe45380

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(float&) */

rglIO_text_stream * __thiscall rglIO_text_stream::operator>>(rglIO_text_stream *this,float *param_1)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  double dVar4;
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
  dVar4 = strtod(local_2028,(char **)0x0);
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *param_1 = (float)dVar4;
  if (local_20 != lVar1) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

