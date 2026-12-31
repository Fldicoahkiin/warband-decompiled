// rglIO_text_stream::operator>>(int&)  Linux 0xe45640

/* WARNING: Removing unreachable block (ram,0x00e456f7) */
/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(int&) */

rglIO_text_stream * __thiscall rglIO_text_stream::operator>>(rglIO_text_stream *this,int *param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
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
    iVar6 = 0;
  }
  else {
    pcVar5 = &local_2028;
    bVar1 = false;
    iVar6 = 0;
    iVar4 = 0;
    do {
      if ((local_2028 == '-') && (iVar4 == 0)) {
        local_2028 = pcVar5[1];
        bVar1 = true;
      }
      else {
        iVar6 = local_2028 + -0x30 + iVar6 * 10;
        local_2028 = pcVar5[1];
        if (iVar4 == 0xe) break;
      }
      iVar4 = iVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while ('\0' < local_2028);
    if (bVar1) {
      iVar6 = -iVar6;
    }
  }
  *param_1 = iVar6;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

