// Map_window::describe_track(int)  Linux 0xf0b600

/* Map_window::describe_track(int) */

void __thiscall Map_window::describe_track(Map_window *this,int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  Party *this_00;
  rglString *prVar5;
  char *pcVar6;
  rglString *prVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long in_FS_OFFSET;
  rglString local_2e8 [160];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                *(uint *)(cur_game + 0x738));
  iVar1 = Party::get_skill_level(this_00,0x10);
  lVar11 = (long)param_1 * 0x5c + *(long *)(cur_game + 0x14238);
  if ((*(byte *)(lVar11 + 0x1b) & 0x10) == 0) {
    rglString::rglString(local_2e8,"ui_tracks");
                    /* try { // try from 00f0b9e5 to 00f0ba08 has its CatchHandler @ 00f0bcbd */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,prVar5,0.02,0xfff0e0d0,true);
  }
  else {
    rglString::rglString(local_2e8,"ui_battleground");
                    /* try { // try from 00f0b686 to 00f0b6a9 has its CatchHandler @ 00f0bcc9 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,prVar5,0.02,0xfff0e0d0,true);
  }
  rglString::~rglString(local_2e8);
  if (iVar1 < 2) goto LAB_00f0b9a5;
  iVar10 = (2 - iVar1) * 2;
  iVar9 = (int)*(float *)(lVar11 + 0x14) / 3 + iVar10;
  iVar8 = 1;
  if ((0 < iVar9) && (iVar8 = 10, iVar9 < 0xb)) {
    iVar8 = iVar9;
  }
  uVar2 = ((int)*(float *)(lVar11 + 0x14) / iVar8) * iVar8;
  uVar3 = iVar8 + -1 + uVar2;
  if ((int)uVar2 < 1) {
    if (0 < (int)uVar3) {
      uVar4 = 0x20;
      if ((int)uVar3 < 0x21) {
        uVar4 = uVar3;
      }
      if (uVar4 != 1) {
        uVar12 = 1;
        goto LAB_00f0ba35;
      }
    }
LAB_00f0baf7:
    rglString::rglString(local_2e8,"ui_1_hour");
                    /* try { // try from 00f0bb0c to 00f0bb18 has its CatchHandler @ 00f0bcc1 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rgl_snprintf(local_248,0x200,pcVar6);
    rglString::~rglString(local_2e8);
  }
  else {
    if (0x20 < (int)uVar2) {
      uVar2 = 0x20;
    }
    uVar12 = (ulong)uVar2;
    if ((int)uVar3 < 1) {
      uVar4 = 1;
      if (uVar2 != 1) goto LAB_00f0ba35;
      goto LAB_00f0baf7;
    }
    uVar4 = 0x20;
    if ((int)uVar3 < 0x21) {
      uVar4 = uVar3;
    }
    if (uVar2 == uVar4) {
      if (uVar2 == 1) goto LAB_00f0baf7;
      rglString::rglString(local_2e8,"ui_n_hours");
                    /* try { // try from 00f0b753 to 00f0b75f has its CatchHandler @ 00f0bcc3 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rgl_snprintf(local_248,0x200,pcVar6,uVar12);
      rglString::~rglString(local_2e8);
    }
    else {
LAB_00f0ba35:
      rglString::rglString(local_2e8,"ui_between_hours");
                    /* try { // try from 00f0ba4a to 00f0ba56 has its CatchHandler @ 00f0bcc5 */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      rgl_snprintf(local_248,0x200,pcVar6,uVar12,(ulong)uVar4);
      rglString::~rglString(local_2e8);
    }
  }
  rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00f0b7aa to 00f0b7ae has its CatchHandler @ 00f0bca9 */
  rglWindow_manager::add_overlay_mesh_line
            ((rglWindow_manager *)&rgl_window_manager,local_2e8,0.025,0xfff0f0f0,true);
  rglString::~rglString(local_2e8);
  uVar3 = *(uint *)(lVar11 + 0x18) & 0xff;
  iVar10 = uVar3 / 3 + iVar10;
  iVar8 = 1;
  if ((0 < iVar10) && (iVar8 = 10, iVar10 < 0xb)) {
    iVar8 = iVar10;
  }
  uVar4 = ((int)uVar3 / iVar8) * iVar8;
  uVar2 = iVar8 + -1 + uVar4;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  if ((*(uint *)(lVar11 + 0x18) & 0x10000000) == 0) {
    if (uVar2 == uVar4) {
      rglString::rglString(local_2e8,"ui_party_size");
                    /* try { // try from 00f0bbb5 to 00f0bbc1 has its CatchHandler @ 00f0bcbf */
      prVar5 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
      pcVar6 = (char *)rglString::char_p(prVar5);
      goto LAB_00f0baaa;
    }
    rglString::rglString(local_2e8,"ui_party_size_between");
                    /* try { // try from 00f0b830 to 00f0b83c has its CatchHandler @ 00f0bcbb */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
    pcVar6 = (char *)rglString::char_p(prVar5);
    rgl_snprintf(local_248,0x200,pcVar6,(ulong)uVar4,(ulong)uVar2);
    rglString::~rglString(local_2e8);
  }
  else {
    rglString::rglString(local_2e8,"ui_combatants");
                    /* try { // try from 00f0ba9d to 00f0baa9 has its CatchHandler @ 00f0bcc7 */
    prVar5 = (rglString *)
             Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
    pcVar6 = (char *)rglString::char_p(prVar5);
LAB_00f0baaa:
    rgl_snprintf(local_248,0x200,pcVar6,(ulong)uVar3);
    rglString::~rglString(local_2e8);
  }
  rglString::rglString(local_2e8,local_248);
  if (uVar3 == 0xff) {
                    /* try { // try from 00f0bad8 to 00f0badc has its CatchHandler @ 00f0bca4 */
    rglString::append(local_2e8,'+');
  }
                    /* try { // try from 00f0b890 to 00f0b894 has its CatchHandler @ 00f0bca4 */
  rglWindow_manager::add_overlay_mesh_line
            ((rglWindow_manager *)&rgl_window_manager,local_2e8,0.025,0xfff0f0f0,true);
  rglString::~rglString(local_2e8);
  if ((((3 < iVar1) && ((*(uint *)(lVar11 + 0x18) & 0x10000000) == 0)) &&
      (uVar3 = (int)(*(uint *)(lVar11 + 0x18) & 0xff00) >> 8, uVar3 != 0)) && (uVar3 != 0xff)) {
    if (iVar1 == 4) {
      if (uVar3 != (uVar3 / 7) * 7) goto LAB_00f0b9a5;
    }
    else if (iVar1 == 5) {
      if (1 < uVar3 % 7) goto LAB_00f0b9a5;
    }
    else if (iVar1 == 6) {
      if (2 < uVar3 % 7) goto LAB_00f0b9a5;
    }
    else if (iVar1 == 7) {
      if (3 < uVar3 % 7) goto LAB_00f0b9a5;
    }
    else if (iVar1 == 8) {
      if (4 < uVar3 % 7) goto LAB_00f0b9a5;
    }
    else if ((iVar1 == 9) && (uVar3 % 7 == 6)) goto LAB_00f0b9a5;
    if (module_ini_options._372_4_ == 0) {
      uVar2 = Game::get_color_from_stance
                        (cur_game,*(float *)((long)*(int *)(party_templates + 0x13c +
                                                           (long)(int)uVar3 * 0x1c8) * 0xd48 +
                                             *(long *)(cur_game + 0x141f8) + 0x140),1);
      prVar5 = (rglString *)((long)(int)uVar3 * 0x1c8 + party_templates);
    }
    else {
      prVar5 = (rglString *)((long)(int)uVar3 * 0x1c8 + party_templates);
      uVar2 = *(uint *)((long)*(int *)(prVar5 + 0x13c) * 0xd48 + *(long *)(cur_game + 0x141f8) +
                       0x13c);
    }
    prVar7 = (rglString *)
             Language_Manager::get_data_text((Language_Manager *)&language_manager,prVar5 + 0x98);
    if (prVar7 != (rglString *)0x0) {
      prVar5 = prVar7;
    }
    rglWindow_manager::add_overlay_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,prVar5,0.025,uVar2,true);
  }
LAB_00f0b9a5:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

