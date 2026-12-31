// TurkceEkler::eklehal_e(rglString const&)  Linux 0xeac4d0

/* TurkceEkler::eklehal_e(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::eklehal_e(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  rglString arStack_158 [160];
  TurkceEkler local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  sonUnlu(local_b8,param_1);
                    /* try { // try from 00eac507 to 00eac523 has its CatchHandler @ 00eac5b6 */
  cVar1 = harfUnluInce((rglString *)local_b8);
  pcVar2 = "a";
  if (cVar1 != '\0') {
    pcVar2 = "e";
  }
  rglString::rglString(arStack_158,pcVar2);
  rglString::~rglString((rglString *)local_b8);
                    /* try { // try from 00eac53f to 00eac543 has its CatchHandler @ 00eac5b1 */
  kaynastirma(local_b8,param_1,arStack_158);
                    /* try { // try from 00eac552 to 00eac556 has its CatchHandler @ 00eac591 */
  rglString::operator+((rglString *)this,(rglString *)local_b8);
  rglString::~rglString((rglString *)local_b8);
  rglString::~rglString(arStack_158);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

