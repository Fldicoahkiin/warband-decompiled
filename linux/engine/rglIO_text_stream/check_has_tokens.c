// rglIO_text_stream::check_has_tokens()  Linux 0xed4070

/* rglIO_text_stream::check_has_tokens() */

void __thiscall rglIO_text_stream::check_has_tokens(rglIO_text_stream *this)

{
  char cVar1;
  undefined8 uVar2;
  
  cVar1 = rglString::has_more_tokens((rglString *)(this + 0xb0));
  if (cVar1 == '\0') {
    uVar2 = rglString::char_p((rglString *)(this + 8));
    rgl_error("Unexpected End of File while reading file: %s",uVar2);
    return;
  }
  return;
}

