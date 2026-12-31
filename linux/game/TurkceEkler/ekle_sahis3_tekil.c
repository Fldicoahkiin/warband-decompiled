// TurkceEkler::ekle_sahis3_tekil(rglString const&)  Linux 0xeacef0

/* TurkceEkler::ekle_sahis3_tekil(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_sahis3_tekil(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  TurkceEkler aTStack_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iyelikEkiSeslisiStr(aTStack_298,param_1);
                    /* try { // try from 00eacf1d to 00eacf3e has its CatchHandler @ 00ead019 */
  cVar1 = harfSertlesmesiOlur(param_1);
  pcVar2 = "d";
  if (cVar1 != '\0') {
    pcVar2 = "t";
  }
  rglString::rglString(local_1f8,pcVar2);
                    /* try { // try from 00eacf4c to 00eacf50 has its CatchHandler @ 00ead014 */
  rglString::rglString(local_b8,"r");
                    /* try { // try from 00eacf64 to 00eacf68 has its CatchHandler @ 00ead00f */
  rglString::operator+(local_158,local_1f8,(rglString *)aTStack_298);
                    /* try { // try from 00eacf7c to 00eacf80 has its CatchHandler @ 00eacfd5 */
  rglString::operator+(this,local_158,local_b8);
  rglString::~rglString(local_158);
  rglString::~rglString(local_b8);
  rglString::~rglString(local_1f8);
  rglString::~rglString((rglString *)aTStack_298);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

