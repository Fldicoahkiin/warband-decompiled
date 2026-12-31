// send_async_http_message(void*)  Linux 0x1020120

/* send_async_http_message(void*) */

undefined8 send_async_http_message(void *param_1)

{
  rglString *this;
  long in_FS_OFFSET;
  timespec local_c8;
  rglString local_b8 [152];
  long local_20;
  
  this = *(rglString **)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  Network_manager::send_http_request(local_b8);
  while( true ) {
                    /* try { // try from 01020162 to 01020166 has its CatchHandler @ 0102021f */
    rglCritical_section::enter((rglCritical_section *)&DAT_044de858,true);
    if ((int)basic_game._1976_4_ < 8) break;
    rglCritical_section::leave((rglCritical_section *)&DAT_044de858,true);
    local_c8.tv_sec = 0;
    local_c8.tv_nsec = 10000000;
                    /* try { // try from 01020215 to 01020219 has its CatchHandler @ 0102021f */
    nanosleep(&local_c8,(timespec *)0x0);
  }
                    /* try { // try from 01020188 to 0102018c has its CatchHandler @ 01020239 */
  rglString::operator=
            ((rglString *)(basic_game + (long)(int)basic_game._1976_4_ * 0x98 + 0x2f8),local_b8);
  basic_game._1976_4_ = basic_game._1976_4_ + 1;
  rglCritical_section::leave((rglCritical_section *)&DAT_044de858,true);
  if (this != (rglString *)0x0) {
    rglString::~rglString(this);
    operator_delete(this);
  }
  operator_delete(param_1);
  rglString::~rglString(local_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

