// rglIO_binary_stream::operator<<(unsigned int const&)  Linux 0xe442f0

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(unsigned int const&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator<<(rglIO_binary_stream *this,uint *param_1)

{
  rglString::push_back((rglString *)(this + 0xb0),param_1,4);
  return this;
}

