// rglIO_binary_stream::operator>>(long long&)  Linux 0xe445e0

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(long long&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator>>(rglIO_binary_stream *this,longlong *param_1)

{
  *param_1 = *(longlong *)(*(long *)(this + 0xb8) + (long)*(int *)(this + 0xb0));
  *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 8;
  return this;
}

