// TurkceEkler::iyelikEkiSeslisiStr(rglString const&)  Linux 0xeac5d0

/* TurkceEkler::iyelikEkiSeslisiStr(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::iyelikEkiSeslisiStr(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  long in_FS_OFFSET;
  TurkceEkler aTStack_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  sonUnlu(aTStack_a8,param_1);
                    /* try { // try from 00eac5f9 to 00eac67c has its CatchHandler @ 00eac684 */
  cVar1 = harfUnluYuvarlak((rglString *)aTStack_a8);
  if (cVar1 == '\0') {
    cVar1 = harfUnluInce((rglString *)aTStack_a8);
    if (cVar1 == '\0') {
      rglString::rglString((rglString *)this,(rglString *)i_);
    }
    else {
      rglString::rglString((rglString *)this,"i");
    }
  }
  else {
    cVar1 = harfUnluInce((rglString *)aTStack_a8);
    if (cVar1 == '\0') {
      rglString::rglString((rglString *)this,"u");
    }
    else {
      rglString::rglString((rglString *)this,(rglString *)u_);
    }
  }
  rglString::~rglString((rglString *)aTStack_a8);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

