// leave_edit_mode(bool)  Linux 0xf36ba0

/* leave_edit_mode(bool) */

void leave_edit_mode(bool param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  rglString *prVar4;
  rglString *prVar5;
  rglString *prVar6;
  long in_FS_OFFSET;
  rglString arStack_1f8 [160];
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  lVar3 = cur_game;
  lVar2 = cur_mission;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = *(long *)(cur_mission + 0xd848);
  *(undefined4 *)(cur_game + 0x19634) = 0;
  *(undefined4 *)(lVar3 + 0x1963c) = 0;
  *(undefined4 *)(lVar3 + 0x19660) = 0xffffffff;
  *(undefined4 *)(lVar3 + 0x19664) = 0xffffffff;
  *(undefined4 *)(lVar3 + 0x19668) = 0xffffffff;
  *(undefined4 *)(lVar3 + 0x1966c) = 0xffffffff;
  *(undefined1 *)(lVar1 + 0x170) = 0;
  *(undefined1 *)(*(long *)(lVar2 + 0xd860) + 0x170) = 0;
  *(undefined1 *)(*(long *)(lVar2 + 0xd870) + 0x170) = 0;
  if (*(long *)(lVar2 + 0xdac8) != 0) {
    *(undefined1 *)(*(long *)(lVar2 + 0xdac8) + 0x170) = 0;
  }
  if (*(long *)(lVar2 + 0xdad8) != 0) {
    *(undefined1 *)(*(long *)(lVar2 + 0xdad8) + 0x170) = 0;
  }
  if (*(int *)(lVar3 + 0x197ac) != 0) {
    *(undefined4 *)(lVar3 + 0x197ac) = 0;
    DAT_019dcd28 = 0xffffffff;
    rglString::rglString(local_b8,"ui_no_discard_changes");
                    /* try { // try from 00f36cd3 to 00f36cec has its CatchHandler @ 00f36d80 */
    prVar4 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_b8)
    ;
    rglString::rglString(local_158,"ui_yes_save");
                    /* try { // try from 00f36cfa to 00f36d0e has its CatchHandler @ 00f36d85 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
    rglString::rglString(arStack_1f8,"ui_question_save_changes");
                    /* try { // try from 00f36d17 to 00f36d36 has its CatchHandler @ 00f36d8a */
    prVar6 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_1f8);
    Yes_no_window::setup_simple_question(game_screen,prVar6,prVar5,prVar4,&DAT_019dcd28);
    rglString::~rglString(arStack_1f8);
    rglString::~rglString(local_158);
    rglString::~rglString(local_b8);
    Game_screen::push_active_window((Game_screen *)&game_screen,0);
    lVar3 = cur_game;
    *(undefined4 *)(cur_game + 0x19634) = 0;
  }
  *(undefined4 *)(lVar3 + 0x197f0) = 0;
  if (param_1) {
    Terrain_generator::transfer_to_havok((Terrain_generator *)&terrain_gen);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

