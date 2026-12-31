// rglIO_text_stream::operator<<(char const*)  Linux 0xe43c80

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(char const*) */

rglIO_text_stream * __thiscall rglIO_text_stream::operator<<(rglIO_text_stream *this,char *param_1)

{
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_b8,param_1);
                    /* try { // try from 00e43cb4 to 00e43cb8 has its CatchHandler @ 00e43d20 */
  rglString::append((rglString *)(this + 0xb0),arStack_b8);
  rglString::~rglString(arStack_b8);
  rglString::rglString(arStack_b8," ");
                    /* try { // try from 00e43cd4 to 00e43cd8 has its CatchHandler @ 00e43d1b */
  rglString::append((rglString *)(this + 0xb0),arStack_b8);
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

