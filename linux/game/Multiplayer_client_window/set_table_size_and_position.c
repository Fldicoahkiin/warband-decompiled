// Multiplayer_client_window::set_table_size_and_position()  Linux 0xf05a20

/* Multiplayer_client_window::set_table_size_and_position() */

void __thiscall
Multiplayer_client_window::set_table_size_and_position(Multiplayer_client_window *this)

{
  code *pcVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  long in_FS_OFFSET;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  float local_224;
  float local_220;
  int local_20c;
  undefined4 local_208;
  float local_204;
  undefined4 local_1f8;
  float local_1f4;
  rglString local_158 [160];
  rglString local_b8 [152];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar1 = *(code **)(**(long **)(this + 800) + 0x90);
  if (pcVar1 == rglWidget_base::get_value_i) {
    iVar4 = (int)(*(long **)(this + 800))[0x5f];
  }
  else {
    iVar4 = (*pcVar1)();
  }
  if (iVar4 == 1) {
    rglString::rglString(local_b8,"multiplayer_client_filter_area_height");
                    /* try { // try from 00f05d4d to 00f05d51 has its CatchHandler @ 00f05e10 */
    local_220 = (float)rglIni_file::get_float_value_with_key
                                 ((rglIni_file *)game_variables_ini,local_b8);
    local_220 = 0.0 - local_220;
    rglString::~rglString(local_b8);
    rglString::rglString(local_b8,"multiplayer_client_filter_area_height2");
                    /* try { // try from 00f05d7d to 00f05d81 has its CatchHandler @ 00f05e12 */
    local_224 = (float)rglIni_file::get_float_value_with_key
                                 ((rglIni_file *)game_variables_ini,local_b8);
    local_224 = 0.0 - local_224;
    rglString::~rglString(local_b8);
  }
  else {
    local_224 = 0.0;
    local_220 = 0.0;
  }
  pcVar1 = *(code **)(**(long **)(this + 0x1b0) + 0xf0);
  rglString::rglString(local_b8,"multiplayer_client_servers_list_size_y");
                    /* try { // try from 00f05aab to 00f05acd has its CatchHandler @ 00f05dd3 */
  fVar5 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_b8);
  rglString::rglString(local_158,"multiplayer_client_servers_list_size_x");
                    /* try { // try from 00f05adb to 00f05b00 has its CatchHandler @ 00f05db1 */
  local_1f8 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_158);
  local_1f4 = fVar5 + local_220;
  (*pcVar1)(*(undefined8 *)(this + 0x1b0),&local_1f8);
  rglString::~rglString(local_158);
  rglString::~rglString(local_b8);
  rglString::rglString(local_b8,"multiplayer_client_servers_list_position_y");
                    /* try { // try from 00f05b2b to 00f05b4d has its CatchHandler @ 00f05dac */
  fVar5 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_b8);
  rglString::rglString(local_158,"multiplayer_client_servers_list_position_x");
                    /* try { // try from 00f05b5b to 00f05baa has its CatchHandler @ 00f05dd1 */
  uVar6 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_158);
  plVar2 = *(long **)(this + 0x1b0);
  plVar3 = (long *)plVar2[0x5d];
  *(undefined4 *)((long)plVar2 + 0x1ac) = uVar6;
  *(float *)(plVar2 + 0x36) = fVar5 + local_224;
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)((long)plVar2 + 0x1a4) = *(undefined8 *)((long)plVar2 + 0x1ac);
  }
  else {
    (**(code **)(*plVar3 + 0xe0))(plVar3,plVar2);
  }
  (**(code **)(*plVar2 + 0xe8))(plVar2);
  rglString::~rglString(local_158);
  rglString::~rglString(local_b8);
  *(float *)(*(long *)(this + 0x1b0) + 0x1820) = -local_224;
  rglString::rglString(local_b8,"table_sort_icon_position_y_displacement_offset");
                    /* try { // try from 00f05bf5 to 00f05bf9 has its CatchHandler @ 00f05e0e */
  fVar5 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_b8);
  *(float *)(*(long *)(this + 0x1b0) + 0x1820) =
       fVar5 + *(float *)(*(long *)(this + 0x1b0) + 0x1820);
  rglString::~rglString(local_b8);
  local_20c = -1;
  rglTable_widget::sort_values(*(rglTable_widget **)(this + 0x1b0),&local_20c);
  rglString::rglString(local_158,"multiplayer_client_servers_list_position_y");
                    /* try { // try from 00f05c51 to 00f05c6e has its CatchHandler @ 00f05e09 */
  fVar5 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_158);
  rglString::rglString(local_b8,"multiplayer_client_servers_list_size_y");
                    /* try { // try from 00f05c77 to 00f05c9c has its CatchHandler @ 00f05dda */
  fVar7 = (float)rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_b8);
  rglString::rglString((rglString *)&local_1f8,"multiplayer_client_info_text_position_x");
                    /* try { // try from 00f05ca7 to 00f05cce has its CatchHandler @ 00f05dd5 */
  local_208 = rglIni_file::get_float_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_1f8);
  local_204 = fVar7 + fVar5 + local_224 + local_220;
  rglWidget_base::set_position(*(rglWidget_base **)(this + 0x1a8),(rglVec2 *)&local_208);
  rglString::~rglString((rglString *)&local_1f8);
  rglString::~rglString(local_b8);
  rglString::~rglString(local_158);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

