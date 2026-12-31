// TurkceEkler::eklehal_le(rglString const&)  Linux 0xeab4e0

/* TurkceEkler::eklehal_le(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::eklehal_le(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  long in_FS_OFFSET;
  TurkceEkler aTStack_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  sonUnlu(aTStack_a8,param_1);
                    /* try { // try from 00eab509 to 00eab55c has its CatchHandler @ 00eab564 */
  cVar1 = harfUnluInce((rglString *)aTStack_a8);
  if (cVar1 == '\0') {
    rglString::rglString((rglString *)this,"la");
  }
  else {
    rglString::rglString((rglString *)this,"le");
  }
  rglString::~rglString((rglString *)aTStack_a8);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

