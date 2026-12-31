// rglIO_text_stream::operator<<(int const&)  Linux 0xe44050

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(int const&) */

rglIO_text_stream * __thiscall rglIO_text_stream::operator<<(rglIO_text_stream *this,int *param_1)

{
  long in_FS_OFFSET;
  rglString arStack_148 [160];
  char local_a8 [136];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  __sprintf_chk(local_a8,1,0x80,"%d",*param_1);
  rglString::rglString(arStack_148,local_a8);
                    /* try { // try from 00e440ab to 00e440af has its CatchHandler @ 00e44117 */
  rglString::append((rglString *)(this + 0xb0),arStack_148);
  rglString::~rglString(arStack_148);
  rglString::rglString(arStack_148," ");
                    /* try { // try from 00e440cb to 00e440cf has its CatchHandler @ 00e44112 */
  rglString::append((rglString *)(this + 0xb0),arStack_148);
  rglString::~rglString(arStack_148);
  if (this[0xa4] != (rglIO_text_stream)0x0) {
    (**(code **)(*(long *)this + 0xd8))(this);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

