// rglIO_binary_stream::operator>>(unsigned char&)  Linux 0xe44580

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(unsigned char&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator>>(rglIO_binary_stream *this,uchar *param_1)

{
  *param_1 = *(uchar *)(*(long *)(this + 0xb8) + (long)*(int *)(this + 0xb0));
  *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 1;
  return this;
}

