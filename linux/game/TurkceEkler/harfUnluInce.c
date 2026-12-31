// TurkceEkler::harfUnluInce(rglString const&)  Linux 0xeaa950

/* TurkceEkler::harfUnluInce(rglString const&) */

undefined4 TurkceEkler::harfUnluInce(rglString *param_1)

{
  char cVar1;
  undefined4 uVar2;
  long in_FS_OFFSET;
  int local_2a0;
  int local_29c;
  rglString local_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [152];
  rglString local_c0 [160];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
                    /* try { // try from 00eaa981 to 00eaa985 has its CatchHandler @ 00eaab09 */
  rglString::rglString(local_158,"e");
                    /* try { // try from 00eaa992 to 00eaa996 has its CatchHandler @ 00eaaadc */
  rglString::rglString(local_c0,"i");
  local_2a0 = *(int *)(param_1 + 0x14);
  local_29c = local_2a0 + -1;
                    /* try { // try from 00eaa9b7 to 00eaa9bb has its CatchHandler @ 00eaaad7 */
  rglString::get_substring(local_298,param_1,&local_29c,&local_2a0);
                    /* try { // try from 00eaa9c4 to 00eaaa0e has its CatchHandler @ 00eaaad2 */
  cVar1 = rglString::same_as(local_298,local_158);
  if (cVar1 == '\0') {
    cVar1 = rglString::same_as(local_298,local_c0);
    if (cVar1 == '\0') {
      local_29c = local_2a0 + -2;
      rglString::get_substring(local_1f8,param_1,&local_29c,&local_2a0);
                    /* try { // try from 00eaaa1c to 00eaaa89 has its CatchHandler @ 00eaaa9c */
      uVar2 = rglString::same_as(local_1f8,(rglString *)o_);
      if ((char)uVar2 == '\0') {
        uVar2 = rglString::same_as(local_1f8,(rglString *)u_);
      }
      rglString::~rglString(local_1f8);
      goto LAB_00eaaa34;
    }
  }
  uVar2 = 1;
LAB_00eaaa34:
  rglString::~rglString(local_298);
  rglString::~rglString(local_c0);
  rglString::~rglString(local_158);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

