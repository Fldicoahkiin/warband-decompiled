// Group_window::check(float)  Linux 0xf35bc0

/* Group_window::check(float) */

void Group_window::check(float param_1)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  long lVar4;
  byte bVar5;
  char *pcVar6;
  rglString *prVar7;
  rglString *prVar8;
  int iVar9;
  Group_window *in_RDI;
  Group_window *pGVar10;
  int iVar11;
  long in_FS_OFFSET;
  float extraout_XMM0_Da;
  undefined4 local_56c;
  rglString local_568 [160];
  rglString local_4c8 [160];
  rglString local_428 [160];
  rglString local_388 [160];
  rglString local_2e8 [160];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(in_RDI + 0x1c8) < 1) {
    iVar11 = -1;
    if (*(int *)(in_RDI + 0x1b8) == *(int *)(*(long *)(in_RDI + 0x198) + 0x2f8)) {
      *(int *)(in_RDI + 0x1b8) = *(int *)(in_RDI + 0x1b8);
      goto LAB_00f35d01;
    }
LAB_00f35c6b:
    update_party_group_information_label(in_RDI);
    lVar1 = cur_game;
    iVar9 = 8 - *(int *)(*(long *)(in_RDI + 0x198) + 0x2f8);
    if (-1 < *(int *)(in_RDI + 0x1bc)) {
      *(int *)((long)*(int *)(in_RDI + 0x1bc) * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2ec) =
           iVar9;
    }
    *(int *)(in_RDI + 0x1c0) = iVar9;
    pcVar6 = (char *)rglString::char_p((rglString *)(lVar1 + 0x1e0 + (long)iVar9 * 0x98));
    rglString::operator=((rglString *)(in_RDI + 0x1d0),pcVar6);
    iVar9 = *(int *)(*(long *)(in_RDI + 0x198) + 0x2f8);
  }
  else {
    pGVar10 = in_RDI + 0x168;
    iVar9 = 0;
    iVar11 = -1;
    do {
      plVar3 = *(long **)pGVar10;
      if (plVar3 != (long *)0x0) {
        if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
          uVar2 = *(uint *)(plVar3 + 0x1b);
          *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
          bVar5 = (byte)(uVar2 >> 0x10) & 1;
        }
        else {
          bVar5 = (**(code **)(*plVar3 + 0xb8))(param_1,plVar3,0x10000);
          param_1 = extraout_XMM0_Da;
        }
        if (bVar5 != 0) {
          iVar11 = iVar9;
        }
      }
      iVar9 = iVar9 + 1;
      pGVar10 = pGVar10 + 8;
    } while (iVar9 < *(int *)(in_RDI + 0x1c8));
    iVar9 = *(int *)(in_RDI + 0x1b8);
    if (*(int *)(*(long *)(in_RDI + 0x198) + 0x2f8) != iVar9) goto LAB_00f35c6b;
  }
  *(int *)(in_RDI + 0x1b8) = iVar9;
  if (iVar11 != -1) {
    *(int *)(in_RDI + 0x1c4) = iVar11;
    Game_screen::pop_active_window((Game_screen *)&game_screen);
  }
LAB_00f35d01:
  plVar3 = *(long **)(in_RDI + 0x1a8);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
    bVar5 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    rglString::rglString(local_568);
    local_56c = 0xffffffff;
                    /* try { // try from 00f35d5f to 00f35d63 has its CatchHandler @ 00f3600f */
    rglString::rglString(local_4c8,"ui_enter_new_name");
                    /* try { // try from 00f35d71 to 00f35d7d has its CatchHandler @ 00f36023 */
    prVar7 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_4c8);
    pcVar6 = (char *)rglString::char_p(prVar7);
    rgl_snprintf(local_248,0x200,pcVar6);
    rglString::~rglString(local_4c8);
    iVar11 = *(int *)(in_RDI + 0x1c0);
    lVar1 = cur_game + 0x1e0;
                    /* try { // try from 00f35dd9 to 00f35ddd has its CatchHandler @ 00f3600f */
    rglString::rglString(local_388,"ui_cancel");
                    /* try { // try from 00f35deb to 00f35e06 has its CatchHandler @ 00f36019 */
    prVar7 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_388);
    rglString::rglString(local_428,"ui_ok");
                    /* try { // try from 00f35e17 to 00f35e36 has its CatchHandler @ 00f3601e */
    prVar8 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_428);
    rglString::rglString(local_2e8,local_248);
    lVar4 = game_screen;
                    /* try { // try from 00f35e45 to 00f35ecf has its CatchHandler @ 00f36014 */
    rglString::clear((rglString *)(game_screen + 0x318));
    rglString::operator=((rglString *)(lVar4 + 0x20),local_2e8);
    rglString::operator=((rglString *)(lVar4 + 0x3b0),prVar8);
    rglString::operator=((rglString *)(lVar4 + 0x448),prVar7);
    if (DAT_044de0e8 != '\0') {
                    /* try { // try from 00f35fb8 to 00f35fd6 has its CatchHandler @ 00f36014 */
      Basic_game::subprocess_text_for_ru((rglString *)basic_game);
      Basic_game::subprocess_text_for_ru((rglString *)basic_game);
      Basic_game::subprocess_text_for_ru((rglString *)basic_game);
    }
    *(long *)(lVar4 + 0x1b8) = lVar1 + (long)iVar11 * 0x98;
    *(undefined8 *)(lVar4 + 0x1d0) = 0;
    *(undefined4 **)(lVar4 + 0x1b0) = &local_56c;
    *(undefined8 *)(lVar4 + 0x308) = 0;
    rglString::operator=((rglString *)(lVar4 + 0x1d8),(rglString *)(in_RDI + 0x1d0));
    *(undefined4 *)(lVar4 + 8) = 3;
    rglString::~rglString(local_2e8);
    rglString::~rglString(local_428);
    rglString::~rglString(local_388);
                    /* try { // try from 00f35f05 to 00f35f09 has its CatchHandler @ 00f3600f */
    Game_screen::set_active_window((Game_screen *)&game_screen,0);
    rglString::~rglString(local_568);
  }
  plVar3 = *(long **)(in_RDI + 0x1b0);
  if (*(code **)(*plVar3 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar3 + 0x1b);
    *(uint *)(plVar3 + 0x1b) = uVar2 & 0xfffeffff;
    bVar5 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar5 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000);
  }
  if (bVar5 != 0) {
    Game_screen::pop_active_window((Game_screen *)&game_screen);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

