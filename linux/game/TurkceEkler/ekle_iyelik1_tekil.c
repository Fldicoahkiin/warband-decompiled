// TurkceEkler::ekle_iyelik1_tekil(rglString const&)  Linux 0xeabe40

/* TurkceEkler::ekle_iyelik1_tekil(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_iyelik1_tekil(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  undefined4 uVar2;
  long in_FS_OFFSET;
  TurkceEkler aTStack_1f8 [160];
  TurkceEkler local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  sonHarf(aTStack_1f8,param_1);
                    /* try { // try from 00eabe6d to 00eabebf has its CatchHandler @ 00eabf57 */
  uVar2 = harfUnlu((rglString *)aTStack_1f8);
  if ((char)uVar2 == '\0') {
    sonUnlu(local_158,param_1);
                    /* try { // try from 00eabec8 to 00eabecc has its CatchHandler @ 00eabf37 */
    cVar1 = harfUnluInce((rglString *)local_158);
    rglString::~rglString((rglString *)local_158);
    if (cVar1 == '\0') {
                    /* try { // try from 00eabeee to 00eabef2 has its CatchHandler @ 00eabf57 */
      rglString::rglString(local_b8,"m");
                    /* try { // try from 00eabf03 to 00eabf07 has its CatchHandler @ 00eabf5c */
      rglString::operator+(this,(rglString *)i_,local_b8);
      rglString::~rglString(local_b8);
    }
    else {
                    /* try { // try from 00eabf28 to 00eabf2c has its CatchHandler @ 00eabf57 */
      rglString::rglString((rglString *)this,"im");
    }
  }
  else {
    rglString::rglString((rglString *)this,"m");
  }
  rglString::~rglString((rglString *)aTStack_1f8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

