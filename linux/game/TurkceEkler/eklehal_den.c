// TurkceEkler::eklehal_den(rglString const&)  Linux 0xeab7e0

/* TurkceEkler::eklehal_den(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::eklehal_den(TurkceEkler *this,rglString *param_1)

{
  long in_FS_OFFSET;
  TurkceEkler aTStack_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_b8,"n");
                    /* try { // try from 00eab81a to 00eab81e has its CatchHandler @ 00eab88c */
  eklehal_de(aTStack_158,param_1);
                    /* try { // try from 00eab82d to 00eab831 has its CatchHandler @ 00eab86c */
  rglString::operator+((rglString *)this,(rglString *)aTStack_158);
  rglString::~rglString((rglString *)aTStack_158);
  rglString::~rglString(local_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

