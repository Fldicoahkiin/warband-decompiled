// TurkceEkler::ekle_iyelik2_tekil(rglString const&)  Linux 0xeabf70

/* TurkceEkler::ekle_iyelik2_tekil(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_iyelik2_tekil(TurkceEkler *this,rglString *param_1)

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
                    /* try { // try from 00eabf9d to 00eabfef has its CatchHandler @ 00eac087 */
  uVar2 = harfUnlu((rglString *)aTStack_1f8);
  if ((char)uVar2 == '\0') {
    sonUnlu(local_158,param_1);
                    /* try { // try from 00eabff8 to 00eabffc has its CatchHandler @ 00eac067 */
    cVar1 = harfUnluInce((rglString *)local_158);
    rglString::~rglString((rglString *)local_158);
    if (cVar1 == '\0') {
                    /* try { // try from 00eac01e to 00eac022 has its CatchHandler @ 00eac087 */
      rglString::rglString(local_b8,"n");
                    /* try { // try from 00eac033 to 00eac037 has its CatchHandler @ 00eac08c */
      rglString::operator+(this,(rglString *)i_,local_b8);
      rglString::~rglString(local_b8);
    }
    else {
                    /* try { // try from 00eac058 to 00eac05c has its CatchHandler @ 00eac087 */
      rglString::rglString((rglString *)this,"in");
    }
  }
  else {
    rglString::rglString((rglString *)this,"n");
  }
  rglString::~rglString((rglString *)aTStack_1f8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

