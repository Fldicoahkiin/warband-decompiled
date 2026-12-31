// TurkceEkler::ekle_iyelik1_cogul(rglString const&)  Linux 0xeac860

/* TurkceEkler::ekle_iyelik1_cogul(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_iyelik1_cogul(TurkceEkler *this,rglString *param_1)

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
                    /* try { // try from 00eac895 to 00eac899 has its CatchHandler @ 00eaca6b */
  sonHarf(local_518,param_1);
                    /* try { // try from 00eac8a2 to 00eac8a6 has its CatchHandler @ 00eaca59 */
  uVar1 = harfUnlu((rglString *)local_518);
  rglString::~rglString((rglString *)local_518);
  if ((char)uVar1 == '\0') {
                    /* try { // try from 00eac978 to 00eac97c has its CatchHandler @ 00eaca6b */
    rglString::rglString(local_b8,"z");
                    /* try { // try from 00eac98a to 00eac98e has its CatchHandler @ 00eacab3 */
    rglString::rglString(local_298,"m");
                    /* try { // try from 00eac9a2 to 00eac9a6 has its CatchHandler @ 00eacaae */
    rglString::operator+(local_1f8,(rglString *)aTStack_5b8,local_298);
                    /* try { // try from 00eac9ba to 00eac9be has its CatchHandler @ 00eacaa9 */
    rglString::operator+(local_158,local_1f8,(rglString *)aTStack_5b8);
                    /* try { // try from 00eac9d2 to 00eac9d6 has its CatchHandler @ 00eaca70 */
    rglString::operator+(this,local_158,local_b8);
    rglString::~rglString(local_158);
    rglString::~rglString(local_1f8);
    rglString::~rglString(local_298);
    rglString::~rglString(local_b8);
  }
  else {
                    /* try { // try from 00eac8cc to 00eac8d0 has its CatchHandler @ 00eaca6b */
    rglString::rglString(local_338,"z");
                    /* try { // try from 00eac8de to 00eac8e2 has its CatchHandler @ 00eaca54 */
    rglString::rglString(local_478,"m");
                    /* try { // try from 00eac8f6 to 00eac8fa has its CatchHandler @ 00eaca4f */
    rglString::operator+(local_3d8,local_478,(rglString *)aTStack_5b8);
                    /* try { // try from 00eac90e to 00eac912 has its CatchHandler @ 00eaca15 */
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

