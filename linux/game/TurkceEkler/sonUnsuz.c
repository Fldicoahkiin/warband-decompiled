// TurkceEkler::sonUnsuz(rglString const&)  Linux 0xeac0a0

/* TurkceEkler::sonUnsuz(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::sonUnsuz(TurkceEkler *this,rglString *param_1)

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
                    /* try { // try from 00eac0e9 to 00eac11e has its CatchHandler @ 00eac194 */
    cVar1 = harfUnlu((rglString *)local_158);
    if (cVar1 == '\0') {
                    /* try { // try from 00eac178 to 00eac17c has its CatchHandler @ 00eac194 */
      rglString::rglString((rglString *)this,(rglString *)local_158);
    }
    else {
      rglString::get_substring((int *)local_b8,(int *)param_1);
                    /* try { // try from 00eac12a to 00eac12e has its CatchHandler @ 00eac1a9 */
      sonUnsuz(this,local_b8);
      rglString::~rglString(local_b8);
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

