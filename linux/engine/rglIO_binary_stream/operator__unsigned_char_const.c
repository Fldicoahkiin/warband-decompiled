// rglIO_binary_stream::operator<<(unsigned char const&)  Linux 0xe443d0

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(unsigned char const&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator<<(rglIO_binary_stream *this,uchar *param_1)

{
  rglString::push_back((rglString *)(this + 0xb0),param_1,1);
  return this;
}

