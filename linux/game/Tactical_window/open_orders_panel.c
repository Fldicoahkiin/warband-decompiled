// Tactical_window::open_orders_panel()  Linux 0xef8cf0

/* Tactical_window::open_orders_panel() */

void __thiscall Tactical_window::open_orders_panel(Tactical_window *this)

{
  uint *puVar1;
  code *pcVar2;
  long *plVar3;
  char cVar4;
  rglString *prVar5;
  char *pcVar6;
  int iVar7;
  Tactical_window *pTVar8;
  Tactical_window *pTVar9;
  int iVar10;
  long in_FS_OFFSET;
  bool local_8b8d;
  undefined4 local_8b8c;
  rglString local_8b88 [160];
  rglString local_8ae8 [160];
  rglString local_8a48 [160];
  rglString local_89a8 [160];
  rglString local_8908 [160];
  rglString local_8868 [160];
  rglString local_87c8 [160];
  rglString local_8728 [160];
  rglString local_8688 [160];
  rglString local_85e8 [160];
  rglString local_8548 [160];
  rglString local_84a8 [160];
  rglString local_8408 [160];
  rglString local_8368 [160];
  rglString local_82c8 [160];
  rglString local_8228 [160];
  rglString local_8188 [160];
  rglString local_80e8 [160];
  rglString local_8048 [160];
  rglString local_7fa8 [160];
  rglString local_7f08 [160];
  rglString local_7e68 [160];
  rglString local_7dc8 [160];
  rglString local_7d28 [160];
  rglString local_7c88 [160];
  rglString local_7be8 [160];
  rglString local_7b48 [160];
  rglString local_7aa8 [160];
  rglString local_7a08 [160];
  rglString local_7968 [160];
  rglString local_78c8 [160];
  rglString local_7828 [160];
  rglString local_7788 [160];
  rglString local_76e8 [160];
  rglString local_7648 [160];
  rglString local_75a8 [160];
  rglString local_7508 [160];
  rglString local_7468 [160];
  rglString local_73c8 [160];
  rglString local_7328 [160];
  rglString local_7288 [160];
  rglString local_71e8 [160];
  rglString local_7148 [160];
  rglString local_70a8 [160];
  rglString local_7008 [160];
  rglString local_6f68 [160];
  rglString local_6ec8 [160];
  rglString local_6e28 [160];
  rglString local_6d88 [160];
  rglString local_6ce8 [160];
  rglString local_6c48 [160];
  rglString local_6ba8 [160];
  rglString local_6b08 [160];
  rglString local_6a68 [160];
  rglString local_69c8 [160];
  rglString local_6928 [160];
  rglString local_6888 [160];
  rglString local_67e8 [160];
  rglString local_6748 [160];
  rglString local_66a8 [160];
  rglString local_6608 [160];
  rglString local_6568 [160];
  rglString local_64c8 [160];
  rglString local_6428 [160];
  rglString local_6388 [160];
  rglString local_62e8 [160];
  rglString local_6248 [160];
  rglString local_61a8 [160];
  rglString local_6108 [160];
  rglString local_6068 [160];
  rglString local_5fc8 [160];
  rglString local_5f28 [160];
  rglString local_5e88 [160];
  rglString local_5de8 [160];
  rglString local_5d48 [160];
  rglString local_5ca8 [160];
  rglString local_5c08 [160];
  rglString local_5b68 [160];
  rglString local_5ac8 [160];
  rglString local_5a28 [160];
  rglString local_5988 [160];
  rglString local_58e8 [160];
  rglString local_5848 [160];
  rglString local_57a8 [160];
  rglString local_5708 [160];
  rglString local_5668 [160];
  rglString local_55c8 [160];
  rglString local_5528 [160];
  rglString local_5488 [160];
  rglString local_53e8 [160];
  rglString local_5348 [160];
  rglString local_52a8 [160];
  rglString local_5208 [160];
  rglString local_5168 [160];
  rglString local_50c8 [160];
  rglString local_5028 [160];
  rglString local_4f88 [160];
  rglString local_4ee8 [160];
  rglString local_4e48 [160];
  rglString local_4da8 [160];
  rglString local_4d08 [160];
  rglString local_4c68 [160];
  rglString local_4bc8 [160];
  rglString local_4b28 [160];
  rglString local_4a88 [160];
  rglString local_49e8 [160];
  rglString local_4948 [160];
  rglString local_48a8 [160];
  rglString local_4808 [160];
  rglString local_4768 [160];
  rglString local_46c8 [160];
  rglString local_4628 [160];
  rglString local_4588 [160];
  rglString local_44e8 [160];
  rglString local_4448 [160];
  rglString local_43a8 [160];
  rglString local_4308 [160];
  rglString local_4268 [160];
  rglString local_41c8 [160];
  rglString local_4128 [160];
  rglString local_4088 [160];
  rglString local_3fe8 [160];
  rglString local_3f48 [160];
  rglString local_3ea8 [160];
  rglString local_3e08 [160];
  rglString local_3d68 [160];
  rglString local_3cc8 [160];
  rglString local_3c28 [160];
  rglString local_3b88 [160];
  rglString local_3ae8 [160];
  rglString local_3a48 [160];
  rglString local_39a8 [160];
  rglString local_3908 [160];
  rglString local_3868 [160];
  rglString local_37c8 [160];
  rglString local_3728 [160];
  rglString local_3688 [160];
  rglString local_35e8 [160];
  rglString local_3548 [160];
  rglString local_34a8 [160];
  rglString local_3408 [160];
  rglString local_3368 [160];
  rglString local_32c8 [160];
  rglString local_3228 [160];
  rglString local_3188 [160];
  rglString local_30e8 [160];
  rglString local_3048 [160];
  rglString local_2fa8 [160];
  rglString local_2f08 [160];
  rglString local_2e68 [160];
  rglString local_2dc8 [160];
  rglString local_2d28 [160];
  rglString local_2c88 [160];
  rglString local_2be8 [160];
  rglString local_2b48 [160];
  rglString local_2aa8 [160];
  rglString local_2a08 [160];
  rglString local_2968 [160];
  rglString local_28c8 [160];
  rglString local_2828 [160];
  rglString local_2788 [160];
  rglString local_26e8 [160];
  rglString local_2648 [160];
  rglString local_25a8 [160];
  rglString local_2508 [160];
  rglString local_2468 [160];
  rglString local_23c8 [160];
  rglString local_2328 [160];
  rglString local_2288 [160];
  rglString local_21e8 [160];
  rglString local_2148 [160];
  rglString local_20a8 [160];
  rglString local_2008 [160];
  rglString local_1f68 [160];
  rglString local_1ec8 [160];
  rglString local_1e28 [160];
  rglString local_1d88 [160];
  rglString local_1ce8 [160];
  rglString local_1c48 [160];
  rglString local_1ba8 [160];
  rglString local_1b08 [160];
  rglString local_1a68 [160];
  rglString local_19c8 [160];
  rglString local_1928 [160];
  rglString local_1888 [160];
  rglString local_17e8 [160];
  rglString local_1748 [160];
  rglString local_16a8 [160];
  rglString local_1608 [160];
  rglString local_1568 [160];
  rglString local_14c8 [160];
  rglString local_1428 [160];
  rglString local_1388 [160];
  rglString local_12e8 [160];
  rglString local_1248 [160];
  rglString local_11a8 [160];
  rglString local_1108 [160];
  rglString local_1068 [160];
  rglString local_fc8 [160];
  rglString local_f28 [160];
  rglString local_e88 [160];
  rglString local_de8 [160];
  rglString local_d48 [160];
  rglString local_ca8 [160];
  rglString local_c08 [160];
  rglString local_b68 [160];
  rglString local_ac8 [160];
  rglString local_a28 [160];
  rglString local_988 [160];
  rglString local_8e8 [160];
  rglString local_848 [160];
  rglString local_7a8 [160];
  rglString local_708 [160];
  rglString local_668 [160];
  rglString local_5c8 [160];
  rglString local_528 [160];
  rglString local_488 [160];
  rglString local_3e8 [160];
  rglString local_348 [160];
  rglString local_2a8 [160];
  rglString local_208 [160];
  rglString local_168 [160];
  rglString local_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar2 = *(code **)(**(long **)(this + 0x2a0) + 0x1c0);
  if (pcVar2 == rglWidget_base::unhide) {
    puVar1 = (uint *)((long)*(long **)(this + 0x2a0) + 0x1c4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  else {
    (*pcVar2)();
  }
  pTVar9 = this + 0x2a8;
  pTVar8 = pTVar9;
  do {
    plVar3 = *(long **)pTVar8;
    pTVar8 = pTVar8 + 8;
    *(undefined4 *)(plVar3[0x39] + 0x164) = 0xffffffff;
    local_8b8c = 0xffffffff;
    (**(code **)(*plVar3 + 0x180))(plVar3,&local_8b8c);
  } while (this + 0x2e8 != pTVar8);
  *(undefined4 *)(this + 0x61c) = 0;
  rglString::rglString(local_8b88);
  switch(*(undefined4 *)(this + 0x5f8)) {
  case 0:
                    /* try { // try from 00ef966c to 00ef9693 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x17,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2a8) + 0x198);
    rglString::rglString(local_7d28,"ui_order_button_hold_this_position");
                    /* try { // try from 00ef96a1 to 00ef96bd has its CatchHandler @ 00efcc0e */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_7d28);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_7c88,pcVar6);
                    /* try { // try from 00ef96cb to 00ef96cf has its CatchHandler @ 00efcc06 */
    rglString::rglString(local_7e68," - ");
                    /* try { // try from 00ef96e5 to 00ef96e9 has its CatchHandler @ 00efbd52 */
    rglString::operator+(local_7dc8,local_8b88,local_7e68);
                    /* try { // try from 00ef9702 to 00ef9706 has its CatchHandler @ 00efbd4d */
    rglString::operator+(local_7be8,local_7dc8,local_7c88);
                    /* try { // try from 00ef9716 to 00ef9718 has its CatchHandler @ 00efbd48 */
    (*pcVar2)(*(undefined8 *)(this + 0x2a8),local_7be8);
    rglString::~rglString(local_7be8);
    rglString::~rglString(local_7dc8);
    rglString::~rglString(local_7e68);
    rglString::~rglString(local_7c88);
    rglString::~rglString(local_7d28);
                    /* try { // try from 00ef976c to 00ef9793 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x18,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2b0) + 0x198);
    rglString::rglString(local_7a08,"ui_order_button_follow_me");
                    /* try { // try from 00ef97a1 to 00ef97bd has its CatchHandler @ 00efbd43 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_7a08);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_7968,pcVar6);
                    /* try { // try from 00ef97cb to 00ef97cf has its CatchHandler @ 00efbd3e */
    rglString::rglString(local_7b48," - ");
                    /* try { // try from 00ef97e5 to 00ef97e9 has its CatchHandler @ 00efbd39 */
    rglString::operator+(local_7aa8,local_8b88,local_7b48);
                    /* try { // try from 00ef9802 to 00ef9806 has its CatchHandler @ 00efbcee */
    rglString::operator+(local_78c8,local_7aa8,local_7968);
                    /* try { // try from 00ef9816 to 00ef9818 has its CatchHandler @ 00efbce9 */
    (*pcVar2)(*(undefined8 *)(this + 0x2b0),local_78c8);
    rglString::~rglString(local_78c8);
    rglString::~rglString(local_7aa8);
    rglString::~rglString(local_7b48);
    rglString::~rglString(local_7968);
    rglString::~rglString(local_7a08);
                    /* try { // try from 00ef986c to 00ef9893 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x19,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2b8) + 0x198);
    rglString::rglString(local_76e8,"ui_order_button_charge");
                    /* try { // try from 00ef98a1 to 00ef98bd has its CatchHandler @ 00efcb26 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_76e8);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_7648,pcVar6);
                    /* try { // try from 00ef98cb to 00ef98cf has its CatchHandler @ 00efcb1c */
    rglString::rglString(local_7828," - ");
                    /* try { // try from 00ef98e5 to 00ef98e9 has its CatchHandler @ 00efcb21 */
    rglString::operator+(local_7788,local_8b88,local_7828);
                    /* try { // try from 00ef9902 to 00ef9906 has its CatchHandler @ 00efcb17 */
    rglString::operator+(local_75a8,local_7788,local_7648);
                    /* try { // try from 00ef9916 to 00ef9918 has its CatchHandler @ 00efcb12 */
    (*pcVar2)(*(undefined8 *)(this + 0x2b8),local_75a8);
    rglString::~rglString(local_75a8);
    rglString::~rglString(local_7788);
    rglString::~rglString(local_7828);
    rglString::~rglString(local_7648);
    rglString::~rglString(local_76e8);
                    /* try { // try from 00ef996c to 00ef9993 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1a,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2c0) + 0x198);
    rglString::rglString(local_73c8,"ui_order_button_stand_ground");
                    /* try { // try from 00ef99a1 to 00ef99bd has its CatchHandler @ 00efcb0a */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_73c8);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_7328,pcVar6);
                    /* try { // try from 00ef99cb to 00ef99cf has its CatchHandler @ 00efcb02 */
    rglString::rglString(local_7508," - ");
                    /* try { // try from 00ef99e5 to 00ef99e9 has its CatchHandler @ 00efcafa */
    rglString::operator+(local_7468,local_8b88,local_7508);
                    /* try { // try from 00ef9a02 to 00ef9a06 has its CatchHandler @ 00efbe80 */
    rglString::operator+(local_7288,local_7468,local_7328);
                    /* try { // try from 00ef9a16 to 00ef9a18 has its CatchHandler @ 00efbe76 */
    (*pcVar2)(*(undefined8 *)(this + 0x2c0),local_7288);
    rglString::~rglString(local_7288);
    rglString::~rglString(local_7468);
    rglString::~rglString(local_7508);
    rglString::~rglString(local_7328);
    rglString::~rglString(local_73c8);
                    /* try { // try from 00ef9a6c to 00ef9a93 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1b,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2c8) + 0x198);
    rglString::rglString(local_70a8,"ui_order_button_retreat");
                    /* try { // try from 00ef9aa1 to 00ef9abd has its CatchHandler @ 00efbe7b */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_70a8);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_7008,pcVar6);
                    /* try { // try from 00ef9acb to 00ef9acf has its CatchHandler @ 00efbe71 */
    rglString::rglString(local_71e8," - ");
                    /* try { // try from 00ef9ae5 to 00ef9ae9 has its CatchHandler @ 00efcb79 */
    rglString::operator+(local_7148,local_8b88,local_71e8);
                    /* try { // try from 00ef9b02 to 00ef9b06 has its CatchHandler @ 00efcb71 */
    rglString::operator+(local_6f68,local_7148,local_7008);
                    /* try { // try from 00ef9b16 to 00ef9b18 has its CatchHandler @ 00efcb81 */
    (*pcVar2)(*(undefined8 *)(this + 0x2c8),local_6f68);
    rglString::~rglString(local_6f68);
    rglString::~rglString(local_7148);
    rglString::~rglString(local_71e8);
    rglString::~rglString(local_7008);
    rglString::~rglString(local_70a8);
    if (module_ini_options._388_4_ == 0) {
LAB_00ef9b6a:
      *(undefined4 *)(this + 0x61c) = 5;
    }
    else {
                    /* try { // try from 00efb8d9 to 00efb900 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1c,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2d0) + 0x198);
      rglString::rglString(local_6d88,"ui_order_button_advance");
                    /* try { // try from 00efb90e to 00efb92a has its CatchHandler @ 00efcc89 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_6d88);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_6ce8,pcVar6);
                    /* try { // try from 00efb938 to 00efb93c has its CatchHandler @ 00efcc7f */
      rglString::rglString(local_6ec8," - ");
                    /* try { // try from 00efb952 to 00efb956 has its CatchHandler @ 00efcc84 */
      rglString::operator+(local_6e28,local_8b88,local_6ec8);
                    /* try { // try from 00efb96f to 00efb973 has its CatchHandler @ 00efcc7a */
      rglString::operator+(local_6c48,local_6e28,local_6ce8);
                    /* try { // try from 00efb983 to 00efb985 has its CatchHandler @ 00efcc75 */
      (*pcVar2)(*(undefined8 *)(this + 0x2d0),local_6c48);
      rglString::~rglString(local_6c48);
      rglString::~rglString(local_6e28);
      rglString::~rglString(local_6ec8);
      rglString::~rglString(local_6ce8);
      rglString::~rglString(local_6d88);
                    /* try { // try from 00efb9d9 to 00efba00 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x32,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2d8) + 0x198);
      rglString::rglString(local_6a68,"ui_order_button_fall_back");
                    /* try { // try from 00efba0e to 00efba2a has its CatchHandler @ 00efcc70 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_6a68);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_69c8,pcVar6);
                    /* try { // try from 00efba38 to 00efba3c has its CatchHandler @ 00efcc6b */
      rglString::rglString(local_6ba8," - ");
                    /* try { // try from 00efba52 to 00efba56 has its CatchHandler @ 00efcc66 */
      rglString::operator+(local_6b08,local_8b88,local_6ba8);
                    /* try { // try from 00efba6f to 00efba73 has its CatchHandler @ 00efcc1b */
      rglString::operator+(local_6928,local_6b08,local_69c8);
                    /* try { // try from 00efba83 to 00efba84 has its CatchHandler @ 00efcc16 */
      (*pcVar2)(*(undefined8 *)(this + 0x2d8),local_6928);
      rglString::~rglString(local_6928);
      rglString::~rglString(local_6b08);
      rglString::~rglString(local_6ba8);
      rglString::~rglString(local_69c8);
      rglString::~rglString(local_6a68);
      *(undefined4 *)(this + 0x61c) = 7;
    }
    break;
  case 1:
    if (module_ini_options._388_4_ == 0) {
                    /* try { // try from 00efa7cb to 00efa7f2 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x17,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2a8) + 0x198);
      rglString::rglString(local_5168,"ui_order_button_advance");
                    /* try { // try from 00efa800 to 00efa81c has its CatchHandler @ 00efc655 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_5168);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_50c8,pcVar6);
                    /* try { // try from 00efa82a to 00efa82e has its CatchHandler @ 00efc64d */
      rglString::rglString(local_52a8," - ");
                    /* try { // try from 00efa844 to 00efa848 has its CatchHandler @ 00efc25c */
      rglString::operator+(local_5208,local_8b88,local_52a8);
                    /* try { // try from 00efa861 to 00efa865 has its CatchHandler @ 00efc257 */
      rglString::operator+(local_5028,local_5208,local_50c8);
                    /* try { // try from 00efa875 to 00efa877 has its CatchHandler @ 00efc1c6 */
      (*pcVar2)(*(undefined8 *)(this + 0x2a8),local_5028);
      rglString::~rglString(local_5028);
      rglString::~rglString(local_5208);
      rglString::~rglString(local_52a8);
      rglString::~rglString(local_50c8);
      rglString::~rglString(local_5168);
                    /* try { // try from 00efa8cb to 00efa8f2 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x18,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2b0) + 0x198);
      rglString::rglString(local_4e48,"ui_order_button_fall_back");
                    /* try { // try from 00efa900 to 00efa91c has its CatchHandler @ 00efc1c1 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_4e48);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_4da8,pcVar6);
                    /* try { // try from 00efa92a to 00efa92e has its CatchHandler @ 00efc3b5 */
      rglString::rglString(local_4f88," - ");
                    /* try { // try from 00efa944 to 00efa948 has its CatchHandler @ 00efc39b */
      rglString::operator+(local_4ee8,local_8b88,local_4f88);
                    /* try { // try from 00efa961 to 00efa965 has its CatchHandler @ 00efc3a8 */
      rglString::operator+(local_4d08,local_4ee8,local_4da8);
                    /* try { // try from 00efa975 to 00efa977 has its CatchHandler @ 00efc38e */
      (*pcVar2)(*(undefined8 *)(this + 0x2b0),local_4d08);
      rglString::~rglString(local_4d08);
      rglString::~rglString(local_4ee8);
      rglString::~rglString(local_4f88);
      rglString::~rglString(local_4da8);
      rglString::~rglString(local_4e48);
                    /* try { // try from 00efa9cb to 00efa9f2 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x19,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2b8) + 0x198);
      rglString::rglString(local_4b28,"ui_order_button_spread_out");
                    /* try { // try from 00efaa00 to 00efaa1c has its CatchHandler @ 00efc3b0 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_4b28);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_4a88,pcVar6);
                    /* try { // try from 00efaa2a to 00efaa2e has its CatchHandler @ 00efc396 */
      rglString::rglString(local_4c68," - ");
                    /* try { // try from 00efaa44 to 00efaa48 has its CatchHandler @ 00efc3a3 */
      rglString::operator+(local_4bc8,local_8b88,local_4c68);
                    /* try { // try from 00efaa61 to 00efaa65 has its CatchHandler @ 00efc389 */
      rglString::operator+(local_49e8,local_4bc8,local_4a88);
                    /* try { // try from 00efaa75 to 00efaa77 has its CatchHandler @ 00efc384 */
      (*pcVar2)(*(undefined8 *)(this + 0x2b8),local_49e8);
      rglString::~rglString(local_49e8);
      rglString::~rglString(local_4bc8);
      rglString::~rglString(local_4c68);
      rglString::~rglString(local_4a88);
      rglString::~rglString(local_4b28);
                    /* try { // try from 00efaacb to 00efaaf2 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1a,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2c0) + 0x198);
      rglString::rglString(local_4808,"ui_order_button_stand_closer");
                    /* try { // try from 00efab00 to 00efab1c has its CatchHandler @ 00efc37f */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_4808);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_4768,pcVar6);
                    /* try { // try from 00efab2a to 00efab2e has its CatchHandler @ 00efc37a */
      rglString::rglString(local_4948," - ");
                    /* try { // try from 00efab44 to 00efab48 has its CatchHandler @ 00efc375 */
      rglString::operator+(local_48a8,local_8b88,local_4948);
                    /* try { // try from 00efab61 to 00efab65 has its CatchHandler @ 00efc32a */
      rglString::operator+(local_46c8,local_48a8,local_4768);
                    /* try { // try from 00efab75 to 00efab77 has its CatchHandler @ 00efc325 */
      (*pcVar2)(*(undefined8 *)(this + 0x2c0),local_46c8);
      rglString::~rglString(local_46c8);
      rglString::~rglString(local_48a8);
      rglString::~rglString(local_4948);
      rglString::~rglString(local_4768);
      rglString::~rglString(local_4808);
                    /* try { // try from 00efabcb to 00efabf2 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1b,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2c8) + 0x198);
      rglString::rglString(local_44e8,"ui_order_button_mount_horses");
                    /* try { // try from 00efac00 to 00efac1c has its CatchHandler @ 00efc31d */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_44e8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_4448,pcVar6);
                    /* try { // try from 00efac2a to 00efac2e has its CatchHandler @ 00efc315 */
      rglString::rglString(local_4628," - ");
                    /* try { // try from 00efac44 to 00efac48 has its CatchHandler @ 00efc156 */
      rglString::operator+(local_4588,local_8b88,local_4628);
                    /* try { // try from 00efac61 to 00efac65 has its CatchHandler @ 00efc151 */
      rglString::operator+(local_43a8,local_4588,local_4448);
                    /* try { // try from 00efac75 to 00efac77 has its CatchHandler @ 00efc14c */
      (*pcVar2)(*(undefined8 *)(this + 0x2c8),local_43a8);
      rglString::~rglString(local_43a8);
      rglString::~rglString(local_4588);
      rglString::~rglString(local_4628);
      rglString::~rglString(local_4448);
      rglString::~rglString(local_44e8);
                    /* try { // try from 00efaccb to 00efacf2 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1c,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2d0) + 0x198);
      rglString::rglString(local_41c8,"ui_order_button_dismount");
                    /* try { // try from 00efad00 to 00efad1c has its CatchHandler @ 00efc147 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_41c8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_4128,pcVar6);
                    /* try { // try from 00efad2a to 00efad2e has its CatchHandler @ 00efc142 */
      rglString::rglString(local_4308," - ");
                    /* try { // try from 00efad44 to 00efad48 has its CatchHandler @ 00efc13d */
      rglString::operator+(local_4268,local_8b88,local_4308);
                    /* try { // try from 00efad61 to 00efad65 has its CatchHandler @ 00efc0f2 */
      rglString::operator+(local_4088,local_4268,local_4128);
                    /* try { // try from 00efad75 to 00efad76 has its CatchHandler @ 00efc0ed */
      (*pcVar2)(*(undefined8 *)(this + 0x2d0),local_4088);
      rglString::~rglString(local_4088);
      rglString::~rglString(local_4268);
      rglString::~rglString(local_4308);
      rglString::~rglString(local_4128);
      rglString::~rglString(local_41c8);
      *(undefined4 *)(this + 0x61c) = 6;
    }
    else {
                    /* try { // try from 00ef9ba1 to 00ef9bc8 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x17,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2a8) + 0x198);
      rglString::rglString(local_6748,"ui_order_form_1_row");
                    /* try { // try from 00ef9bd6 to 00ef9bf2 has its CatchHandler @ 00efc602 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_6748);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_66a8,pcVar6);
                    /* try { // try from 00ef9c00 to 00ef9c04 has its CatchHandler @ 00efc5f8 */
      rglString::rglString(local_6888," - ");
                    /* try { // try from 00ef9c1a to 00ef9c1e has its CatchHandler @ 00efc5fd */
      rglString::operator+(local_67e8,local_8b88,local_6888);
                    /* try { // try from 00ef9c37 to 00ef9c3b has its CatchHandler @ 00efc5f3 */
      rglString::operator+(local_6608,local_67e8,local_66a8);
                    /* try { // try from 00ef9c4b to 00ef9c4d has its CatchHandler @ 00efc5ee */
      (*pcVar2)(*(undefined8 *)(this + 0x2a8),local_6608);
      rglString::~rglString(local_6608);
      rglString::~rglString(local_67e8);
      rglString::~rglString(local_6888);
      rglString::~rglString(local_66a8);
      rglString::~rglString(local_6748);
                    /* try { // try from 00ef9ca1 to 00ef9cc8 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x18,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2b0) + 0x198);
      rglString::rglString(local_6428,"ui_order_form_2_row");
                    /* try { // try from 00ef9cd6 to 00ef9cf2 has its CatchHandler @ 00efc5e9 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_6428);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_6388,pcVar6);
                    /* try { // try from 00ef9d00 to 00ef9d04 has its CatchHandler @ 00efc5e4 */
      rglString::rglString(local_6568," - ");
                    /* try { // try from 00ef9d1a to 00ef9d1e has its CatchHandler @ 00efc5df */
      rglString::operator+(local_64c8,local_8b88,local_6568);
                    /* try { // try from 00ef9d37 to 00ef9d3b has its CatchHandler @ 00efc594 */
      rglString::operator+(local_62e8,local_64c8,local_6388);
                    /* try { // try from 00ef9d4b to 00ef9d4d has its CatchHandler @ 00efc58f */
      (*pcVar2)(*(undefined8 *)(this + 0x2b0),local_62e8);
      rglString::~rglString(local_62e8);
      rglString::~rglString(local_64c8);
      rglString::~rglString(local_6568);
      rglString::~rglString(local_6388);
      rglString::~rglString(local_6428);
                    /* try { // try from 00ef9da1 to 00ef9dc8 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x19,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2b8) + 0x198);
      rglString::rglString(local_6108,"ui_order_form_3_row");
                    /* try { // try from 00ef9dd6 to 00ef9df2 has its CatchHandler @ 00efc58a */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_6108);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_6068,pcVar6);
                    /* try { // try from 00ef9e00 to 00ef9e04 has its CatchHandler @ 00efc585 */
      rglString::rglString(local_6248," - ");
                    /* try { // try from 00ef9e1a to 00ef9e1e has its CatchHandler @ 00efc53a */
      rglString::operator+(local_61a8,local_8b88,local_6248);
                    /* try { // try from 00ef9e37 to 00ef9e3b has its CatchHandler @ 00efc535 */
      rglString::operator+(local_5fc8,local_61a8,local_6068);
                    /* try { // try from 00ef9e4b to 00ef9e4d has its CatchHandler @ 00efc530 */
      (*pcVar2)(*(undefined8 *)(this + 0x2b8),local_5fc8);
      rglString::~rglString(local_5fc8);
      rglString::~rglString(local_61a8);
      rglString::~rglString(local_6248);
      rglString::~rglString(local_6068);
      rglString::~rglString(local_6108);
                    /* try { // try from 00ef9ea1 to 00ef9ec8 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1a,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2c0) + 0x198);
      rglString::rglString(local_5de8,"ui_order_form_4_row");
                    /* try { // try from 00ef9ed6 to 00ef9ef2 has its CatchHandler @ 00efc52b */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_5de8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_5d48,pcVar6);
                    /* try { // try from 00ef9f00 to 00ef9f04 has its CatchHandler @ 00efc49a */
      rglString::rglString(local_5f28," - ");
                    /* try { // try from 00ef9f1a to 00ef9f1e has its CatchHandler @ 00efc486 */
      rglString::operator+(local_5e88,local_8b88,local_5f28);
                    /* try { // try from 00ef9f37 to 00ef9f3b has its CatchHandler @ 00efc490 */
      rglString::operator+(local_5ca8,local_5e88,local_5d48);
                    /* try { // try from 00ef9f4b to 00ef9f4d has its CatchHandler @ 00efc47c */
      (*pcVar2)(*(undefined8 *)(this + 0x2c0),local_5ca8);
      rglString::~rglString(local_5ca8);
      rglString::~rglString(local_5e88);
      rglString::~rglString(local_5f28);
      rglString::~rglString(local_5d48);
      rglString::~rglString(local_5de8);
                    /* try { // try from 00ef9fa1 to 00ef9fc8 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1b,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2c8) + 0x198);
      rglString::rglString(local_5ac8,"ui_order_form_5_row");
                    /* try { // try from 00ef9fd6 to 00ef9ff2 has its CatchHandler @ 00efc495 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_5ac8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_5a28,pcVar6);
                    /* try { // try from 00efa000 to 00efa004 has its CatchHandler @ 00efc481 */
      rglString::rglString(local_5c08," - ");
                    /* try { // try from 00efa01a to 00efa01e has its CatchHandler @ 00efc48b */
      rglString::operator+(local_5b68,local_8b88,local_5c08);
                    /* try { // try from 00efa037 to 00efa03b has its CatchHandler @ 00efc477 */
      rglString::operator+(local_5988,local_5b68,local_5a28);
                    /* try { // try from 00efa04b to 00efa04d has its CatchHandler @ 00efc472 */
      (*pcVar2)(*(undefined8 *)(this + 0x2c8),local_5988);
      rglString::~rglString(local_5988);
      rglString::~rglString(local_5b68);
      rglString::~rglString(local_5c08);
      rglString::~rglString(local_5a28);
      rglString::~rglString(local_5ac8);
                    /* try { // try from 00efa0a1 to 00efa0c8 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1c,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2d0) + 0x198);
      rglString::rglString(local_57a8,"ui_order_button_spread_out");
                    /* try { // try from 00efa0d6 to 00efa0f2 has its CatchHandler @ 00efc46d */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_57a8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_5708,pcVar6);
                    /* try { // try from 00efa100 to 00efa104 has its CatchHandler @ 00efc468 */
      rglString::rglString(local_58e8," - ");
                    /* try { // try from 00efa11a to 00efa11e has its CatchHandler @ 00efc463 */
      rglString::operator+(local_5848,local_8b88,local_58e8);
                    /* try { // try from 00efa137 to 00efa13b has its CatchHandler @ 00efc418 */
      rglString::operator+(local_5668,local_5848,local_5708);
                    /* try { // try from 00efa14b to 00efa14d has its CatchHandler @ 00efc413 */
      (*pcVar2)(*(undefined8 *)(this + 0x2d0),local_5668);
      rglString::~rglString(local_5668);
      rglString::~rglString(local_5848);
      rglString::~rglString(local_58e8);
      rglString::~rglString(local_5708);
      rglString::~rglString(local_57a8);
                    /* try { // try from 00efa1a1 to 00efa1c8 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x32,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2d8) + 0x198);
      rglString::rglString(local_5488,"ui_order_button_stand_closer");
                    /* try { // try from 00efa1d6 to 00efa1f2 has its CatchHandler @ 00efc40b */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_5488);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_53e8,pcVar6);
                    /* try { // try from 00efa200 to 00efa204 has its CatchHandler @ 00efc403 */
      rglString::rglString(local_55c8," - ");
                    /* try { // try from 00efa21a to 00efa21e has its CatchHandler @ 00efc2ca */
      rglString::operator+(local_5528,local_8b88,local_55c8);
                    /* try { // try from 00efa237 to 00efa23b has its CatchHandler @ 00efc2c5 */
      rglString::operator+(local_5348,local_5528,local_53e8);
                    /* try { // try from 00efa24b to 00efa24c has its CatchHandler @ 00efc2c0 */
      (*pcVar2)(*(undefined8 *)(this + 0x2d8),local_5348);
      rglString::~rglString(local_5348);
      rglString::~rglString(local_5528);
      rglString::~rglString(local_55c8);
      rglString::~rglString(local_53e8);
      rglString::~rglString(local_5488);
      *(undefined4 *)(this + 0x61c) = 7;
    }
    break;
  case 2:
    if (module_ini_options._388_4_ == 0) {
                    /* try { // try from 00efadc8 to 00efadef has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x17,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2a8) + 0x198);
      rglString::rglString(local_2be8,"ui_order_button_hold_fire");
                    /* try { // try from 00efadfd to 00efae19 has its CatchHandler @ 00efc0a2 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2be8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_2b48,pcVar6);
                    /* try { // try from 00efae27 to 00efae2b has its CatchHandler @ 00efc098 */
      rglString::rglString(local_2d28," - ");
                    /* try { // try from 00efae41 to 00efae45 has its CatchHandler @ 00efc09d */
      rglString::operator+(local_2c88,local_8b88,local_2d28);
                    /* try { // try from 00efae5e to 00efae62 has its CatchHandler @ 00efc093 */
      rglString::operator+(local_2aa8,local_2c88,local_2b48);
                    /* try { // try from 00efae72 to 00efae74 has its CatchHandler @ 00efc08e */
      (*pcVar2)(*(undefined8 *)(this + 0x2a8),local_2aa8);
      rglString::~rglString(local_2aa8);
      rglString::~rglString(local_2c88);
      rglString::~rglString(local_2d28);
      rglString::~rglString(local_2b48);
      rglString::~rglString(local_2be8);
                    /* try { // try from 00efaec8 to 00efaeef has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x18,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2b0) + 0x198);
      rglString::rglString(local_28c8,"ui_order_button_fire_at_will");
                    /* try { // try from 00efaefd to 00efaf19 has its CatchHandler @ 00efc089 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_28c8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_2828,pcVar6);
                    /* try { // try from 00efaf27 to 00efaf2b has its CatchHandler @ 00efc084 */
      rglString::rglString(local_2a08," - ");
                    /* try { // try from 00efaf41 to 00efaf45 has its CatchHandler @ 00efc07f */
      rglString::operator+(local_2968,local_8b88,local_2a08);
                    /* try { // try from 00efaf5e to 00efaf62 has its CatchHandler @ 00efc034 */
      rglString::operator+(local_2788,local_2968,local_2828);
                    /* try { // try from 00efaf72 to 00efaf74 has its CatchHandler @ 00efc02f */
      (*pcVar2)(*(undefined8 *)(this + 0x2b0),local_2788);
      rglString::~rglString(local_2788);
      rglString::~rglString(local_2968);
      rglString::~rglString(local_2a08);
      rglString::~rglString(local_2828);
      rglString::~rglString(local_28c8);
                    /* try { // try from 00efafc8 to 00efafef has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x19,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2b8) + 0x198);
      rglString::rglString(local_25a8,"ui_order_button_use_blunt_weapons");
                    /* try { // try from 00efaffd to 00efb019 has its CatchHandler @ 00efc02a */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_25a8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_2508,pcVar6);
                    /* try { // try from 00efb027 to 00efb02b has its CatchHandler @ 00efc025 */
      rglString::rglString(local_26e8," - ");
                    /* try { // try from 00efb041 to 00efb045 has its CatchHandler @ 00efc020 */
      rglString::operator+(local_2648,local_8b88,local_26e8);
                    /* try { // try from 00efb05e to 00efb062 has its CatchHandler @ 00efc01b */
      rglString::operator+(local_2468,local_2648,local_2508);
                    /* try { // try from 00efb072 to 00efb074 has its CatchHandler @ 00efbf8a */
      (*pcVar2)(*(undefined8 *)(this + 0x2b8),local_2468);
      rglString::~rglString(local_2468);
      rglString::~rglString(local_2648);
      rglString::~rglString(local_26e8);
      rglString::~rglString(local_2508);
      rglString::~rglString(local_25a8);
                    /* try { // try from 00efb0c8 to 00efb0ef has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1a,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2c0) + 0x198);
      rglString::rglString(local_2288,"ui_order_button_use_any_weapon");
                    /* try { // try from 00efb0fd to 00efb119 has its CatchHandler @ 00efbf85 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2288);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_21e8,pcVar6);
                    /* try { // try from 00efb127 to 00efb12b has its CatchHandler @ 00efc1b9 */
      rglString::rglString(local_23c8," - ");
                    /* try { // try from 00efb141 to 00efb145 has its CatchHandler @ 00efc1b1 */
      rglString::operator+(local_2328,local_8b88,local_23c8);
                    /* try { // try from 00efb15e to 00efb162 has its CatchHandler @ 00efc1a9 */
      rglString::operator+(local_2148,local_2328,local_21e8);
                    /* try { // try from 00efb172 to 00efb173 has its CatchHandler @ 00efc1a1 */
      (*pcVar2)(*(undefined8 *)(this + 0x2c0),local_2148);
      rglString::~rglString(local_2148);
      rglString::~rglString(local_2328);
      rglString::~rglString(local_23c8);
      rglString::~rglString(local_21e8);
      rglString::~rglString(local_2288);
      *(undefined4 *)(this + 0x61c) = 4;
    }
    else {
                    /* try { // try from 00efa2c5 to 00efa2ec has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x17,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2a8) + 0x198);
      rglString::rglString(local_3ea8,"ui_order_button_fire_at_will");
                    /* try { // try from 00efa2fa to 00efa316 has its CatchHandler @ 00efc2bb */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_3ea8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_3e08,pcVar6);
                    /* try { // try from 00efa324 to 00efa328 has its CatchHandler @ 00efc2b6 */
      rglString::rglString(local_3fe8," - ");
                    /* try { // try from 00efa33e to 00efa342 has its CatchHandler @ 00efc2b1 */
      rglString::operator+(local_3f48,local_8b88,local_3fe8);
                    /* try { // try from 00efa35b to 00efa35f has its CatchHandler @ 00efc266 */
      rglString::operator+(local_3d68,local_3f48,local_3e08);
                    /* try { // try from 00efa36f to 00efa371 has its CatchHandler @ 00efc261 */
      (*pcVar2)(*(undefined8 *)(this + 0x2a8),local_3d68);
      rglString::~rglString(local_3d68);
      rglString::~rglString(local_3f48);
      rglString::~rglString(local_3fe8);
      rglString::~rglString(local_3e08);
      rglString::~rglString(local_3ea8);
                    /* try { // try from 00efa3c5 to 00efa400 has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x18,local_8b88,&local_8b8d);
      cVar4 = Mission::is_there_a_listening_group_class_whose_fire_order_is_fire_at_will
                        (cur_mission);
      if (cVar4 == '\0') {
        pcVar2 = *(code **)(**(long **)(this + 0x2b0) + 0x198);
        rglString::rglString(local_3868,"ui_order_button_all_fire_now");
                    /* try { // try from 00efa40e to 00efa42a has its CatchHandler @ 00efbf73 */
        prVar5 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_3868);
        pcVar6 = (char *)rglString::char_p(prVar5);
        rglString::rglString(local_37c8,pcVar6);
                    /* try { // try from 00efa438 to 00efa43c has its CatchHandler @ 00efbf6e */
        rglString::rglString(local_39a8," - ");
                    /* try { // try from 00efa452 to 00efa456 has its CatchHandler @ 00efbf23 */
        rglString::operator+(local_3908,local_8b88,local_39a8);
                    /* try { // try from 00efa46f to 00efa473 has its CatchHandler @ 00efbf1e */
        rglString::operator+(local_3728,local_3908,local_37c8);
                    /* try { // try from 00efa483 to 00efa485 has its CatchHandler @ 00efbf19 */
        (*pcVar2)(*(undefined8 *)(this + 0x2b0),local_3728);
        rglString::~rglString(local_3728);
        rglString::~rglString(local_3908);
        rglString::~rglString(local_39a8);
        rglString::~rglString(local_37c8);
        rglString::~rglString(local_3868);
                    /* try { // try from 00efa4d9 to 00efa500 has its CatchHandler @ 00efbf78 */
        Game_keys::get_control_assignment((Game_keys *)&game_keys,0x19,local_8b88,&local_8b8d);
        pcVar2 = *(code **)(**(long **)(this + 0x2b8) + 0x198);
        rglString::rglString(local_3548,"ui_order_button_left_fire_now");
                    /* try { // try from 00efa50e to 00efa52a has its CatchHandler @ 00efbf11 */
        prVar5 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_3548);
        pcVar6 = (char *)rglString::char_p(prVar5);
        rglString::rglString(local_34a8,pcVar6);
                    /* try { // try from 00efa538 to 00efa53c has its CatchHandler @ 00efbe4c */
        rglString::rglString(local_3688," - ");
                    /* try { // try from 00efa552 to 00efa556 has its CatchHandler @ 00efbe47 */
        rglString::operator+(local_35e8,local_8b88,local_3688);
                    /* try { // try from 00efa56f to 00efa573 has its CatchHandler @ 00efbdfc */
        rglString::operator+(local_3408,local_35e8,local_34a8);
                    /* try { // try from 00efa583 to 00efa585 has its CatchHandler @ 00efbdf7 */
        (*pcVar2)(*(undefined8 *)(this + 0x2b8),local_3408);
        rglString::~rglString(local_3408);
        rglString::~rglString(local_35e8);
        rglString::~rglString(local_3688);
        rglString::~rglString(local_34a8);
        rglString::~rglString(local_3548);
                    /* try { // try from 00efa5d9 to 00efa600 has its CatchHandler @ 00efbf78 */
        Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1a,local_8b88,&local_8b8d);
        pcVar2 = *(code **)(**(long **)(this + 0x2c0) + 0x198);
        rglString::rglString(local_3228,"ui_order_button_middle_fire_now");
                    /* try { // try from 00efa60e to 00efa62a has its CatchHandler @ 00efbdf2 */
        prVar5 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_3228);
        pcVar6 = (char *)rglString::char_p(prVar5);
        rglString::rglString(local_3188,pcVar6);
                    /* try { // try from 00efa638 to 00efa63c has its CatchHandler @ 00efbded */
        rglString::rglString(local_3368," - ");
                    /* try { // try from 00efa652 to 00efa656 has its CatchHandler @ 00efbda2 */
        rglString::operator+(local_32c8,local_8b88,local_3368);
                    /* try { // try from 00efa66f to 00efa673 has its CatchHandler @ 00efbd9d */
        rglString::operator+(local_30e8,local_32c8,local_3188);
                    /* try { // try from 00efa683 to 00efa685 has its CatchHandler @ 00efbe69 */
        (*pcVar2)(*(undefined8 *)(this + 0x2c0),local_30e8);
        rglString::~rglString(local_30e8);
        rglString::~rglString(local_32c8);
        rglString::~rglString(local_3368);
        rglString::~rglString(local_3188);
        rglString::~rglString(local_3228);
                    /* try { // try from 00efa6d9 to 00efa700 has its CatchHandler @ 00efbf78 */
        Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1b,local_8b88,&local_8b8d);
        pcVar2 = *(code **)(**(long **)(this + 0x2c8) + 0x198);
        rglString::rglString(local_2f08,"ui_order_button_right_fire_now");
                    /* try { // try from 00efa70e to 00efa72a has its CatchHandler @ 00efbe61 */
        prVar5 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_2f08);
        pcVar6 = (char *)rglString::char_p(prVar5);
        rglString::rglString(local_2e68,pcVar6);
                    /* try { // try from 00efa738 to 00efa73c has its CatchHandler @ 00efbe59 */
        rglString::rglString(local_3048," - ");
                    /* try { // try from 00efa752 to 00efa756 has its CatchHandler @ 00efbe51 */
        rglString::operator+(local_2fa8,local_8b88,local_3048);
                    /* try { // try from 00efa76f to 00efa773 has its CatchHandler @ 00efbc9e */
        rglString::operator+(local_2dc8,local_2fa8,local_2e68);
                    /* try { // try from 00efa783 to 00efa784 has its CatchHandler @ 00efbc99 */
        (*pcVar2)(*(undefined8 *)(this + 0x2c8),local_2dc8);
        rglString::~rglString(local_2dc8);
        rglString::~rglString(local_2fa8);
        rglString::~rglString(local_3048);
        rglString::~rglString(local_2e68);
        rglString::~rglString(local_2f08);
        goto LAB_00ef9b6a;
      }
      pcVar2 = *(code **)(**(long **)(this + 0x2b0) + 0x198);
                    /* try { // try from 00efb7ed to 00efb7f1 has its CatchHandler @ 00efbf78 */
      rglString::rglString(local_3b88,"ui_order_button_fire_at_my_command");
                    /* try { // try from 00efb7ff to 00efb81b has its CatchHandler @ 00efcbe1 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_3b88);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_3ae8,pcVar6);
                    /* try { // try from 00efb829 to 00efb82d has its CatchHandler @ 00efcbdc */
      rglString::rglString(local_3cc8," - ");
                    /* try { // try from 00efb843 to 00efb847 has its CatchHandler @ 00efcbd7 */
      rglString::operator+(local_3c28,local_8b88,local_3cc8);
                    /* try { // try from 00efb860 to 00efb864 has its CatchHandler @ 00efcbd2 */
      rglString::operator+(local_3a48,local_3c28,local_3ae8);
                    /* try { // try from 00efb874 to 00efb875 has its CatchHandler @ 00efcb89 */
      (*pcVar2)(*(undefined8 *)(this + 0x2b0),local_3a48);
      rglString::~rglString(local_3a48);
      rglString::~rglString(local_3c28);
      rglString::~rglString(local_3cc8);
      rglString::~rglString(local_3ae8);
      rglString::~rglString(local_3b88);
      *(undefined4 *)(this + 0x61c) = 2;
    }
    break;
  case 3:
    if (module_ini_options._388_4_ == 0) goto switchD_00ef8daa_default;
                    /* try { // try from 00efb1dc to 00efb203 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x17,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2a8) + 0x198);
    rglString::rglString(local_1f68,"ui_order_button_use_melee_weapons");
                    /* try { // try from 00efb211 to 00efb22d has its CatchHandler @ 00efc84c */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1f68);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_1ec8,pcVar6);
                    /* try { // try from 00efb23b to 00efb23f has its CatchHandler @ 00efc842 */
    rglString::rglString(local_20a8," - ");
                    /* try { // try from 00efb255 to 00efb259 has its CatchHandler @ 00efc847 */
    rglString::operator+(local_2008,local_8b88,local_20a8);
                    /* try { // try from 00efb272 to 00efb276 has its CatchHandler @ 00efc83d */
    rglString::operator+(local_1e28,local_2008,local_1ec8);
                    /* try { // try from 00efb286 to 00efb288 has its CatchHandler @ 00efc838 */
    (*pcVar2)(*(undefined8 *)(this + 0x2a8),local_1e28);
    rglString::~rglString(local_1e28);
    rglString::~rglString(local_2008);
    rglString::~rglString(local_20a8);
    rglString::~rglString(local_1ec8);
    rglString::~rglString(local_1f68);
                    /* try { // try from 00efb2dc to 00efb303 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x18,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2b0) + 0x198);
    rglString::rglString(local_1c48,"ui_order_button_use_ranged_weapons");
                    /* try { // try from 00efb311 to 00efb32d has its CatchHandler @ 00efc833 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1c48);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_1ba8,pcVar6);
                    /* try { // try from 00efb33b to 00efb33f has its CatchHandler @ 00efc82e */
    rglString::rglString(local_1d88," - ");
                    /* try { // try from 00efb355 to 00efb359 has its CatchHandler @ 00efc829 */
    rglString::operator+(local_1ce8,local_8b88,local_1d88);
                    /* try { // try from 00efb372 to 00efb376 has its CatchHandler @ 00efc7de */
    rglString::operator+(local_1b08,local_1ce8,local_1ba8);
                    /* try { // try from 00efb386 to 00efb388 has its CatchHandler @ 00efc7d9 */
    (*pcVar2)(*(undefined8 *)(this + 0x2b0),local_1b08);
    rglString::~rglString(local_1b08);
    rglString::~rglString(local_1ce8);
    rglString::~rglString(local_1d88);
    rglString::~rglString(local_1ba8);
    rglString::~rglString(local_1c48);
                    /* try { // try from 00efb3dc to 00efb403 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x19,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2b8) + 0x198);
    rglString::rglString(local_1928,"ui_order_button_use_blunt_weapons");
                    /* try { // try from 00efb411 to 00efb42d has its CatchHandler @ 00efc7d4 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1928);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_1888,pcVar6);
                    /* try { // try from 00efb43b to 00efb43f has its CatchHandler @ 00efc7cf */
    rglString::rglString(local_1a68," - ");
                    /* try { // try from 00efb455 to 00efb459 has its CatchHandler @ 00efc784 */
    rglString::operator+(local_19c8,local_8b88,local_1a68);
                    /* try { // try from 00efb472 to 00efb476 has its CatchHandler @ 00efc77f */
    rglString::operator+(local_17e8,local_19c8,local_1888);
                    /* try { // try from 00efb486 to 00efb488 has its CatchHandler @ 00efc77a */
    (*pcVar2)(*(undefined8 *)(this + 0x2b8),local_17e8);
    rglString::~rglString(local_17e8);
    rglString::~rglString(local_19c8);
    rglString::~rglString(local_1a68);
    rglString::~rglString(local_1888);
    rglString::~rglString(local_1928);
                    /* try { // try from 00efb4dc to 00efb503 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1a,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2c0) + 0x198);
    rglString::rglString(local_1608,"ui_order_button_use_any_weapon");
                    /* try { // try from 00efb511 to 00efb52d has its CatchHandler @ 00efc775 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_1608);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_1568,pcVar6);
                    /* try { // try from 00efb53b to 00efb53f has its CatchHandler @ 00efc6e4 */
    rglString::rglString(local_1748," - ");
                    /* try { // try from 00efb555 to 00efb559 has its CatchHandler @ 00efc6d0 */
    rglString::operator+(local_16a8,local_8b88,local_1748);
                    /* try { // try from 00efb572 to 00efb576 has its CatchHandler @ 00efc6da */
    rglString::operator+(local_14c8,local_16a8,local_1568);
                    /* try { // try from 00efb586 to 00efb588 has its CatchHandler @ 00efc6c6 */
    (*pcVar2)(*(undefined8 *)(this + 0x2c0),local_14c8);
    rglString::~rglString(local_14c8);
    rglString::~rglString(local_16a8);
    rglString::~rglString(local_1748);
    rglString::~rglString(local_1568);
    rglString::~rglString(local_1608);
                    /* try { // try from 00efb5dc to 00efb603 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1b,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2c8) + 0x198);
    rglString::rglString(local_12e8,"ui_order_button_mount_horses");
                    /* try { // try from 00efb611 to 00efb62d has its CatchHandler @ 00efc6df */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_12e8);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_1248,pcVar6);
                    /* try { // try from 00efb63b to 00efb63f has its CatchHandler @ 00efc6cb */
    rglString::rglString(local_1428," - ");
                    /* try { // try from 00efb655 to 00efb659 has its CatchHandler @ 00efc6d5 */
    rglString::operator+(local_1388,local_8b88,local_1428);
                    /* try { // try from 00efb672 to 00efb676 has its CatchHandler @ 00efc6c1 */
    rglString::operator+(local_11a8,local_1388,local_1248);
                    /* try { // try from 00efb686 to 00efb688 has its CatchHandler @ 00efc6bc */
    (*pcVar2)(*(undefined8 *)(this + 0x2c8),local_11a8);
    rglString::~rglString(local_11a8);
    rglString::~rglString(local_1388);
    rglString::~rglString(local_1428);
    rglString::~rglString(local_1248);
    rglString::~rglString(local_12e8);
                    /* try { // try from 00efb6dc to 00efb703 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1c,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2d0) + 0x198);
    rglString::rglString(local_fc8,"ui_order_button_dismount");
                    /* try { // try from 00efb711 to 00efb72d has its CatchHandler @ 00efc6b7 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_fc8);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_f28,pcVar6);
                    /* try { // try from 00efb73b to 00efb73f has its CatchHandler @ 00efc6b2 */
    rglString::rglString(local_1108," - ");
                    /* try { // try from 00efb755 to 00efb759 has its CatchHandler @ 00efc6ad */
    rglString::operator+(local_1068,local_8b88,local_1108);
                    /* try { // try from 00efb772 to 00efb776 has its CatchHandler @ 00efc662 */
    rglString::operator+(local_e88,local_1068,local_f28);
                    /* try { // try from 00efb786 to 00efb787 has its CatchHandler @ 00efc65d */
    (*pcVar2)(*(undefined8 *)(this + 0x2d0),local_e88);
    rglString::~rglString(local_e88);
    rglString::~rglString(local_1068);
    rglString::~rglString(local_1108);
    rglString::~rglString(local_f28);
    rglString::~rglString(local_fc8);
    *(undefined4 *)(this + 0x61c) = 6;
    break;
  case 4:
                    /* try { // try from 00ef8ea5 to 00ef8ecc has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x17,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2a8) + 0x198);
    rglString::rglString(local_ca8,"ui_everyone");
                    /* try { // try from 00ef8eda to 00ef8ef6 has its CatchHandler @ 00efcaaf */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_ca8);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_c08,pcVar6);
                    /* try { // try from 00ef8f04 to 00ef8f08 has its CatchHandler @ 00efcaa5 */
    rglString::rglString(local_de8," - ");
                    /* try { // try from 00ef8f1e to 00ef8f22 has its CatchHandler @ 00efcaaa */
    rglString::operator+(local_d48,local_8b88,local_de8);
                    /* try { // try from 00ef8f3b to 00ef8f3f has its CatchHandler @ 00efcaa0 */
    rglString::operator+(local_b68,local_d48,local_c08);
                    /* try { // try from 00ef8f4f to 00ef8f51 has its CatchHandler @ 00efca9b */
    (*pcVar2)(*(undefined8 *)(this + 0x2a8),local_b68);
    rglString::~rglString(local_b68);
    rglString::~rglString(local_d48);
    rglString::~rglString(local_de8);
    rglString::~rglString(local_c08);
    rglString::~rglString(local_ca8);
                    /* try { // try from 00ef8fa5 to 00ef8fcc has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x18,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2b0) + 0x198);
    rglString::rglString(local_988,"ui_everyone_around_me");
                    /* try { // try from 00ef8fda to 00ef8ff6 has its CatchHandler @ 00efca96 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_988);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_8e8,pcVar6);
                    /* try { // try from 00ef9004 to 00ef9008 has its CatchHandler @ 00efca91 */
    rglString::rglString(local_ac8," - ");
                    /* try { // try from 00ef901e to 00ef9022 has its CatchHandler @ 00efca8c */
    rglString::operator+(local_a28,local_8b88,local_ac8);
                    /* try { // try from 00ef903b to 00ef903f has its CatchHandler @ 00efca41 */
    rglString::operator+(local_848,local_a28,local_8e8);
                    /* try { // try from 00ef904f to 00ef9051 has its CatchHandler @ 00efca3c */
    (*pcVar2)(*(undefined8 *)(this + 0x2b0),local_848);
    rglString::~rglString(local_848);
    rglString::~rglString(local_a28);
    rglString::~rglString(local_ac8);
    rglString::~rglString(local_8e8);
    rglString::~rglString(local_988);
                    /* try { // try from 00ef90a5 to 00ef90dd has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x19,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2b8) + 0x198);
    pcVar6 = (char *)rglString::char_p((rglString *)(cur_game + 0x1e0));
    rglString::rglString(local_668,pcVar6);
                    /* try { // try from 00ef90eb to 00ef90ef has its CatchHandler @ 00efca37 */
    rglString::rglString(local_7a8," - ");
                    /* try { // try from 00ef9105 to 00ef9109 has its CatchHandler @ 00efca32 */
    rglString::operator+(local_708,local_8b88,local_7a8);
                    /* try { // try from 00ef9122 to 00ef9126 has its CatchHandler @ 00efc9f4 */
    rglString::operator+(local_5c8,local_708,local_668);
                    /* try { // try from 00ef9136 to 00ef9138 has its CatchHandler @ 00efc9ef */
    (*pcVar2)(*(undefined8 *)(this + 0x2b8),local_5c8);
    rglString::~rglString(local_5c8);
    rglString::~rglString(local_708);
    rglString::~rglString(local_7a8);
    rglString::~rglString(local_668);
                    /* try { // try from 00ef917f to 00ef91b7 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1a,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2c0) + 0x198);
    pcVar6 = (char *)rglString::char_p((rglString *)(cur_game + 0x278));
    rglString::rglString(local_3e8,pcVar6);
                    /* try { // try from 00ef91c5 to 00ef91c9 has its CatchHandler @ 00efc9ea */
    rglString::rglString(local_528," - ");
                    /* try { // try from 00ef91df to 00ef91e3 has its CatchHandler @ 00efc9e5 */
    rglString::operator+(local_488,local_8b88,local_528);
                    /* try { // try from 00ef91fc to 00ef9200 has its CatchHandler @ 00efc9a7 */
    rglString::operator+(local_348,local_488,local_3e8);
                    /* try { // try from 00ef9210 to 00ef9212 has its CatchHandler @ 00efc9a2 */
    (*pcVar2)(*(undefined8 *)(this + 0x2c0),local_348);
    rglString::~rglString(local_348);
    rglString::~rglString(local_488);
    rglString::~rglString(local_528);
    rglString::~rglString(local_3e8);
                    /* try { // try from 00ef9259 to 00ef9291 has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1b,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2c8) + 0x198);
    pcVar6 = (char *)rglString::char_p((rglString *)(cur_game + 0x310));
    rglString::rglString(local_168,pcVar6);
                    /* try { // try from 00ef929f to 00ef92a3 has its CatchHandler @ 00efc99d */
    rglString::rglString(local_2a8," - ");
                    /* try { // try from 00ef92b9 to 00ef92bd has its CatchHandler @ 00efc998 */
    rglString::operator+(local_208,local_8b88,local_2a8);
                    /* try { // try from 00ef92d6 to 00ef92da has its CatchHandler @ 00efc95a */
    rglString::operator+(local_c8,local_208,local_168);
                    /* try { // try from 00ef92ea to 00ef92eb has its CatchHandler @ 00efc955 */
    (*pcVar2)(*(undefined8 *)(this + 0x2c8),local_c8);
    rglString::~rglString(local_c8);
    rglString::~rglString(local_208);
    rglString::~rglString(local_2a8);
    rglString::~rglString(local_168);
    *(undefined4 *)(this + 0x61c) = 5;
    break;
  case 0xffffffff:
                    /* try { // try from 00ef9347 to 00ef936e has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x17,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2a8) + 0x198);
    rglString::rglString(local_89a8,"ui_order_button_movement_orders");
                    /* try { // try from 00ef937c to 00ef9398 has its CatchHandler @ 00efc950 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_89a8);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_8908,pcVar6);
                    /* try { // try from 00ef93a6 to 00ef93aa has its CatchHandler @ 00efc94b */
    rglString::rglString(local_8ae8," - ");
                    /* try { // try from 00ef93c0 to 00ef93c4 has its CatchHandler @ 00efc900 */
    rglString::operator+(local_8a48,local_8b88,local_8ae8);
                    /* try { // try from 00ef93dd to 00ef93e1 has its CatchHandler @ 00efc8fb */
    rglString::operator+(local_8868,local_8a48,local_8908);
                    /* try { // try from 00ef93f1 to 00ef93f3 has its CatchHandler @ 00efc8f6 */
    (*pcVar2)(*(undefined8 *)(this + 0x2a8),local_8868);
    rglString::~rglString(local_8868);
    rglString::~rglString(local_8a48);
    rglString::~rglString(local_8ae8);
    rglString::~rglString(local_8908);
    rglString::~rglString(local_89a8);
                    /* try { // try from 00ef9447 to 00ef946e has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x18,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2b0) + 0x198);
    rglString::rglString(local_8688,"ui_order_button_formation_orders");
                    /* try { // try from 00ef947c to 00ef9498 has its CatchHandler @ 00efc8f1 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_8688);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_85e8,pcVar6);
                    /* try { // try from 00ef94a6 to 00ef94aa has its CatchHandler @ 00efc8ec */
    rglString::rglString(local_87c8," - ");
                    /* try { // try from 00ef94c0 to 00ef94c4 has its CatchHandler @ 00efc8e7 */
    rglString::operator+(local_8728,local_8b88,local_87c8);
                    /* try { // try from 00ef94dd to 00ef94e1 has its CatchHandler @ 00efc89c */
    rglString::operator+(local_8548,local_8728,local_85e8);
                    /* try { // try from 00ef94f1 to 00ef94f3 has its CatchHandler @ 00efc897 */
    (*pcVar2)(*(undefined8 *)(this + 0x2b0),local_8548);
    rglString::~rglString(local_8548);
    rglString::~rglString(local_8728);
    rglString::~rglString(local_87c8);
    rglString::~rglString(local_85e8);
    rglString::~rglString(local_8688);
                    /* try { // try from 00ef9547 to 00ef956e has its CatchHandler @ 00efbf78 */
    Game_keys::get_control_assignment((Game_keys *)&game_keys,0x19,local_8b88,&local_8b8d);
    pcVar2 = *(code **)(**(long **)(this + 0x2b8) + 0x198);
    rglString::rglString(local_8368,"ui_order_button_fire_orders");
                    /* try { // try from 00ef957c to 00ef9598 has its CatchHandler @ 00efcbfe */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_8368);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rglString::rglString(local_82c8,pcVar6);
                    /* try { // try from 00ef95a6 to 00ef95aa has its CatchHandler @ 00efcbf6 */
    rglString::rglString(local_84a8," - ");
                    /* try { // try from 00ef95c0 to 00ef95c4 has its CatchHandler @ 00efcbee */
    rglString::operator+(local_8408,local_8b88,local_84a8);
                    /* try { // try from 00ef95dd to 00ef95e1 has its CatchHandler @ 00efcbe6 */
    rglString::operator+(local_8228,local_8408,local_82c8);
                    /* try { // try from 00ef95f1 to 00ef95f3 has its CatchHandler @ 00efbbe5 */
    (*pcVar2)(*(undefined8 *)(this + 0x2b8),local_8228);
    rglString::~rglString(local_8228);
    rglString::~rglString(local_8408);
    rglString::~rglString(local_84a8);
    rglString::~rglString(local_82c8);
    rglString::~rglString(local_8368);
    if (module_ini_options._388_4_ == 0) {
      *(undefined4 *)(this + 0x61c) = 3;
    }
    else {
                    /* try { // try from 00efbae8 to 00efbb0f has its CatchHandler @ 00efbf78 */
      Game_keys::get_control_assignment((Game_keys *)&game_keys,0x1a,local_8b88,&local_8b8d);
      pcVar2 = *(code **)(**(long **)(this + 0x2c0) + 0x198);
      rglString::rglString(local_8048,"ui_order_button_weapon_usage_orders");
                    /* try { // try from 00efbb1d to 00efbb39 has its CatchHandler @ 00efbc94 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_8048);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rglString::rglString(local_7fa8,pcVar6);
                    /* try { // try from 00efbb47 to 00efbb4b has its CatchHandler @ 00efbc8f */
      rglString::rglString(local_8188," - ");
                    /* try { // try from 00efbb61 to 00efbb65 has its CatchHandler @ 00efbc8a */
      rglString::operator+(local_80e8,local_8b88,local_8188);
                    /* try { // try from 00efbb7e to 00efbb82 has its CatchHandler @ 00efbc85 */
      rglString::operator+(local_7f08,local_80e8,local_7fa8);
                    /* try { // try from 00efbb92 to 00efbb93 has its CatchHandler @ 00efbbea */
      (*pcVar2)(*(undefined8 *)(this + 0x2c0),local_7f08);
      rglString::~rglString(local_7f08);
      rglString::~rglString(local_80e8);
      rglString::~rglString(local_8188);
      rglString::~rglString(local_7fa8);
      rglString::~rglString(local_8048);
      *(undefined4 *)(this + 0x61c) = 4;
    }
    break;
  default:
