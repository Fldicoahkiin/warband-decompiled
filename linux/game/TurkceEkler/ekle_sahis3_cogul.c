// TurkceEkler::ekle_sahis3_cogul(rglString const&)  Linux 0xead290

/* TurkceEkler::ekle_sahis3_cogul(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_sahis3_cogul(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  TurkceEkler aTStack_6f8 [160];
  rglString local_658 [160];
  rglString local_5b8 [160];
  TurkceEkler local_518 [160];
  rglString local_478 [160];
  rglString local_3d8 [160];
  rglString local_338 [160];
  rglString local_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iyelikEkiSeslisiStr(aTStack_6f8,param_1);
                    /* try { // try from 00ead2bd to 00ead2de has its CatchHandler @ 00ead547 */
  cVar1 = harfSertlesmesiOlur(param_1);
  pcVar2 = "d";
  if (cVar1 != '\0') {
    pcVar2 = "t";
  }
  rglString::rglString(local_658,pcVar2);
                    /* try { // try from 00ead2ea to 00ead2ee has its CatchHandler @ 00ead542 */
  sonUnlu(local_518,param_1);
                    /* try { // try from 00ead2f7 to 00ead318 has its CatchHandler @ 00ead530 */
  cVar1 = harfUnluInce((rglString *)local_518);
  pcVar2 = "a";
  if (cVar1 != '\0') {
    pcVar2 = "e";
  }
  rglString::rglString(local_5b8,pcVar2);
  rglString::~rglString((rglString *)local_518);
                    /* try { // try from 00ead333 to 00ead337 has its CatchHandler @ 00ead52b */
  rglString::rglString(local_b8,"r");
                    /* try { // try from 00ead345 to 00ead349 has its CatchHandler @ 00ead526 */
  rglString::rglString(local_298,"l");
                    /* try { // try from 00ead357 to 00ead35b has its CatchHandler @ 00ead521 */
  rglString::rglString(local_3d8,"r");
                    /* try { // try from 00ead36f to 00ead373 has its CatchHandler @ 00ead51c */
  rglString::operator+(local_478,local_658,(rglString *)aTStack_6f8);
                    /* try { // try from 00ead38c to 00ead390 has its CatchHandler @ 00ead517 */
  rglString::operator+(local_338,local_478,local_3d8);
                    /* try { // try from 00ead3a9 to 00ead3ad has its CatchHandler @ 00ead512 */
  rglString::operator+(local_1f8,local_338,local_298);
                    /* try { // try from 00ead3c6 to 00ead3ca has its CatchHandler @ 00ead50d */
  rglString::operator+(local_158,local_1f8,local_5b8);
                    /* try { // try from 00ead3de to 00ead3e2 has its CatchHandler @ 00ead485 */
  rglString::operator+(this,local_158,local_b8);
  rglString::~rglString(local_158);
  rglString::~rglString(local_1f8);
  rglString::~rglString(local_338);
  rglString::~rglString(local_478);
  rglString::~rglString(local_3d8);
  rglString::~rglString(local_298);
  rglString::~rglString(local_b8);
  rglString::~rglString(local_5b8);
  rglString::~rglString(local_658);
  rglString::~rglString((rglString *)aTStack_6f8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

