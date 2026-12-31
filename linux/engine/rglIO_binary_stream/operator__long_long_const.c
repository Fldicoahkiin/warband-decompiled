// rglIO_binary_stream::operator<<(long long const&)  Linux 0xe443b0

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(long long const&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator<<(rglIO_binary_stream *this,longlong *param_1)

{
  rglString::push_back((rglString *)(this + 0xb0),param_1,8);
  return this;
}

