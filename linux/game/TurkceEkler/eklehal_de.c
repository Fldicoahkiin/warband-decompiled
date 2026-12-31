// TurkceEkler::eklehal_de(rglString const&)  Linux 0xeab640

/* TurkceEkler::eklehal_de(rglString const&) */

TurkceEkler * __thiscall TurkceEkler::eklehal_de(TurkceEkler *this,rglString *param_1)

{
  char cVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  TurkceEkler aTStack_298 [160];
  TurkceEkler local_1f8 [160];
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  sonHarf(aTStack_298,param_1);
                    /* try { // try from 00eab675 to 00eab679 has its CatchHandler @ 00eab7be */
  sonUnlu(local_1f8,param_1);
                    /* try { // try from 00eab682 to 00eab686 has its CatchHandler @ 00eab7b9 */
  rglString::rglString((rglString *)this,"");
                    /* try { // try from 00eab68a to 00eab6d5 has its CatchHandler @ 00eab7b4 */
  cVar1 = harfUnluInce((rglString *)aTStack_298);
  if (cVar1 != '\0') {
    rglString::operator=((rglString *)this,"n");
  }
  cVar1 = harfUnluInce((rglString *)local_1f8);
  if (cVar1 == '\0') {
                    /* try { // try from 00eab733 to 00eab754 has its CatchHandler @ 00eab7b4 */
    cVar1 = harfSertlesmesiOlur(param_1);
    pcVar2 = "da";
    if (cVar1 != '\0') {
      pcVar2 = "ta";
    }
    rglString::rglString(local_b8,pcVar2);
                    /* try { // try from 00eab760 to 00eab764 has its CatchHandler @ 00eab7c3 */
    rglString::append((rglString *)this,local_b8);
    rglString::~rglString(local_b8);
  }
  else {
    cVar1 = harfSertlesmesiOlur(param_1);
    pcVar2 = "de";
    if (cVar1 != '\0') {
      pcVar2 = "te";
    }
    rglString::rglString(local_158,pcVar2);
                    /* try { // try from 00eab6e1 to 00eab6e5 has its CatchHandler @ 00eab77c */
    rglString::append((rglString *)this,local_158);
    rglString::~rglString(local_158);
  }
  rglString::~rglString((rglString *)local_1f8);
  rglString::~rglString((rglString *)aTStack_298);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

