// Inventory_window::build_equipment_menu(int)  Linux 0xef5120

/* Inventory_window::build_equipment_menu(int) */

void __thiscall Inventory_window::build_equipment_menu(Inventory_window *this,int param_1)

{
  long *plVar1;
  long *plVar2;
  code *pcVar3;
  long lVar4;
  rglContainer_widget *this_00;
  rglWidget_base *prVar5;
  undefined8 uVar6;
  long lVar7;
  rglMesh *this_01;
  long lVar8;
  rglVec2 *prVar9;
  long in_FS_OFFSET;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_160;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_160 = 0.0;
  if (param_1 == 1) {
    rglString::rglString((rglString *)&local_d8,"inv_equipment_menu_x_a");
                    /* try { // try from 00ef5b6d to 00ef5b71 has its CatchHandler @ 00ef5c98 */
    local_160 = (float)rglIni_file::get_float_value_with_key
                                 ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
    local_160 = -local_160;
    rglString::~rglString((rglString *)&local_d8);
  }
  rglString::rglString((rglString *)&local_d8,"inv_equipment_x");
                    /* try { // try from 00ef517f to 00ef5183 has its CatchHandler @ 00ef5cdc */
  fVar10 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"inv_equipment_y");
                    /* try { // try from 00ef51b6 to 00ef51ba has its CatchHandler @ 00ef5cda */
  fVar11 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"inv_armor_x");
                    /* try { // try from 00ef51ed to 00ef51f1 has its CatchHandler @ 00ef5d41 */
  fVar12 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"inv_horse_y");
                    /* try { // try from 00ef5224 to 00ef5228 has its CatchHandler @ 00ef5d4b */
  fVar13 = (float)rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,(rglString *)&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  lVar4 = (long)param_1;
  local_114 = fVar11 - 0.176;
  local_10c = fVar11 - 0.264;
  local_11c = fVar11 - 0.088;
  local_f0 = fVar12 - 0.088;
  local_dc = fVar13 - 0.088;
  local_128 = fVar10;
  local_124 = fVar11;
  local_120 = fVar10;
  local_118 = fVar10;
  local_110 = fVar10;
  local_108 = fVar12;
  local_104 = fVar11;
  local_100 = fVar12;
  local_fc = local_11c;
  local_f8 = fVar12;
  local_f4 = local_114;
  local_ec = local_11c;
  local_e8 = local_f0;
  local_e4 = fVar13;
  local_e0 = fVar12;
  rglString::rglString((rglString *)&local_d8,"output_gamma_inv" + lVar4 + 0xd);
                    /* try { // try from 00ef532e to 00ef5332 has its CatchHandler @ 00ef5d3c */
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00ef5341 to 00ef5345 has its CatchHandler @ 00ef5d34 */
  rglContainer_widget::rglContainer_widget(this_00,(rglString *)&local_d8);
  *(undefined ***)this_00 = &PTR__rglInventory_menu_widget_01431000;
  *(rglContainer_widget **)(this + lVar4 * 8 + 0x170) = this_00;
  rglString::~rglString((rglString *)&local_d8);
  rglString::rglString((rglString *)&local_d8,"inv_im_equipment_menu");
                    /* try { // try from 00ef538b to 00ef538f has its CatchHandler @ 00ef5d25 */
  FUN_00ebb570(*(undefined8 *)(this + lVar4 * 8 + 0x170),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  plVar1 = *(long **)(this + lVar4 * 8 + 0x170);
  plVar2 = (long *)plVar1[0x5d];
  *(int *)(plVar1 + 0x36) = (int)plVar1[0x35];
  *(float *)((long)plVar1 + 0x1ac) = local_160 + *(float *)((long)plVar1 + 0x1a4);
  if (plVar2 == (long *)0x0) {
    *(undefined8 *)((long)plVar1 + 0x1a4) = *(undefined8 *)((long)plVar1 + 0x1ac);
  }
  else {
    (**(code **)(*plVar2 + 0xe0))(plVar2,plVar1);
  }
  (**(code **)(*plVar1 + 0xe8))(plVar1);
  pcVar3 = *(code **)(**(long **)(this + lVar4 * 8 + 0x170) + 0x198);
  rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00ef5424 to 00ef5425 has its CatchHandler @ 00ef5d2f */
  (*pcVar3)(*(undefined8 *)(this + lVar4 * 8 + 0x170),&local_d8);
  rglString::~rglString((rglString *)&local_d8);
  prVar5 = ::operator_new(0x318);
                    /* try { // try from 00ef5443 to 00ef5447 has its CatchHandler @ 00ef5d2a */
  rglWidget_base::rglWidget_base(prVar5);
  local_d4 = local_104 + 0.095;
  local_d8 = local_108 - 0.044;
  rglWidget_base::set_position(prVar5,(rglVec2 *)&local_d8);
  local_d8 = 0.088;
  local_d4 = 0.04;
  (**(code **)(*(long *)prVar5 + 0xf0))(prVar5,&local_d8);
  local_12c = 0x10;
  (**(code **)(*(long *)prVar5 + 0x110))(prVar5,&local_12c);
  pcVar3 = *(code **)(*(long *)prVar5 + 0x198);
  rglString::rglString((rglString *)&local_d8,"ui_outfit");
                    /* try { // try from 00ef54f8 to 00ef5504 has its CatchHandler @ 00ef5ce4 */
  uVar6 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8);
  (*pcVar3)(prVar5,uVar6);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + lVar4 * 8 + 0x170) + 0x1e8))
            (*(long **)(this + lVar4 * 8 + 0x170),prVar5);
  prVar5 = ::operator_new(0x318);
                    /* try { // try from 00ef5535 to 00ef5539 has its CatchHandler @ 00ef5ce2 */
  rglWidget_base::rglWidget_base(prVar5);
  local_d4 = local_124 + 0.095;
  local_d8 = local_128 + 0.0;
  rglWidget_base::set_position(prVar5,(rglVec2 *)&local_d8);
  local_d8 = 0.088;
  local_d4 = 0.04;
  (**(code **)(*(long *)prVar5 + 0xf0))(prVar5,&local_d8);
  local_12c = 0x10;
  (**(code **)(*(long *)prVar5 + 0x110))(prVar5,&local_12c);
  pcVar3 = *(code **)(*(long *)prVar5 + 0x198);
  rglString::rglString((rglString *)&local_d8,"ui_arms");
                    /* try { // try from 00ef55e6 to 00ef55f2 has its CatchHandler @ 00ef5ce0 */
  uVar6 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8);
  (*pcVar3)(prVar5,uVar6);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + lVar4 * 8 + 0x170) + 0x1e8))
            (*(long **)(this + lVar4 * 8 + 0x170),prVar5);
  prVar5 = ::operator_new(0x318);
                    /* try { // try from 00ef5623 to 00ef5627 has its CatchHandler @ 00ef5cde */
  rglWidget_base::rglWidget_base(prVar5);
  local_d4 = local_e4 + 0.095;
  local_d8 = local_e8 + 0.0;
  rglWidget_base::set_position(prVar5,(rglVec2 *)&local_d8);
  local_d8 = 0.088;
  local_d4 = 0.04;
  (**(code **)(*(long *)prVar5 + 0xf0))(prVar5,&local_d8);
  local_12c = 0x10;
  (**(code **)(*(long *)prVar5 + 0x110))(prVar5,&local_12c);
  pcVar3 = *(code **)(*(long *)prVar5 + 0x198);
  rglString::rglString((rglString *)&local_d8,"ui_horse");
                    /* try { // try from 00ef56da to 00ef56e6 has its CatchHandler @ 00ef5d20 */
  uVar6 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8);
  (*pcVar3)(prVar5,uVar6);
  rglString::~rglString((rglString *)&local_d8);
  (**(code **)(**(long **)(this + lVar4 * 8 + 0x170) + 0x1e8))
            (*(long **)(this + lVar4 * 8 + 0x170),prVar5);
  if ((param_1 == 0) && (module_ini_options._364_4_ == 0)) {
    prVar5 = ::operator_new(0x318);
                    /* try { // try from 00ef5ba5 to 00ef5ba9 has its CatchHandler @ 00ef5c93 */
    rglWidget_base::rglWidget_base(prVar5);
    local_d4 = local_dc + 0.095;
    local_d8 = local_e0 + 0.0;
    rglWidget_base::set_position(prVar5,(rglVec2 *)&local_d8);
    local_d8 = 0.088;
    local_d4 = 0.04;
    (**(code **)(*(long *)prVar5 + 0xf0))(prVar5,&local_d8);
    local_12c = 0x10;
    (**(code **)(*(long *)prVar5 + 0x110))(prVar5,&local_12c);
    pcVar3 = *(code **)(*(long *)prVar5 + 0x198);
    rglString::rglString((rglString *)&local_d8,"ui_food");
                    /* try { // try from 00ef5c5c to 00ef5c68 has its CatchHandler @ 00ef5d46 */
    uVar6 = Language_Manager::get_text((Language_Manager *)&language_manager,(rglString *)&local_d8)
    ;
    (*pcVar3)(prVar5,uVar6);
    rglString::~rglString((rglString *)&local_d8);
    (**(code **)(**(long **)(this + 0x170) + 0x1e8))(*(long **)(this + 0x170),prVar5);
  }
  lVar8 = 0;
  prVar9 = (rglVec2 *)&local_128;
  do {
    if (((0 < param_1) || (module_ini_options._364_4_ != 0)) && (lVar8 == 9)) {
      *(undefined8 *)(this + lVar4 * 0x50 + 0xe18) = 0;
      *(undefined4 *)(this + lVar4 * 0x28 + 0xe94) = 0;
      break;
    }
    prVar5 = ::operator_new(0x318);
    *(undefined ***)prVar5 = &PTR__rglWidget_base_01417f40;
    *(undefined4 *)(prVar5 + 8) = 0;
    uVar6 = rgl_cur_msec;
    *(undefined4 *)(prVar5 + 0x18) = 0;
    *(undefined4 *)(prVar5 + 0x28) = 0;
    *(undefined4 *)(prVar5 + 0x38) = 0;
    *(undefined4 *)(prVar5 + 0x48) = 0;
    *(undefined4 *)(prVar5 + 0x58) = 0;
    *(undefined8 *)(prVar5 + 0x10) = uVar6;
    *(undefined8 *)(prVar5 + 0x20) = uVar6;
    *(undefined8 *)(prVar5 + 0x30) = uVar6;
    *(undefined8 *)(prVar5 + 0x40) = uVar6;
    *(undefined8 *)(prVar5 + 0x50) = uVar6;
    *(undefined8 *)(prVar5 + 0x60) = uVar6;
    *(undefined4 *)(prVar5 + 0x68) = 0;
    *(undefined8 *)(prVar5 + 0x70) = uVar6;
                    /* try { // try from 00ef57d0 to 00ef57d4 has its CatchHandler @ 00ef5ced */
    rglString::rglString((rglString *)(prVar5 + 0xe8));
    uVar6 = rgl_cur_msec;
    *(undefined4 *)(prVar5 + 0x188) = 0;
    *(undefined8 *)(prVar5 + 400) = uVar6;
                    /* try { // try from 00ef57f4 to 00ef57f8 has its CatchHandler @ 00ef5ce8 */
    rglString::rglString((rglString *)(prVar5 + 0x230));
    prVar5[0x198] = (rglWidget_base)0x1;
    *(undefined4 *)(prVar5 + 0x1a4) = 0;
    *(undefined4 *)(prVar5 + 0x1a8) = 0;
    *(undefined4 *)(prVar5 + 0x1ac) = 0;
    *(undefined4 *)(prVar5 + 0x1b0) = 0;
    *(undefined8 *)(prVar5 + 0x2e8) = 0;
    *(undefined4 *)(prVar5 + 0x1c4) = 0;
    *(long *)(prVar5 + 0x10) = (&rgl_cur_msec)[*(int *)(prVar5 + 8)] + -100000;
    lVar7 = 0;
    do {
      *(undefined8 *)(prVar5 + lVar7 * 8 + 0x1c8) = 0;
      prVar5[lVar7 + 0x218] = (rglWidget_base)0x0;
      lVar7 = lVar7 + 1;
    } while (lVar7 != 10);
    prVar5[0x218] = (rglWidget_base)0x1;
    prVar5[0x21c] = (rglWidget_base)0x1;
    *(undefined8 *)(prVar5 + 0x228) = 0;
    *(undefined4 *)(prVar5 + 0x2dc) = 0x11;
    *(undefined4 *)(prVar5 + 0x2c8) = 0x3ba3d70a;
    *(undefined4 *)(prVar5 + 0x2cc) = 0;
    *(undefined4 *)(prVar5 + 0x2d0) = 0x3cc49ba6;
    *(undefined4 *)(prVar5 + 0x2d4) = 0x3cc49ba6;
    *(undefined4 *)(prVar5 + 0x2e0) = 0xff000000;
    *(undefined4 *)(prVar5 + 0x2e4) = 0xff000000;
    prVar5[0x2d8] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar5 + 0xd8) = 0;
    *(undefined4 *)(prVar5 + 0xdc) = 0;
    *(undefined4 *)(prVar5 + 0xe0) = 0;
    *(undefined4 *)(prVar5 + 0xe4) = 0;
    *(undefined8 *)(prVar5 + 0x2f0) = 0;
    *(undefined4 *)(prVar5 + 0x2f8) = 0;
    *(undefined4 *)(prVar5 + 0x2fc) = 0;
    *(undefined4 *)(prVar5 + 0x300) = 1;
    *(undefined4 *)(prVar5 + 0x304) = 0;
    *(undefined4 *)(prVar5 + 0x308) = 0;
    *(undefined4 *)(prVar5 + 0x30c) = 0x3f800000;
    prVar5[0x222] = (rglWidget_base)0x0;
    prVar5[0x223] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar5 + 0x1bc) = 0;
    *(undefined4 *)(prVar5 + 0x1c0) = 0;
    *(undefined4 *)(prVar5 + 0x1b4) = 0;
    *(undefined4 *)(prVar5 + 0x1b8) = 0;
    *(undefined4 *)(prVar5 + 0x78) = 0xbf800000;
    *(undefined4 *)(prVar5 + 0x7c) = 0xbf800000;
    *(undefined4 *)(prVar5 + 0x80) = 0xbf800000;
    *(undefined4 *)(prVar5 + 0x84) = 0xbf800000;
    *(undefined4 *)(prVar5 + 0x88) = 0xbf800000;
    *(undefined4 *)(prVar5 + 0x8c) = 0xbf800000;
    prVar5[0xd0] = (rglWidget_base)0x0;
    prVar5[0xd1] = (rglWidget_base)0x0;
    prVar5[0xd2] = (rglWidget_base)0x0;
    prVar5[0xd3] = (rglWidget_base)0x0;
    prVar5[0xd4] = (rglWidget_base)0x0;
    prVar5[0xd5] = (rglWidget_base)0x0;
    *(undefined4 *)(prVar5 + 0x19c) = 0x3f800000;
    *(undefined4 *)(prVar5 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(prVar5 + 0x180) = 0;
    *(undefined4 *)(prVar5 + 0x310) = 0;
    *(undefined ***)prVar5 = &PTR__rglInventory_slot_widget_01431218;
    local_d8 = 0.088;
    local_d4 = 0.088;
    rglWidget_base::set_size(prVar5,(rglVec2 *)&local_d8);
    pcVar3 = *(code **)(*(long *)prVar5 + 0x120);
    rglString::rglString((rglString *)&local_d8,"inv_slot");
                    /* try { // try from 00ef5a5f to 00ef5a76 has its CatchHandler @ 00ef5ce6 */
    this_01 = (rglMesh *)
              rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    uVar6 = rglMesh::create_copy(this_01);
    (*pcVar3)(prVar5,0,uVar6);
    rglString::~rglString((rglString *)&local_d8);
    *(rglWidget_base **)(this + lVar8 * 8 + lVar4 * 0x50 + 0xdd0) = prVar5;
    if (lVar8 != 9) {
      prVar5[0x218] = (rglWidget_base)0x0;
    }
    rglWidget_base::set_position(prVar5,prVar9);
    (**(code **)(**(long **)(this + lVar4 * 8 + 0x170) + 0x1e8))
              (*(long **)(this + lVar4 * 8 + 0x170),
               *(undefined8 *)(this + lVar8 * 8 + lVar4 * 0x50 + 0xdd0));
    *(undefined4 *)(this + lVar8 * 4 + lVar4 * 0x28 + 0xe70) = 2;
    lVar8 = lVar8 + 1;
    prVar9 = prVar9 + 8;
  } while (lVar8 != 10);
  (**(code **)(**(long **)(this + 0xdc8) + 0x1e8))
            (*(long **)(this + 0xdc8),*(undefined8 *)(this + lVar4 * 8 + 0x170));
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

