// rglIO_Stream::reset_to_buffer_start()  Linux 0xe449e0

/* rglIO_Stream::reset_to_buffer_start() */

void __thiscall rglIO_Stream::reset_to_buffer_start(rglIO_Stream *this)

{
  rglString::reset_cursor((rglString *)(this + 0xb0));
  return;
}

