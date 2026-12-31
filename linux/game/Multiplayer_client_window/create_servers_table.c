// Multiplayer_client_window::create_servers_table()  Linux 0xf38550

/* Multiplayer_client_window::create_servers_table() */

void __thiscall Multiplayer_client_window::create_servers_table(Multiplayer_client_window *this)

{
  long *plVar1;
  code *pcVar2;
  Server_info *this_00;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  rglContainer_widget *this_01;
  rglString *prVar6;
  rglString *prVar7;
  long lVar8;
  rglString *this_02;
  long lVar9;
  rglContainer_widget *prVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long in_FS_OFFSET;
  float fVar15;
  double dVar16;
  undefined1 auVar17 [12];
  undefined1 auVar18 [12];
  undefined1 auVar19 [12];
  undefined1 auVar20 [12];
  float local_2e8;
  char local_2d9;
  int local_2d8;
  int local_2c0;
  undefined4 local_2bc;
  rglString local_2b8 [160];
  rglString local_218 [160];
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  lVar8 = *(long *)(this + 0x1b0);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_2c0 = 0xc;
  local_2d9 = '\0';
  if (lVar8 != 0) {
    local_2d9 = *(char *)(lVar8 + 0x178c);
    local_2c0 = *(int *)(lVar8 + 0x1788);
    local_2bc = CONCAT31(local_2bc._1_3_,1);
    (**(code **)(**(long **)(this + 0x150) + 0x1f8))(*(long **)(this + 0x150),lVar8,&local_2bc);
  }
  rglString::rglString(local_2b8,"servers_list");
  plVar1 = *(long **)(this + 0x150);
                    /* try { // try from 00f385de to 00f385e2 has its CatchHandler @ 00f39a49 */
  this_01 = ::operator_new(0x1828);
                    /* try { // try from 00f385ee to 00f385f2 has its CatchHandler @ 00f39a44 */
  rglContainer_widget::rglContainer_widget(this_01,local_2b8);
  prVar10 = this_01 + 0x3e0;
  *(undefined ***)this_01 = &PTR__rglTable_widget_01418fd0;
  lVar8 = 0xf;
  do {
                    /* try { // try from 00f38613 to 00f38617 has its CatchHandler @ 00f39ae9 */
    rglString::rglString((rglString *)prVar10);
    lVar8 = lVar8 + -1;
    prVar10 = prVar10 + 0x98;
  } while (lVar8 != -1);
  prVar10 = this_01 + 0xd60;
  lVar8 = 0xf;
  do {
                    /* try { // try from 00f38643 to 00f38647 has its CatchHandler @ 00f39ae4 */
    rglString::rglString((rglString *)prVar10);
    lVar8 = lVar8 + -1;
    prVar10 = prVar10 + 0x98;
  } while (lVar8 != -1);
  *(undefined8 *)(this_01 + 6000) = 0;
  *(undefined8 *)(this_01 + 0x1778) = 0;
  *(undefined8 *)(this_01 + 0x1780) = 0;
  *(undefined8 *)(this_01 + 0x3d0) = 0;
  *(undefined8 *)(this_01 + 0x1818) = 0;
  pcVar2 = *(code **)(*(long *)this_01 + 0x188);
  *(undefined4 *)(this_01 + 0x3d8) = 0;
  *(undefined4 *)(this_01 + 0x2f8) = 0xffffffff;
  *(undefined4 *)(this_01 + 0x1788) = 0xffffffff;
  this_01[0x178c] = (rglContainer_widget)0x0;
  *(undefined4 *)(this_01 + 0x1790) = 0x3cf5c28f;
  *(undefined4 *)(this_01 + 0x1794) = 0;
  *(undefined4 *)(this_01 + 0x1820) = 0;
  *(undefined4 *)(this_01 + 0x2e0) = 0xff000000;
  local_2bc = 0xff000000;
  if (pcVar2 == rglWidget_base::set_highlight_text_color) {
    *(undefined4 *)(this_01 + 0x2e4) = 0xff000000;
  }
  else {
                    /* try { // try from 00f397a8 to 00f397a9 has its CatchHandler @ 00f39a49 */
    (*pcVar2)(this_01,&local_2bc);
  }
                    /* try { // try from 00f38714 to 00f38718 has its CatchHandler @ 00f39a49 */
  rglString::rglString(local_218,"_");
                    /* try { // try from 00f38730 to 00f38734 has its CatchHandler @ 00f39b45 */
  rglString::operator+(local_178,(rglString *)(plVar1 + 99),local_218);
                    /* try { // try from 00f3874a to 00f3874e has its CatchHandler @ 00f39ab6 */
  rglString::operator+(local_d8,local_178,local_2b8);
                    /* try { // try from 00f3875a to 00f3875e has its CatchHandler @ 00f39ab1 */
  FUN_00ebb570(this_01,local_d8);
  rglString::~rglString(local_d8);
  rglString::~rglString(local_178);
  rglString::~rglString(local_218);
                    /* try { // try from 00f3878f to 00f38794 has its CatchHandler @ 00f39a49 */
  (**(code **)(*plVar1 + 0x1e8))(plVar1,this_01);
  *(rglContainer_widget **)(this + 0x1b0) = this_01;
  rglString::~rglString(local_2b8);
  set_table_size_and_position(this);
  rglString::rglString(local_d8,"ip");
  lVar14 = *(long *)(this + 0x1b0);
                    /* try { // try from 00f387e8 to 00f3880d has its CatchHandler @ 00f39b94 */
  rglString::operator=
            ((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  rglString::operator=((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),"");
  iVar5 = *(int *)(lVar14 + 0x3d8);
  uVar4 = 0;
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 3;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 0;
  if (0 < iVar5) {
    uVar4 = *(undefined4 *)(lVar8 + 0x172c);
  }
  *(undefined4 *)(lVar8 + 0x1730) = uVar4;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"port");
  lVar14 = *(long *)(this + 0x1b0);
                    /* try { // try from 00f38895 to 00f388ba has its CatchHandler @ 00f39b8f */
  rglString::operator=
            ((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  rglString::operator=((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),"");
  iVar5 = *(int *)(lVar14 + 0x3d8);
  uVar4 = 0;
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 1;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 0;
  if (0 < iVar5) {
    uVar4 = *(undefined4 *)(lVar8 + 0x172c);
  }
  *(undefined4 *)(lVar8 + 0x1730) = uVar4;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"mb_version_no");
  lVar14 = *(long *)(this + 0x1b0);
                    /* try { // try from 00f38942 to 00f38967 has its CatchHandler @ 00f39b8a */
  rglString::operator=
            ((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  rglString::operator=((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),"");
  iVar5 = *(int *)(lVar14 + 0x3d8);
  uVar4 = 0;
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 1;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 0;
  if (0 < iVar5) {
    uVar4 = *(undefined4 *)(lVar8 + 0x172c);
  }
  *(undefined4 *)(lVar8 + 0x1730) = uVar4;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"module_version_no");
  lVar14 = *(long *)(this + 0x1b0);
                    /* try { // try from 00f389ef to 00f38a14 has its CatchHandler @ 00f39aad */
  rglString::operator=
            ((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  rglString::operator=((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),"");
  iVar5 = *(int *)(lVar14 + 0x3d8);
  uVar4 = 0;
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 1;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 0;
  if (0 < iVar5) {
    uVar4 = *(undefined4 *)(lVar8 + 0x172c);
  }
  *(undefined4 *)(lVar8 + 0x1730) = uVar4;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"mission_template_id");
  lVar14 = *(long *)(this + 0x1b0);
                    /* try { // try from 00f38a9c to 00f38ac1 has its CatchHandler @ 00f39aab */
  rglString::operator=
            ((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  rglString::operator=((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),"");
  iVar5 = *(int *)(lVar14 + 0x3d8);
  uVar4 = 0;
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 1;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 0;
  if (0 < iVar5) {
    uVar4 = *(undefined4 *)(lVar8 + 0x172c);
  }
  *(undefined4 *)(lVar8 + 0x1730) = uVar4;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"scene_id");
  lVar14 = *(long *)(this + 0x1b0);
                    /* try { // try from 00f38b49 to 00f38b6e has its CatchHandler @ 00f39aa9 */
  rglString::operator=
            ((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  rglString::operator=((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),"");
  iVar5 = *(int *)(lVar14 + 0x3d8);
  uVar4 = 0;
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 1;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 0;
  if (0 < iVar5) {
    uVar4 = *(undefined4 *)(lVar8 + 0x172c);
  }
  *(undefined4 *)(lVar8 + 0x1730) = uVar4;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"steam_id");
  lVar14 = *(long *)(this + 0x1b0);
                    /* try { // try from 00f38bf6 to 00f38c1b has its CatchHandler @ 00f39aa7 */
  rglString::operator=
            ((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  rglString::operator=((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),"");
  iVar5 = *(int *)(lVar14 + 0x3d8);
  uVar4 = 0;
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 2;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 0;
  if (0 < iVar5) {
    uVar4 = *(undefined4 *)(lVar8 + 0x172c);
  }
  *(undefined4 *)(lVar8 + 0x1730) = uVar4;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"");
                    /* try { // try from 00f38c89 to 00f38c8d has its CatchHandler @ 00f39aa5 */
  rglString::rglString(local_178,"ui_server_name");
                    /* try { // try from 00f38c9b to 00f38cea has its CatchHandler @ 00f39b4a */
  prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  lVar14 = *(long *)(this + 0x1b0);
  rglString::operator=((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),prVar6)
  ;
  rglString::operator=
            ((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  iVar5 = *(int *)(lVar14 + 0x3d8);
  auVar17 = ZEXT812(0x3e6978d5);
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 3;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 1;
  if (0 < iVar5) {
    auVar17._4_8_ = auVar17._4_8_;
    auVar17._0_4_ = auVar17._0_4_ + *(float *)(lVar8 + 0x172c);
  }
  *(int *)(lVar8 + 0x1730) = auVar17._0_4_;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"");
                    /* try { // try from 00f38d69 to 00f38d6d has its CatchHandler @ 00f39a3a */
  rglString::rglString(local_178,"ui_module_name");
                    /* try { // try from 00f38d7b to 00f38dca has its CatchHandler @ 00f39a32 */
  prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  lVar14 = *(long *)(this + 0x1b0);
  rglString::operator=((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),prVar6)
  ;
  rglString::operator=
            ((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  iVar5 = *(int *)(lVar14 + 0x3d8);
  auVar18 = ZEXT812(0x3e0f5c29);
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 3;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 1;
  if (0 < iVar5) {
    auVar18._4_8_ = auVar18._4_8_;
    auVar18._0_4_ = auVar18._0_4_ + *(float *)(lVar8 + 0x172c);
  }
  *(int *)(lVar8 + 0x1730) = auVar18._0_4_;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"");
                    /* try { // try from 00f38e49 to 00f38e4d has its CatchHandler @ 00f39ba3 */
  rglString::rglString(local_178,"ui_game_type");
                    /* try { // try from 00f38e5b to 00f38eaa has its CatchHandler @ 00f39bb7 */
  prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  lVar14 = *(long *)(this + 0x1b0);
  rglString::operator=((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),prVar6)
  ;
  rglString::operator=
            ((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  iVar5 = *(int *)(lVar14 + 0x3d8);
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 3;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 1;
  if (iVar5 < 1) {
    fVar15 = 0.2;
  }
  else {
    fVar15 = *(float *)(lVar8 + 0x172c) + 0.2;
  }
  *(float *)(lVar8 + 0x1730) = fVar15;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"");
                    /* try { // try from 00f38f36 to 00f38f3a has its CatchHandler @ 00f39b9e */
  rglString::rglString(local_178,"ui_map_name");
                    /* try { // try from 00f38f48 to 00f38f97 has its CatchHandler @ 00f39b99 */
  prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  lVar14 = *(long *)(this + 0x1b0);
  rglString::operator=((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),prVar6)
  ;
  rglString::operator=
            ((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  iVar5 = *(int *)(lVar14 + 0x3d8);
  local_2e8 = 0.2;
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 3;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 1;
  if (0 < iVar5) {
    local_2e8 = *(float *)(lVar8 + 0x172c) + 0.2;
  }
  *(float *)(lVar8 + 0x1730) = local_2e8;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"");
                    /* try { // try from 00f39013 to 00f39017 has its CatchHandler @ 00f39bb2 */
  rglString::rglString(local_178,"ui_number_of_players");
                    /* try { // try from 00f39025 to 00f39074 has its CatchHandler @ 00f39a42 */
  prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  lVar14 = *(long *)(this + 0x1b0);
  rglString::operator=((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),prVar6)
  ;
  rglString::operator=
            ((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  iVar5 = *(int *)(lVar14 + 0x3d8);
  auVar19 = ZEXT812(0x3dcccccd);
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 4;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 1;
  if (0 < iVar5) {
    auVar19._4_8_ = auVar19._4_8_;
    auVar19._0_4_ = auVar19._0_4_ + *(float *)(lVar8 + 0x172c);
  }
  *(int *)(lVar8 + 0x1730) = auVar19._0_4_;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"");
                    /* try { // try from 00f390f3 to 00f390f7 has its CatchHandler @ 00f39aaf */
  rglString::rglString(local_178,"ui_ping");
                    /* try { // try from 00f39105 to 00f39154 has its CatchHandler @ 00f39b7b */
  prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  lVar14 = *(long *)(this + 0x1b0);
  rglString::operator=((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),prVar6)
  ;
  rglString::operator=
            ((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  iVar5 = *(int *)(lVar14 + 0x3d8);
  auVar20 = ZEXT812(0x3d75c28f);
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 1;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 1;
  if (0 < iVar5) {
    auVar20._4_8_ = auVar20._4_8_;
    auVar20._0_4_ = auVar20._0_4_ + *(float *)(lVar8 + 0x172c);
  }
  *(int *)(lVar8 + 0x1730) = auVar20._0_4_;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"mp_dedicated_server");
                    /* try { // try from 00f391d3 to 00f391d7 has its CatchHandler @ 00f39ba8 */
  rglString::rglString(local_178,"ui_dedicated");
                    /* try { // try from 00f391e5 to 00f39234 has its CatchHandler @ 00f39b85 */
  prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  lVar14 = *(long *)(this + 0x1b0);
  rglString::operator=((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),prVar6)
  ;
  rglString::operator=
            ((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  iVar5 = *(int *)(lVar14 + 0x3d8);
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 0;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 1;
  if (iVar5 < 1) {
    fVar15 = 0.024;
  }
  else {
    fVar15 = *(float *)(lVar8 + 0x172c) + 0.024;
  }
  *(float *)(lVar8 + 0x1730) = fVar15;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"mp_server_lock");
                    /* try { // try from 00f392c0 to 00f392c4 has its CatchHandler @ 00f39bad */
  rglString::rglString(local_178,"ui_password_protected");
                    /* try { // try from 00f392d2 to 00f39321 has its CatchHandler @ 00f39b76 */
  prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  lVar14 = *(long *)(this + 0x1b0);
  rglString::operator=((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),prVar6)
  ;
  rglString::operator=
            ((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  iVar5 = *(int *)(lVar14 + 0x3d8);
  local_2e8 = 0.024;
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 0;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 1;
  fVar15 = local_2e8;
  if (0 < iVar5) {
    fVar15 = *(float *)(lVar8 + 0x172c) + 0.024;
  }
  *(float *)(lVar8 + 0x1730) = fVar15;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  rglString::rglString(local_d8,"mp_server_vac");
                    /* try { // try from 00f3939d to 00f393a1 has its CatchHandler @ 00f39b71 */
  rglString::rglString(local_178,"ui_vac_enabled");
                    /* try { // try from 00f393af to 00f393fe has its CatchHandler @ 00f39b40 */
  prVar6 = (rglString *)Language_Manager::get_text((Language_Manager *)&language_manager,local_178);
  lVar14 = *(long *)(this + 0x1b0);
  rglString::operator=((rglString *)(lVar14 + 0x3e0 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),prVar6)
  ;
  rglString::operator=
            ((rglString *)(lVar14 + 0xd60 + (long)*(int *)(lVar14 + 0x3d8) * 0x98),local_d8);
  iVar5 = *(int *)(lVar14 + 0x3d8);
  lVar8 = lVar14 + (long)iVar5 * 4;
  *(undefined4 *)(lVar8 + 0x16e0) = 0;
  *(undefined1 *)(lVar14 + 0x1720 + (long)iVar5) = 1;
  if (0 < iVar5) {
    local_2e8 = *(float *)(lVar8 + 0x172c) + 0.024;
  }
  *(float *)(lVar8 + 0x1730) = local_2e8;
  *(int *)(lVar14 + 0x3d8) = iVar5 + 1;
  rglString::~rglString(local_178);
  rglString::~rglString(local_d8);
  lVar8 = (long)multiplayer_data * 0x118 + DAT_03117e28;
  pcVar2 = *(code **)(**(long **)(this + 0x188) + 0x90);
  if (pcVar2 == rglWidget_base::get_value_i) {
    iVar5 = (int)(*(long **)(this + 0x188))[0x5f];
  }
  else {
    iVar5 = (*pcVar2)();
  }
  if (iVar5 == 2) {
    dVar16 = (double)DXUtil_Timer(5);
    lVar14 = (DAT_03117e48 - DAT_03117e40 >> 3) * -0x7027027027027027;
    if ((lVar14 == 0) || (local_2d8 = (int)lVar14 + -1, local_2d8 < 0)) {
      lVar14 = *(long *)(lVar8 + 0xc0);
    }
    else {
      lVar14 = *(long *)(lVar8 + 0xc0);
      lVar9 = (long)local_2d8 * 0x348;
      do {
        if ((*(long *)(lVar8 + 200) - lVar14 >> 3) * -0x7027027027027027 == 0) {
          prVar6 = (rglString *)(DAT_03117e40 + lVar9);
        }
        else {
          lVar12 = 0;
          prVar6 = (rglString *)(DAT_03117e40 + lVar9);
          uVar13 = 1;
          while( true ) {
            cVar3 = rglString::same_as((rglString *)(lVar14 + lVar12),prVar6);
            lVar14 = *(long *)(lVar8 + 0xc0);
            if (cVar3 != '\0') {
              prVar7 = (rglString *)(lVar9 + DAT_03117e40);
              prVar6 = (rglString *)(lVar14 + lVar12);
              if (*(int *)(prVar6 + 0x9c) == *(int *)(prVar7 + 0x9c)) {
                rglString::operator=(prVar6,prVar7);
                *(undefined4 *)(prVar6 + 0x98) = *(undefined4 *)(prVar7 + 0x98);
                *(undefined4 *)(prVar6 + 0x9c) = *(undefined4 *)(prVar7 + 0x9c);
                *(undefined4 *)(prVar6 + 0xa0) = *(undefined4 *)(prVar7 + 0xa0);
                *(undefined4 *)(prVar6 + 0xa4) = *(undefined4 *)(prVar7 + 0xa4);
                *(undefined8 *)(prVar6 + 0xa8) = *(undefined8 *)(prVar7 + 0xa8);
                rglString::operator=(prVar6 + 0xb0,prVar7 + 0xb0);
                rglString::operator=(prVar6 + 0x148,prVar7 + 0x148);
                rglString::operator=(prVar6 + 0x1e0,prVar7 + 0x1e0);
                rglString::operator=(prVar6 + 0x278,prVar7 + 0x278);
                *(undefined4 *)(prVar6 + 0x310) = *(undefined4 *)(prVar7 + 0x310);
                *(undefined4 *)(prVar6 + 0x314) = *(undefined4 *)(prVar7 + 0x314);
                *(undefined4 *)(prVar6 + 0x318) = *(undefined4 *)(prVar7 + 0x318);
                *(undefined4 *)(prVar6 + 0x31c) = *(undefined4 *)(prVar7 + 0x31c);
                *(undefined4 *)(prVar6 + 800) = *(undefined4 *)(prVar7 + 800);
                *(undefined4 *)(prVar6 + 0x324) = *(undefined4 *)(prVar7 + 0x324);
                std::vector<int,std::allocator<int>>::operator=
                          ((vector<int,std::allocator<int>> *)(prVar6 + 0x328),
                           (vector *)(prVar7 + 0x328));
                lVar14 = *(long *)(lVar8 + 0xc0);
                uVar4 = *(undefined4 *)(prVar7 + 0x344);
                *(undefined4 *)(prVar6 + 0x340) = *(undefined4 *)(prVar7 + 0x340);
                *(undefined4 *)(prVar6 + 0x344) = uVar4;
                *(float *)(lVar14 + lVar12 + 0x340) = (float)dVar16;
                *(undefined4 *)(lVar14 + lVar12 + 0x344) = 0;
                goto LAB_00f397f4;
              }
            }
            prVar6 = (rglString *)(lVar9 + DAT_03117e40);
            lVar12 = lVar12 + 0x348;
            if ((ulong)((*(long *)(lVar8 + 200) - lVar14 >> 3) * -0x7027027027027027) <= uVar13)
            break;
            uVar13 = uVar13 + 1;
          }
        }
        std::vector<Server_info,std::allocator<Server_info>>::_M_erase
                  ((vector<Server_info,std::allocator<Server_info>> *)&DAT_03117e40,prVar6);
        lVar14 = *(long *)(lVar8 + 0xc0);
LAB_00f397f4:
        local_2d8 = local_2d8 + -1;
        lVar9 = lVar9 + -0x348;
      } while (local_2d8 != -1);
    }
    lVar9 = *(long *)(lVar8 + 200);
    lVar12 = 0;
    uVar13 = 1;
    if ((lVar9 - lVar14 >> 3) * -0x7027027027027027 != 0) {
      while( true ) {
        if ((7 < *(int *)(lVar14 + lVar12 + 0x344)) &&
           (604800.0 < (float)dVar16 - *(float *)(lVar14 + lVar12 + 0x340))) {
          std::vector<Server_info,std::allocator<Server_info>>::_M_erase
                    ((vector<Server_info,std::allocator<Server_info>> *)(lVar8 + 0xc0));
          lVar14 = *(long *)(lVar8 + 0xc0);
          lVar9 = *(long *)(lVar8 + 200);
        }
        lVar12 = lVar12 + 0x348;
        if ((ulong)((lVar9 - lVar14 >> 3) * -0x7027027027027027) <= uVar13) break;
        uVar13 = uVar13 + 1;
      }
    }
    Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)&multiplayer_data);
  }
  prVar7 = *(rglString **)(lVar8 + 0xe0);
  prVar6 = *(rglString **)(lVar8 + 0xd8);
  for (this_02 = prVar6; this_02 != prVar7; this_02 = this_02 + 0x348) {
    if (*(void **)(this_02 + 0x328) != (void *)0x0) {
      ::operator_delete(*(void **)(this_02 + 0x328));
    }
    rglString::~rglString(this_02 + 0x278);
    rglString::~rglString(this_02 + 0x1e0);
    rglString::~rglString(this_02 + 0x148);
    rglString::~rglString(this_02 + 0xb0);
    rglString::~rglString(this_02);
  }
  *(rglString **)(lVar8 + 0xe0) = prVar6;
  pcVar2 = *(code **)(**(long **)(this + 0x188) + 0x90);
  if (pcVar2 == rglWidget_base::get_value_i) {
    uVar4 = (undefined4)(*(long **)(this + 0x188))[0x5f];
  }
  else {
    uVar4 = (*pcVar2)();
  }
  lVar9 = DAT_03117e48;
  lVar14 = DAT_03117e40;
  *(undefined4 *)(lVar8 + 0xf0) = uVar4;
  lVar12 = 0;
  uVar13 = 0;
  if ((lVar9 - lVar14 >> 3) * -0x7027027027027027 != 0) {
    do {
      this_00 = *(Server_info **)(lVar8 + 0xe0);
      if (this_00 == *(Server_info **)(lVar8 + 0xe8)) {
        std::vector<Server_info,std::allocator<Server_info>>::
        _M_emplace_back_aux<Server_info_const&>
                  ((vector<Server_info,std::allocator<Server_info>> *)(lVar8 + 0xd8),
                   (Server_info *)(lVar14 + lVar12));
        lVar14 = DAT_03117e40;
        lVar9 = DAT_03117e48;
      }
      else {
        lVar11 = 0;
        if (this_00 != (Server_info *)0x0) {
          Server_info::Server_info(this_00,(Server_info *)(lVar14 + lVar12));
          lVar11 = *(long *)(lVar8 + 0xe0);
          lVar14 = DAT_03117e40;
          lVar9 = DAT_03117e48;
        }
        *(long *)(lVar8 + 0xe0) = lVar11 + 0x348;
      }
      uVar13 = uVar13 + 1;
      lVar12 = lVar12 + 0x348;
    } while (uVar13 < (ulong)((lVar9 - lVar14 >> 3) * -0x7027027027027027));
  }
  rglTable_widget::create_table(*(rglTable_widget **)(this + 0x1b0));
  rglTable_widget::sort_values(*(rglTable_widget **)(this + 0x1b0),&local_2c0);
  if (local_2d9 != '\0') {
    rglTable_widget::sort_values(*(rglTable_widget **)(this + 0x1b0),&local_2c0);
  }
  add_to_servers_table(this);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

