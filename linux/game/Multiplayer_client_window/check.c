// Multiplayer_client_window::check(float)  Linux 0xf4aa20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Multiplayer_client_window::check(float) */

void Multiplayer_client_window::check(float param_1)

{
  uint *puVar1;
  uint uVar2;
  Server_info *pSVar3;
  double dVar4;
  rglMeta_mesh *prVar5;
  Mission *pMVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  int iVar10;
  undefined4 uVar11;
  long lVar12;
  long *plVar13;
  code *pcVar14;
  undefined8 uVar15;
  rglString *prVar16;
  rglString *prVar17;
  FILE *__stream;
  ulong uVar18;
  Server_info *pSVar19;
  Server_info *pSVar20;
  Server_info *pSVar21;
  long lVar22;
  long lVar23;
  char *pcVar24;
  Multiplayer_client_window *in_RDI;
  undefined8 *puVar25;
  rglString *this;
  ulong uVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long in_FS_OFFSET;
  bool bVar30;
  int local_ae8;
  char local_acd;
  undefined4 local_acc;
  undefined4 local_ac8;
  int local_ac4;
  ulong local_ac0;
  rglString local_ab8 [160];
  rglString local_a18 [160];
  rglString local_978 [160];
  rglString local_8d8 [160];
  rglString local_838 [160];
  rglString local_798 [152];
  undefined4 local_700;
  undefined4 local_6fc;
  undefined4 local_6f8;
  undefined4 local_6f4;
  undefined8 local_6f0;
  rglString local_6e8 [152];
  rglString local_650 [152];
  rglString local_5b8 [152];
  rglString local_520 [152];
  undefined4 local_488;
  undefined4 local_484;
  undefined4 local_480;
  undefined4 local_47c;
  undefined4 local_478;
  undefined4 local_474;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined4 local_458;
  undefined4 local_454;
  char local_448 [1032];
  long local_40;
  
  bVar9 = 0;
  plVar13 = *(long **)(in_RDI + 0x1b0);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(code **)(*plVar13 + 0x90) == rglWidget_base::get_value_i) {
LAB_00f4aa64:
    if (*(code **)(*plVar13 + 0x90) == rglWidget_base::get_value_i) {
      iVar10 = (int)plVar13[0x5f];
    }
    else {
      iVar10 = (**(code **)(*plVar13 + 0x90))(param_1);
    }
    if (iVar10 < 0) goto LAB_00f4ae3a;
    pcVar14 = *(code **)(**(long **)(in_RDI + 0x160) + 0x1d0);
    if (pcVar14 == rglWidget_base::undisable) {
      puVar1 = (uint *)((long)*(long **)(in_RDI + 0x160) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    else {
      (*pcVar14)();
    }
    pcVar14 = *(code **)(**(long **)(in_RDI + 0x168) + 0x1d0);
    if (pcVar14 == rglWidget_base::undisable) {
      puVar1 = (uint *)((long)*(long **)(in_RDI + 0x168) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    else {
      (*pcVar14)();
    }
    pcVar14 = *(code **)(**(long **)(in_RDI + 0x170) + 0x1d0);
    if (pcVar14 == rglWidget_base::undisable) {
      puVar1 = (uint *)((long)*(long **)(in_RDI + 0x170) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffd;
    }
    else {
      (*pcVar14)();
    }
  }
  else {
    param_1 = (float)(**(code **)(*plVar13 + 0x90))();
    plVar13 = *(long **)(in_RDI + 0x1b0);
    if (plVar13 != (long *)0x0) goto LAB_00f4aa64;
LAB_00f4ae3a:
    plVar13 = *(long **)(in_RDI + 0x160);
    if (*(code **)(*plVar13 + 0x1c8) == rglButton_base::disable) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 2;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar13 + 0x1c8))();
    }
    plVar13 = *(long **)(in_RDI + 0x168);
    if (*(code **)(*plVar13 + 0x1c8) == rglButton_base::disable) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 2;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar13 + 0x1c8))();
    }
    plVar13 = *(long **)(in_RDI + 0x170);
    if (*(code **)(*plVar13 + 0x1c8) == rglButton_base::disable) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 2;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar13 + 0x1c8))();
    }
    if (((long)DAT_03117e48 - (long)DAT_03117e40 >> 3) * -0x7027027027027027 != 0) {
      (**(code **)(**(long **)(in_RDI + 0x1b0) + 0x88))(*(long **)(in_RDI + 0x1b0),0);
    }
  }
                    /* try { // try from 00f4be49 to 00f4be4d has its CatchHandler @ 00f4dac8 */
  if (((((basic_game[0x7f6c] != '\0') && (*(int *)(in_RDI + 0x260) == 0)) &&
       ((int)(*(long *)(*(long *)(in_RDI + 0x1b0) + 0x1778) -
              *(long *)(*(long *)(in_RDI + 0x1b0) + 6000) >> 3) == 1)) &&
      ((*(int *)(in_RDI + 0x264) == -1 &&
       (cVar8 = Network_manager::network_thread_active((Network_manager *)&network_manager),
       cVar8 == '\0')))) && (*(int *)(in_RDI + 0x374) == -1)) {
    local_ac0 = CONCAT71(local_ac0._1_7_,0x3a);
                    /* try { // try from 00f4be7a to 00f4bec7 has its CatchHandler @ 00f4dac3 */
    iVar10 = rglString::search_char((rglString *)(basic_game + 0x7f70),(char *)&local_ac0,0);
    if (iVar10 < 0) {
                    /* try { // try from 00f4dab4 to 00f4dab8 has its CatchHandler @ 00f4dac3 */
      rglString::rglString(local_798,(rglString *)(basic_game + 0x7f70));
    }
    else {
      local_acd = ':';
      local_ac8 = rglString::search_char((rglString *)(basic_game + 0x7f70),&local_acd,0);
      local_acc = 0;
      rglString::get_substring((int *)local_798,(int *)(basic_game + 0x7f70));
    }
                    /* try { // try from 00f4bef5 to 00f4bef9 has its CatchHandler @ 00f4da9f */
    rglString::rglString
              (local_838,
               (rglString *)
               (**(long **)(**(long **)(*(long *)(in_RDI + 0x1b0) + 6000) + 0x3b0) + 0x318));
                    /* try { // try from 00f4bf00 to 00f4bf04 has its CatchHandler @ 00f4da6a */
    cVar8 = rglString::same_as(local_838,local_798);
    rglString::~rglString(local_838);
    rglString::~rglString(local_798);
    if (cVar8 != '\0') {
      local_ac0 = local_ac0 & 0xffffffff00000000;
      join_server(in_RDI,(int *)&local_ac0);
    }
  }
  if (DAT_020b5088 != 0) {
    local_ac0 = CONCAT44(local_ac0._4_4_,DAT_020b5088);
    (**(code **)(**(long **)(in_RDI + 0x1b0) + 0x208))(*(long **)(in_RDI + 0x1b0),&local_ac0);
  }
  plVar13 = *(long **)(in_RDI + 800);
  if (*(code **)(*plVar13 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar13 + 0x1b);
    *(uint *)(plVar13 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar13 + 0xb8))(plVar13,0x10000);
  }
  if (bVar7 != 0) {
    lVar12 = (long)multiplayer_data * 0x118 + DAT_03117e28;
    pcVar14 = *(code **)(**(long **)(in_RDI + 800) + 0x90);
    if (pcVar14 == rglWidget_base::get_value_i) {
      uVar11 = (undefined4)(*(long **)(in_RDI + 800))[0x5f];
    }
    else {
      uVar11 = (*pcVar14)();
    }
    *(undefined4 *)(lVar12 + 0xf4) = uVar11;
    Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)&multiplayer_data);
    pcVar14 = *(code **)(**(long **)(in_RDI + 800) + 0x90);
    if (pcVar14 == rglWidget_base::get_value_i) {
      iVar10 = (int)(*(long **)(in_RDI + 800))[0x5f];
    }
    else {
      iVar10 = (*pcVar14)();
    }
    plVar13 = *(long **)(in_RDI + 0x328);
    if (iVar10 == 1) {
      pcVar14 = *(code **)(*plVar13 + 0x1c0);
      if (pcVar14 == rglWidget_base::unhide) {
        *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) & 0xfffffffe;
      }
      else {
        (*pcVar14)();
      }
      (**(code **)(**(long **)(in_RDI + 0x368) + 0x1b8))();
    }
    else {
      pcVar14 = *(code **)(*plVar13 + 0x1b8);
      if (pcVar14 == rglWidget_base::hide) {
        *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 1;
      }
      else {
        (*pcVar14)();
      }
      pcVar14 = *(code **)(**(long **)(in_RDI + 0x368) + 0x1c0);
      if (pcVar14 == rglWidget_base::unhide) {
        puVar1 = (uint *)((long)*(long **)(in_RDI + 0x368) + 0x1c4);
        *puVar1 = *puVar1 & 0xfffffffe;
      }
      else {
        (*pcVar14)();
      }
    }
    set_table_size_and_position(in_RDI);
    apply_filter(in_RDI);
    rglTable_widget::update_table(*(rglTable_widget **)(in_RDI + 0x1b0));
  }
  plVar13 = *(long **)(in_RDI + 0x330);
  if (*(code **)(*plVar13 + 0xb8) == rglWidget_base::get_event) {
    uVar2 = *(uint *)(plVar13 + 0x1b);
    *(uint *)(plVar13 + 0x1b) = uVar2 & 0xfffeffff;
    bVar7 = (byte)(uVar2 >> 0x10) & 1;
  }
  else {
    bVar7 = (**(code **)(*plVar13 + 0xb8))(plVar13,0x10000);
  }
  if (bVar7 == 0) {
    plVar13 = *(long **)(in_RDI + 0x338);
    if (*(code **)(*plVar13 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar13 + 0x1b);
      *(uint *)(plVar13 + 0x1b) = uVar2 & 0xfffeffff;
      bVar7 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar13 + 0xb8))(plVar13,0x10000);
    }
    if (bVar7 != 0) goto LAB_00f4abbc;
    plVar13 = *(long **)(in_RDI + 0x340);
    if (*(code **)(*plVar13 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar13 + 0x1b);
      *(uint *)(plVar13 + 0x1b) = uVar2 & 0xfffeffff;
      bVar7 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar13 + 0xb8))(plVar13,0x10000);
    }
    if (bVar7 != 0) goto LAB_00f4abbc;
    plVar13 = *(long **)(in_RDI + 0x358);
    if (*(code **)(*plVar13 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar13 + 0x1b);
      *(uint *)(plVar13 + 0x1b) = uVar2 & 0xfffeffff;
      bVar7 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar13 + 0xb8))(plVar13,0x10000);
    }
    if (bVar7 != 0) goto LAB_00f4abbc;
    plVar13 = *(long **)(in_RDI + 0x360);
    if (*(code **)(*plVar13 + 0xb8) == rglWidget_base::get_event) {
      uVar2 = *(uint *)(plVar13 + 0x1b);
      *(uint *)(plVar13 + 0x1b) = uVar2 & 0xfffeffff;
      bVar7 = (byte)(uVar2 >> 0x10) & 1;
    }
    else {
      bVar7 = (**(code **)(*plVar13 + 0xb8))(plVar13,0x10000);
    }
    if (bVar7 != 0) goto LAB_00f4abbc;
  }
  else {
LAB_00f4abbc:
    lVar12 = (long)multiplayer_data * 0x118 + DAT_03117e28;
    pcVar14 = *(code **)(**(long **)(in_RDI + 0x330) + 0x90);
    if (pcVar14 == rglWidget_base::get_value_i) {
      uVar11 = (undefined4)(*(long **)(in_RDI + 0x330))[0x5f];
      lVar23 = lVar12;
    }
    else {
      uVar11 = (*pcVar14)();
      lVar23 = (long)multiplayer_data * 0x118 + DAT_03117e28;
    }
    plVar13 = *(long **)(in_RDI + 0x338);
    *(undefined4 *)(lVar12 + 0xf8) = uVar11;
    pcVar14 = *(code **)(*plVar13 + 0x90);
    if (pcVar14 == rglWidget_base::get_value_i) {
      uVar11 = (undefined4)plVar13[0x5f];
      lVar12 = lVar23;
    }
    else {
      uVar11 = (*pcVar14)();
      lVar12 = (long)multiplayer_data * 0x118 + DAT_03117e28;
    }
    plVar13 = *(long **)(in_RDI + 0x358);
    *(undefined4 *)(lVar23 + 0x100) = uVar11;
    pcVar14 = *(code **)(*plVar13 + 0x90);
    if (pcVar14 == rglWidget_base::get_value_i) {
      uVar11 = (undefined4)plVar13[0x5f];
      lVar23 = lVar12;
    }
    else {
      uVar11 = (*pcVar14)();
      lVar23 = (long)multiplayer_data * 0x118 + DAT_03117e28;
    }
    plVar13 = *(long **)(in_RDI + 0x360);
    *(undefined4 *)(lVar12 + 0x108) = uVar11;
    pcVar14 = *(code **)(*plVar13 + 0x90);
    if (pcVar14 == rglWidget_base::get_value_i) {
      uVar11 = (undefined4)plVar13[0x5f];
      lVar12 = lVar23;
    }
    else {
      uVar11 = (*pcVar14)();
      lVar12 = (long)multiplayer_data * 0x118 + DAT_03117e28;
    }
    plVar13 = *(long **)(in_RDI + 0x340);
    *(undefined4 *)(lVar23 + 0x10c) = uVar11;
    pcVar14 = *(code **)(*plVar13 + 0x90);
    if (pcVar14 == rglWidget_base::get_value_i) {
      uVar11 = (undefined4)plVar13[0x5f];
    }
    else {
      uVar11 = (*pcVar14)();
    }
    *(undefined4 *)(lVar12 + 0x110) = uVar11;
    Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)&multiplayer_data);
    apply_filter(in_RDI);
    rglTable_widget::update_table(*(rglTable_widget **)(in_RDI + 0x1b0));
  }
  iVar10 = _DAT_044de89c;
  if (*(int *)(in_RDI + 0x30c) != _DAT_044de89c) {
    plVar13 = *(long **)(in_RDI + 0x1a8);
    if (_DAT_044de89c == 0) {
      (**(code **)(*plVar13 + 0x1b8))();
    }
    else {
      if (*(code **)(*plVar13 + 0x1c0) == rglWidget_base::unhide) {
        *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) & 0xfffffffe;
      }
      else {
        (**(code **)(*plVar13 + 0x1c0))();
        iVar10 = _DAT_044de89c;
      }
      switch(iVar10) {
      default:
        goto switchD_00f4b0cf_caseD_0;
      case 1:
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a8) + 0x198);
        rglString::rglString(local_798,"ui_authenticating_with_steam");
                    /* try { // try from 00f4c442 to 00f4c452 has its CatchHandler @ 00f4db1d */
        uVar15 = Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
        (*pcVar14)(*(undefined8 *)(in_RDI + 0x1a8),uVar15);
        break;
      case 2:
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a8) + 0x198);
        rglString::rglString(local_798,"ui_validating_serial_number");
                    /* try { // try from 00f4c59f to 00f4c5af has its CatchHandler @ 00f4db22 */
        uVar15 = Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
        (*pcVar14)(*(undefined8 *)(in_RDI + 0x1a8),uVar15);
        break;
      case 3:
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a8) + 0x198);
        rglString::rglString(local_798,"ui_scanning_lan");
                    /* try { // try from 00f4c627 to 00f4c637 has its CatchHandler @ 00f4d73b */
        uVar15 = Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
        (*pcVar14)(*(undefined8 *)(in_RDI + 0x1a8),uVar15);
        break;
      case 4:
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a8) + 0x198);
        rglString::rglString(local_798,"ui_retrieving_servers");
                    /* try { // try from 00f4c31c to 00f4c32c has its CatchHandler @ 00f4da65 */
        uVar15 = Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
        (*pcVar14)(*(undefined8 *)(in_RDI + 0x1a8),uVar15);
        break;
      case 5:
        rglString::rglString(local_798,"ui_retrieving_server_infos");
                    /* try { // try from 00f4c370 to 00f4c37c has its CatchHandler @ 00f4db3b */
        prVar16 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
        pcVar24 = (char *)rglString::char_p(prVar16);
        rgl_snprintf(local_448,0x400,pcVar24);
        rglString::~rglString(local_798);
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a8) + 0x198);
        rglString::rglString(local_798,local_448);
                    /* try { // try from 00f4c3c9 to 00f4c3ca has its CatchHandler @ 00f4d725 */
        (*pcVar14)(*(undefined8 *)(in_RDI + 0x1a8),local_798);
        break;
      case 6:
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a8) + 0x198);
        rglString::rglString(local_798,"ui_connecting_to_server");
                    /* try { // try from 00f4c3fe to 00f4c40e has its CatchHandler @ 00f4d739 */
        uVar15 = Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
        (*pcVar14)(*(undefined8 *)(in_RDI + 0x1a8),uVar15);
        break;
      case 7:
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a8) + 0x198);
        rglString::rglString(local_798,"ui_requesting_to_join_the_game");
                    /* try { // try from 00f4c517 to 00f4c527 has its CatchHandler @ 00f4dafa */
        uVar15 = Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
        (*pcVar14)(*(undefined8 *)(in_RDI + 0x1a8),uVar15);
        break;
      case 8:
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a8) + 0x198);
        rglString::rglString(local_798,"ui_loading");
                    /* try { // try from 00f4c55b to 00f4c56b has its CatchHandler @ 00f4db27 */
        uVar15 = Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
        (*pcVar14)(*(undefined8 *)(in_RDI + 0x1a8),uVar15);
        break;
      case 9:
        rglString::rglString(local_798,"ui_downloading_map");
                    /* try { // try from 00f4c489 to 00f4c495 has its CatchHandler @ 00f4db36 */
        prVar16 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
        pcVar24 = (char *)rglString::char_p(prVar16);
        rgl_snprintf(local_448,0x400,pcVar24);
        rglString::~rglString(local_798);
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a8) + 0x198);
        rglString::rglString(local_798,local_448);
                    /* try { // try from 00f4c4e2 to 00f4c4e3 has its CatchHandler @ 00f4db31 */
        (*pcVar14)(*(undefined8 *)(in_RDI + 0x1a8),local_798);
        break;
      case 10:
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a8) + 0x198);
        rglString::rglString(local_798,"ui_validating_account");
                    /* try { // try from 00f4c5e3 to 00f4c5f3 has its CatchHandler @ 00f4db2c */
        uVar15 = Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
        (*pcVar14)(*(undefined8 *)(in_RDI + 0x1a8),uVar15);
      }
      rglString::~rglString(local_798);
    }
  }
