// Inventory_window::print_item_damage_string(Item const&)  Linux 0xef5ee0

/* Inventory_window::print_item_damage_string(Item const&) */

void Inventory_window::print_item_damage_string(Item *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  rglString *prVar7;
  char *pcVar8;
  long lVar9;
  long in_FS_OFFSET;
  undefined8 local_a80;
  undefined8 local_a70;
  rglString local_a68 [160];
  rglString local_9c8 [160];
  rglString local_928 [160];
  rglString local_888 [160];
  rglString local_7e8 [160];
  rglString local_748 [160];
  rglString local_6a8 [160];
  rglString local_608 [160];
  rglString local_568 [160];
  rglString local_4c8 [160];
  rglString local_428 [160];
  rglString local_388 [160];
  rglString local_2e8 [160];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_248[0] = '\0';
  lVar9 = (long)*(int *)param_1 * 0xd28 + item_kinds;
  iVar4 = Item::strike_damage(param_1,0);
  if (iVar4 != 0) {
    uVar5 = *(int *)(lVar9 + 0xcfc) >> 8 & 3;
    if (uVar5 == 0) {
                    /* try { // try from 00ef62ba to 00ef62be has its CatchHandler @ 00ef6940 */
      rglString::rglString(local_a68,"ui_cut_short");
                    /* try { // try from 00ef62c9 to 00ef62cd has its CatchHandler @ 00ef6832 */
      prVar7 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_a68);
                    /* try { // try from 00ef62d1 to 00ef62d5 has its CatchHandler @ 00ef6834 */
      local_a70 = rglString::char_p(prVar7);
      bVar3 = false;
      bVar1 = false;
      bVar2 = true;
    }
    else if (uVar5 == 1) {
                    /* try { // try from 00ef640d to 00ef6411 has its CatchHandler @ 00ef68b2 */
      rglString::rglString(local_9c8,"ui_pierce_short");
                    /* try { // try from 00ef641f to 00ef6423 has its CatchHandler @ 00ef68ad */
      prVar7 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_9c8);
                    /* try { // try from 00ef6427 to 00ef642b has its CatchHandler @ 00ef68a8 */
      local_a70 = rglString::char_p(prVar7);
      bVar3 = false;
      bVar1 = true;
      bVar2 = false;
    }
    else {
                    /* try { // try from 00ef5f5a to 00ef5f5e has its CatchHandler @ 00ef67a4 */
      rglString::rglString(local_928,"ui_blunt_short");
                    /* try { // try from 00ef5f67 to 00ef5f6b has its CatchHandler @ 00ef67a6 */
      prVar7 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_928);
                    /* try { // try from 00ef5f6f to 00ef5f73 has its CatchHandler @ 00ef67ec */
      local_a70 = rglString::char_p(prVar7);
      bVar3 = true;
      bVar1 = false;
      bVar2 = false;
    }
                    /* try { // try from 00ef5f89 to 00ef5fa6 has its CatchHandler @ 00ef67ee */
    uVar5 = Item::strike_damage(param_1,0);
    rglString::rglString(local_2e8,"ui_swing");
                    /* try { // try from 00ef5faf to 00ef5fbb has its CatchHandler @ 00ef6828 */
    prVar7 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
    pcVar8 = (char *)rglString::char_p(prVar7);
    rgl_snprintf(local_248,0x200,pcVar8,(ulong)uVar5,local_a70);
    rglString::~rglString(local_2e8);
    if (bVar3) {
      rglString::~rglString(local_928);
    }
    if (bVar1) {
      rglString::~rglString(local_9c8);
    }
    if (bVar2) {
      rglString::~rglString(local_a68);
    }
    rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00ef6029 to 00ef602d has its CatchHandler @ 00ef682d */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,local_2e8,0.024,0xffffb0a0,true);
    rglString::~rglString(local_2e8);
  }
  iVar4 = Item::strike_damage(param_1,1);
  if (iVar4 != 0) {
    uVar5 = (uint)*(ulong *)(lVar9 + 0xcb0) & 0xff;
    uVar6 = *(int *)(lVar9 + 0xcf8) >> 8 & 3;
    if (uVar5 - 0x10 < 2 || uVar5 - 8 < 3) {
      if ((*(ulong *)(lVar9 + 0xcb0) & 0x20000000) == 0) {
        if (uVar6 == 0) {
                    /* try { // try from 00ef65c5 to 00ef65c9 has its CatchHandler @ 00ef679b */
          rglString::rglString(local_6a8,"ui_cut_short");
                    /* try { // try from 00ef65d7 to 00ef65db has its CatchHandler @ 00ef6799 */
          prVar7 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_6a8);
                    /* try { // try from 00ef65df to 00ef65e3 has its CatchHandler @ 00ef6790 */
          local_a80 = rglString::char_p(prVar7);
          bVar1 = false;
          bVar2 = false;
          bVar3 = true;
        }
        else if (uVar6 == 1) {
                    /* try { // try from 00ef664d to 00ef6651 has its CatchHandler @ 00ef6955 */
          rglString::rglString(local_608,"ui_pierce_short");
                    /* try { // try from 00ef665f to 00ef6663 has its CatchHandler @ 00ef6953 */
          prVar7 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_608);
                    /* try { // try from 00ef6667 to 00ef666b has its CatchHandler @ 00ef6942 */
          local_a80 = rglString::char_p(prVar7);
          bVar1 = false;
          bVar3 = false;
          bVar2 = true;
        }
        else {
                    /* try { // try from 00ef618d to 00ef6191 has its CatchHandler @ 00ef6701 */
          rglString::rglString(local_568,"ui_blunt_short");
                    /* try { // try from 00ef619a to 00ef619e has its CatchHandler @ 00ef66ff */
          prVar7 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_568);
                    /* try { // try from 00ef61a2 to 00ef61a6 has its CatchHandler @ 00ef6867 */
          local_a80 = rglString::char_p(prVar7);
          bVar2 = false;
          bVar3 = false;
          bVar1 = true;
        }
                    /* try { // try from 00ef61ba to 00ef61d6 has its CatchHandler @ 00ef6865 */
        uVar5 = Item::strike_damage(param_1,1);
        rglString::rglString(local_2e8,"ui_damage");
                    /* try { // try from 00ef61df to 00ef61eb has its CatchHandler @ 00ef6890 */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
        pcVar8 = (char *)rglString::char_p(prVar7);
        rgl_snprintf(local_248,0x200,pcVar8,(ulong)uVar5,local_a80);
        rglString::~rglString(local_2e8);
        if (bVar1) {
          rglString::~rglString(local_568);
        }
        if (bVar2) {
          rglString::~rglString(local_608);
        }
        if (bVar3) {
          rglString::~rglString(local_6a8);
        }
      }
      else {
        if (uVar6 == 0) {
                    /* try { // try from 00ef653d to 00ef6541 has its CatchHandler @ 00ef6782 */
          rglString::rglString(local_888,"ui_cut_short");
                    /* try { // try from 00ef654f to 00ef6553 has its CatchHandler @ 00ef6780 */
          prVar7 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_888);
                    /* try { // try from 00ef6557 to 00ef655b has its CatchHandler @ 00ef6769 */
          local_a80 = rglString::char_p(prVar7);
          bVar1 = false;
          bVar2 = false;
          bVar3 = true;
        }
        else if (uVar6 == 1) {
                    /* try { // try from 00ef660d to 00ef6611 has its CatchHandler @ 00ef68a3 */
          rglString::rglString(local_7e8,"ui_pierce_short");
                    /* try { // try from 00ef661f to 00ef6623 has its CatchHandler @ 00ef68a1 */
          prVar7 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_7e8);
                    /* try { // try from 00ef6627 to 00ef662b has its CatchHandler @ 00ef6895 */
          local_a80 = rglString::char_p(prVar7);
          bVar1 = false;
          bVar3 = false;
          bVar2 = true;
        }
        else {
                    /* try { // try from 00ef6341 to 00ef6345 has its CatchHandler @ 00ef678e */
          rglString::rglString(local_748,"ui_blunt_short");
                    /* try { // try from 00ef634e to 00ef6352 has its CatchHandler @ 00ef66aa */
          prVar7 = (rglString *)
                   Language_Manager::get_text((Language_Manager *)&language_manager,local_748);
                    /* try { // try from 00ef6356 to 00ef635a has its CatchHandler @ 00ef66a8 */
          local_a80 = rglString::char_p(prVar7);
          bVar2 = false;
          bVar3 = false;
          bVar1 = true;
        }
                    /* try { // try from 00ef636e to 00ef638a has its CatchHandler @ 00ef683f */
        uVar5 = Item::strike_damage(param_1,1);
        rglString::rglString(local_2e8,"ui_ranged_damage");
                    /* try { // try from 00ef6393 to 00ef639f has its CatchHandler @ 00ef683a */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
        pcVar8 = (char *)rglString::char_p(prVar7);
        rgl_snprintf(local_248,0x200,pcVar8,(ulong)uVar5,local_a80);
        rglString::~rglString(local_2e8);
        if (bVar1) {
          rglString::~rglString(local_748);
        }
        if (bVar2) {
          rglString::~rglString(local_7e8);
        }
        if (bVar3) {
          rglString::~rglString(local_888);
        }
      }
    }
    else {
      bVar1 = false;
      if (uVar6 == 0) {
                    /* try { // try from 00ef649d to 00ef64a1 has its CatchHandler @ 00ef692e */
        rglString::rglString(local_4c8,"ui_cut_short");
                    /* try { // try from 00ef64af to 00ef64b3 has its CatchHandler @ 00ef6685 */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_4c8);
                    /* try { // try from 00ef64b7 to 00ef64bb has its CatchHandler @ 00ef6683 */
        local_a80 = rglString::char_p(prVar7);
        bVar2 = false;
        bVar3 = true;
      }
      else if (uVar6 == 1) {
                    /* try { // try from 00ef6455 to 00ef6459 has its CatchHandler @ 00ef693b */
        rglString::rglString(local_428,"ui_pierce_short");
                    /* try { // try from 00ef6467 to 00ef646b has its CatchHandler @ 00ef6939 */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_428);
                    /* try { // try from 00ef646f to 00ef6473 has its CatchHandler @ 00ef6930 */
        local_a80 = rglString::char_p(prVar7);
        bVar2 = false;
        bVar3 = false;
        bVar1 = true;
      }
      else {
                    /* try { // try from 00ef609e to 00ef60a2 has its CatchHandler @ 00ef6906 */
        rglString::rglString(local_388,"ui_blunt_short");
                    /* try { // try from 00ef60ab to 00ef60af has its CatchHandler @ 00ef68eb */
        prVar7 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_388);
                    /* try { // try from 00ef60b3 to 00ef60b7 has its CatchHandler @ 00ef68e9 */
        local_a80 = rglString::char_p(prVar7);
        bVar3 = false;
        bVar2 = true;
      }
                    /* try { // try from 00ef60ce to 00ef60ea has its CatchHandler @ 00ef68e7 */
      uVar5 = Item::strike_damage(param_1,1);
      rglString::rglString(local_2e8,"ui_thrust");
                    /* try { // try from 00ef60f3 to 00ef60ff has its CatchHandler @ 00ef68b4 */
      prVar7 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
      pcVar8 = (char *)rglString::char_p(prVar7);
      rgl_snprintf(local_248,0x200,pcVar8,(ulong)uVar5,local_a80);
      rglString::~rglString(local_2e8);
      if (bVar2) {
        rglString::~rglString(local_388);
      }
      if (bVar1) {
        rglString::~rglString(local_428);
      }
      if (bVar3) {
        rglString::~rglString(local_4c8);
      }
    }
    rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00ef625d to 00ef6261 has its CatchHandler @ 00ef6764 */
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,local_2e8,0.024,0xffffb0a0,true);
    rglString::~rglString(local_2e8);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

