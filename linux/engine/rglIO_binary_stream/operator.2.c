// rglIO_binary_stream::operator>>(unsigned int&)  Linux 0xe44520

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(unsigned int&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator>>(rglIO_binary_stream *this,uint *param_1)

{
  *param_1 = *(uint *)(*(long *)(this + 0xb8) + (long)*(int *)(this + 0xb0));
  *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 4;
  return this;
}

