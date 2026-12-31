// TurkceEkler::ekle_sahis1_tekil(rglString const&)  Linux 0xeacd20

/* TurkceEkler::ekle_sahis1_tekil(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::ekle_sahis1_tekil(TurkceEkler *this,rglString *param_1)

{
  long in_FS_OFFSET;
  TurkceEkler aTStack_148 [160];
  rglString local_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iyelikEkiSeslisiStr(aTStack_148,param_1);
                    /* try { // try from 00eacd53 to 00eacd57 has its CatchHandler @ 00eacdc4 */
  rglString::rglString(local_a8,"m");
                    /* try { // try from 00eacd66 to 00eacd6a has its CatchHandler @ 00eacda4 */
  rglString::operator+((rglString *)this,(rglString *)aTStack_148);
  rglString::~rglString(local_a8);
  rglString::~rglString((rglString *)aTStack_148);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

