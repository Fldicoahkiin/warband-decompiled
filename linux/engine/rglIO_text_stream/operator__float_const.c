// rglIO_text_stream::operator<<(float const&)  Linux 0xe461f0

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(float const&) */

rglIO_text_stream * __thiscall rglIO_text_stream::operator<<(rglIO_text_stream *this,float *param_1)

{
  long in_FS_OFFSET;
  rglString arStack_138 [160];
  char local_98 [136];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rgl_snprintf(local_98,0x80,"%f ",(double)*param_1);
  rglString::rglString(arStack_138,local_98);
                    /* try { // try from 00e4624c to 00e46250 has its CatchHandler @ 00e46292 */
  rglString::append((rglString *)(this + 0xb0),arStack_138);
  rglString::~rglString(arStack_138);
  if (this[0xa4] != (rglIO_text_stream)0x0) {
    (**(code **)(*(long *)this + 0xd8))(this);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

