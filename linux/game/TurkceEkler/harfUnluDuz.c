// TurkceEkler::harfUnluDuz(rglString const&)  Linux 0xeaacf0

/* TurkceEkler::harfUnluDuz(rglString const&) */

undefined4 TurkceEkler::harfUnluDuz(rglString *param_1)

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
                    /* try { // try from 00eaad25 to 00eaad29 has its CatchHandler @ 00eaaebf */
  rglString::rglString(local_1f8,"a");
                    /* try { // try from 00eaad36 to 00eaad3a has its CatchHandler @ 00eaaeb8 */
  rglString::rglString(local_160,"e");
                    /* try { // try from 00eaad47 to 00eaad4b has its CatchHandler @ 00eaae84 */
  rglString::rglString(local_c8,"i");
  local_340 = *(int *)(param_1 + 0x14);
  local_33c = local_340 + -1;
                    /* try { // try from 00eaad6d to 00eaad71 has its CatchHandler @ 00eaae7f */
  rglString::get_substring(local_338,param_1,&local_33c,&local_340);
  prVar2 = local_1f8;
  do {
                    /* try { // try from 00eaad84 to 00eaadc0 has its CatchHandler @ 00eaae7a */
    uVar1 = rglString::same_as(local_338,prVar2);
    if ((char)uVar1 != '\0') goto LAB_00eaade3;
    prVar2 = prVar2 + 0x98;
  } while ((rglString *)&local_30 != prVar2);
  local_33c = local_340 + -2;
  rglString::get_substring(local_298,param_1,&local_33c,&local_340);
                    /* try { // try from 00eaadce to 00eaadd2 has its CatchHandler @ 00eaae38 */
  uVar1 = rglString::same_as(local_298,(rglString *)i_);
  rglString::~rglString(local_298);
LAB_00eaade3:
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

