// rglIO_text_stream::operator<<(rglIO_Stream const&)  Linux 0xe43ea0

/* rglIO_text_stream::TEMPNAMEPLACEHOLDERVALUE(rglIO_Stream const&) */

rglIO_text_stream * __thiscall
rglIO_text_stream::operator<<(rglIO_text_stream *this,rglIO_Stream *param_1)

{
  long in_FS_OFFSET;
  undefined4 local_bc;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_bc = *(undefined4 *)(param_1 + 0xc4);
  (**(code **)(*(long *)this + 0x30))(this,&local_bc);
  rglString::rglString(local_b8," ");
                    /* try { // try from 00e43ef7 to 00e43efb has its CatchHandler @ 00e43f51 */
  rglString::append((rglString *)(this + 0xb0),local_b8);
  rglString::~rglString(local_b8);
  rglString::append((rglString *)(this + 0xb0),(rglString *)(param_1 + 0xb0));
  if (this[0xa4] != (rglIO_text_stream)0x0) {
    (**(code **)(*(long *)this + 0xd8))(this);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

