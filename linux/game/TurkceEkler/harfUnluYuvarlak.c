// TurkceEkler::harfUnluYuvarlak(rglString const&)  Linux 0xeaab20

/* TurkceEkler::harfUnluYuvarlak(rglString const&) */

undefined4 TurkceEkler::harfUnluYuvarlak(rglString *param_1)

{
  char cVar1;
  undefined4 uVar2;
  long in_FS_OFFSET;
  rglString local_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [152];
  rglString local_c0 [160];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
                    /* try { // try from 00eaab51 to 00eaab55 has its CatchHandler @ 00eaacd9 */
  rglString::rglString(local_158,"o");
                    /* try { // try from 00eaab62 to 00eaab66 has its CatchHandler @ 00eaacac */
  rglString::rglString(local_c0,"u");
                    /* try { // try from 00eaab87 to 00eaab8b has its CatchHandler @ 00eaaca7 */
  rglString::get_substring((int *)local_298,(int *)param_1);
                    /* try { // try from 00eaab94 to 00eaabde has its CatchHandler @ 00eaaca2 */
  cVar1 = rglString::same_as(local_298,local_158);
  if (cVar1 == '\0') {
    cVar1 = rglString::same_as(local_298,local_c0);
    if (cVar1 == '\0') {
      rglString::get_substring((int *)local_1f8,(int *)param_1);
                    /* try { // try from 00eaabec to 00eaac59 has its CatchHandler @ 00eaac6c */
      uVar2 = rglString::same_as(local_1f8,(rglString *)o_);
      if ((char)uVar2 == '\0') {
        uVar2 = rglString::same_as(local_1f8,(rglString *)u_);
      }
      rglString::~rglString(local_1f8);
      goto LAB_00eaac04;
    }
  }
  uVar2 = 1;
LAB_00eaac04:
  rglString::~rglString(local_298);
  rglString::~rglString(local_c0);
  rglString::~rglString(local_158);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

