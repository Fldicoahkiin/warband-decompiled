// Group_window::draw_list_box(int)  Linux 0xf6fa80

/* Group_window::draw_list_box(int) */

void __thiscall Group_window::draw_list_box(Group_window *this,int param_1)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  char *pcVar5;
  rglString *prVar6;
  rglWidget_base *this_00;
  int iVar7;
  long in_FS_OFFSET;
  float fVar8;
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_b8,"");
                    /* try { // try from 00f6fadd to 00f6fae1 has its CatchHandler @ 00f6fedc */
  uVar3 = create_listbox(*(rglContainer_widget **)(this + 0x150),local_b8,0.036,0.02,0.5);
  *(undefined8 *)(this + 0x198) = uVar3;
  rglString::~rglString(local_b8);
  lVar2 = cur_game;
  *(int *)(this + 0x1bc) = param_1;
  uVar1 = *(uint *)(*(long *)(lVar2 + 0x141a8) + 0x2ec + (long)param_1 * 0x1070);
  lVar4 = (long)(int)uVar1;
  if (uVar1 < 9) {
    *(uint *)(this + 0x1c0) = uVar1;
  }
  else {
    *(undefined4 *)(this + 0x1c0) = 0;
    lVar4 = 0;
  }
  pcVar5 = (char *)rglString::char_p((rglString *)(lVar2 + 0x1e0 + lVar4 * 0x98));
  rglString::operator=((rglString *)(this + 0x1d0),pcVar5);
  (**(code **)(**(long **)(this + 0x198) + 0x228))(*(long **)(this + 0x198),cur_game + 0x6a0);
  (**(code **)(**(long **)(this + 0x198) + 0x228))(*(long **)(this + 0x198),cur_game + 0x608);
  (**(code **)(**(long **)(this + 0x198) + 0x228))(*(long **)(this + 0x198),cur_game + 0x570);
  (**(code **)(**(long **)(this + 0x198) + 0x228))(*(long **)(this + 0x198),cur_game + 0x4d8);
  (**(code **)(**(long **)(this + 0x198) + 0x228))(*(long **)(this + 0x198),cur_game + 0x440);
  (**(code **)(**(long **)(this + 0x198) + 0x228))(*(long **)(this + 0x198),cur_game + 0x3a8);
  (**(code **)(**(long **)(this + 0x198) + 0x228))(*(long **)(this + 0x198),cur_game + 0x310);
  (**(code **)(**(long **)(this + 0x198) + 0x228))(*(long **)(this + 0x198),cur_game + 0x278);
  (**(code **)(**(long **)(this + 0x198) + 0x228))(*(long **)(this + 0x198),cur_game + 0x1e0);
  iVar7 = 8;
  if (-1 < param_1) {
    iVar7 = 8 - *(int *)(*(long *)(cur_game + 0x141a8) + 0x2ec + (long)param_1 * 0x1070);
  }
  (**(code **)(**(long **)(this + 0x198) + 0x88))(*(long **)(this + 0x198),iVar7);
  rglString::rglString(local_b8,"party_b_rename_h");
                    /* try { // try from 00f6fcaf to 00f6fcc8 has its CatchHandler @ 00f6feda */
  fVar8 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_b8);
  rglString::rglString(local_158,"ui_group_rename");
                    /* try { // try from 00f6fcd3 to 00f6fcf3 has its CatchHandler @ 00f6fede */
  prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
  uVar3 = create_medium_button(*(rglContainer_widget **)(this + 0x150),prVar6,0.0,0.0,fVar8);
  *(undefined8 *)(this + 0x1a8) = uVar3;
  rglString::~rglString(local_158);
  rglString::~rglString(local_b8);
  rglString::rglString(local_b8,"party_b_rename");
                    /* try { // try from 00f6fd33 to 00f6fd37 has its CatchHandler @ 00f6feb0 */
  FUN_00ebb570(*(undefined8 *)(this + 0x1a8),local_b8);
  rglString::~rglString(local_b8);
  rglString::rglString(local_b8,"party_b_close_h");
                    /* try { // try from 00f6fd64 to 00f6fd7d has its CatchHandler @ 00f6feb7 */
  fVar8 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_b8);
  rglString::rglString(local_158,"ui_group_close");
                    /* try { // try from 00f6fd88 to 00f6fda8 has its CatchHandler @ 00f6feb2 */
  prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_158);
  uVar3 = create_short_button(*(rglContainer_widget **)(this + 0x150),prVar6,0.0,0.0,fVar8);
  *(undefined8 *)(this + 0x1b0) = uVar3;
  rglString::~rglString(local_158);
  rglString::~rglString(local_b8);
  rglString::rglString(local_b8,"party_b_close");
                    /* try { // try from 00f6fde8 to 00f6fdec has its CatchHandler @ 00f6fed8 */
  FUN_00ebb570(*(undefined8 *)(this + 0x1b0),local_b8);
  rglString::~rglString(local_b8);
  this_00 = ::operator_new(0x318);
                    /* try { // try from 00f6fe0a to 00f6fe0e has its CatchHandler @ 00f6feab */
  rglWidget_base::rglWidget_base(this_00);
  *(rglWidget_base **)(this + 0x1a0) = this_00;
  rglString::rglString(local_b8,"party_b_group_information");
                    /* try { // try from 00f6fe37 to 00f6fe3b has its CatchHandler @ 00f6fea6 */
  FUN_00ebb570(*(undefined8 *)(this + 0x1a0),local_b8);
  rglString::~rglString(local_b8);
  update_party_group_information_label(this);
  (**(code **)(**(long **)(this + 0x150) + 0x1e8))
            (*(long **)(this + 0x150),*(undefined8 *)(this + 0x1a0));
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

