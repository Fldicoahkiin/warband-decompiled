// TurkceEkler::ekle_sahis2_cogul(rglString const&)  Linux 0xead0d0

/* TurkceEkler::ekle_sahis2_cogul(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_sahis2_cogul(TurkceEkler *this,rglString *param_1)

{
  long in_FS_OFFSET;
  TurkceEkler aTStack_468 [160];
  rglString local_3c8 [160];
  rglString local_328 [160];
  rglString local_288 [160];
  rglString local_1e8 [160];
  rglString local_148 [160];
  rglString local_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iyelikEkiSeslisiStr(aTStack_468,param_1);
                    /* try { // try from 00ead103 to 00ead107 has its CatchHandler @ 00ead285 */
  rglString::rglString(local_a8,"z");
                    /* try { // try from 00ead115 to 00ead119 has its CatchHandler @ 00ead280 */
  rglString::rglString(local_288,"n");
                    /* try { // try from 00ead127 to 00ead12b has its CatchHandler @ 00ead27b */
  rglString::rglString(local_3c8,"s");
                    /* try { // try from 00ead13f to 00ead143 has its CatchHandler @ 00ead276 */
  rglString::operator+(local_328,local_3c8,(rglString *)aTStack_468);
                    /* try { // try from 00ead15c to 00ead160 has its CatchHandler @ 00ead271 */
  rglString::operator+(local_1e8,local_328,local_288);
                    /* try { // try from 00ead174 to 00ead178 has its CatchHandler @ 00ead26c */
  rglString::operator+(local_148,local_1e8,(rglString *)aTStack_468);
                    /* try { // try from 00ead18c to 00ead190 has its CatchHandler @ 00ead20b */
  rglString::operator+(this,local_148,local_a8);
  rglString::~rglString(local_148);
  rglString::~rglString(local_1e8);
  rglString::~rglString(local_328);
  rglString::~rglString(local_3c8);
  rglString::~rglString(local_288);
  rglString::~rglString(local_a8);
  rglString::~rglString((rglString *)aTStack_468);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

