// TurkceEkler::ekle_cogul(rglString const&)  Linux 0xeab440

/* TurkceEkler::ekle_cogul(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_cogul(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  long in_FS_OFFSET;
  TurkceEkler aTStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  sonUnlu(aTStack_b8,param_1);
                    /* try { // try from 00eab46a to 00eab46e has its CatchHandler @ 00eab4c4 */
  cVar1 = harfUnluInce((rglString *)aTStack_b8);
  rglString::~rglString((rglString *)aTStack_b8);
  if (cVar1 == '\0') {
    rglString::rglString((rglString *)this,"lar");
  }
  else {
    rglString::rglString((rglString *)this,"ler");
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

