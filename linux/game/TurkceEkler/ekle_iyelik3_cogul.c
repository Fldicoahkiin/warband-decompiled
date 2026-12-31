// TurkceEkler::ekle_iyelik3_cogul(rglString const&)  Linux 0xeab580

/* TurkceEkler::ekle_iyelik3_cogul(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_iyelik3_cogul(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  long in_FS_OFFSET;
  TurkceEkler aTStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  sonUnlu(aTStack_b8,param_1);
                    /* try { // try from 00eab5aa to 00eab5ae has its CatchHandler @ 00eab61c */
  cVar1 = harfUnluInce((rglString *)aTStack_b8);
  rglString::~rglString((rglString *)aTStack_b8);
  if (cVar1 == '\0') {
    rglString::rglString((rglString *)aTStack_b8,"lar");
                    /* try { // try from 00eab5d6 to 00eab5da has its CatchHandler @ 00eab62f */
    rglString::operator+(this,(rglString *)aTStack_b8,(rglString *)i_);
    rglString::~rglString((rglString *)aTStack_b8);
  }
  else {
    rglString::rglString((rglString *)this,"leri");
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

