// rglIO_text_stream::operator>>(unsigned long long&)  Linux 0xe45570

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(unsigned long long&) */

rglIO_text_stream * __thiscall
rglIO_text_stream::operator>>(rglIO_text_stream *this,ulonglong *param_1)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  ulonglong uVar5;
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
  *param_1 = 0;
  local_202c = local_202c + -1;
  if (-1 < local_202c) {
    uVar5 = 0;
    lVar4 = 1;
    do {
      lVar3 = (long)local_202c;
      local_202c = local_202c + -1;
      lVar3 = (local_2028[lVar3] + -0x30) * lVar4;
      lVar4 = lVar4 * 10;
      uVar5 = uVar5 + lVar3;
    } while (local_202c != -1);
    *param_1 = uVar5;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

