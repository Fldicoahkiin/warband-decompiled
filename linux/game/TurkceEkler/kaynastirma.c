// TurkceEkler::kaynastirma(rglString const&, rglString const&)  Linux 0xeac3a0

/* TurkceEkler::kaynastirma(rglString const&, rglString const&) */

TurkceEkler * __thiscall
TurkceEkler::kaynastirma(TurkceEkler *this,rglString *param_1,rglString *param_2)

{
  char cVar1;
  undefined4 uVar2;
  long in_FS_OFFSET;
  TurkceEkler aTStack_168 [160];
  TurkceEkler local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
                    /* try { // try from 00eac3d1 to 00eac3d5 has its CatchHandler @ 00eac4c5 */
  cVar1 = rglString::operator!=(param_2,"");
  if (cVar1 != '\0') {
                    /* try { // try from 00eac41e to 00eac422 has its CatchHandler @ 00eac4be */
    sonHarf(aTStack_168,param_1);
                    /* try { // try from 00eac426 to 00eac42a has its CatchHandler @ 00eac4c3 */
    uVar2 = harfUnlu((rglString *)aTStack_168);
    if ((char)uVar2 == '\0') {
      rglString::~rglString((rglString *)aTStack_168);
    }
    else {
                    /* try { // try from 00eac44b to 00eac44f has its CatchHandler @ 00eac4b9 */
      ilkHarf(local_c8,param_2);
                    /* try { // try from 00eac458 to 00eac45c has its CatchHandler @ 00eac494 */
      uVar2 = harfUnlu((rglString *)local_c8);
      rglString::~rglString((rglString *)local_c8);
      rglString::~rglString((rglString *)aTStack_168);
      if ((char)uVar2 != '\0') {
        rglString::rglString((rglString *)this,"y");
        goto LAB_00eac3e9;
      }
    }
  }
  rglString::rglString((rglString *)this,"");
LAB_00eac3e9:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

