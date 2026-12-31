// rglIO_binary_stream::operator>>(int&)  Linux 0xe44540

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(int&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator>>(rglIO_binary_stream *this,int *param_1)

{
  *param_1 = *(int *)(*(long *)(this + 0xb8) + (long)*(int *)(this + 0xb0));
  *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 4;
  return this;
}

