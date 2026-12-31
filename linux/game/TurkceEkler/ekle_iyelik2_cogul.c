// TurkceEkler::ekle_iyelik2_cogul(rglString const&)  Linux 0xeacac0

/* TurkceEkler::ekle_iyelik2_cogul(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_iyelik2_cogul(TurkceEkler *this,rglString *param_1)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  TurkceEkler aTStack_5b8 [160];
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
  iyelikEkiSeslisiStr(aTStack_5b8,param_1);
                    /* try { // try from 00eacaf5 to 00eacaf9 has its CatchHandler @ 00eacccb */
  sonHarf(local_518,param_1);
                    /* try { // try from 00eacb02 to 00eacb06 has its CatchHandler @ 00eaccb9 */
  uVar1 = harfUnlu((rglString *)local_518);
  rglString::~rglString((rglString *)local_518);
  if ((char)uVar1 == '\0') {
                    /* try { // try from 00eacbd8 to 00eacbdc has its CatchHandler @ 00eacccb */
    rglString::rglString(local_b8,"z");
                    /* try { // try from 00eacbea to 00eacbee has its CatchHandler @ 00eacd13 */
    rglString::rglString(local_298,"n");
                    /* try { // try from 00eacc02 to 00eacc06 has its CatchHandler @ 00eacd0e */
    rglString::operator+(local_1f8,(rglString *)aTStack_5b8,local_298);
                    /* try { // try from 00eacc1a to 00eacc1e has its CatchHandler @ 00eacd09 */
    rglString::operator+(local_158,local_1f8,(rglString *)aTStack_5b8);
                    /* try { // try from 00eacc32 to 00eacc36 has its CatchHandler @ 00eaccd0 */
    rglString::operator+(this,local_158,local_b8);
    rglString::~rglString(local_158);
    rglString::~rglString(local_1f8);
    rglString::~rglString(local_298);
    rglString::~rglString(local_b8);
  }
  else {
                    /* try { // try from 00eacb2c to 00eacb30 has its CatchHandler @ 00eacccb */
    rglString::rglString(local_338,"z");
                    /* try { // try from 00eacb3e to 00eacb42 has its CatchHandler @ 00eaccb4 */
    rglString::rglString(local_478,"n");
                    /* try { // try from 00eacb56 to 00eacb5a has its CatchHandler @ 00eaccaf */
    rglString::operator+(local_3d8,local_478,(rglString *)aTStack_5b8);
                    /* try { // try from 00eacb6e to 00eacb72 has its CatchHandler @ 00eacc75 */
    rglString::operator+(this,local_3d8,local_338);
    rglString::~rglString(local_3d8);
    rglString::~rglString(local_478);
    rglString::~rglString(local_338);
  }
  rglString::~rglString((rglString *)aTStack_5b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

