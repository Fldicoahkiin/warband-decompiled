// Network_manager::send_http_request(rglString const&)  Linux 0x1020030

/* Network_manager::send_http_request(rglString const&) */

rglString * Network_manager::send_http_request(rglString *param_1)

{
  int iVar1;
  char *pcVar2;
  rglString *in_RDX;
  long in_FS_OFFSET;
  rglString arStack_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(param_1);
                    /* try { // try from 0102005a to 0102005e has its CatchHandler @ 01020119 */
  rglString::rglString(arStack_158);
                    /* try { // try from 01020062 to 01020076 has its CatchHandler @ 01020114 */
  pcVar2 = (char *)rglString::char_p(in_RDX);
  rglString::rglString(local_b8,pcVar2);
                    /* try { // try from 01020089 to 0102008d has its CatchHandler @ 010200ec */
  iVar1 = Request::SendHTTP(local_b8,(uchar *)0x0,0,(HTTPRequest *)arStack_158,false);
  rglString::~rglString(local_b8);
  if (iVar1 == 0) {
                    /* try { // try from 010200a7 to 010200e4 has its CatchHandler @ 01020114 */
    rglString::operator=(param_1,arStack_158);
  }
  else {
    rglString::operator=(param_1,"ERROR");
  }
  rglString::~rglString(arStack_158);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

