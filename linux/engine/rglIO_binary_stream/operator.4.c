// rglIO_binary_stream::operator>>(float&)  Linux 0xe44560

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(float&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator>>(rglIO_binary_stream *this,float *param_1)

{
  *param_1 = *(float *)(*(long *)(this + 0xb8) + (long)*(int *)(this + 0xb0));
  *(int *)(this + 0xb0) = *(int *)(this + 0xb0) + 4;
  return this;
}

