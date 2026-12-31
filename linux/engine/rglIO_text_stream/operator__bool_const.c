// rglIO_text_stream::operator<<(bool const&)  Linux 0xe43de0

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(bool const&) */

rglIO_text_stream * __thiscall rglIO_text_stream::operator<<(rglIO_text_stream *this,bool *param_1)

{
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*param_1 == false) {
    rglString::rglString(arStack_b8,"0 ");
                    /* try { // try from 00e43e77 to 00e43e7b has its CatchHandler @ 00e43e88 */
    rglString::append((rglString *)(this + 0xb0),arStack_b8);
  }
  else {
    rglString::rglString(arStack_b8,"1 ");
                    /* try { // try from 00e43e1e to 00e43e22 has its CatchHandler @ 00e43e83 */
    rglString::append((rglString *)(this + 0xb0),arStack_b8);
  }
  rglString::~rglString(arStack_b8);
  if (this[0xa4] != (rglIO_text_stream)0x0) {
    (**(code **)(*(long *)this + 0xd8))(this);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

