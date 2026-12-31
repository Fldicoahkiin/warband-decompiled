// rglIO_binary_stream::operator<<(bool const&)  Linux 0xe44350

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(bool const&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator<<(rglIO_binary_stream *this,bool *param_1)

{
  rglString::push_back((rglString *)(this + 0xb0),param_1,1);
  return this;
}

