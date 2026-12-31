// Game_keys::get_control_description(int)  Linux 0xeecaf0

/* Game_keys::get_control_description(int) */

rglString * Game_keys::get_control_description(int param_1)

{
  char *pcVar1;
  rglString *prVar2;
  undefined4 in_EDX;
  undefined4 in_register_0000003c;
  rglString *this;
  long in_FS_OFFSET;
  rglString arStack_21a8 [160];
  rglString local_2108 [160];
  rglString local_2068 [160];
  rglString local_1fc8 [160];
  rglString local_1f28 [160];
  rglString local_1e88 [160];
  rglString local_1de8 [160];
  rglString local_1d48 [160];
  rglString local_1ca8 [160];
  rglString local_1c08 [160];
  rglString local_1b68 [160];
  rglString local_1ac8 [160];
  rglString local_1a28 [160];
  rglString local_1988 [160];
  rglString local_18e8 [160];
  rglString local_1848 [160];
  rglString local_17a8 [160];
  rglString local_1708 [160];
  rglString local_1668 [160];
  rglString local_15c8 [160];
  rglString local_1528 [160];
  rglString local_1488 [160];
  rglString local_13e8 [160];
  rglString local_1348 [160];
  rglString local_12a8 [160];
  rglString local_1208 [160];
  rglString local_1168 [160];
  rglString local_10c8 [160];
  rglString local_1028 [160];
  rglString local_f88 [160];
  rglString local_ee8 [160];
  rglString local_e48 [160];
  rglString local_da8 [160];
  rglString local_d08 [160];
  rglString local_c68 [160];
  rglString local_bc8 [160];
  rglString local_b28 [160];
  rglString local_a88 [160];
  rglString local_9e8 [160];
  rglString local_948 [160];
  rglString local_8a8 [160];
  rglString local_808 [160];
  rglString local_768 [160];
  rglString local_6c8 [160];
  rglString local_628 [160];
  rglString local_588 [160];
  rglString local_4e8 [160];
  rglString local_448 [160];
  rglString local_3a8 [160];
  rglString local_308 [160];
  rglString local_268 [160];
  rglString local_1c8 [160];
  char local_128 [264];
  long local_20;
  
  this = (rglString *)CONCAT44(in_register_0000003c,param_1);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(this,"unknown");
  switch(in_EDX) {
  case 0:
                    /* try { // try from 00eed698 to 00eed69c has its CatchHandler @ 00eedb55 */
    rglString::rglString(arStack_21a8,"ui_move_forward");
                    /* try { // try from 00eed6a5 to 00eed6b4 has its CatchHandler @ 00eedd15 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,arStack_21a8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(arStack_21a8);
    break;
  case 1:
                    /* try { // try from 00eed8cd to 00eed8d1 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_2108,"ui_move_backward");
                    /* try { // try from 00eed8df to 00eed8ee has its CatchHandler @ 00eedd3e */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_2108);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_2108);
    break;
  case 2:
                    /* try { // try from 00eed45d to 00eed461 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_2068,"ui_move_left");
                    /* try { // try from 00eed46f to 00eed47e has its CatchHandler @ 00eedd39 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_2068);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_2068);
    break;
  case 3:
                    /* try { // try from 00eed9ed to 00eed9f1 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1fc8,"ui_move_right");
                    /* try { // try from 00eed9ff to 00eeda0e has its CatchHandler @ 00eedd9a */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1fc8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1fc8);
    break;
  case 4:
                    /* try { // try from 00eed57d to 00eed581 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1f28,"ui_action");
                    /* try { // try from 00eed58f to 00eed59e has its CatchHandler @ 00eedd95 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f28);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1f28);
    break;
  case 5:
                    /* try { // try from 00eed7ad to 00eed7b1 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1e88,"ui_jump");
                    /* try { // try from 00eed7bf to 00eed7ce has its CatchHandler @ 00eedd6c */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1e88);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1e88);
    break;
  case 6:
                    /* try { // try from 00eed33d to 00eed341 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1d48,"ui_attack");
                    /* try { // try from 00eed34f to 00eed35e has its CatchHandler @ 00eedd67 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1d48);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1d48);
    break;
  case 7:
                    /* try { // try from 00eeda7d to 00eeda81 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1c08,"ui_defend");
                    /* try { // try from 00eeda8f to 00eeda9e has its CatchHandler @ 00eede52 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1c08);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1c08);
    break;
  case 8:
                    /* try { // try from 00eed60d to 00eed611 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1ca8,"ui_kick");
                    /* try { // try from 00eed61f to 00eed62e has its CatchHandler @ 00eede4d */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1ca8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1ca8);
    break;
  case 9:
                    /* try { // try from 00eed83d to 00eed841 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1b68,"ui_use_ranged_weapon_as_melee");
                    /* try { // try from 00eed84f to 00eed85e has its CatchHandler @ 00eede24 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1b68);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1b68);
    break;
  case 10:
                    /* try { // try from 00eed3cd to 00eed3d1 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1ac8,"ui_equip_weapon_1");
                    /* try { // try from 00eed3df to 00eed3ee has its CatchHandler @ 00eede1f */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1ac8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1ac8);
    break;
  case 0xb:
                    /* try { // try from 00eed95d to 00eed961 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1a28,"ui_equip_weapon_2");
                    /* try { // try from 00eed96f to 00eed97e has its CatchHandler @ 00eeddf6 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1a28);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1a28);
    break;
  case 0xc:
                    /* try { // try from 00eed4ed to 00eed4f1 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1988,"ui_equip_weapon_3");
                    /* try { // try from 00eed4ff to 00eed50e has its CatchHandler @ 00eeddf1 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1988);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1988);
    break;
  case 0xd:
                    /* try { // try from 00eed71d to 00eed721 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_18e8,"ui_equip_weapon_4");
                    /* try { // try from 00eed72f to 00eed73e has its CatchHandler @ 00eeddc8 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_18e8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_18e8);
    break;
  case 0xe:
    rglString::rglString(local_1848,"ui_equip_next_weapon");
                    /* try { // try from 00eed2bf to 00eed2ce has its CatchHandler @ 00eeddc3 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1848);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1848);
    break;
  case 0xf:
                    /* try { // try from 00eedac5 to 00eedac9 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_17a8,"ui_equip_next_shield");
                    /* try { // try from 00eedad7 to 00eedae6 has its CatchHandler @ 00eedfc2 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_17a8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_17a8);
    break;
  case 0x10:
                    /* try { // try from 00eed655 to 00eed659 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1708,"ui_drop_weapon");
                    /* try { // try from 00eed667 to 00eed676 has its CatchHandler @ 00eedfbd */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1708);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1708);
    break;
  case 0x11:
                    /* try { // try from 00eed885 to 00eed889 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1668,"ui_sheath_weapon");
                    /* try { // try from 00eed897 to 00eed8a6 has its CatchHandler @ 00eedf94 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1668);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1668);
    break;
  case 0x12:
                    /* try { // try from 00eed415 to 00eed419 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_15c8,"ui_leave_location_retreat");
                    /* try { // try from 00eed427 to 00eed436 has its CatchHandler @ 00eedf8f */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_15c8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_15c8);
    break;
  case 0x13:
                    /* try { // try from 00eed9a5 to 00eed9a9 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1528,"ui_zoom");
                    /* try { // try from 00eed9b7 to 00eed9c6 has its CatchHandler @ 00eedf66 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1528);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1528);
    break;
  case 0x14:
                    /* try { // try from 00eed535 to 00eed539 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1488,"ui_view_outfit");
                    /* try { // try from 00eed547 to 00eed556 has its CatchHandler @ 00eedf61 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1488);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1488);
    break;
  case 0x15:
                    /* try { // try from 00eed765 to 00eed769 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_13e8,"ui_toggle_first_person_view");
                    /* try { // try from 00eed777 to 00eed786 has its CatchHandler @ 00eedf38 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_13e8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_13e8);
    break;
  case 0x16:
                    /* try { // try from 00eed2f5 to 00eed2f9 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1028,"ui_view_orders");
                    /* try { // try from 00eed307 to 00eed316 has its CatchHandler @ 00eedf33 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1028);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1028);
    break;
  case 0x17:
                    /* try { // try from 00eeda35 to 00eeda39 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_f88,"ui_order_1");
                    /* try { // try from 00eeda47 to 00eeda56 has its CatchHandler @ 00eedf0a */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_f88);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_f88);
    break;
  case 0x18:
                    /* try { // try from 00eed5c5 to 00eed5c9 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_ee8,"ui_order_2");
                    /* try { // try from 00eed5d7 to 00eed5e6 has its CatchHandler @ 00eedf05 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_ee8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_ee8);
    break;
  case 0x19:
                    /* try { // try from 00eed7f5 to 00eed7f9 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_e48,"ui_order_3");
                    /* try { // try from 00eed807 to 00eed816 has its CatchHandler @ 00eededc */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_e48);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_e48);
    break;
  case 0x1a:
                    /* try { // try from 00eed385 to 00eed389 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_da8,"ui_order_4");
                    /* try { // try from 00eed397 to 00eed3a6 has its CatchHandler @ 00eeded7 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_da8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_da8);
    break;
  case 0x1b:
                    /* try { // try from 00eed915 to 00eed919 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_d08,"ui_order_5");
                    /* try { // try from 00eed927 to 00eed936 has its CatchHandler @ 00eedeae */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_d08);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_d08);
    break;
  case 0x1c:
                    /* try { // try from 00eed4a5 to 00eed4a9 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_c68,"ui_order_6");
                    /* try { // try from 00eed4b7 to 00eed4c6 has its CatchHandler @ 00eedea9 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_c68);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_c68);
    break;
  case 0x1d:
                    /* try { // try from 00eed6d5 to 00eed6d9 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_a88,"ui_everyone_control");
                    /* try { // try from 00eed6e7 to 00eed6f6 has its CatchHandler @ 00eede80 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_a88);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_a88);
    break;
  case 0x1e:
    rglString::rglString(local_9e8,"ui_group_value_control");
                    /* try { // try from 00eed24f to 00eed25b has its CatchHandler @ 00eede7b */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_9e8);
    pcVar1 = (char *)rglString::char_p(prVar2);
    rgl_snprintf(local_128,0x100,pcVar1,1);
    rglString::~rglString(local_9e8);
                    /* try { // try from 00eed290 to 00eed2b1 has its CatchHandler @ 00eedb55 */
    rglString::operator=(this,local_128);
    break;
  case 0x1f:
                    /* try { // try from 00eed1cd to 00eed1d1 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_948,"ui_group_value_control");
                    /* try { // try from 00eed1df to 00eed1eb has its CatchHandler @ 00eedd10 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_948);
    pcVar1 = (char *)rglString::char_p(prVar2);
    rgl_snprintf(local_128,0x100,pcVar1,2);
    rglString::~rglString(local_948);
                    /* try { // try from 00eed220 to 00eed241 has its CatchHandler @ 00eedb55 */
    rglString::operator=(this,local_128);
    break;
  case 0x20:
                    /* try { // try from 00eecf35 to 00eecf39 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_8a8,"ui_group_value_control");
                    /* try { // try from 00eecf47 to 00eecf53 has its CatchHandler @ 00eedbae */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_8a8);
    pcVar1 = (char *)rglString::char_p(prVar2);
    rgl_snprintf(local_128,0x100,pcVar1,3);
    rglString::~rglString(local_8a8);
                    /* try { // try from 00eecf88 to 00eecfa9 has its CatchHandler @ 00eedb55 */
    rglString::operator=(this,local_128);
    break;
  case 0x21:
    rglString::rglString(local_808,"ui_group_value_control");
                    /* try { // try from 00eed06f to 00eed07b has its CatchHandler @ 00eedbd6 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_808);
    pcVar1 = (char *)rglString::char_p(prVar2);
    rgl_snprintf(local_128,0x100,pcVar1,4);
    rglString::~rglString(local_808);
                    /* try { // try from 00eed0b0 to 00eed0d1 has its CatchHandler @ 00eedb55 */
    rglString::operator=(this,local_128);
    break;
  case 0x22:
                    /* try { // try from 00eecdc5 to 00eecdc9 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_768,"ui_group_value_control");
                    /* try { // try from 00eecdd7 to 00eecde3 has its CatchHandler @ 00eedbd1 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_768);
    pcVar1 = (char *)rglString::char_p(prVar2);
    rgl_snprintf(local_128,0x100,pcVar1,5);
    rglString::~rglString(local_768);
                    /* try { // try from 00eece18 to 00eece39 has its CatchHandler @ 00eedb55 */
    rglString::operator=(this,local_128);
    break;
  case 0x23:
                    /* try { // try from 00eed115 to 00eed119 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_6c8,"ui_group_value_control");
                    /* try { // try from 00eed127 to 00eed133 has its CatchHandler @ 00eedc2f */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_6c8);
    pcVar1 = (char *)rglString::char_p(prVar2);
    rgl_snprintf(local_128,0x100,pcVar1,6);
    rglString::~rglString(local_6c8);
                    /* try { // try from 00eed168 to 00eed189 has its CatchHandler @ 00eedb55 */
    rglString::operator=(this,local_128);
    break;
  case 0x24:
                    /* try { // try from 00eece7d to 00eece81 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_628,"ui_group_value_control");
                    /* try { // try from 00eece8f to 00eece9b has its CatchHandler @ 00eedc2a */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_628);
    pcVar1 = (char *)rglString::char_p(prVar2);
    rgl_snprintf(local_128,0x100,pcVar1,7);
    rglString::~rglString(local_628);
                    /* try { // try from 00eeced0 to 00eecef1 has its CatchHandler @ 00eedb55 */
    rglString::operator=(this,local_128);
    break;
  case 0x25:
                    /* try { // try from 00eecfed to 00eecff1 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_588,"ui_group_value_control");
                    /* try { // try from 00eecfff to 00eed00b has its CatchHandler @ 00eedc01 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_588);
    pcVar1 = (char *)rglString::char_p(prVar2);
    rgl_snprintf(local_128,0x100,pcVar1,8);
    rglString::~rglString(local_588);
                    /* try { // try from 00eed040 to 00eed061 has its CatchHandler @ 00eedb55 */
    rglString::operator=(this,local_128);
    break;
  case 0x26:
                    /* try { // try from 00eecd0d to 00eecd11 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_4e8,"ui_group_value_control");
                    /* try { // try from 00eecd1f to 00eecd2b has its CatchHandler @ 00eedbfc */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8);
    pcVar1 = (char *)rglString::char_p(prVar2);
    rgl_snprintf(local_128,0x100,pcVar1,9);
    rglString::~rglString(local_4e8);
                    /* try { // try from 00eecd60 to 00eecd81 has its CatchHandler @ 00eedb55 */
    rglString::operator=(this,local_128);
    break;
  case 0x27:
    rglString::rglString(local_3a8,"ui_others_control");
                    /* try { // try from 00eed197 to 00eed1a6 has its CatchHandler @ 00eedce7 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_3a8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_3a8);
    break;
  case 0x28:
    rglString::rglString(local_448,"ui_everyone_around_control");
                    /* try { // try from 00eeceff to 00eecf0e has its CatchHandler @ 00eedce2 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_448);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_448);
    break;
  case 0x29:
                    /* try { // try from 00eecb3d to 00eecb41 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_308,"ui_multiplayer_message_all");
                    /* try { // try from 00eecb4f to 00eecb5e has its CatchHandler @ 00eedcb9 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_308);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_308);
    break;
  case 0x2a:
    rglString::rglString(local_268,"ui_multiplayer_message_team");
                    /* try { // try from 00eecd8f to 00eecd9e has its CatchHandler @ 00eedcb4 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_268);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_268);
    break;
  case 0x2b:
    rglString::rglString(local_1348,"ui_character_window");
                    /* try { // try from 00eed0df to 00eed0ee has its CatchHandler @ 00eedc8b */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1348);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1348);
    break;
  case 0x2c:
    rglString::rglString(local_12a8,"ui_inventory_window");
                    /* try { // try from 00eece47 to 00eece56 has its CatchHandler @ 00eedc86 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_12a8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_12a8);
    break;
  case 0x2d:
    rglString::rglString(local_1208,"ui_party_window");
                    /* try { // try from 00eecfb7 to 00eecfc6 has its CatchHandler @ 00eedc5d */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1208);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1208);
    break;
  case 0x2e:
                    /* try { // try from 00eeccc5 to 00eeccc9 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1168,"ui_quests_window");
                    /* try { // try from 00eeccd7 to 00eecce6 has its CatchHandler @ 00eedc58 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1168);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1168);
    break;
  case 0x2f:
                    /* try { // try from 00eecc7d to 00eecc81 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_10c8,"ui_game_log_window");
                    /* try { // try from 00eecc8f to 00eecc9e has its CatchHandler @ 00eedba9 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_10c8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_10c8);
    break;
  case 0x30:
                    /* try { // try from 00eecc35 to 00eecc39 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1c8,"ui_quick_save");
                    /* try { // try from 00eecc47 to 00eecc56 has its CatchHandler @ 00eedb5a */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1c8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1c8);
    break;
  case 0x31:
                    /* try { // try from 00eecbed to 00eecbf1 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_1de8,"ui_crouch");
                    /* try { // try from 00eecbff to 00eecc0e has its CatchHandler @ 00eedb50 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1de8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_1de8);
    break;
  case 0x32:
                    /* try { // try from 00eecba5 to 00eecba9 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_bc8,"ui_order_7");
                    /* try { // try from 00eecbb7 to 00eecbc6 has its CatchHandler @ 00eedb4b */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_bc8);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_bc8);
    break;
  case 0x33:
                    /* try { // try from 00eedb0d to 00eedb11 has its CatchHandler @ 00eedb55 */
    rglString::rglString(local_b28,"ui_order_8");
                    /* try { // try from 00eedb1f to 00eedb2e has its CatchHandler @ 00eedb46 */
    prVar2 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_b28);
    rglString::operator=(this,prVar2);
    rglString::~rglString(local_b28);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this;
}

