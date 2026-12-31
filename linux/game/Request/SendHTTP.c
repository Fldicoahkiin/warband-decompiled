// Request::SendHTTP(rglString const&, unsigned char const*, int, HTTPRequest*, bool)  Linux 0x1076590

/* WARNING: Removing unreachable block (ram,0x01076666) */
/* Request::SendHTTP(rglString const&, unsigned char const*, int, HTTPRequest*, bool) */

undefined8
Request::SendHTTP(rglString *param_1,uchar *param_2,int param_3,HTTPRequest *param_4,bool param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 in_register_00000014;
  long in_FS_OFFSET;
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
                    /* try { // try from 010765cb to 01076638 has its CatchHandler @ 010766a3 */
  lVar2 = curl_easy_init(param_1,param_2,CONCAT44(in_register_00000014,param_3));
  DAT_044df0c8 = 0;
  *curl_return_data_abi_cxx11_ = '\0';
  if (lVar2 != 0) {
    uVar3 = rglString::char_p(param_1);
    curl_easy_setopt(lVar2,0x2712,uVar3);
    curl_easy_setopt(lVar2,0x4e2b,output_callback);
    iVar1 = curl_easy_perform(lVar2);
    if (iVar1 == 6) {
      rgl_post_warning_line("Please check your internet connection.");
    }
    rglString::rglString(local_b8,curl_return_data_abi_cxx11_);
                    /* try { // try from 01076641 to 01076645 has its CatchHandler @ 010766c1 */
    rglString::append((rglString *)param_4,local_b8);
    rglString::~rglString(local_b8);
                    /* try { // try from 01076653 to 0107669b has its CatchHandler @ 010766a3 */
    curl_easy_cleanup(lVar2);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

