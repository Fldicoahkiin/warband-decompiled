// TurkceEkler::sonUnlu(rglString const&)  Linux 0xeab320

/* TurkceEkler::sonUnlu(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::sonUnlu(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  long in_FS_OFFSET;
  TurkceEkler local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  cVar1 = rglString::operator==(param_1,"");
  if (cVar1 == '\0') {
    sonHarf(local_158,param_1);
                    /* try { // try from 00eab369 to 00eab39e has its CatchHandler @ 00eab414 */
    cVar1 = harfUnlu((rglString *)local_158);
    if (cVar1 == '\0') {
      rglString::get_substring((int *)local_b8,(int *)param_1);
                    /* try { // try from 00eab3aa to 00eab3ae has its CatchHandler @ 00eab429 */
      sonUnlu(this,local_b8);
      rglString::~rglString(local_b8);
    }
    else {
                    /* try { // try from 00eab3f8 to 00eab3fc has its CatchHandler @ 00eab414 */
      rglString::rglString((rglString *)this,(rglString *)local_158);
    }
    rglString::~rglString((rglString *)local_158);
  }
  else {
    rglString::rglString((rglString *)this,"");
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

