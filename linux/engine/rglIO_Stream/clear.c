// rglIO_Stream::clear()  Linux 0xe449f0

/* rglIO_Stream::clear() */

void __thiscall rglIO_Stream::clear(rglIO_Stream *this)

{
  rglString::clear((rglString *)(this + 0xb0));
  rglString::reset_cursor((rglString *)(this + 0xb0));
  return;
}

