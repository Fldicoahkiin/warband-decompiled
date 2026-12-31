// rglIO_Stream::set_auto_flush(bool)  Linux 0xe43110

/* rglIO_Stream::set_auto_flush(bool) */

void __thiscall rglIO_Stream::set_auto_flush(rglIO_Stream *this,bool param_1)

{
  this[0xa4] = (rglIO_Stream)param_1;
  return;
}

