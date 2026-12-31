// TurkceEkler::ekle_sahis2_tekil(rglString const&)  Linux 0xeacdd0

/* TurkceEkler::ekle_sahis2_tekil(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_sahis2_tekil(TurkceEkler *this,rglString *param_1)

{
  long in_FS_OFFSET;
  TurkceEkler aTStack_288 [160];
  rglString local_1e8 [160];
  rglString local_148 [160];
  rglString local_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iyelikEkiSeslisiStr(aTStack_288,param_1);
                    /* try { // try from 00eace03 to 00eace07 has its CatchHandler @ 00eacee1 */
  rglString::rglString(local_a8,"m");
                    /* try { // try from 00eace15 to 00eace19 has its CatchHandler @ 00eacedc */
  rglString::rglString(local_1e8,"s");
                    /* try { // try from 00eace2d to 00eace31 has its CatchHandler @ 00eaced7 */
  rglString::operator+(local_148,local_1e8,(rglString *)aTStack_288);
                    /* try { // try from 00eace45 to 00eace49 has its CatchHandler @ 00eace9d */
  rglString::operator+(this,local_148,local_a8);
  rglString::~rglString(local_148);
  rglString::~rglString(local_1e8);
  rglString::~rglString(local_a8);
  rglString::~rglString((rglString *)aTStack_288);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

