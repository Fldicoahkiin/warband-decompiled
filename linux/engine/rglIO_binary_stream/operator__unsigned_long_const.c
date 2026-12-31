// rglIO_binary_stream::operator<<(unsigned long const&)  Linux 0xe44370

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(unsigned long const&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator<<(rglIO_binary_stream *this,ulong *param_1)

{
  rglString::push_back((rglString *)(this + 0xb0),param_1,4);
  return this;
}

