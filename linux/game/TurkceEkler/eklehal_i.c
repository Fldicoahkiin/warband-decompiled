// TurkceEkler::eklehal_i(rglString const&)  Linux 0xeac6a0

/* TurkceEkler::eklehal_i(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::eklehal_i(TurkceEkler *this,rglString *param_1)

{
  long in_FS_OFFSET;
  TurkceEkler aTStack_158 [160];
  TurkceEkler local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iyelikEkiSeslisiStr(aTStack_158,param_1);
                    /* try { // try from 00eac6d8 to 00eac6dc has its CatchHandler @ 00eac74a */
  kaynastirma(local_b8,param_1,(rglString *)aTStack_158);
                    /* try { // try from 00eac6eb to 00eac6ef has its CatchHandler @ 00eac72a */
  rglString::operator+(this,(rglString *)local_b8,(rglString *)aTStack_158);
  rglString::~rglString((rglString *)local_b8);
  rglString::~rglString((rglString *)aTStack_158);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

