// TurkceEkler::unlu_ile_baslar(rglString const&)  Linux 0xead590

/* TurkceEkler::unlu_ile_baslar(rglString const&) */

undefined4 TurkceEkler::unlu_ile_baslar(rglString *param_1)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  TurkceEkler aTStack_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  ilkHarf(aTStack_a8,param_1);
                    /* try { // try from 00ead5b9 to 00ead5bd has its CatchHandler @ 00ead5eb */
  uVar1 = harfUnlu((rglString *)aTStack_a8);
  rglString::~rglString((rglString *)aTStack_a8);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