switchD_00ef8daa_default:
    iVar7 = *(int *)(this + 0x61c);
    if (0 < iVar7) break;
    goto LAB_00ef8e10;
  }
  iVar10 = 0;
  do {
    pcVar2 = *(code **)(**(long **)pTVar9 + 0x1c0);
    if (pcVar2 == rglWidget_base::unhide) {
      puVar1 = (uint *)((long)*(long **)pTVar9 + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    else {
                    /* try { // try from 00ef8e01 to 00ef8e57 has its CatchHandler @ 00efbf78 */
      (*pcVar2)();
    }
    iVar7 = *(int *)(this + 0x61c);
    iVar10 = iVar10 + 1;
    pTVar9 = pTVar9 + 8;
  } while (iVar10 < iVar7);
  if (iVar7 < 8) {
LAB_00ef8e10:
    do {
      (**(code **)(**(long **)(this + (long)iVar7 * 8 + 0x2a8) + 0x1b8))();
      iVar7 = iVar7 + 1;
    } while (iVar7 != 8);
  }
  if (-1 < *(int *)(this + 0x618)) {
    local_8b8c = 0xffff0000;
    (**(code **)(**(long **)(this + (long)*(int *)(this + 0x618) * 8 + 0x2a8) + 0x180))
              (*(long **)(this + (long)*(int *)(this + 0x618) * 8 + 0x2a8),&local_8b8c);
  }
  rglString::~rglString(local_8b88);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

