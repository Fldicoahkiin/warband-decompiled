// FUN_00ebc330  Linux 0xebc330

void FUN_00ebc330(int param_1,char *param_2)

{
  rglString *prVar1;
  char *__src;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == 0) {
    rglString::rglString(arStack_b8,"ui_one_handed_weapons");
                    /* try { // try from 00ebc3c8 to 00ebc3d4 has its CatchHandler @ 00ebc52c */
    prVar1 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
    __src = (char *)rglString::char_p(prVar1);
  }
  else if (param_1 == 1) {
    rglString::rglString(arStack_b8,"ui_two_handed_weapons");
                    /* try { // try from 00ebc438 to 00ebc444 has its CatchHandler @ 00ebc528 */
    prVar1 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
    __src = (char *)rglString::char_p(prVar1);
  }
  else if (param_1 == 2) {
    rglString::rglString(arStack_b8,"ui_polearms");
                    /* try { // try from 00ebc468 to 00ebc474 has its CatchHandler @ 00ebc526 */
    prVar1 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
    __src = (char *)rglString::char_p(prVar1);
  }
  else if (param_1 == 3) {
    rglString::rglString(arStack_b8,"ui_archery");
                    /* try { // try from 00ebc408 to 00ebc414 has its CatchHandler @ 00ebc52a */
    prVar1 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
    __src = (char *)rglString::char_p(prVar1);
  }
  else if (param_1 == 4) {
    rglString::rglString(arStack_b8,"ui_crossbows");
                    /* try { // try from 00ebc4c8 to 00ebc4d4 has its CatchHandler @ 00ebc522 */
    prVar1 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
    __src = (char *)rglString::char_p(prVar1);
  }
  else if (param_1 == 5) {
    rglString::rglString(arStack_b8,"ui_throwing");
                    /* try { // try from 00ebc4f8 to 00ebc504 has its CatchHandler @ 00ebc50f */
    prVar1 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
    __src = (char *)rglString::char_p(prVar1);
  }
  else {
    if (param_1 != 6) goto LAB_00ebc389;
    rglString::rglString(arStack_b8,"ui_firearms");
                    /* try { // try from 00ebc498 to 00ebc4a4 has its CatchHandler @ 00ebc524 */
    prVar1 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
    __src = (char *)rglString::char_p(prVar1);
  }
  strcpy(param_2,__src);
  rglString::~rglString(arStack_b8);
LAB_00ebc389:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

