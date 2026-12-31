// rglText_box::is_language_chinese()  Linux 0xdcf3e0

/* rglText_box::is_language_chinese() */

undefined4 rglText_box::is_language_chinese(void)

{
  undefined4 uVar1;
  long in_FS_OFFSET;
  rglString arStack_148 [160];
  rglString local_a8 [152];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
                    /* try { // try from 00dcf403 to 00dcf407 has its CatchHandler @ 00dcf495 */
  rglString::rglString(arStack_148,(rglString *)&DAT_044de050);
                    /* try { // try from 00dcf410 to 00dcf414 has its CatchHandler @ 00dcf482 */
  uVar1 = rglString::operator==(arStack_148,"cns");
  if ((char)uVar1 == '\0') {
                    /* try { // try from 00dcf455 to 00dcf459 has its CatchHandler @ 00dcf49a */
    rglString::rglString(local_a8,(rglString *)&DAT_044de050);
                    /* try { // try from 00dcf467 to 00dcf46b has its CatchHandler @ 00dcf49c */
    uVar1 = rglString::operator==(local_a8,"cnt");
    rglString::~rglString(local_a8);
  }
  rglString::~rglString(arStack_148);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

