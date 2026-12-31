// send_https_message_to_server(rglString const&, rglString const&)  Linux 0x1020440

/* send_https_message_to_server(rglString const&, rglString const&) */

rglString * send_https_message_to_server(rglString *param_1,rglString *param_2)

{
  rglString *in_RDX;
  long in_FS_OFFSET;
  rglString arStack_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_158,(rglString *)(basic_game + 0x98));
                    /* try { // try from 01020481 to 01020485 has its CatchHandler @ 0102051f */
  rglString::rglString(local_b8,"handlerservers.ashx?type=");
                    /* try { // try from 01020491 to 01020495 has its CatchHandler @ 010204ff */
  rglString::append(arStack_158,local_b8);
  rglString::~rglString(local_b8);
                    /* try { // try from 010204a9 to 010204cf has its CatchHandler @ 0102051f */
  rglString::append(arStack_158,param_2);
  if (0 < *(int *)(in_RDX + 0x14)) {
    rglString::append(arStack_158,in_RDX);
  }
  Network_manager::send_https_request(param_1);
  rglString::~rglString(arStack_158);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

