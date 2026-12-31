// Inventory_window::get_item_type_string(char*, int)  Linux 0xef5d50

/* Inventory_window::get_item_type_string(char*, int) */

void Inventory_window::get_item_type_string(char *param_1,int param_2)

{
  ulong uVar1;
  uint uVar2;
  rglString *prVar3;
  char *pcVar4;
  long lVar5;
  long in_FS_OFFSET;
  rglString arStack_b8 [152];
  long local_20;
  
  lVar5 = (long)param_2 * 0xd28 + item_kinds;
  *param_1 = '\0';
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  uVar1 = *(ulong *)(lVar5 + 0xcb0);
  uVar2 = (uint)uVar1 & 0xff;
  if (uVar2 == 4) {
    if ((uVar1 & 0x200000) == 0) {
      rglString::rglString(arStack_b8,"ui_polearm");
                    /* try { // try from 00ef5ea5 to 00ef5eb1 has its CatchHandler @ 00ef5ec1 */
      prVar3 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
      pcVar4 = (char *)rglString::char_p(prVar3);
    }
    else {
      rglString::rglString(arStack_b8,"ui_polearm_no_shield");
                    /* try { // try from 00ef5e4d to 00ef5e59 has its CatchHandler @ 00ef5ebc */
      prVar3 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
      pcVar4 = (char *)rglString::char_p(prVar3);
    }
  }
  else if (uVar2 == 3) {
    if ((uVar1 & 0x200000) == 0) {
      rglString::rglString(arStack_b8,"ui_two_handed_one_handed");
                    /* try { // try from 00ef5e75 to 00ef5e81 has its CatchHandler @ 00ef5ec3 */
      prVar3 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
      pcVar4 = (char *)rglString::char_p(prVar3);
    }
    else {
      rglString::rglString(arStack_b8,"ui_two_handed");
                    /* try { // try from 00ef5e1d to 00ef5e29 has its CatchHandler @ 00ef5ec7 */
      prVar3 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
      pcVar4 = (char *)rglString::char_p(prVar3);
    }
  }
  else {
    rglString::rglString(arStack_b8,"ui_one_handed");
                    /* try { // try from 00ef5db3 to 00ef5dbf has its CatchHandler @ 00ef5ec5 */
    prVar3 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_b8);
    pcVar4 = (char *)rglString::char_p(prVar3);
  }
  rgl_snprintf(param_1,0x200,pcVar4);
  rglString::~rglString(arStack_b8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

