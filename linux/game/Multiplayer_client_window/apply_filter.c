// Multiplayer_client_window::apply_filter()  Linux 0xf05500

/* Multiplayer_client_window::apply_filter() */

void __thiscall Multiplayer_client_window::apply_filter(Multiplayer_client_window *this)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  rglString *this_00;
  char *pcVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  long in_FS_OFFSET;
  rglString local_588 [160];
  rglString local_4e8 [160];
  char local_448 [1032];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_4e8,(rglString *)selected_module_name);
                    /* try { // try from 00f05541 to 00f05545 has its CatchHandler @ 00f05a1a */
  cVar2 = is_item_from_workshop(local_4e8);
  rglString::~rglString(local_4e8);
  if (cVar2 != '\0') {
    rglString::rglString(local_588,(rglString *)selected_module_name);
                    /* try { // try from 00f0590c to 00f05910 has its CatchHandler @ 00f059d7 */
    get_title_of_workshop_item(local_4e8,local_588);
                    /* try { // try from 00f0591e to 00f05922 has its CatchHandler @ 00f05a10 */
    rglString::operator=((rglString *)selected_module_name,local_4e8);
    rglString::~rglString(local_4e8);
    rglString::~rglString(local_588);
    is_selected_module_from_steam = 1;
  }
  lVar7 = *(long *)(*(long *)(this + 0x1b0) + 6000);
  if ((int)(*(long *)(*(long *)(this + 0x1b0) + 0x1778) - lVar7 >> 3) < 1) {
    uVar10 = 0;
    uVar9 = 0;
  }
  else {
    lVar8 = 0;
    uVar10 = 0;
    uVar9 = 0;
    do {
      lVar7 = *(long *)(lVar7 + lVar8 * 8);
      pcVar1 = *(code **)(**(long **)(this + 800) + 0x90);
      if (pcVar1 == rglWidget_base::get_value_i) {
        iVar3 = (int)(*(long **)(this + 800))[0x5f];
      }
      else {
        iVar3 = (*pcVar1)();
      }
      if (iVar3 == 0) goto LAB_00f05598;
      pcVar1 = *(code **)(**(long **)(this + 0x330) + 0x90);
      if (pcVar1 == rglWidget_base::get_value_i) {
        iVar3 = (int)(*(long **)(this + 0x330))[0x5f];
      }
      else {
        iVar3 = (*pcVar1)();
      }
      if ((iVar3 == 0) ||
         (iVar3 = 0, *(int *)(*(long *)(*(long *)(lVar7 + 0x3b0) + 0x58) + 0x314) != 0)) {
        pcVar1 = *(code **)(**(long **)(this + 0x340) + 0x90);
        if (pcVar1 == rglWidget_base::get_value_i) {
          iVar3 = (int)(*(long **)(this + 0x340))[0x5f];
        }
        else {
          iVar3 = (*pcVar1)();
        }
        if (iVar3 != 0) {
          lVar4 = *(long *)(lVar7 + 0x3b0);
          if (*(int *)(*(long *)(lVar4 + 0x10) + 0x314) == compatible_multiplayer_version_no) {
            rglString::rglString(local_4e8,(rglString *)(*(long *)(lVar4 + 0x40) + 0x318));
                    /* try { // try from 00f05985 to 00f05989 has its CatchHandler @ 00f05a1c */
            cVar2 = rglString::same_as(local_4e8,(rglString *)selected_module_name);
            rglString::~rglString(local_4e8);
            if (cVar2 != '\0') goto LAB_00f05661;
            lVar4 = *(long *)(lVar7 + 0x3b0);
          }
LAB_00f057b5:
          iVar3 = *(int *)(*(long *)(lVar4 + 0x58) + 0x314);
          goto LAB_00f057bf;
        }
LAB_00f05661:
        pcVar1 = *(code **)(**(long **)(this + 0x338) + 0x90);
        if (pcVar1 == rglWidget_base::get_value_i) {
          iVar3 = (int)(*(long **)(this + 0x338))[0x5f];
        }
        else {
          iVar3 = (*pcVar1)();
        }
        if ((iVar3 != 0) &&
           (lVar4 = *(long *)(lVar7 + 0x3b0), *(char *)(*(long *)(lVar4 + 0x70) + 0x314) != '\0'))
        goto LAB_00f057b5;
        pcVar1 = *(code **)(**(long **)(this + 0x360) + 0x90);
        if (pcVar1 == rglWidget_base::get_value_i) {
          iVar3 = (int)(*(long **)(this + 0x360))[0x5f];
        }
        else {
          iVar3 = (*pcVar1)();
        }
        if (0 < iVar3) {
          pcVar1 = *(code **)(**(long **)(this + 0x360) + 0x90);
          if (pcVar1 == rglWidget_base::get_value_i) {
            iVar3 = (int)(*(long **)(this + 0x360))[0x5f];
          }
          else {
            iVar3 = (*pcVar1)();
          }
          Game::run_game_script(cur_game,0x2e,iVar3 + -1,0);
          lVar4 = *(long *)(lVar7 + 0x3b0);
          if ((long)*(int *)(*(long *)(lVar4 + 0x20) + 0x314) != basic_game._2240_8_)
          goto LAB_00f057b5;
        }
        pcVar1 = *(code **)(**(long **)(this + 0x358) + 0x90);
        if (pcVar1 == rglWidget_base::get_value_i) {
          iVar3 = (int)(*(long **)(this + 0x358))[0x5f];
        }
        else {
          iVar3 = (*pcVar1)();
        }
        if (0 < iVar3) {
          pcVar1 = *(code **)(**(long **)(this + 0x358) + 0x90);
          if (pcVar1 == rglWidget_base::get_value_i) {
            iVar3 = (int)(*(long **)(this + 0x358))[0x5f];
          }
          else {
            iVar3 = (*pcVar1)();
          }
          iVar6 = 0x4b;
          if (((iVar3 != 1) && (iVar6 = 100, iVar3 != 2)) && (iVar6 = 200, iVar3 == 3)) {
            iVar6 = 0x96;
          }
          lVar4 = *(long *)(lVar7 + 0x3b0);
          if (iVar6 < *(int *)(*(long *)(lVar4 + 0x60) + 0x314)) goto LAB_00f057b5;
        }
LAB_00f05598:
        *(undefined1 *)(lVar7 + 0x3d1) = 1;
      }
      else {
LAB_00f057bf:
        *(undefined1 *)(lVar7 + 0x3d1) = 0;
        uVar9 = uVar9 + 1;
        uVar10 = uVar10 + iVar3;
      }
      iVar3 = (int)lVar8;
      lVar8 = lVar8 + 1;
      lVar7 = *(long *)(*(long *)(this + 0x1b0) + 6000);
    } while (iVar3 + 1 < (int)(*(long *)(*(long *)(this + 0x1b0) + 0x1778) - lVar7 >> 3));
  }
  rglString::rglString(local_4e8,"ui_filter_info");
                    /* try { // try from 00f05807 to 00f05813 has its CatchHandler @ 00f059d5 */
  this_00 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_4e8)
  ;
  pcVar5 = (char *)rglString::char_p(this_00);
  rgl_snprintf(local_448,0x400,pcVar5,(ulong)uVar9,(ulong)uVar10);
  rglString::~rglString(local_4e8);
  pcVar1 = *(code **)(**(long **)(this + 0x318) + 0x198);
  rglString::rglString(local_4e8,local_448);
                    /* try { // try from 00f05873 to 00f05874 has its CatchHandler @ 00f059d0 */
  (*pcVar1)(*(undefined8 *)(this + 0x318),local_4e8);
  rglString::~rglString(local_4e8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

