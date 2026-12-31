// FUN_01020250  Linux 0x1020250

rglString * FUN_01020250(rglString *param_1,rglString *param_2,rglString *param_3)

{
  long in_FS_OFFSET;
  rglString arStack_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_158,(rglString *)(basic_game + 0x98));
                    /* try { // try from 01020291 to 01020295 has its CatchHandler @ 0102032f */
  rglString::rglString(local_b8,"handlerservers.ashx?type=");
                    /* try { // try from 010202a1 to 010202a5 has its CatchHandler @ 0102030f */
  rglString::append(arStack_158,local_b8);
  rglString::~rglString(local_b8);
                    /* try { // try from 010202b9 to 010202df has its CatchHandler @ 0102032f */
  rglString::append(arStack_158,param_2);
  if (0 < *(int *)(param_3 + 0x14)) {
    rglString::append(arStack_158,param_3);
  }
  Network_manager::send_http_request(param_1);
  rglString::~rglString(arStack_158);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

