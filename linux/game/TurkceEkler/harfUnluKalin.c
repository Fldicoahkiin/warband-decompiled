// TurkceEkler::harfUnluKalin(rglString const&)  Linux 0xeaa760

/* TurkceEkler::harfUnluKalin(rglString const&) */

undefined4 TurkceEkler::harfUnluKalin(rglString *param_1)

{
  undefined4 uVar1;
  rglString *prVar2;
  long in_FS_OFFSET;
  int local_340;
  int local_33c;
  rglString local_338 [160];
  rglString local_298 [160];
  rglString local_1f8 [152];
  rglString local_160 [152];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
                    /* try { // try from 00eaa795 to 00eaa799 has its CatchHandler @ 00eaa8fa */
  rglString::rglString(local_1f8,"a");
                    /* try { // try from 00eaa7a6 to 00eaa7aa has its CatchHandler @ 00eaa8f8 */
  rglString::rglString(local_160,"o");
                    /* try { // try from 00eaa7b7 to 00eaa7bb has its CatchHandler @ 00eaa8f6 */
  rglString::rglString(local_c8,"u");
  local_340 = *(int *)(param_1 + 0x14);
  local_33c = local_340 + -1;
                    /* try { // try from 00eaa7dd to 00eaa7e1 has its CatchHandler @ 00eaa8f1 */
  rglString::get_substring(local_338,param_1,&local_33c,&local_340);
  prVar2 = local_1f8;
  do {
                    /* try { // try from 00eaa7f4 to 00eaa830 has its CatchHandler @ 00eaa8ad */
    uVar1 = rglString::same_as(local_338,prVar2);
    if ((char)uVar1 != '\0') goto LAB_00eaa853;
    prVar2 = prVar2 + 0x98;
  } while ((rglString *)&local_30 != prVar2);
  local_33c = local_340 + -2;
  rglString::get_substring(local_298,param_1,&local_33c,&local_340);
                    /* try { // try from 00eaa83e to 00eaa842 has its CatchHandler @ 00eaa8a8 */
  uVar1 = rglString::same_as(local_298,(rglString *)i_);
  rglString::~rglString(local_298);
LAB_00eaa853:
  rglString::~rglString(local_338);
  rglString::~rglString(local_c8);
  rglString::~rglString(local_160);
  rglString::~rglString(local_1f8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

