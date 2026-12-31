// Load_save_window::build_save_game_button(rglContainer_widget*, int, rglSimple_button*&)  Linux 0xf71c90

/* Load_save_window::build_save_game_button(rglContainer_widget*, int, rglSimple_button*&) */

void __thiscall
Load_save_window::build_save_game_button
          (Load_save_window *this,rglContainer_widget *param_1,int param_2,
          rglSimple_button **param_3)

{
  code *pcVar1;
  rglSimple_button *prVar2;
  undefined8 uVar3;
  long lVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_c8;
  undefined4 local_c4;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)&local_c8,"save_b_save_x");
                    /* try { // try from 00f71cdb to 00f71cdf has its CatchHandler @ 00f724cf */
  fVar5 = (float)rglIni_file::get_float_value_with_key
                           ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"save_b_save_y");
                    /* try { // try from 00f71d12 to 00f71d16 has its CatchHandler @ 00f724ca */
  fVar6 = (float)rglIni_file::get_float_value_with_key
                           ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"save_b_save_x_a");
                    /* try { // try from 00f71d49 to 00f71d4d has its CatchHandler @ 00f724c5 */
  fVar7 = (float)rglIni_file::get_float_value_with_key
                           ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"save_b_save_y_a");
                    /* try { // try from 00f71d80 to 00f71d84 has its CatchHandler @ 00f724c0 */
  fVar8 = (float)rglIni_file::get_float_value_with_key
                           ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"save_b_save_size_y");
                    /* try { // try from 00f71db7 to 00f71dbb has its CatchHandler @ 00f724bb */
  fVar9 = (float)rglIni_file::get_float_value_with_key
                           ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"save_b_save_button_h");
                    /* try { // try from 00f71dee to 00f71df2 has its CatchHandler @ 00f724b9 */
  fVar10 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_208,"");
                    /* try { // try from 00f71e75 to 00f71e79 has its CatchHandler @ 00f724b4 */
  rglString::rglString((rglString *)&local_c8,"restore_game_panel_down");
                    /* try { // try from 00f71e87 to 00f71e8b has its CatchHandler @ 00f724af */
  rglString::rglString((rglString *)&local_168,"restore_game_panel");
                    /* try { // try from 00f71ecc to 00f71ed0 has its CatchHandler @ 00f72480 */
  prVar2 = (rglSimple_button *)
           create_new_button(param_1,(rglString *)&local_208,fVar5 + (float)(param_2 % 3) * fVar7,
                             fVar6 - (float)(param_2 / 3) * fVar8,fVar9,(rglString *)&local_168,
                             (rglString *)&local_c8,1.5544,fVar10,0.085);
  rglString::~rglString((rglString *)&local_168);
  rglString::~rglString((rglString *)&local_c8);
  *param_3 = prVar2;
  rglString::~rglString((rglString *)&local_208);
  prVar2 = *param_3;
  *(undefined4 *)(prVar2 + 0x31c) = 1;
  pcVar1 = *(code **)(*(long *)prVar2 + 0x100);
  rglString::rglString((rglString *)&local_c8,"save_b_save_t_s");
                    /* try { // try from 00f71f31 to 00f71f4d has its CatchHandler @ 00f7247e */
  uVar11 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::rglString((rglString *)&local_168,"save_b_save_t_s");
                    /* try { // try from 00f71f5b to 00f71f7c has its CatchHandler @ 00f72479 */
  local_208 = rglIni_file::get_float_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_168);
  local_204 = uVar11;
  (*pcVar1)(*param_3,&local_208);
  rglString::~rglString((rglString *)&local_168);
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(*(long *)*param_3 + 0x180);
  rglString::rglString((rglString *)&local_c8,"save_b_save_t_c");
                    /* try { // try from 00f71fc3 to 00f71fc7 has its CatchHandler @ 00f72477 */
  local_20c = rglIni_file::get_hex_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  if (pcVar1 == rglWidget_base::set_text_color) {
    *(undefined4 *)(*param_3 + 0x2e0) = local_20c;
  }
  else {
                    /* try { // try from 00f72375 to 00f72377 has its CatchHandler @ 00f72477 */
    (*pcVar1)(*param_3,&local_20c);
  }
  rglString::~rglString((rglString *)&local_c8);
  pcVar1 = *(code **)(*(long *)*param_3 + 0x188);
  rglString::rglString((rglString *)&local_c8,"save_b_save_t_h_c");
                    /* try { // try from 00f7201b to 00f7201f has its CatchHandler @ 00f72469 */
  local_20c = rglIni_file::get_hex_value_with_key
                        ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  if (pcVar1 == rglWidget_base::set_highlight_text_color) {
    *(undefined4 *)(*param_3 + 0x2e4) = local_20c;
  }
  else {
                    /* try { // try from 00f72365 to 00f72367 has its CatchHandler @ 00f72469 */
    (*pcVar1)(*param_3,&local_20c);
  }
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"save_t_name_x");
                    /* try { // try from 00f72066 to 00f7206a has its CatchHandler @ 00f7246d */
  uVar11 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"save_t_name_y");
                    /* try { // try from 00f7209d to 00f720a1 has its CatchHandler @ 00f72475 */
  uVar12 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"save_t_info_x");
                    /* try { // try from 00f720d4 to 00f720d8 has its CatchHandler @ 00f72473 */
  uVar13 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"save_t_info_y");
                    /* try { // try from 00f7210b to 00f7210f has its CatchHandler @ 00f72471 */
  uVar14 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"save_t_error_x");
                    /* try { // try from 00f72142 to 00f72146 has its CatchHandler @ 00f7246f */
  uVar15 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  rglString::rglString((rglString *)&local_c8,"save_t_error_y");
                    /* try { // try from 00f72179 to 00f7217d has its CatchHandler @ 00f7246b */
  uVar16 = rglIni_file::get_float_value_with_key
                     ((rglIni_file *)game_variables_ini,(rglString *)&local_c8);
  rglString::~rglString((rglString *)&local_c8);
  if ((this[0xdb0] == (Load_save_window)0x0) ||
     (*(int *)(this + (long)param_2 * 0x140 + 0x280) != 0)) {
    lVar4 = (long)param_2 * 0x140;
    local_c8 = uVar11;
    local_c4 = uVar12;
    (**(code **)(*(long *)*param_3 + 0x1b0))(*param_3,this + lVar4 + 0x150,&local_c8);
    local_c8 = uVar13;
    local_c4 = uVar14;
    (**(code **)(*(long *)*param_3 + 0x1b0))(*param_3,this + lVar4 + 0x1e8,&local_c8);
    if (this[lVar4 + 0x28c] == (Load_save_window)0x0) {
      if (this[lVar4 + 0x28d] == (Load_save_window)0x0) {
        if (this[lVar4 + 0x28e] == (Load_save_window)0x0) goto LAB_00f72264;
        pcVar1 = *(code **)(*(long *)*param_3 + 0x1b0);
        local_168 = uVar15;
        local_164 = uVar16;
        rglString::rglString((rglString *)&local_c8,"Incomp. Mod. Ver.!");
                    /* try { // try from 00f72430 to 00f72431 has its CatchHandler @ 00f7243c */
        (*pcVar1)(*param_3,&local_c8,&local_168);
      }
      else {
        pcVar1 = *(code **)(*(long *)*param_3 + 0x1b0);
        local_168 = uVar15;
        local_164 = uVar16;
        rglString::rglString((rglString *)&local_c8,"Incomp. File Ver.!");
                    /* try { // try from 00f723d0 to 00f723d1 has its CatchHandler @ 00f72441 */
        (*pcVar1)(*param_3,&local_c8,&local_168);
      }
    }
    else {
      pcVar1 = *(code **)(*(long *)*param_3 + 0x1b0);
      local_168 = uVar15;
      local_164 = uVar16;
      rglString::rglString((rglString *)&local_c8,"Incrct. File Type!");
                    /* try { // try from 00f722e0 to 00f722e1 has its CatchHandler @ 00f72443 */
      (*pcVar1)(*param_3,&local_c8,&local_168);
    }
  }
  else {
    pcVar1 = *(code **)(*(long *)*param_3 + 0x1b0);
    local_168 = uVar11;
    local_164 = uVar12;
    rglString::rglString((rglString *)&local_c8,"ui_empty_slot");
                    /* try { // try from 00f72342 to 00f72356 has its CatchHandler @ 00f72467 */
    uVar3 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_c8)
    ;
    (*pcVar1)(*param_3,uVar3,&local_168);
  }
  rglString::~rglString((rglString *)&local_c8);
LAB_00f72264:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

