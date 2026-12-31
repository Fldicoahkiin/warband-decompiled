// rglIO_text_stream::operator>>(rglString&)  Linux 0xe44600

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(rglString&) */

rglIO_text_stream * __thiscall
rglIO_text_stream::operator>>(rglIO_text_stream *this,rglString *param_1)

{
  rglString *this_00;
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  this_00 = (rglString *)(this + 0xb0);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_b8);
                    /* try { // try from 00e44636 to 00e446db has its CatchHandler @ 00e446f0 */
  cVar2 = rglString::has_more_tokens(this_00);
  if (cVar2 == '\0') {
    uVar3 = rglString::char_p((rglString *)(this + 8));
    rgl_error("Unexpected End of File while reading file: %s",uVar3);
    iVar1 = *(int *)(this + 0xa0);
  }
  else {
    iVar1 = *(int *)(this + 0xa0);
  }
  if (iVar1 == 1) {
    rglString::next_token_str(this_00,arStack_b8);
    cVar2 = rglString::same_as(arStack_b8,param_1);
    if (cVar2 == '\0') {
      rgl_error("format broken");
      *(undefined4 *)(this + 0xa0) = 0;
    }
    else {
      *(undefined4 *)(this + 0xa0) = 0;
    }
  }
  else {
    rglString::next_token_str(this_00,param_1);
  }
  rglString::~rglString(arStack_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

