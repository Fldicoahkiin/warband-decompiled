// TurkceEkler::eklehal_ce(rglString const&)  Linux 0xeabb90

/* TurkceEkler::eklehal_ce(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::eklehal_ce(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  long in_FS_OFFSET;
  rglString arStack_5b8 [160];
  TurkceEkler local_518 [160];
  TurkceEkler local_478 [160];
  rglString local_3d8 [160];
  rglString local_338 [160];
  rglString local_298 [160];
  rglString local_1f8 [160];
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_5b8,param_1);
                    /* try { // try from 00eabbc7 to 00eabbcb has its CatchHandler @ 00eabe05 */
  sonHarf(local_518,param_1);
                    /* try { // try from 00eabbd7 to 00eabbdb has its CatchHandler @ 00eabe00 */
  sonUnlu(local_478,param_1);
                    /* try { // try from 00eabbdf to 00eabbe3 has its CatchHandler @ 00eabdfb */
  rglString::rglString((rglString *)this);
                    /* try { // try from 00eabbec to 00eabc1d has its CatchHandler @ 00eabdf6 */
  cVar1 = harfUnluInce((rglString *)local_478);
  if (cVar1 == '\0') {
                    /* try { // try from 00eabc90 to 00eabcb1 has its CatchHandler @ 00eabdf6 */
    cVar1 = harfSertlesmesiOlur(param_1);
    if (cVar1 == '\0') {
      rglString::rglString(local_1f8,"c");
    }
    else {
                    /* try { // try from 00eabd68 to 00eabd84 has its CatchHandler @ 00eabdf6 */
      rglString::rglString(local_1f8,(rglString *)c_);
    }
                    /* try { // try from 00eabcb8 to 00eabcbc has its CatchHandler @ 00eabe0a */
    rglString::operator=((rglString *)this,local_1f8);
    rglString::~rglString(local_1f8);
                    /* try { // try from 00eabcd2 to 00eabcd6 has its CatchHandler @ 00eabdf6 */
    rglString::rglString(local_158,"a");
                    /* try { // try from 00eabcea to 00eabcee has its CatchHandler @ 00eabe0c */
    rglString::operator+(local_b8,(rglString *)this,local_158);
                    /* try { // try from 00eabcfa to 00eabcfe has its CatchHandler @ 00eabe21 */
    rglString::operator=((rglString *)this,local_b8);
    rglString::~rglString(local_b8);
    rglString::~rglString(local_158);
  }
  else {
    cVar1 = harfSertlesmesiOlur(param_1);
    if (cVar1 == '\0') {
      rglString::rglString(local_3d8,"c");
    }
    else {
      rglString::rglString(local_3d8,(rglString *)c_);
    }
                    /* try { // try from 00eabc24 to 00eabc28 has its CatchHandler @ 00eabd8f */
    rglString::operator=((rglString *)this,local_3d8);
    rglString::~rglString(local_3d8);
                    /* try { // try from 00eabc3e to 00eabc42 has its CatchHandler @ 00eabdf6 */
    rglString::rglString(local_338,"e");
                    /* try { // try from 00eabc56 to 00eabc5a has its CatchHandler @ 00eabdd2 */
    rglString::operator+(local_298,(rglString *)this,local_338);
                    /* try { // try from 00eabc66 to 00eabc6a has its CatchHandler @ 00eabde4 */
    rglString::operator=((rglString *)this,local_298);
    rglString::~rglString(local_298);
    rglString::~rglString(local_338);
  }
  rglString::~rglString((rglString *)local_478);
  rglString::~rglString((rglString *)local_518);
  rglString::~rglString(arStack_5b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

