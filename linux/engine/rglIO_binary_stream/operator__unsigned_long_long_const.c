// rglIO_binary_stream::operator<<(unsigned long long const&)  Linux 0xe44390

/* rglIO_binary_stream::TEMPNAMEPLACEHOLDERVALUE(unsigned long long const&) */

rglIO_binary_stream * __thiscall
rglIO_binary_stream::operator<<(rglIO_binary_stream *this,ulonglong *param_1)

{
  rglString::push_back((rglString *)(this + 0xb0),param_1,8);
  return this;
}