switchD_00f4b0cf_caseD_0:
  pcVar14 = *(code **)(**(long **)(in_RDI + 0x188) + 0x90);
  if (pcVar14 == rglWidget_base::get_value_i) {
    iVar10 = (int)(*(long **)(in_RDI + 0x188))[0x5f];
  }
  else {
    iVar10 = (*pcVar14)();
  }
  plVar13 = *(long **)(in_RDI + 0x168);
  if (iVar10 == 2) {
    pcVar14 = *(code **)(*plVar13 + 0x1b8);
    if (pcVar14 == rglButton_base::hide) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 1;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
    }
    else {
      (*pcVar14)();
    }
    pcVar14 = *(code **)(**(long **)(in_RDI + 0x170) + 0x1c0);
    if (pcVar14 != rglWidget_base::unhide) goto LAB_00f4b9f0;
    puVar1 = (uint *)((long)*(long **)(in_RDI + 0x170) + 0x1c4);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  else {
    pcVar14 = *(code **)(*plVar13 + 0x1c0);
    if (pcVar14 == rglWidget_base::unhide) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) & 0xfffffffe;
    }
    else {
      (*pcVar14)();
    }
    plVar13 = *(long **)(in_RDI + 0x170);
    pcVar14 = *(code **)(*plVar13 + 0x1b8);
    if (pcVar14 == rglButton_base::hide) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 1;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
    }
    else {
LAB_00f4b9f0:
      (*pcVar14)();
    }
  }
  plVar13 = *(long **)(in_RDI + 0x198);
  if (DAT_03117e74 == '\0') {
    pcVar14 = *(code **)(*plVar13 + 0x1c0);
    if (pcVar14 == rglWidget_base::unhide) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) & 0xfffffffe;
    }
    else {
      (*pcVar14)();
    }
    plVar13 = *(long **)(in_RDI + 0x1a0);
    pcVar14 = *(code **)(*plVar13 + 0x1b8);
    if (pcVar14 != rglButton_base::hide) goto LAB_00f4ba20;
    *(undefined1 *)((long)plVar13 + 0x222) = 0;
    *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 1;
  }
  else {
    pcVar14 = *(code **)(*plVar13 + 0x1b8);
    if (pcVar14 == rglButton_base::hide) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 1;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
    }
    else {
      (*pcVar14)();
    }
    pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a0) + 0x1c0);
    if (pcVar14 == rglWidget_base::unhide) {
      puVar1 = (uint *)((long)*(long **)(in_RDI + 0x1a0) + 0x1c4);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    else {
LAB_00f4ba20:
      (*pcVar14)();
    }
  }
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  if ((DAT_03117e70 == *(int *)(in_RDI + 0x1b8)) &&
     (uVar26 = (ulong)(int)(*(long *)(*(long *)(in_RDI + 0x1b0) + 0x1778) -
                            *(long *)(*(long *)(in_RDI + 0x1b0) + 6000) >> 3),
     uVar18 = ((long)DAT_03117e48 - (long)DAT_03117e40 >> 3) * -0x7027027027027027, uVar26 <= uVar18
     )) {
    if (uVar26 < uVar18) {
                    /* try { // try from 00f4b50d to 00f4b511 has its CatchHandler @ 00f4d73d */
      add_to_servers_table(in_RDI);
    }
  }
  else {
                    /* try { // try from 00f4adf1 to 00f4adf5 has its CatchHandler @ 00f4d73d */
    create_servers_table(in_RDI);
  }
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  if (DAT_044de898 != 0) {
    switch(DAT_044de898) {
    case 1:
      rglString::rglString(local_798,"ui_error_authentication_failed");
                    /* try { // try from 00f4af18 to 00f4af34 has its CatchHandler @ 00f4db52 */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4af3d to 00f4af53 has its CatchHandler @ 00f4db4d */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 2:
      rglString::rglString(local_798,"ui_error_server_full");
                    /* try { // try from 00f4c729 to 00f4c745 has its CatchHandler @ 00f4dae6 */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4c74e to 00f4c764 has its CatchHandler @ 00f4dae1 */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 3:
      rglString::rglString(local_798,"ui_error_server_full_for_non_private");
                    /* try { // try from 00f4c787 to 00f4c7a3 has its CatchHandler @ 00f4db04 */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4c7ac to 00f4c7c2 has its CatchHandler @ 00f4daff */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 4:
      rglString::rglString(local_798,"ui_error_server_password_incorrect");
                    /* try { // try from 00f4c66d to 00f4c689 has its CatchHandler @ 00f4daeb */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4c692 to 00f4c6a8 has its CatchHandler @ 00f4dacd */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 5:
      rglString::rglString(local_798,"ui_error_incorrect_authorization_key");
                    /* try { // try from 00f4c6cb to 00f4c6e7 has its CatchHandler @ 00f4db66 */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4c6f0 to 00f4c706 has its CatchHandler @ 00f4db61 */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 6:
      rglString::rglString(local_798,"ui_error_incorrect_serial");
                    /* try { // try from 00f4c8a1 to 00f4c8bd has its CatchHandler @ 00f4db8e */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4c8c6 to 00f4c8dc has its CatchHandler @ 00f4db89 */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 7:
      rglString::rglString(local_798,"ui_error_username_taken");
                    /* try { // try from 00f4c8ff to 00f4c91b has its CatchHandler @ 00f4db0e */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4c924 to 00f4c93a has its CatchHandler @ 00f4db09 */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 8:
      rglString::rglString(local_798,"ui_unable_to_connect_to_server");
                    /* try { // try from 00f4c95d to 00f4c979 has its CatchHandler @ 00f4db7a */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4c982 to 00f4c998 has its CatchHandler @ 00f4db75 */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 9:
      rglString::rglString(local_798,"ui_connection_to_server_is_lost");
                    /* try { // try from 00f4c9bb to 00f4c9d7 has its CatchHandler @ 00f4db18 */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4c9e0 to 00f4c9f6 has its CatchHandler @ 00f4db13 */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 10:
      rglString::rglString(local_798,"ui_unable_to_connect_to_server");
                    /* try { // try from 00f4ca19 to 00f4ca35 has its CatchHandler @ 00f4db84 */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4ca3e to 00f4ca54 has its CatchHandler @ 00f4db7f */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 0xb:
      rglString::rglString(local_798,"ui_error_banned_from_server");
                    /* try { // try from 00f4ca77 to 00f4ca93 has its CatchHandler @ 00f4db70 */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4ca9c to 00f4cab2 has its CatchHandler @ 00f4db6b */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 0xc:
      rglString::rglString(local_798,"ui_kicked_from_server");
                    /* try { // try from 00f4c7e5 to 00f4c801 has its CatchHandler @ 00f4db93 */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4c80a to 00f4c820 has its CatchHandler @ 00f4d735 */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    case 0xd:
      rglString::rglString(local_798,"ui_error_incorrect_username_or_password");
                    /* try { // try from 00f4c843 to 00f4c85f has its CatchHandler @ 00f4db5c */
      prVar16 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
      rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4c868 to 00f4c87e has its CatchHandler @ 00f4db57 */
      prVar17 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
      Yes_no_window::setup_message(game_screen,prVar17,prVar16);
      break;
    default:
      goto switchD_00f4ae1c_default;
    }
    rglString::~rglString(local_838);
    rglString::~rglString(local_798);
    Game_screen::push_active_window((Game_screen *)&game_screen,0);
switchD_00f4ae1c_default:
    DAT_044de898 = 0;
    Network_manager::stop_network_and_server_search((Network_manager *)&network_manager);
  }
  if (*(int *)(in_RDI + 0x260) == 0) {
    if (*(int *)(in_RDI + 0x300) == 0) {
      cVar8 = Network_manager::network_thread_active((Network_manager *)&network_manager);
      if (cVar8 != '\0') goto LAB_00f4b3d9;
      bVar30 = basic_game[0x7f6c] == '\0';
      *(undefined4 *)(in_RDI + 0x300) = 0xffffffff;
      if (bVar30) {
        plVar13 = *(long **)(in_RDI + 0x1b0);
        if (*(code **)(*plVar13 + 0x90) == rglWidget_base::get_value_i) {
          iVar10 = (int)plVar13[0x5f];
        }
        else {
          iVar10 = (**(code **)(*plVar13 + 0x90))();
          plVar13 = *(long **)(in_RDI + 0x1b0);
        }
        rglString::rglString
                  (local_798,
                   (rglString *)
                   (**(long **)(*(long *)(plVar13[0x2ee] + (long)iVar10 * 8) + 0x3b0) + 0x318));
                    /* try { // try from 00f4b5a2 to 00f4b5a6 has its CatchHandler @ 00f4dadc */
        rglString::operator=((rglString *)(basic_game + 0x7f70),local_798);
        rglString::~rglString(local_798);
        rglString::append((rglString *)(basic_game + 0x7f70),':');
        plVar13 = *(long **)(in_RDI + 0x1b0);
        if (*(code **)(*plVar13 + 0x90) == rglWidget_base::get_value_i) {
          iVar10 = (int)plVar13[0x5f];
        }
        else {
          iVar10 = (**(code **)(*plVar13 + 0x90))();
          plVar13 = *(long **)(in_RDI + 0x1b0);
        }
        local_ac0 = CONCAT44(local_ac0._4_4_,
                             *(undefined4 *)
                              (*(long *)(*(long *)(*(long *)(plVar13[0x2ee] + (long)iVar10 * 8) +
                                                  0x3b0) + 8) + 0x314));
        rglString::append((rglString *)(basic_game + 0x7f70),(int *)&local_ac0);
        rglString::operator=
                  ((rglString *)(basic_game + 0x8008),
                   (rglString *)(*(long *)(in_RDI + 0x178) + 0x230));
        rglString::operator=((rglString *)(basic_game + 0x80a0),"");
        basic_game[0x7f6c] = '\x01';
      }
      rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
      prVar5 = DAT_020b0e30;
      if (DAT_020b0e30 != (rglMeta_mesh *)0x0) {
        rglMeta_mesh::~rglMeta_mesh(DAT_020b0e30);
        ::operator_delete(prVar5);
      }
      DAT_020b0e30 = (rglMeta_mesh *)0x0;
      if (DAT_020b0e40 != (long *)0x0) {
        (**(code **)(*DAT_020b0e40 + 8))();
        DAT_020b0e40 = (long *)0x0;
      }
      if (DAT_020b0e58 != (long *)0x0) {
        (**(code **)(*DAT_020b0e58 + 8))();
        DAT_020b0e58 = (long *)0x0;
      }
      if (DAT_020b4860 != (long *)0x0) {
        (**(code **)(*DAT_020b4860 + 8))();
        DAT_020b4860 = (long *)0x0;
      }
      if (DAT_020b4868 != (long *)0x0) {
        (**(code **)(*DAT_020b4868 + 8))();
        DAT_020b4868 = (long *)0x0;
      }
      if (DAT_020b4870 != (long *)0x0) {
        (**(code **)(*DAT_020b4870 + 8))();
        DAT_020b4870 = (long *)0x0;
      }
      if (DAT_020b4878 != (long *)0x0) {
        (**(code **)(*DAT_020b4878 + 8))();
        DAT_020b4878 = (long *)0x0;
      }
      rglWindow_manager::clear_all((rglWindow_manager *)&rgl_window_manager);
      DAT_020b0e28 = 1;
      DAT_020b508c = 0xffffffff;
      DAT_020b0e30 = (rglMeta_mesh *)0x0;
      DAT_020b5054 = 0;
      DAT_020b0e40 = (long *)0x0;
      DAT_020b0e58 = (long *)0x0;
      _DAT_020b4480 = 0;
      _DAT_020b4484 = 0;
      _DAT_020b4488 = 0xbcf5c28f;
      DAT_020b4860 = (long *)0x0;
      DAT_020b4868 = (long *)0x0;
      DAT_020b4870 = (long *)0x0;
      DAT_020b4878 = (long *)0x0;
      _DAT_020b504c = 0xffffffff;
      _DAT_020b5050 = 0xff101010;
      DAT_020b0210 = 0;
      _DAT_020b0214 = 0;
      DAT_020b0200 = 0;
      DAT_020b0204 = 0;
      _DAT_020b0218 = 0;
      _DAT_020b021c = 0;
      DAT_020b5079 = 0;
      _DAT_020b507c = 0xffffffff;
      DAT_020c011c = 0;
      DAT_020c011d = 0;
      DAT_020c0098 = 0x3f800000;
      DAT_020b5088 = 0;
      DAT_020b5080 = 1;
      DAT_020b5084 = 0;
      _DAT_020b5028 = 0x3c8b4396;
      _DAT_020b502c = 0x3c8b4396;
      _DAT_020b5020 = 0x3f000000;
      _DAT_020b5024 = 0x3f266666;
      DAT_020b5030 = 0;
      puVar25 = &DAT_020c14d0;
      for (lVar12 = 0xc; prVar16 = presentation_manager, lVar12 != 0; lVar12 = lVar12 + -1) {
        *puVar25 = 0;
        puVar25 = puVar25 + (ulong)bVar9 * -2 + 1;
      }
      _DAT_020c19a8 = 0;
      _DAT_020c19ac = 0xbf800000;
      _DAT_020c19b0 = 0xbf800000;
      _DAT_020c0124 = 100;
      bVar30 = presentation_manager != (rglString *)0x0;
      *(undefined4 *)puVar25 = 0;
      DAT_020c1534 = 0;
      DAT_020c1538 = 0;
      if (bVar30) {
        this = prVar16 + *(long *)(prVar16 + -8) * 0xc0;
        prVar17 = this;
        if (prVar16 != this) {
          do {
            this = prVar17 + -0xc0;
            lVar12 = *(long *)(prVar17 + -0x18);
            if (lVar12 != 0) {
              lVar22 = *(long *)(lVar12 + -8) * 0xc0 + lVar12;
              lVar23 = lVar22;
              if (lVar12 != lVar22) {
                do {
                  lVar22 = lVar23 + -0xc0;
                  if (*(void **)(lVar23 + -0xb8) != (void *)0x0) {
                    operator_delete__(*(void **)(lVar23 + -0xb8));
                  }
                  rglString::~rglString((rglString *)(lVar23 + -0xa8));
                  lVar23 = lVar22;
                } while (*(long *)(prVar17 + -0x18) != lVar22);
              }
              operator_delete__((void *)(lVar22 + -8));
            }
            rglString::~rglString(this);
            prVar17 = this;
          } while (presentation_manager != this);
        }
        operator_delete__(this + -8);
        presentation_manager = (rglString *)0x0;
      }
      plVar13 = (long *)&game_screen;
      do {
        lVar12 = *plVar13;
        plVar13 = plVar13 + 1;
        *(undefined4 *)(lVar12 + 8) = 0;
        *(undefined4 *)(lVar12 + 0xc) = 99;
      } while (plVar13 != (long *)&DAT_040f4080);
      RestartCleanup((rglString *)(in_RDI + 0x268));
      rglWindow_manager::init((rglWindow_manager *)&rgl_window_manager);
      cVar8 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
      if (cVar8 != '\0') {
        rglResource_manager::update_full_loaded_textures((rglResource_manager *)rgl_rm);
      }
      rgl_need_to_reset_device = 1;
      *(undefined4 *)(DAT_040f3f90 + 8) = 0;
      Game_screen::set_active_window((Game_screen *)&game_screen,2);
      goto LAB_00f4b3e3;
    }
    if (*(int *)(in_RDI + 0x25c) != 0) {
      cVar8 = Network_manager::network_thread_active((Network_manager *)&network_manager);
      if (cVar8 != '\0') goto LAB_00f4b3d9;
      Game_screen::set_active_window((Game_screen *)&game_screen,0x19);
      goto LAB_00f4b3e3;
    }
    if (*(int *)(in_RDI + 0x264) < 0) {
      plVar13 = *(long **)(in_RDI + 0x1b0);
      if (plVar13 == (long *)0x0) {
LAB_00f4c104:
        (**(code **)(**(long **)(in_RDI + 0x160) + 0x1c8))();
        (**(code **)(**(long **)(in_RDI + 0x168) + 0x1c8))();
        (**(code **)(**(long **)(in_RDI + 0x170) + 0x1c8))();
      }
      else {
        if (*(code **)(*plVar13 + 0x90) == rglWidget_base::get_value_i) {
          iVar10 = (int)plVar13[0x5f];
        }
        else {
          iVar10 = (**(code **)(*plVar13 + 0x90))();
        }
        if (iVar10 < 0) goto LAB_00f4c104;
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x160) + 0x1d0);
        if (pcVar14 == rglWidget_base::undisable) {
          puVar1 = (uint *)((long)*(long **)(in_RDI + 0x160) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffd;
        }
        else {
          (*pcVar14)();
        }
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x168) + 0x1d0);
        if (pcVar14 == rglWidget_base::undisable) {
          puVar1 = (uint *)((long)*(long **)(in_RDI + 0x168) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffd;
        }
        else {
          (*pcVar14)();
        }
        pcVar14 = *(code **)(**(long **)(in_RDI + 0x170) + 0x1d0);
        if (pcVar14 == rglWidget_base::undisable) {
          puVar1 = (uint *)((long)*(long **)(in_RDI + 0x170) + 0x1c4);
          *puVar1 = *puVar1 & 0xfffffffd;
        }
        else {
          (*pcVar14)();
        }
      }
      pcVar14 = *(code **)(**(long **)(in_RDI + 0x198) + 0x1d0);
      if (pcVar14 == rglWidget_base::undisable) {
        puVar1 = (uint *)((long)*(long **)(in_RDI + 0x198) + 0x1c4);
        *puVar1 = *puVar1 & 0xfffffffd;
      }
      else {
        (*pcVar14)();
      }
      pcVar14 = *(code **)(**(long **)(in_RDI + 0x1a0) + 0x1d0);
      if (pcVar14 == rglWidget_base::undisable) {
        puVar1 = (uint *)((long)*(long **)(in_RDI + 0x1a0) + 0x1c4);
        *puVar1 = *puVar1 & 0xfffffffd;
      }
      else {
        (*pcVar14)();
      }
      if ((DAT_03117e74 == '\0') && (0 < DAT_03117f18)) {
        (**(code **)(**(long **)(in_RDI + 0x160) + 0x1c8))();
        (**(code **)(**(long **)(in_RDI + 0x168) + 0x1c8))();
        (**(code **)(**(long **)(in_RDI + 0x170) + 0x1c8))();
        (**(code **)(**(long **)(in_RDI + 0x198) + 0x1c8))();
        (**(code **)(**(long **)(in_RDI + 0x1a0) + 0x1c8))();
        if (DAT_040f30f0 == '\0') {
          cVar8 = Network_manager::network_thread_active((Network_manager *)&network_manager);
          if (cVar8 == '\0') {
            rglString::rglString(local_798,"ui_unable_to_connect_to_server");
                    /* try { // try from 00f4cae7 to 00f4cb03 has its CatchHandler @ 00f4dad7 */
            prVar16 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
            rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4cb0c to 00f4cb22 has its CatchHandler @ 00f4d72d */
            prVar17 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
            Yes_no_window::setup_message(game_screen,prVar17,prVar16);
            rglString::~rglString(local_838);
            rglString::~rglString(local_798);
            Game_screen::push_active_window((Game_screen *)&game_screen,0);
            DAT_040f30c8 = -1;
            DAT_040f30d8 = -1;
          }
        }
        else {
          iVar10 = *(int *)(in_RDI + 0x310);
          *(int *)(in_RDI + 0x310) = iVar10 + 1;
          if (iVar10 + 1 < 4) goto LAB_00f4b028;
          Multiplayer_data::init_for_new_map((Multiplayer_data *)&multiplayer_data);
          cur_meta_mission._348_4_ = 0;
          cur_meta_mission._344_4_ = DAT_040f30c8;
          cur_meta_mission._340_4_ = DAT_040f30d8;
          Mission::start_new_party_encounter_mission
                    (cur_mission,DAT_040f30d8,DAT_040f30c8,0,cur_meta_mission._28_4_,
                     (int *)cur_meta_mission,cur_meta_mission._36_4_,cur_meta_mission._312_4_);
          FUN_00ec3900(0x40f5b20);
          pMVar6 = cur_mission;
          iVar10 = DAT_03117f10;
          lVar12 = (long)DAT_03117f10;
          cur_mission[0xcd91] = (Mission)0x1;
          if (iVar10 < 0) {
            pMVar6[0xcd90] = (Mission)0x1;
            *(undefined8 *)(pMVar6 + 0xcd88) = (&rgl_cur_msec)[*(int *)(pMVar6 + 0xcd80)];
          }
          else {
            (&DAT_03127310)[lVar12 * 0x40f2] = 1;
            MPL_event::MPL_event((MPL_event *)local_798);
            Network_manager::get_map_joined_event
                      ((Network_manager *)&network_manager,(MPL_event *)local_798);
            Network_player::add_event_to_send
                      ((Network_player *)&DAT_03117f78,(MPL_event *)local_798);
          }
          (**(code **)(*DAT_040f3fd0 + 0x38))();
          *(undefined4 *)((long)DAT_040f3fd0 + 0x1c) = 100;
          Game_screen::set_active_window((Game_screen *)&game_screen,10);
        }
      }
      else {
        plVar13 = *(long **)(in_RDI + 0x1b0);
        lVar12 = *plVar13;
        if (*(code **)(lVar12 + 0xb8) == rglWidget_base::get_event) {
          uVar2 = *(uint *)(plVar13 + 0x1b);
          *(uint *)(plVar13 + 0x1b) = uVar2 & 0xfffeffff;
          bVar9 = (byte)(uVar2 >> 0x10) & 1;
        }
        else {
          bVar9 = (**(code **)(lVar12 + 0xb8))(plVar13,0x10000);
          plVar13 = *(long **)(in_RDI + 0x1b0);
          lVar12 = *plVar13;
        }
        if (bVar9 == 0) {
          if (*(code **)(lVar12 + 0x90) == rglWidget_base::get_value_i) {
            iVar10 = (int)plVar13[0x5f];
            pcVar14 = rglWidget_base::get_value_i;
          }
          else {
            iVar10 = (**(code **)(lVar12 + 0x90))();
            plVar13 = *(long **)(in_RDI + 0x1b0);
            pcVar14 = *(code **)(*plVar13 + 0x90);
          }
          if (iVar10 < 0) {
LAB_00f4cc24:
            if (pcVar14 == rglWidget_base::get_value_i) {
              iVar10 = (int)plVar13[0x5f];
            }
            else {
              iVar10 = (*pcVar14)();
            }
            if ((iVar10 < 0) || (*(int *)(in_RDI + 0x374) != 0)) {
              if (*(int *)(in_RDI + 0x410) == -1) {
                plVar13 = *(long **)(in_RDI + 0x198);
                if (*(code **)(*plVar13 + 0xb8) == rglWidget_base::get_event) {
                  uVar2 = *(uint *)(plVar13 + 0x1b);
                  *(uint *)(plVar13 + 0x1b) = uVar2 & 0xfffeffff;
                  bVar9 = (byte)(uVar2 >> 0x10) & 1;
                }
                else {
                  bVar9 = (**(code **)(*plVar13 + 0xb8))(plVar13,0x10000);
                }
                if ((bVar9 == 0) && ((DAT_0449e39c == 0 || (DAT_0449e79c != 0)))) {
                  cVar8 = (**(code **)(**(long **)(in_RDI + 0x188) + 0xb8))
                                    (*(long **)(in_RDI + 0x188),0x10000);
                  if (cVar8 == '\0') {
                    cVar8 = (**(code **)(**(long **)(in_RDI + 0x1a0) + 0xb8))
                                      (*(long **)(in_RDI + 0x1a0),0x10000);
                    if (cVar8 == '\0') {
                      cVar8 = (**(code **)(**(long **)(in_RDI + 0x168) + 0xb8))
                                        (*(long **)(in_RDI + 0x168),0x10000);
                      if (cVar8 == '\0') {
                        cVar8 = (**(code **)(**(long **)(in_RDI + 0x170) + 0xb8))
                                          (*(long **)(in_RDI + 0x170),0x10000);
                        if ((cVar8 != '\0') &&
                           (iVar10 = (**(code **)(**(long **)(in_RDI + 0x1b0) + 0x90))(),
                           -1 < iVar10)) {
                          rglString::rglString
                                    (local_798,
                                     (rglString *)
                                     (**(long **)(*(long *)(*(long *)(*(long *)(in_RDI + 0x1b0) +
                                                                     6000) + (long)iVar10 * 8) +
                                                 0x3b0) + 0x318));
                          lVar23 = (long)multiplayer_data * 0x118 + DAT_03117e28;
                          iVar10 = *(int *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(in_RDI
                                                                                             + 0x1b0
                                                  ) + 6000) + (long)iVar10 * 8) + 0x3b0) + 8) +
                                           0x314);
                          lVar12 = *(long *)(lVar23 + 0xc0);
                          if ((*(long *)(lVar23 + 200) - lVar12 >> 3) * -0x7027027027027027 != 0) {
                            lVar22 = 0;
                            uVar26 = 1;
                            while( true ) {
                    /* try { // try from 00f4d87d to 00f4d8b4 has its CatchHandler @ 00f4d970 */
                              cVar8 = rglString::same_as((rglString *)(lVar12 + lVar22),local_798);
                              lVar12 = *(long *)(lVar23 + 0xc0);
                              if ((cVar8 != '\0') && (*(int *)(lVar12 + lVar22 + 0x9c) == iVar10))
                              break;
                              lVar22 = lVar22 + 0x348;
                              if ((ulong)((*(long *)(lVar23 + 200) - lVar12 >> 3) *
                                         -0x7027027027027027) <= uVar26) goto LAB_00f4d8a6;
                              uVar26 = uVar26 + 1;
                            }
                            std::vector<Server_info,std::allocator<Server_info>>::_M_erase
                                      ((vector<Server_info,std::allocator<Server_info>> *)
                                       (lVar23 + 0xc0));
                          }
LAB_00f4d8a6:
                          rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
                          if (((long)DAT_03117e48 - (long)DAT_03117e40 >> 3) * -0x7027027027027027
                              != 0) {
                            lVar12 = 0;
                            uVar26 = 1;
                    /* try { // try from 00f4d91c to 00f4d942 has its CatchHandler @ 00f4d975 */
                            while ((cVar8 = rglString::same_as((rglString *)(DAT_03117e40 + lVar12),
                                                               local_798), cVar8 == '\0' ||
                                   (*(int *)(DAT_03117e40 + lVar12 + 0x9c) != iVar10))) {
                              lVar12 = lVar12 + 0x348;
                              if ((ulong)(((long)DAT_03117e48 - (long)DAT_03117e40 >> 3) *
                                         -0x7027027027027027) <= uVar26) goto LAB_00f4d943;
                              uVar26 = uVar26 + 1;
                            }
                            std::vector<Server_info,std::allocator<Server_info>>::_M_erase
                                      ((vector<Server_info,std::allocator<Server_info>> *)
                                       &DAT_03117e40);
                          }
LAB_00f4d943:
                          DAT_03117e70 = DAT_03117e70 + 1;
                          rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
                    /* try { // try from 00f4d95e to 00f4d962 has its CatchHandler @ 00f4d970 */
                          Multiplayer_profile_manager::save_state
                                    ((Multiplayer_profile_manager *)&multiplayer_data);
                          rglString::~rglString(local_798);
                        }
                      }
                      else {
                        iVar10 = (**(code **)(**(long **)(in_RDI + 0x1b0) + 0x90))();
                        if (-1 < iVar10) {
                          lVar28 = (long)iVar10;
                          rglString::rglString
                                    (local_ab8,
                                     (rglString *)
                                     (**(long **)(*(long *)(*(long *)(*(long *)(in_RDI + 0x1b0) +
                                                                     6000) + lVar28 * 8) + 0x3b0) +
                                     0x318));
                          lVar22 = (long)multiplayer_data * 0x118 + DAT_03117e28;
                          lVar12 = *(long *)(lVar22 + 0xc0);
                          iVar10 = *(int *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(in_RDI
                                                                                             + 0x1b0
                                                  ) + 6000) + lVar28 * 8) + 0x3b0) + 8) + 0x314);
                          lVar23 = *(long *)(lVar22 + 200);
                          if ((lVar23 - lVar12 >> 3) * -0x7027027027027027 != 0) {
                            lVar29 = 0;
                            uVar26 = 0;
                            do {
                              local_ae8 = (int)uVar26;
                    /* try { // try from 00f4d364 to 00f4d3a1 has its CatchHandler @ 00f4d376 */
                              cVar8 = rglString::same_as((rglString *)(lVar12 + lVar29),local_ab8);
                              if (cVar8 == '\0') {
                                lVar12 = *(long *)(lVar22 + 0xc0);
                              }
                              else {
                                lVar12 = *(long *)(lVar22 + 0xc0);
                                if (*(int *)(lVar12 + 0x9c + lVar29) == iVar10) goto LAB_00f4d4a4;
                              }
                              lVar23 = *(long *)(lVar22 + 200);
                              uVar26 = uVar26 + 1;
                              lVar29 = lVar29 + 0x348;
                            } while (uVar26 < (ulong)((lVar23 - lVar12 >> 3) * -0x7027027027027027))
                            ;
                          }
                          local_ae8 = (int)(lVar23 - *(long *)(lVar22 + 0xc0) >> 3) * -0x27027027;
                          rglString::rglString(local_798);
                    /* try { // try from 00f4d3a9 to 00f4d3ad has its CatchHandler @ 00f4da17 */
                          rglString::rglString(local_6e8);
                    /* try { // try from 00f4d3b5 to 00f4d3b9 has its CatchHandler @ 00f4da12 */
                          rglString::rglString(local_650);
                    /* try { // try from 00f4d3c1 to 00f4d3c5 has its CatchHandler @ 00f4da0d */
                          rglString::rglString(local_5b8);
                    /* try { // try from 00f4d3cd to 00f4d3d1 has its CatchHandler @ 00f4da08 */
                          rglString::rglString(local_520);
                          local_470 = 0;
                          local_468 = 0;
                          local_460 = 0;
                          local_700 = 0;
                          local_6fc = 0xffffffff;
                          local_6f8 = 0xffffffff;
                          local_6f0 = 0;
                          local_6f4 = 0xffffffff;
                          local_488 = 0;
                          local_484 = 0;
                          local_480 = 0;
                          local_47c = 0;
                          local_478 = 0;
                          local_474 = 0;
                          local_458 = 0;
                          local_454 = 0;
                    /* try { // try from 00f4d490 to 00f4d494 has its CatchHandler @ 00f4d715 */
                          std::vector<Server_info,std::allocator<Server_info>>::
                          emplace_back<Server_info>
                                    ((vector<Server_info,std::allocator<Server_info>> *)
                                     (lVar22 + 0xc0),(Server_info *)local_798);
                          Server_info::~Server_info((Server_info *)local_798);
                          lVar12 = *(long *)(lVar22 + 0xc0);
LAB_00f4d4a4:
                          lVar27 = (long)local_ae8 * 0x348;
                    /* try { // try from 00f4d4b8 to 00f4d550 has its CatchHandler @ 00f4d376 */
                          rglString::operator=((rglString *)(lVar12 + lVar27),local_ab8);
                          lVar29 = lVar27 + *(long *)(lVar22 + 0xc0);
                          lVar12 = *(long *)(*(long *)(in_RDI + 0x1b0) + 6000);
                          *(int *)(lVar29 + 0x9c) = iVar10;
                          lVar12 = *(long *)(*(long *)(lVar12 + lVar28 * 8) + 0x3b0);
                          lVar23 = *(long *)(lVar12 + 0x38);
                          *(undefined4 *)(lVar29 + 800) =
                               *(undefined4 *)(*(long *)(lVar12 + 0x10) + 0x314);
                          *(undefined4 *)(lVar29 + 0x324) =
                               *(undefined4 *)(*(long *)(lVar12 + 0x18) + 0x314);
                          *(undefined4 *)(lVar29 + 0xa4) =
                               *(undefined4 *)(*(long *)(lVar12 + 0x20) + 0x314);
                          *(undefined4 *)(lVar29 + 0xa0) =
                               *(undefined4 *)(*(long *)(lVar12 + 0x28) + 0x314);
                          *(undefined8 *)(lVar29 + 0xa8) =
                               *(undefined8 *)(*(long *)(lVar12 + 0x30) + 0x318);
                          rglString::rglString(local_a18,(rglString *)(lVar23 + 0x318));
                    /* try { // try from 00f4d56a to 00f4d56e has its CatchHandler @ 00f4da21 */
                          rglString::operator=
                                    ((rglString *)(lVar27 + *(long *)(lVar22 + 0xc0) + 0xb0),
                                     local_a18);
                          rglString::~rglString(local_a18);
                    /* try { // try from 00f4d5a8 to 00f4d5ac has its CatchHandler @ 00f4d376 */
                          rglString::rglString
                                    (local_978,
                                     (rglString *)
                                     (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(in_RDI + 
                                                  0x1b0) + 6000) + lVar28 * 8) + 0x3b0) + 0x40) +
                                     0x318));
                    /* try { // try from 00f4d5c6 to 00f4d5ca has its CatchHandler @ 00f4da1c */
                          rglString::operator=
                                    ((rglString *)(lVar27 + *(long *)(lVar22 + 0xc0) + 0x148),
                                     local_978);
                          rglString::~rglString(local_978);
                    /* try { // try from 00f4d604 to 00f4d608 has its CatchHandler @ 00f4d376 */
                          rglString::rglString
                                    (local_8d8,
                                     (rglString *)
                                     (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(in_RDI + 
                                                  0x1b0) + 6000) + lVar28 * 8) + 0x3b0) + 0x48) +
                                     0x318));
                    /* try { // try from 00f4d622 to 00f4d626 has its CatchHandler @ 00f4da44 */
                          rglString::operator=
                                    ((rglString *)(lVar27 + *(long *)(lVar22 + 0xc0) + 0x278),
                                     local_8d8);
                          rglString::~rglString(local_8d8);
                    /* try { // try from 00f4d663 to 00f4d667 has its CatchHandler @ 00f4d376 */
                          rglString::rglString
                                    (local_838,
                                     (rglString *)
                                     (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(in_RDI + 
                                                  0x1b0) + 6000) + lVar28 * 8) + 0x3b0) + 0x50) +
                                     0x318));
                    /* try { // try from 00f4d67c to 00f4d680 has its CatchHandler @ 00f4d71d */
                          rglString::operator=
                                    ((rglString *)(lVar27 + *(long *)(lVar22 + 0xc0) + 0x1e0),
                                     local_838);
                          rglString::~rglString(local_838);
                          lVar27 = lVar27 + *(long *)(lVar22 + 0xc0);
                          lVar12 = *(long *)(*(long *)(*(long *)(*(long *)(in_RDI + 0x1b0) + 6000) +
                                                      lVar28 * 8) + 0x3b0);
                          lVar23 = *(long *)(lVar12 + 0x58);
                          *(undefined4 *)(lVar27 + 0x310) = *(undefined4 *)(lVar23 + 0x314);
                          *(undefined4 *)(lVar27 + 0x314) = *(undefined4 *)(lVar23 + 0x318);
                          *(undefined4 *)(lVar27 + 0x98) =
                               *(undefined4 *)(*(long *)(lVar12 + 0x60) + 0x314);
                          bVar9 = *(byte *)(*(long *)(lVar12 + 0x70) + 0x314);
                          *(uint *)(lVar27 + 0x31c) =
                               (uint)*(byte *)(*(long *)(lVar12 + 0x68) + 0x314);
                          *(uint *)(lVar27 + 0x318) = (uint)bVar9;
                    /* try { // try from 00f4d701 to 00f4d705 has its CatchHandler @ 00f4d376 */
                          Multiplayer_profile_manager::save_state
                                    ((Multiplayer_profile_manager *)&multiplayer_data);
                          rglString::~rglString(local_ab8);
                        }
                      }
                    }
                    else {
                      Network_manager::stop_network_and_server_search
                                ((Network_manager *)&network_manager);
                      *(undefined4 *)(in_RDI + 0x264) = 0xffffffff;
                      *(undefined4 *)(in_RDI + 0x370) = 0xc2c80000;
                    }
                  }
                  else {
                    iVar10 = (**(code **)(**(long **)(in_RDI + 0x188) + 0x90))();
                    if (iVar10 == 1) {
                      *(undefined4 *)(in_RDI + 0x264) = 1;
                    }
                    else {
                      Network_manager::stop_network_and_server_search
                                ((Network_manager *)&network_manager);
                      if (iVar10 == 2) {
                        rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
                        pSVar19 = DAT_03117e48;
                        pSVar3 = DAT_03117e40;
                        for (pSVar21 = DAT_03117e40; pSVar21 != pSVar19; pSVar21 = pSVar21 + 0x348)
                        {
                          Server_info::~Server_info(pSVar21);
                        }
                        DAT_03117e48 = pSVar3;
                        lVar28 = 0;
                        uVar26 = 0;
                        lVar22 = (long)multiplayer_data * 0x118 + DAT_03117e28;
                        lVar23 = *(long *)(lVar22 + 200);
                        lVar12 = *(long *)(lVar22 + 0xc0);
                        if ((lVar23 - lVar12 >> 3) * -0x7027027027027027 != 0) {
                          do {
                            if (DAT_03117e48 == DAT_03117e50) {
                              std::vector<Server_info,std::allocator<Server_info>>::
                              _M_emplace_back_aux<Server_info_const&>
                                        ((vector<Server_info,std::allocator<Server_info>> *)
                                         &DAT_03117e40,(Server_info *)(lVar12 + lVar28));
                              lVar12 = *(long *)(lVar22 + 0xc0);
                              lVar23 = *(long *)(lVar22 + 200);
                            }
                            else {
                              if (DAT_03117e48 != (Server_info *)0x0) {
                    /* try { // try from 00f4d175 to 00f4d1dc has its CatchHandler @ 00f4d9ae */
                                Server_info::Server_info
                                          (DAT_03117e48,(Server_info *)(lVar12 + lVar28));
                                lVar12 = *(long *)(lVar22 + 0xc0);
                                lVar23 = *(long *)(lVar22 + 200);
                              }
                              DAT_03117e48 = DAT_03117e48 + 0x348;
                            }
                            uVar26 = uVar26 + 1;
                            lVar28 = lVar28 + 0x348;
                          } while (uVar26 < (ulong)((lVar23 - lVar12 >> 3) * -0x7027027027027027));
                        }
                        *(undefined4 *)(in_RDI + 0x1b8) = 0xffffffff;
                        DAT_03117e70 = 0;
                        rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
                      }
                    }
LAB_00f4d005:
                    uVar11 = (**(code **)(**(long **)(in_RDI + 0x188) + 0x90))();
                    *(undefined4 *)(in_RDI + 0x264) = uVar11;
                  }
                }
                else {
                  dVar4 = (double)DXUtil_Timer(5);
                  if (20.0 <= (float)dVar4 - *(float *)(in_RDI + 0x370)) goto LAB_00f4d005;
                  *(undefined4 *)(in_RDI + 0x264) = 3;
                }
              }
              else {
                pcVar14 = *(code **)(**(long **)(in_RDI + 0x1b0) + 0x90);
                if (pcVar14 == rglWidget_base::get_value_i) {
                  iVar10 = (int)(*(long **)(in_RDI + 0x1b0))[0x5f];
                }
                else {
                  iVar10 = (*pcVar14)();
                }
                if ((-1 < iVar10) && (*(int *)(in_RDI + 0x410) == 0)) {
                  pcVar14 = *(code **)(**(long **)(in_RDI + 0x1b0) + 0x90);
                  if (pcVar14 == rglWidget_base::get_value_i) {
                    uVar11 = (undefined4)(*(long **)(in_RDI + 0x1b0))[0x5f];
                  }
                  else {
                    uVar11 = (*pcVar14)();
                  }
                  local_ac0 = CONCAT44(local_ac0._4_4_,uVar11);
                  join_server(in_RDI,(int *)&local_ac0);
                }
                *(undefined4 *)(in_RDI + 0x410) = 0xffffffff;
              }
            }
            else {
              prVar16 = (rglString *)(in_RDI + 0x378);
              *(undefined4 *)(in_RDI + 0x374) = 0xffffffff;
              rglString::convert_to_uppercase(prVar16);
              if (0xf < *(int *)(in_RDI + 0x38c)) {
                pcVar24 = (char *)rglString::operator[](prVar16,4);
                if (*pcVar24 != '-') {
                  local_ac0 = CONCAT71(local_ac0._1_7_,0x2d);
                  rglString::insert(prVar16,4,(char *)&local_ac0);
                }
                pcVar24 = (char *)rglString::operator[](prVar16,9);
                if (*pcVar24 != '-') {
                  local_ac0 = CONCAT71(local_ac0._1_7_,0x2d);
                  rglString::insert(prVar16,9,(char *)&local_ac0);
                }
                pcVar24 = (char *)rglString::operator[](prVar16,0xe);
                if (*pcVar24 != '-') {
                  local_ac0 = CONCAT71(local_ac0._1_7_,0x2d);
                  rglString::insert(prVar16,0xe,(char *)&local_ac0);
                }
              }
              cVar8 = rglString::operator==((rglString *)selected_module_name,"Napoleonic Wars");
              if (cVar8 == '\0') {
                cVar8 = rglString::operator==((rglString *)selected_module_name,"Viking Conquest");
                pcVar24 = "serial_key_vc";
                if (cVar8 == '\0') {
                  pcVar24 = "serial_key";
                }
              }
              else {
                pcVar24 = "serial_key_nw";
              }
              __stream = (FILE *)Basic_game::open_personal_common_file
                                           ((Basic_game *)basic_game,pcVar24,"w");
              if (__stream != (FILE *)0x0) {
                pcVar24 = (char *)rglString::char_p(prVar16);
                fputs(pcVar24,__stream);
                fclose(__stream);
              }
              pcVar14 = *(code **)(**(long **)(in_RDI + 0x1b0) + 0x90);
              if (pcVar14 == rglWidget_base::get_value_i) {
                uVar11 = (undefined4)(*(long **)(in_RDI + 0x1b0))[0x5f];
              }
              else {
                uVar11 = (*pcVar14)();
              }
              local_ac0 = CONCAT44(local_ac0._4_4_,uVar11);
              join_server(in_RDI,(int *)&local_ac0);
            }
          }
          else {
            if (pcVar14 == rglWidget_base::get_value_i) {
              iVar10 = (int)plVar13[0x5f];
            }
            else {
              iVar10 = (*pcVar14)();
              plVar13 = *(long **)(in_RDI + 0x1b0);
            }
            plVar13 = *(long **)(plVar13[0x2ee] + (long)iVar10 * 8);
            if (*(code **)(*plVar13 + 0xb8) == rglWidget_base::get_event) {
              uVar2 = *(uint *)(plVar13 + 0x1b);
              *(uint *)(plVar13 + 0x1b) = uVar2 & 0xfffbffff;
              bVar9 = (byte)(uVar2 >> 0x12) & 1;
            }
            else {
              bVar9 = (**(code **)(*plVar13 + 0xb8))(plVar13,0x40000);
            }
            if (bVar9 == 0) {
              plVar13 = *(long **)(in_RDI + 0x160);
              if (*(code **)(*plVar13 + 0xb8) == rglWidget_base::get_event) {
                uVar2 = *(uint *)(plVar13 + 0x1b);
                *(uint *)(plVar13 + 0x1b) = uVar2 & 0xfffeffff;
                bVar9 = (byte)(uVar2 >> 0x10) & 1;
              }
              else {
                bVar9 = (**(code **)(*plVar13 + 0xb8))(plVar13,0x10000);
              }
              if (bVar9 == 0) {
                plVar13 = *(long **)(in_RDI + 0x1b0);
                pcVar14 = *(code **)(*plVar13 + 0x90);
                goto LAB_00f4cc24;
              }
            }
            pcVar14 = *(code **)(**(long **)(in_RDI + 0x1b0) + 0x90);
            if (pcVar14 == rglWidget_base::get_value_i) {
              uVar11 = (undefined4)(*(long **)(in_RDI + 0x1b0))[0x5f];
            }
            else {
              uVar11 = (*pcVar14)();
            }
            local_ac0 = CONCAT44(local_ac0._4_4_,uVar11);
            join_server(in_RDI,(int *)&local_ac0);
          }
        }
        else {
          if (*(code **)(lVar12 + 0x90) == rglWidget_base::get_value_i) {
            iVar10 = (int)plVar13[0x5f];
          }
          else {
            iVar10 = (**(code **)(lVar12 + 0x90))();
          }
          if (-1 < iVar10) {
            plVar13 = *(long **)(in_RDI + 0x1b0);
            if (*(code **)(*plVar13 + 0x90) == rglWidget_base::get_value_i) {
              iVar10 = (int)plVar13[0x5f];
            }
            else {
              iVar10 = (**(code **)(*plVar13 + 0x90))();
              plVar13 = *(long **)(in_RDI + 0x1b0);
            }
            rglString::rglString
                      (local_798,
                       (rglString *)
                       (**(long **)(*(long *)(plVar13[0x2ee] + (long)iVar10 * 8) + 0x3b0) + 0x318));
                    /* try { // try from 00f4c04b to 00f4c04f has its CatchHandler @ 00f4d737 */
            rglString::operator=((rglString *)(in_RDI + 0x1c0),local_798);
            rglString::~rglString(local_798);
            plVar13 = *(long **)(in_RDI + 0x1b0);
            if (*(code **)(*plVar13 + 0x90) == rglWidget_base::get_value_i) {
              iVar10 = (int)plVar13[0x5f];
            }
            else {
              iVar10 = (**(code **)(*plVar13 + 0x90))();
              plVar13 = *(long **)(in_RDI + 0x1b0);
            }
            *(undefined4 *)(in_RDI + 600) =
                 *(undefined4 *)
                  (*(long *)(*(long *)(*(long *)(plVar13[0x2ee] + (long)iVar10 * 8) + 0x3b0) + 8) +
                  0x314);
          }
        }
      }
      goto LAB_00f4b3e3;
    }
    cVar8 = Network_manager::network_thread_active((Network_manager *)&network_manager);
    if (cVar8 != '\0') goto LAB_00f4b3d9;
    if (*(int *)(in_RDI + 0x264) != 3) {
      dVar4 = (double)DXUtil_Timer(5);
      *(float *)(in_RDI + 0x370) = (float)dVar4;
    }
    Network_manager::start_server_search
              ((Network_manager *)&network_manager,(int *)(in_RDI + 0x264));
    iVar10 = *(int *)(in_RDI + 0x25c);
    *(undefined4 *)(in_RDI + 0x264) = 0xffffffff;
  }
  else {
    plVar13 = *(long **)(in_RDI + 0x160);
    if (*(code **)(*plVar13 + 0x1c8) == rglButton_base::disable) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 2;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar13 + 0x1c8))();
    }
    plVar13 = *(long **)(in_RDI + 0x168);
    if (*(code **)(*plVar13 + 0x1c8) == rglButton_base::disable) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 2;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar13 + 0x1c8))();
    }
    plVar13 = *(long **)(in_RDI + 0x170);
    if (*(code **)(*plVar13 + 0x1c8) == rglButton_base::disable) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 2;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar13 + 0x1c8))();
    }
    plVar13 = *(long **)(in_RDI + 0x198);
    if (*(code **)(*plVar13 + 0x1c8) == rglButton_base::disable) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 2;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar13 + 0x1c8))();
    }
    plVar13 = *(long **)(in_RDI + 0x1a0);
    if (*(code **)(*plVar13 + 0x1c8) == rglButton_base::disable) {
      *(uint *)((long)plVar13 + 0x1c4) = *(uint *)((long)plVar13 + 0x1c4) | 2;
      *(undefined1 *)((long)plVar13 + 0x222) = 0;
    }
    else {
      (**(code **)(*plVar13 + 0x1c8))();
    }
    cVar8 = Network_manager::network_thread_active((Network_manager *)&network_manager);
    if (cVar8 != '\0') {
LAB_00f4b3d9:
      Network_manager::stop_network_and_server_search((Network_manager *)&network_manager);
      goto LAB_00f4b3e3;
    }
    pcVar14 = *(code **)(**(long **)(in_RDI + 0x1b0) + 0x90);
    if (pcVar14 == rglWidget_base::get_value_i) {
      iVar10 = (int)(*(long **)(in_RDI + 0x1b0))[0x5f];
    }
    else {
      iVar10 = (*pcVar14)();
    }
    lVar12 = 0;
    if (basic_game[0x7f6c] == '\0') {
      Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)&multiplayer_data);
      if (-1 < iVar10) {
        lVar12 = (long)iVar10 << 3;
        goto LAB_00f4bcb3;
      }
    }
    else {
LAB_00f4bcb3:
      DAT_040f30c8 = -1;
      prVar16 = (rglString *)(basic_game + 0x8008);
      Game::run_game_script(cur_game,1,0,0);
      if (basic_game[0x7f6c] == '\0') {
        prVar16 = (rglString *)(*(long *)(in_RDI + 0x178) + 0x230);
      }
      plVar13 = *(long **)(*(long *)(*(long *)(*(long *)(in_RDI + 0x1b0) + 6000) + lVar12) + 0x3b0);
      local_ac4 = *(int *)(plVar13[1] + 0x314);
      rglString::rglString(local_798,(rglString *)(*plVar13 + 0x318));
      local_ac0 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(in_RDI + 0x1b0) +
                                                                    6000) + lVar12) + 0x3b0) + 0x30)
                            + 0x318);
                    /* try { // try from 00f4bd64 to 00f4bd68 has its CatchHandler @ 00f4daf5 */
      cVar8 = Network_manager::start_client
                        ((Network_manager *)&network_manager,&local_ac0,local_798,&local_ac4,prVar16
                        );
      rglString::~rglString(local_798);
      if (cVar8 == '\0') {
        rglString::rglString(local_798,"ui_unable_to_connect_to_server");
                    /* try { // try from 00f4cd3d to 00f4cd59 has its CatchHandler @ 00f4da74 */
        prVar16 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_798);
        rglString::rglString(local_838,"ui_error");
                    /* try { // try from 00f4cd62 to 00f4cd78 has its CatchHandler @ 00f4da6f */
        prVar17 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_838);
        Yes_no_window::setup_message(game_screen,prVar17,prVar16);
        rglString::~rglString(local_838);
        rglString::~rglString(local_798);
        Game_screen::push_active_window((Game_screen *)&game_screen,0);
        basic_game[0x7f6c] = '\0';
      }
      else if (basic_game[0x7f6c] != '\0') {
        lVar12 = (long)multiplayer_data * 0x118 + DAT_03117e28;
        pSVar3 = *(Server_info **)(lVar12 + 0xe0);
        pSVar21 = *(Server_info **)(lVar12 + 0xd8);
        for (pSVar19 = pSVar21; pSVar19 != pSVar3; pSVar19 = pSVar19 + 0x348) {
          Server_info::~Server_info(pSVar19);
        }
        *(Server_info **)(lVar12 + 0xe0) = pSVar21;
        pSVar3 = DAT_03117e48;
        pSVar21 = DAT_03117e40;
        if (DAT_03117e40 != DAT_03117e48) {
          pSVar19 = DAT_03117e40;
          do {
            pSVar20 = pSVar19 + 0x348;
            Server_info::~Server_info(pSVar19);
            pSVar19 = pSVar20;
          } while (pSVar3 != pSVar20);
        }
        DAT_03117e48 = pSVar21;
        Multiplayer_profile_manager::save_state((Multiplayer_profile_manager *)&multiplayer_data);
      }
    }
    *(undefined4 *)(in_RDI + 0x260) = 0;
LAB_00f4b3e3:
    iVar10 = *(int *)(in_RDI + 0x25c);
  }
  if ((iVar10 == 0) && (DAT_040f30f0 == '\0')) {
    lVar12 = DAT_040f40b0;
    if (DAT_040f40b0 == DAT_040f40b8) {
      lVar12 = *(long *)(DAT_040f40c8 + -8) + 0x200;
    }
    if (*(int *)(lVar12 + -4) == 0x1a) {
      plVar13 = *(long **)(in_RDI + 0x158);
      if (*(code **)(*plVar13 + 0xb8) == rglWidget_base::get_event) {
        uVar2 = *(uint *)(plVar13 + 0x1b);
        *(uint *)(plVar13 + 0x1b) = uVar2 & 0xfffeffff;
        bVar9 = (byte)(uVar2 >> 0x10) & 1;
      }
      else {
        bVar9 = (**(code **)(*plVar13 + 0xb8))(plVar13,0x10000);
      }
      if (bVar9 != 0) {
        *(undefined4 *)(in_RDI + 0x25c) = 1;
      }
    }
  }
LAB_00f4b028:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

