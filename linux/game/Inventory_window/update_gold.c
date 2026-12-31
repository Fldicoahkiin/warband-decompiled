// Inventory_window::update_gold(int)  Linux 0xef4fc0

/* Inventory_window::update_gold(int) */

void __thiscall Inventory_window::update_gold(Inventory_window *this,int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  rglString *this_00;
  char *pcVar4;
  long in_FS_OFFSET;
  rglString arStack_368 [160];
  rglString local_2c8 [160];
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  iVar1 = *(int *)(cur_game + 0x74c);
  if (param_1 != 0) {
    iVar1 = *(int *)(this + 0x18);
  }
  Game::get_money_string
            (local_2c8,cur_game,
             *(int *)((long)iVar1 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f0));
                    /* try { // try from 00ef5023 to 00ef5037 has its CatchHandler @ 00ef50f3 */
  uVar3 = rglString::char_p(local_2c8);
  rglString::rglString(arStack_368,"ui_money_value");
                    /* try { // try from 00ef5040 to 00ef504c has its CatchHandler @ 00ef50ee */
  this_00 = (rglString *)
            Language_Manager::get_text((Language_Manager *)&language_manager,arStack_368);
  pcVar4 = (char *)rglString::char_p(this_00);
  rgl_snprintf(local_228,0x200,pcVar4,uVar3);
  rglString::~rglString(arStack_368);
  rglString::~rglString(local_2c8);
  pcVar2 = *(code **)(**(long **)(this + (long)param_1 * 8 + 0x180) + 0x198);
  rglString::rglString(local_2c8,local_228);
                    /* try { // try from 00ef50b6 to 00ef50b7 has its CatchHandler @ 00ef50e9 */
  (*pcVar2)(*(undefined8 *)(this + (long)param_1 * 8 + 0x180),local_2c8);
  rglString::~rglString(local_2c8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

