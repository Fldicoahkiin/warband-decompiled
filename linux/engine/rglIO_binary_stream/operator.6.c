// rglIO_binary_stream::operator>>(bool&)  Linux 0xe445a0

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(bool&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator>>(rglIO_binary_stream *this,bool *param_1)

{
  *param_1 = *(bool *)(*(long *)(this + 0xb8) + (long)*(int *)(this + 0xb0));
  *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 1;
  return this;
}

