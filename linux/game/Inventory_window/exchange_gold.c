// Inventory_window::exchange_gold(int)  Linux 0xef6cb0

/* Inventory_window::exchange_gold(int) */

void __thiscall Inventory_window::exchange_gold(Inventory_window *this,int param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  rglString *prVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  long in_FS_OFFSET;
  rglString arStack_378 [160];
  rglString local_2d8 [160];
  char local_238 [520];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  iVar5 = *(int *)(this + 0xf78) + param_1;
  *(int *)(this + 0xf78) = iVar5;
  iVar6 = (int)local_2d8;
  if (iVar5 < 0) {
    Game::get_money_string(iVar6);
                    /* try { // try from 00ef6e24 to 00ef6e3b has its CatchHandler @ 00ef6e60 */
    uVar2 = rglString::char_p(local_2d8);
    rglString::rglString(arStack_378,"ui_notification_payment_value");
                    /* try { // try from 00ef6e44 to 00ef6e50 has its CatchHandler @ 00ef6e5b */
    prVar3 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_378);
    pcVar4 = (char *)rglString::char_p(prVar3);
  }
  else {
    if (iVar5 == 0) {
      rglString::rglString(local_2d8,"ui_no_cost");
                    /* try { // try from 00ef6dd5 to 00ef6de1 has its CatchHandler @ 00ef6e83 */
      prVar3 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2d8);
      pcVar4 = (char *)rglString::char_p(prVar3);
      rgl_snprintf(local_238,0x200,pcVar4);
      rglString::~rglString(local_2d8);
      goto LAB_00ef6d65;
    }
    Game::get_money_string(iVar6);
                    /* try { // try from 00ef6d0b to 00ef6d22 has its CatchHandler @ 00ef6e7f */
    uVar2 = rglString::char_p(local_2d8);
    rglString::rglString(arStack_378,"ui_notification_payment_receive_value");
                    /* try { // try from 00ef6d2b to 00ef6d37 has its CatchHandler @ 00ef6e7d */
    prVar3 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_378);
    pcVar4 = (char *)rglString::char_p(prVar3);
  }
  rgl_snprintf(local_238,0x200,pcVar4,uVar2);
  rglString::~rglString(arStack_378);
  rglString::~rglString(local_2d8);
LAB_00ef6d65:
  pcVar1 = *(code **)(**(long **)(this + 0xf10) + 0x198);
  rglString::rglString(local_2d8,local_238);
                    /* try { // try from 00ef6d8b to 00ef6d8d has its CatchHandler @ 00ef6e81 */
  (*pcVar1)(*(undefined8 *)(this + 0xf10),local_2d8);
  rglString::~rglString(local_2d8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

