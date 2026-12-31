// rglIO_binary_stream::operator<<(float const&)  Linux 0xe44310

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(float const&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator<<(rglIO_binary_stream *this,float *param_1)

{
  rglString::push_back((rglString *)(this + 0xb0),param_1,4);
  return this;
}

