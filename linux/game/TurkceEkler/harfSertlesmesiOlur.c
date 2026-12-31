// TurkceEkler::harfSertlesmesiOlur(rglString const&)  Linux 0xeaaef0

/* TurkceEkler::harfSertlesmesiOlur(rglString const&) */

undefined4 TurkceEkler::harfSertlesmesiOlur(rglString *param_1)

{
  undefined4 uVar1;
  rglString *prVar2;
  rglString *prVar3;
  long in_FS_OFFSET;
  int local_510;
  int local_50c;
  rglString local_508 [160];
  rglString local_468 [8];
  rglString local_460 [152];
  rglString local_3c8 [152];
  rglString local_330 [152];
  rglString local_298 [152];
  rglString local_200 [152];
  rglString local_168 [152];
  rglString local_d0 [152];
  rglString local_38 [8];
  long local_30;
  
  prVar3 = local_3c8;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
                    /* try { // try from 00eaaf25 to 00eaaf29 has its CatchHandler @ 00eab097 */
  rglString::rglString(prVar3,"p");
                    /* try { // try from 00eaaf36 to 00eaaf3a has its CatchHandler @ 00eab117 */
  rglString::rglString(local_330,"t");
                    /* try { // try from 00eaaf47 to 00eaaf4b has its CatchHandler @ 00eab110 */
  rglString::rglString(local_298,"k");
                    /* try { // try from 00eaaf58 to 00eaaf5c has its CatchHandler @ 00eab138 */
  rglString::rglString(local_200,"s");
                    /* try { // try from 00eaaf69 to 00eaaf6d has its CatchHandler @ 00eab12e */
  rglString::rglString(local_168,"h");
                    /* try { // try from 00eaaf7a to 00eaaf7e has its CatchHandler @ 00eab142 */
  rglString::rglString(local_d0,"f");
  local_510 = *(int *)(param_1 + 0x14);
  local_50c = local_510 + -1;
                    /* try { // try from 00eaafa0 to 00eaafa4 has its CatchHandler @ 00eab10b */
  rglString::get_substring(local_508,param_1,&local_50c,&local_510);
  do {
                    /* try { // try from 00eaafb8 to 00eaaff4 has its CatchHandler @ 00eab121 */
    uVar1 = rglString::same_as(local_508,prVar3);
    if ((char)uVar1 != '\0') goto LAB_00eab01b;
    prVar3 = prVar3 + 0x98;
  } while (prVar3 != local_38);
  local_50c = local_510 + -2;
  rglString::get_substring(local_468,param_1,&local_50c,&local_510);
                    /* try { // try from 00eab002 to 00eab089 has its CatchHandler @ 00eab0ce */
  uVar1 = rglString::same_as(local_468,(rglString *)c_);
  if ((char)uVar1 == '\0') {
    uVar1 = rglString::same_as(local_468,(rglString *)s_);
  }
  rglString::~rglString(local_468);
LAB_00eab01b:
  rglString::~rglString(local_508);
  prVar3 = local_d0;
  do {
    prVar2 = prVar3 + -0x98;
    rglString::~rglString(prVar3);
    prVar3 = prVar2;
  } while (prVar2 != local_460);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

