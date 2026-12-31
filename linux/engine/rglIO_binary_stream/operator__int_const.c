// rglIO_binary_stream::operator<<(int const&)  Linux 0xe44330

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(int const&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator<<(rglIO_binary_stream *this,int *param_1)

{
  rglString::push_back((rglString *)(this + 0xb0),param_1,4);
  return this;
}

