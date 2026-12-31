// rglIO_text_stream::operator>>(long long&)  Linux 0xe45840

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(long long&) */

rglIO_text_stream * __thiscall
rglIO_text_stream::operator>>(rglIO_text_stream *this,longlong *param_1)

{
  bool bVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  longlong lVar7;
  int iVar8;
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
  if (local_2028[0] == '-') {
    *param_1 = 0;
    if (0 < local_202c + -1) {
      iVar8 = 1;
      bVar1 = true;
      goto LAB_00e458bd;
    }
    lVar7 = 0;
  }
  else {
    *param_1 = 0;
    if (local_202c + -1 < 0) goto LAB_00e458f8;
    iVar8 = 0;
    bVar1 = false;
LAB_00e458bd:
    local_202c = local_202c + -1;
    lVar6 = 0;
    lVar5 = 1;
    do {
      lVar4 = (long)local_202c;
      local_202c = local_202c + -1;
      lVar4 = (local_2028[lVar4] + -0x30) * lVar5;
      lVar5 = lVar5 * 10;
      lVar6 = lVar6 + lVar4;
    } while (iVar8 <= local_202c);
    *param_1 = lVar6;
    lVar7 = -lVar6;
    if (!bVar1) goto LAB_00e458f8;
  }
  *param_1 = lVar7;
LAB_00e458f8:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

