// TurkceEkler::ekle_iyelik3_tekil(rglString const&)  Linux 0xeac750

/* TurkceEkler::ekle_iyelik3_tekil(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_iyelik3_tekil(TurkceEkler *this,rglString *param_1)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  TurkceEkler aTStack_1f8 [160];
  TurkceEkler local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iyelikEkiSeslisiStr(aTStack_1f8,param_1);
                    /* try { // try from 00eac785 to 00eac789 has its CatchHandler @ 00eac84c */
  sonHarf(local_158,param_1);
                    /* try { // try from 00eac792 to 00eac796 has its CatchHandler @ 00eac83a */
  uVar1 = harfUnlu((rglString *)local_158);
  rglString::~rglString((rglString *)local_158);
  if ((char)uVar1 == '\0') {
                    /* try { // try from 00eac80e to 00eac812 has its CatchHandler @ 00eac84c */
    rglString::rglString((rglString *)this,(rglString *)aTStack_1f8);
  }
  else {
                    /* try { // try from 00eac7b8 to 00eac7bc has its CatchHandler @ 00eac84c */
    rglString::rglString(local_b8,"s");
                    /* try { // try from 00eac7cb to 00eac7cf has its CatchHandler @ 00eac81a */
    rglString::operator+(this,local_b8,(rglString *)aTStack_1f8);
    rglString::~rglString(local_b8);
  }
  rglString::~rglString((rglString *)aTStack_1f8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

