// Network_manager::send_https_request(rglString const&)  Linux 0x1020340

/* Network_manager::send_https_request(rglString const&) */

rglString * Network_manager::send_https_request(rglString *param_1)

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
                    /* try { // try from 0102036a to 0102036e has its CatchHandler @ 01020431 */
  rglString::rglString(arStack_158);
                    /* try { // try from 01020372 to 01020386 has its CatchHandler @ 0102042c */
  pcVar2 = (char *)rglString::char_p(in_RDX);
  rglString::rglString(local_b8,pcVar2);
                    /* try { // try from 0102039c to 010203a0 has its CatchHandler @ 01020404 */
  iVar1 = Request::SendHTTP(local_b8,(uchar *)0x0,0,(HTTPRequest *)arStack_158,true);
  rglString::~rglString(local_b8);
  if (iVar1 == 0) {
                    /* try { // try from 010203ba to 010203fc has its CatchHandler @ 0102042c */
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

