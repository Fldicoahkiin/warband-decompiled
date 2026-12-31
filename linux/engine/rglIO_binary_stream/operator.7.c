// rglIO_binary_stream::operator>>(unsigned long long&)  Linux 0xe445c0

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(unsigned long long&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator>>(rglIO_binary_stream *this,ulonglong *param_1)

{
  *param_1 = *(ulonglong *)(*(long *)(this + 0xb8) + (long)*(int *)(this + 0xb0));
  *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 8;
  return this;
}

