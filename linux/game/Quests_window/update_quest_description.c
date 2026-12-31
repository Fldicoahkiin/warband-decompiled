// Quests_window::update_quest_description()  Linux 0xef8480

/* Quests_window::update_quest_description() */

void __thiscall Quests_window::update_quest_description(Quests_window *this)

{
  uint *puVar1;
  float fVar2;
  byte bVar3;
  code *pcVar4;
  Game *this_00;
  undefined8 uVar5;
  rglString *prVar6;
  char *pcVar7;
  long lVar8;
  int iVar9;
  long in_FS_OFFSET;
  float fVar10;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_2c8;
  undefined4 local_2c4;
  char local_228 [520];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(**(long **)(this + 0x180) + 0x198))
            (*(long **)(this + 0x180),
             (long)*(int *)(this + (long)*(int *)(this + 0x394) * 4 + 400) * 0xda0 +
             *(long *)(cur_game + 0x14218) + 0x1c8);
  local_2c8 = 0x80000000;
  local_2c4 = 0x3edccccd;
  (**(code **)(**(long **)(this + 0x180) + 0x1b0))
            (*(long **)(this + 0x180),
             (long)*(int *)(this + (long)*(int *)(this + 0x394) * 4 + 400) * 0xda0 +
             *(long *)(cur_game + 0x14218) + 0x260,&local_2c8);
  this_00 = cur_game;
  iVar9 = (int)*(float *)((long)*(int *)(this + (long)*(int *)(this + 0x394) * 4 + 400) * 0xda0 +
                          *(long *)(cur_game + 0x14218) + 0xd78);
  rglString::operator=((rglString *)(basic_game + 0x810),"");
  Game::run_game_script(this_00,0x13,iVar9 / 0x18,iVar9);
  rglString::rglString((rglString *)&local_2c8,(rglString *)(basic_game + 0x810));
                    /* try { // try from 00ef85b0 to 00ef85c4 has its CatchHandler @ 00ef8909 */
  uVar5 = rglString::char_p((rglString *)&local_2c8);
  rglString::rglString((rglString *)&local_368,"ui_given_on_date");
                    /* try { // try from 00ef85cd to 00ef85d9 has its CatchHandler @ 00ef8933 */
  prVar6 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_368)
  ;
  pcVar7 = (char *)rglString::char_p(prVar6);
  rgl_snprintf(local_228,0x200,pcVar7,uVar5);
  rglString::~rglString((rglString *)&local_368);
  rglString::~rglString((rglString *)&local_2c8);
  pcVar4 = *(code **)(**(long **)(this + 0x180) + 0x1b0);
  local_368 = 0;
  local_364 = 0x3ec33333;
  rglString::rglString((rglString *)&local_2c8,local_228);
                    /* try { // try from 00ef8650 to 00ef8651 has its CatchHandler @ 00ef893a */
  (*pcVar4)(*(undefined8 *)(this + 0x180),&local_2c8,&local_368);
  rglString::~rglString((rglString *)&local_2c8);
  fVar10 = (float)DAT_040ff1a8;
  fVar2 = *(float *)((long)*(int *)(this + (long)*(int *)(this + 0x394) * 4 + 400) * 0xda0 +
                     *(long *)(cur_game + 0x14218) + 0xd78);
  rglString::rglString((rglString *)&local_2c8,"ui_days_since_given");
                    /* try { // try from 00ef86d9 to 00ef86e5 has its CatchHandler @ 00ef892f */
  prVar6 = (rglString *)
           Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_2c8)
  ;
  pcVar7 = (char *)rglString::char_p(prVar6);
  rgl_snprintf(local_228,0x200,pcVar7,
               (ulong)(uint)((int)((fVar10 / 100000.0) / 24.0) - (int)(fVar2 / 24.0)));
  rglString::~rglString((rglString *)&local_2c8);
  pcVar4 = *(code **)(**(long **)(this + 0x180) + 0x1b0);
  local_368 = 0;
  local_364 = 0x3eb33333;
  rglString::rglString((rglString *)&local_2c8,local_228);
                    /* try { // try from 00ef8753 to 00ef8754 has its CatchHandler @ 00ef892d */
  (*pcVar4)(*(undefined8 *)(this + 0x180),&local_2c8,&local_368);
  rglString::~rglString((rglString *)&local_2c8);
  pcVar4 = *(code **)(**(long **)(this + 0x180) + 0x1b0);
  local_368 = 0;
  local_364 = 0x3ea33333;
  rglString::rglString
            ((rglString *)&local_2c8,
             (rglString *)
             ((long)*(int *)(this + (long)*(int *)(this + 0x394) * 4 + 400) * 0xda0 +
              *(long *)(cur_game + 0x14218) + 0x130));
                    /* try { // try from 00ef87cc to 00ef87cd has its CatchHandler @ 00ef890e */
  (*pcVar4)(*(undefined8 *)(this + 0x180),&local_2c8,&local_368);
  rglString::~rglString((rglString *)&local_2c8);
  lVar8 = (long)*(int *)(this + (long)*(int *)(this + 0x394) * 4 + 400) * 0xda0 +
          *(long *)(cur_game + 0x14218);
  if ((*(byte *)(lVar8 + 0x2f8) & 1) == 0) {
    (**(code **)(**(long **)(this + 0x188) + 0x1b8))();
  }
  else {
    bVar3 = *(byte *)(lVar8 + 0x398);
    rglString::rglString((rglString *)&local_2c8,"ui_quest_progression_number");
                    /* try { // try from 00ef8832 to 00ef883e has its CatchHandler @ 00ef8931 */
    prVar6 = (rglString *)
             Language_Manager::get_text
                       ((Language_Manager *)&language_manager,(rglString *)&local_2c8);
    pcVar7 = (char *)rglString::char_p(prVar6);
    rgl_snprintf(local_228,0x200,pcVar7,(ulong)bVar3);
    rglString::~rglString((rglString *)&local_2c8);
    pcVar4 = *(code **)(**(long **)(this + 0x188) + 0x198);
    rglString::rglString((rglString *)&local_2c8,local_228);
                    /* try { // try from 00ef889a to 00ef889b has its CatchHandler @ 00ef8938 */
    (*pcVar4)(*(undefined8 *)(this + 0x188),&local_2c8);
    rglString::~rglString((rglString *)&local_2c8);
    pcVar4 = *(code **)(**(long **)(this + 0x188) + 0x1c0);
    if (pcVar4 == rglWidget_base::unhide) {
      puVar1 = (uint *)((long)*(long **)(this + 0x188) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    else {
      (*pcVar4)();
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

