// rglIO_text_stream::operator>>(unsigned int&)  Linux 0xe45740

/* WARNING: Removing unreachable block (ram,0x00e457f7) */
/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(unsigned int&) */

rglIO_text_stream * __thiscall rglIO_text_stream::operator>>(rglIO_text_stream *this,uint *param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  long in_FS_OFFSET;
  int local_202c;
  char local_2028;
  char local_2027 [8199];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  cVar2 = rglString::has_more_tokens((rglString *)(this + 0xb0));
  if (cVar2 == '\0') {
    uVar3 = rglString::char_p((rglString *)(this + 8));
    rgl_error("Unexpected End of File while reading file: %s",uVar3);
  }
  rglString::next_token((rglString *)(this + 0xb0),&local_2028,&local_202c);
  if (local_2028 < '\x01') {
    uVar6 = 0;
  }
  else {
    pcVar5 = &local_2028;
    bVar1 = false;
    uVar6 = 0;
    iVar4 = 0;
    do {
      if ((local_2028 == '-') && (iVar4 == 0)) {
        local_2028 = pcVar5[1];
        bVar1 = true;
      }
      else {
        uVar6 = local_2028 + -0x30 + uVar6 * 10;
        local_2028 = pcVar5[1];
        if (iVar4 == 0xe) break;
      }
      iVar4 = iVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while ('\0' < local_2028);
    if (bVar1) {
      uVar6 = -uVar6;
    }
  }
  *param_1 = uVar6;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

