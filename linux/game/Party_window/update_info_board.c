// Party_window::update_info_board()  Linux 0xf5aa10

/* Party_window::update_info_board() */

void __thiscall Party_window::update_info_board(Party_window *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  long lVar11;
  long *plVar12;
  undefined8 uVar13;
  rglString *prVar14;
  Party *pPVar15;
  char *pcVar16;
  long lVar17;
  code *pcVar18;
  undefined8 uVar19;
  rglString *prVar20;
  rglWidget_base *this_00;
  long lVar21;
  byte bVar22;
  int *piVar23;
  uint *puVar24;
  byte bVar25;
  Game *pGVar26;
  byte bVar27;
  int iVar28;
  char *pcVar29;
  uint uVar30;
  long in_FS_OFFSET;
  bool bVar31;
  bool bVar32;
  undefined4 uVar33;
  byte local_2480;
  byte local_2478;
  byte local_246c;
  byte local_246b;
  byte local_246a;
  byte local_2469;
  byte local_2468;
  undefined8 local_2460;
  int local_2450;
  int local_244c;
  rglString local_2448 [160];
  rglString local_23a8 [160];
  rglString local_2308 [160];
  rglString local_2268 [160];
  rglString local_21c8 [160];
  rglString local_2128 [160];
  rglString local_2088 [160];
  rglString local_1fe8 [160];
  rglString local_1f48 [160];
  rglString local_1ea8 [160];
  rglString local_1e08 [160];
  rglString local_1d68 [160];
  rglString local_1cc8 [160];
  rglString local_1c28 [160];
  rglString local_1b88 [160];
  rglString local_1ae8 [160];
  rglString local_1a48 [160];
  rglString local_19a8 [160];
  rglString local_1908 [160];
  rglString local_1868 [160];
  rglString local_17c8 [160];
  rglString local_1728 [160];
  rglString local_1688 [160];
  rglString local_15e8 [160];
  rglString local_1548 [160];
  rglString local_14a8 [160];
  rglString local_1408 [160];
  rglString local_1368 [160];
  rglString local_12c8 [160];
  rglString local_1228 [160];
  rglString local_1188 [160];
  rglString local_10e8 [160];
  rglString local_1048 [160];
  rglString local_fa8 [160];
  rglString local_f08 [160];
  rglString local_e68 [160];
  rglString local_dc8 [160];
  rglString local_d28 [160];
  rglString local_c88 [160];
  rglString local_be8 [160];
  rglString local_b48 [160];
  rglString local_aa8 [160];
  rglString local_a08 [160];
  rglString local_968 [160];
  rglString local_8c8 [160];
  rglString local_828 [160];
  rglString local_788 [160];
  undefined4 local_6e8;
  undefined4 local_6e4;
  char local_648 [512];
  char local_448 [512];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pcVar18 = *(code **)(**(long **)(this + 0x238) + 0x198);
  rglString::rglString((rglString *)&local_6e8,"");
                    /* try { // try from 00f5aa69 to 00f5aa6a has its CatchHandler @ 00f5d089 */
  (*pcVar18)(*(undefined8 *)(this + 0x238),&local_6e8);
  rglString::~rglString((rglString *)&local_6e8);
  plVar12 = *(long **)(this + 0x198);
  if (*(code **)(*plVar12 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar12 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar12 + 0x1c8))();
  }
  plVar12 = *(long **)(this + 0x1b8);
  this[0xf2f0] = (Party_window)0x1;
  lVar11 = *plVar12;
  if (*(code **)(lVar11 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar12 + 0x222) = 0;
  }
  else {
    (**(code **)(lVar11 + 0x1c8))();
    plVar12 = *(long **)(this + 0x1b8);
    lVar11 = *plVar12;
  }
  if (*(code **)(lVar11 + 0x1b8) == rglButton_base::hide) {
    *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 1;
    *(undefined1 *)((long)plVar12 + 0x222) = 0;
  }
  else {
    (**(code **)(lVar11 + 0x1b8))();
  }
  plVar12 = *(long **)(this + 0x1a0);
  if (*(code **)(*plVar12 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar12 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar12 + 0x1c8))();
  }
  plVar12 = *(long **)(this + 0x1a8);
  if (*(code **)(*plVar12 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar12 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar12 + 0x1c8))();
  }
  plVar12 = *(long **)(this + 0x1b0);
  if (plVar12 != (long *)0x0) {
    lVar11 = *plVar12;
    if (*(code **)(lVar11 + 0x1c8) == rglButton_base::disable) {
      *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 2;
      *(undefined1 *)((long)plVar12 + 0x222) = 0;
    }
    else {
      (**(code **)(lVar11 + 0x1c8))();
      plVar12 = *(long **)(this + 0x1b0);
      lVar11 = *plVar12;
    }
    if (*(code **)(lVar11 + 0x1b8) == rglButton_base::hide) {
      *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 1;
      *(undefined1 *)((long)plVar12 + 0x222) = 0;
    }
    else {
      (**(code **)(lVar11 + 0x1b8))();
    }
  }
  plVar12 = *(long **)(this + 0x1a0);
  if (*(code **)(*plVar12 + 0x1b8) == rglButton_base::hide) {
    *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 1;
    *(undefined1 *)((long)plVar12 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar12 + 0x1b8))();
  }
  plVar12 = *(long **)(this + 0x1a8);
  if (*(code **)(*plVar12 + 0x1b8) == rglButton_base::hide) {
    *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 1;
    *(undefined1 *)((long)plVar12 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar12 + 0x1b8))();
  }
  plVar12 = *(long **)(this + 0x1c0);
  if (*(code **)(*plVar12 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar12 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar12 + 0x1c8))();
  }
  plVar12 = *(long **)(this + 0x1c8);
  if (*(code **)(*plVar12 + 0x1c8) == rglButton_base::disable) {
    *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 2;
    *(undefined1 *)((long)plVar12 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar12 + 0x1c8))();
  }
  (**(code **)(**(long **)(this + 0x188) + 0x1b8))();
  (**(code **)(**(long **)(this + 0x218) + 0x1b8))();
  (**(code **)(**(long **)(this + 0x220) + 0x1b8))();
  plVar12 = *(long **)(this + 0x228);
  if (*(code **)(*plVar12 + 0x1b8) == rglButton_base::hide) {
    *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) | 1;
    *(undefined1 *)((long)plVar12 + 0x222) = 0;
  }
  else {
    (**(code **)(*plVar12 + 0x1b8))();
  }
  (**(code **)(**(long **)(this + 0x180) + 0x1b8))();
  if (*(long *)(this + 0xf2f8) != 0) {
    pcVar18 = *(code **)(**(long **)(this + 0x210) + 0x198);
    rglString::rglString((rglString *)&local_6e8,"");
                    /* try { // try from 00f5acf2 to 00f5acf3 has its CatchHandler @ 00f5d0bd */
    (*pcVar18)(*(undefined8 *)(this + 0x210),&local_6e8);
    rglString::~rglString((rglString *)&local_6e8);
    (**(code **)(**(long **)(this + 0xf2f8) + 0x130))(*(long **)(this + 0xf2f8),0,0);
  }
  rglString::rglString(local_2448);
  iVar7 = *(int *)(this + 0x62cc);
  if (iVar7 == -1) goto LAB_00f5b650;
  iVar6 = *(int *)(this + 0x62c4);
  if ((iVar6 == -1) || (iVar1 = *(int *)(this + 0x62c8), iVar1 == -1)) goto LAB_00f5b650;
  uVar30 = *(uint *)(cur_game + 0x738);
  if (iVar6 == 0) {
    iVar7 = *(int *)(this + ((long)iVar7 + 0x10ac + (long)iVar1 * 0x200) * 4);
    uVar8 = *(uint *)(this + 0x14);
  }
  else {
    iVar7 = *(int *)(this + ((long)iVar7 + 0x10ac + ((long)iVar1 + (long)iVar6 * 2) * 0x200) * 4);
    uVar8 = uVar30;
    uVar30 = *(uint *)(this + 0x14);
  }
  if (*(uint *)(cur_game + 0x14160) <= uVar30) goto LAB_00f5b650;
  pGVar26 = cur_game + 0x870;
  iVar6 = FUN_00ebaf00(pGVar26,uVar30);
  bVar22 = iVar6 != 0 & (byte)~(byte)((uint)iVar7 >> 0x18) >> 7;
  if (bVar22 == 0) goto LAB_00f5b650;
                    /* try { // try from 00f5adc5 to 00f5af82 has its CatchHandler @ 00f5d0b5 */
  lVar11 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)pGVar26,uVar30);
  if ((ulong)(*(long *)(lVar11 + 0x268) - *(long *)(lVar11 + 0x260) >> 5) <= (ulong)(long)iVar7)
  goto LAB_00f5b650;
  lVar11 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar30);
  piVar23 = (int *)((long)iVar7 * 0x20 + *(long *)(lVar11 + 0x260));
  iVar6 = piVar23[1];
  if (iVar6 < 0) goto LAB_00f5b650;
  iVar1 = piVar23[5];
  iVar2 = *piVar23;
  iVar28 = *(int *)(this + 0x62c8);
  lVar11 = (long)iVar6 * 0x1070;
  uVar3 = piVar23[2];
  lVar21 = lVar11 + *(long *)(cur_game + 0x141a8);
  local_2450 = DAT_040f3f1c;
  if (-1 < DAT_040f3f1c) {
    plVar12 = *(long **)(this + 0xf2f8);
    if (plVar12 == (long *)0x0) {
                    /* try { // try from 00f5c4ad to 00f5c4b1 has its CatchHandler @ 00f5d0b5 */
      this_00 = ::operator_new(0x318);
                    /* try { // try from 00f5c4ba to 00f5c4be has its CatchHandler @ 00f5ced5 */
      rglWidget_base::rglWidget_base(this_00);
      *(rglWidget_base **)(this + 0xf2f8) = this_00;
                    /* try { // try from 00f5c4d8 to 00f5c4dc has its CatchHandler @ 00f5d0b5 */
      rglString::rglString((rglString *)&local_6e8,"party_i_character");
                    /* try { // try from 00f5c4ec to 00f5c4f0 has its CatchHandler @ 00f5ced0 */
      FUN_00ebb570(*(undefined8 *)(this + 0xf2f8),&local_6e8);
      rglString::~rglString((rglString *)&local_6e8);
                    /* try { // try from 00f5c50f to 00f5c514 has its CatchHandler @ 00f5d0b5 */
      (**(code **)(**(long **)(this + 0x150) + 0x1e8))
                (*(long **)(this + 0x150),*(undefined8 *)(this + 0xf2f8));
      plVar12 = *(long **)(this + 0xf2f8);
    }
    pcVar18 = *(code **)(*plVar12 + 0x130);
    local_244c = iVar28 + iVar6 * 2;
    uVar13 = Tableau_manager::create_tableau_mesh
                       ((Tableau_manager *)&tableau_manager,&local_2450,&local_244c);
    lVar17 = *(long *)(this + 0xf2f8);
    if (pcVar18 == rglWidget_base::set_raw_mesh) {
      if (*(long **)(lVar17 + 0x1c8) != (long *)0x0) {
        (**(code **)(**(long **)(lVar17 + 0x1c8) + 8))();
      }
      *(undefined8 *)(lVar17 + 0x1c8) = uVar13;
    }
    else {
      (*pcVar18)(lVar17,0,uVar13);
    }
    plVar12 = *(long **)(this + 0x210);
    pcVar18 = *(code **)(*plVar12 + 0x198);
    pcVar29 = (char *)(lVar11 + *(long *)(cur_game + 0x141a8));
    pcVar16 = pcVar29 + 8;
    if (*pcVar29 == '\0') {
                    /* try { // try from 00f5c254 to 00f5c34e has its CatchHandler @ 00f5d0b5 */
      pcVar16 = (char *)Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar29 + 0x1d0));
      if (pcVar16 == (char *)0x0) {
        pcVar16 = pcVar29 + 8;
        plVar12 = *(long **)(this + 0x210);
      }
      else {
        plVar12 = *(long **)(this + 0x210);
      }
    }
    (*pcVar18)(plVar12,pcVar16);
    Character_window::adjust_character_image_ratio
              ((Character_window *)this,*(rglWidget_base **)(this + 0xf2f8),&local_2450,true);
  }
  iVar28 = *(int *)(this + 8);
  if (iVar28 == 0) {
    if ((*(int *)(this + 0x62cc) != -1) && (*(long *)(this + 0x62c8) != 0)) {
      pcVar18 = *(code **)(**(long **)(this + 0x198) + 0x1d0);
      if (pcVar18 != rglWidget_base::undisable) {
                    /* try { // try from 00f5b761 to 00f5b7e1 has its CatchHandler @ 00f5d0b5 */
        (*pcVar18)();
        iVar28 = *(int *)(this + 8);
        goto LAB_00f5b770;
      }
      puVar24 = (uint *)((long)*(long **)(this + 0x198) + 0x1c4);
      *puVar24 = *puVar24 & 0xfffffffd;
    }
LAB_00f5af58:
    if (*(int *)(this + 0x62c4) == 0) {
                    /* try { // try from 00f5c3b5 to 00f5c3b9 has its CatchHandler @ 00f5d0b5 */
      rglString::rglString(local_23a8,"ui_disband");
                    /* try { // try from 00f5c3c7 to 00f5c3d8 has its CatchHandler @ 00f5d1a3 */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_23a8);
      rglString::operator=(local_2448,prVar14);
      rglString::~rglString(local_23a8);
    }
    else if ((uVar3 & 1) == 0) {
      rglString::rglString(local_2268,"ui_take_back");
                    /* try { // try from 00f5af90 to 00f5afa1 has its CatchHandler @ 00f5d2c9 */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_2268);
      rglString::operator=(local_2448,prVar14);
      rglString::~rglString(local_2268);
    }
    else {
      rglString::rglString(local_2308,"ui_take_prisoner");
                    /* try { // try from 00f5b7ef to 00f5b800 has its CatchHandler @ 00f5d2d1 */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_2308);
      rglString::operator=(local_2448,prVar14);
      rglString::~rglString(local_2308);
    }
    if ((*(int *)(this + 0x62cc) != -1) &&
       ((*(int *)(this + 0x62c4) != 0 || (*(long *)(this + 0x62c8) != 0)))) {
LAB_00f5afe0:
      if (uVar30 == *(uint *)(cur_game + 0x738)) {
        bVar31 = true;
        goto LAB_00f5c285;
      }
      goto LAB_00f5aff4;
    }
LAB_00f5b7b1:
    uVar10 = *(uint *)(cur_game + 0x738);
joined_r0x00f5ccce:
    if (uVar10 == uVar30) {
      bVar31 = false;
LAB_00f5c285:
      lVar17 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar30)
      ;
      iVar28 = *(int *)(lVar17 + 0x278);
      if ((iVar28 < 1) || ((*(byte *)(*(long *)(lVar17 + 0x260) + 8) & 1) != 0)) {
        iVar28 = 0;
        if (iVar7 < 2) goto LAB_00f5c588;
      }
      else {
        puVar24 = (uint *)(*(long *)(lVar17 + 0x260) + 0x28);
        iVar9 = 0;
        do {
          iVar9 = iVar9 + 1;
          if (iVar9 == iVar28) goto LAB_00f5c2d6;
          uVar10 = *puVar24;
          puVar24 = puVar24 + 8;
        } while ((uVar10 & 1) == 0);
        iVar28 = iVar9;
LAB_00f5c2d6:
        if (iVar7 < 2) {
LAB_00f5c588:
          if (iVar7 != 1) goto LAB_00f5b9a0;
        }
        else if (iVar7 < iVar28) {
          pcVar18 = *(code **)(**(long **)(this + 0x1c0) + 0x1d0);
          if (pcVar18 == rglWidget_base::undisable) {
            puVar24 = (uint *)((long)*(long **)(this + 0x1c0) + 0x1c4);
            *puVar24 = *puVar24 & 0xfffffffd;
          }
          else {
                    /* try { // try from 00f5cebd to 00f5cec5 has its CatchHandler @ 00f5d0b5 */
            (*pcVar18)();
          }
        }
      }
      if (iVar7 < iVar28 + -1) {
        pcVar18 = *(code **)(**(long **)(this + 0x1c8) + 0x1d0);
        if (pcVar18 == rglWidget_base::undisable) {
          puVar24 = (uint *)((long)*(long **)(this + 0x1c8) + 0x1c4);
          *puVar24 = *puVar24 & 0xfffffffd;
        }
        else {
          (*pcVar18)();
        }
      }
      goto LAB_00f5b9a0;
    }
LAB_00f5b0f8:
    bVar31 = false;
  }
  else {
LAB_00f5b770:
    if ((iVar28 == 0) || (iVar28 == 5)) goto LAB_00f5af58;
    if ((iVar28 - 6U < 2) || (iVar28 == 1)) {
      if (*(int *)(this + 0x62c4) == 0) {
                    /* try { // try from 00f5c01d to 00f5c021 has its CatchHandler @ 00f5d0b5 */
        rglString::rglString(local_21c8,"ui_give");
                    /* try { // try from 00f5c02f to 00f5c040 has its CatchHandler @ 00f5d0e7 */
        prVar14 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_21c8);
        rglString::operator=(local_2448,prVar14);
        rglString::~rglString(local_21c8);
      }
      else {
                    /* try { // try from 00f5c46d to 00f5c471 has its CatchHandler @ 00f5d0b5 */
        rglString::rglString(local_2128,"ui_take");
                    /* try { // try from 00f5c47f to 00f5c490 has its CatchHandler @ 00f5d084 */
        prVar14 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_2128);
        rglString::operator=(local_2448,prVar14);
        rglString::~rglString(local_2128);
      }
      if (*(long *)(this + 0x62c8) != 0) {
        if (((*(int *)(this + 0x62c4) != 0) || (*(int *)(this + 0x62c8) != 0)) &&
           (*(int *)(this + 8) == 7)) goto LAB_00f5b7b1;
        goto LAB_00f5afe0;
      }
      if (*(int *)(this + 8) == 6) goto LAB_00f5afe0;
      goto LAB_00f5b7b1;
    }
    if (iVar28 != 2) {
      if (iVar28 == 3) {
                    /* try { // try from 00f5ca4e to 00f5ca52 has its CatchHandler @ 00f5d0b5 */
        rglString::rglString(local_1fe8,"ui_hire");
                    /* try { // try from 00f5ca60 to 00f5ca71 has its CatchHandler @ 00f5d103 */
        prVar14 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_1fe8);
        rglString::operator=(local_2448,prVar14);
        rglString::~rglString(local_1fe8);
        if (*(int *)(this + 0x62c4) != 0) {
          uVar10 = *(uint *)((long)*(int *)(cur_game + 0x74c) * 0x1070 +
                             *(long *)(cur_game + 0x141a8) + 0x5f0);
                    /* try { // try from 00f5cab3 to 00f5cae9 has its CatchHandler @ 00f5d0b5 */
          iVar28 = Game::get_troop_join_cost(cur_game,iVar6);
          if ((uint)(iVar28 - *(int *)(this + 0x62b4)) <= uVar10) goto LAB_00f5afe0;
          pcVar18 = *(code **)(**(long **)(this + 0x238) + 0x1b0);
          rglString::rglString(local_1e08,"party_info_warn_y");
                    /* try { // try from 00f5caf7 to 00f5cb13 has its CatchHandler @ 00f5d0ec */
          uVar33 = rglIni_file::get_float_value_with_key
                             ((rglIni_file *)game_variables_ini,local_1e08);
          rglString::rglString(local_1ea8,"party_info_warn_x");
                    /* try { // try from 00f5cb21 to 00f5cb4f has its CatchHandler @ 00f5d0f9 */
          local_6e8 = rglIni_file::get_float_value_with_key
                                ((rglIni_file *)game_variables_ini,local_1ea8);
          local_6e4 = uVar33;
          rglString::rglString(local_1f48,"ui_notification_cant_hire");
                    /* try { // try from 00f5cb5d to 00f5cb76 has its CatchHandler @ 00f5d0e2 */
          uVar13 = Language_Manager::get_text((Language_Manager *)&language_manager,local_1f48);
          (*pcVar18)(*(undefined8 *)(this + 0x238),uVar13,&local_6e8);
          rglString::~rglString(local_1f48);
          rglString::~rglString(local_1ea8);
          rglString::~rglString(local_1e08);
        }
      }
      else if (iVar28 == 4) {
        if (*(int *)(this + 0x62c4) == 0) {
                    /* try { // try from 00f5cdaa to 00f5cdae has its CatchHandler @ 00f5d0b5 */
          rglString::rglString(local_1d68,"ui_uncapture");
                    /* try { // try from 00f5cdbc to 00f5cdcd has its CatchHandler @ 00f5cf47 */
          prVar14 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_1d68);
          rglString::operator=(local_2448,prVar14);
          rglString::~rglString(local_1d68);
        }
        else if ((uVar3 & 1) == 0) {
                    /* try { // try from 00f5cd67 to 00f5cd6b has its CatchHandler @ 00f5d0b5 */
          rglString::rglString(local_1c28,"ui_hire");
                    /* try { // try from 00f5cd79 to 00f5cd8a has its CatchHandler @ 00f5d2c4 */
          prVar14 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_1c28);
          rglString::operator=(local_2448,prVar14);
          rglString::~rglString(local_1c28);
        }
        else {
                    /* try { // try from 00f5c97a to 00f5c97e has its CatchHandler @ 00f5d0b5 */
          rglString::rglString(local_1cc8,"ui_capture");
                    /* try { // try from 00f5c98c to 00f5c99d has its CatchHandler @ 00f5cf0a */
          prVar14 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_1cc8);
          rglString::operator=(local_2448,prVar14);
          rglString::~rglString(local_1cc8);
        }
        goto LAB_00f5afe0;
      }
      goto LAB_00f5b7b1;
    }
    rglString::rglString(local_2088,"ui_sell");
                    /* try { // try from 00f5b918 to 00f5b929 has its CatchHandler @ 00f5d26c */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_2088);
    rglString::operator=(local_2448,prVar14);
    rglString::~rglString(local_2088);
    if ((*(int *)(this + 0x62c4) != 0) || ((uVar3 & 1) == 0)) {
      uVar10 = *(uint *)(cur_game + 0x738);
      goto joined_r0x00f5ccce;
    }
    basic_game._2048_8_ = 1;
                    /* try { // try from 00f5b96c to 00f5b970 has its CatchHandler @ 00f5d0b5 */
    cVar5 = Game::run_game_script(cur_game,0xf,iVar6,0);
    if (cVar5 == '\0') goto LAB_00f5afe0;
    bVar31 = basic_game._2048_8_ != 0;
    if (*(uint *)(cur_game + 0x738) == uVar30) goto LAB_00f5c285;
LAB_00f5b9a0:
    if (!bVar31) goto LAB_00f5b0f8;
LAB_00f5aff4:
                    /* try { // try from 00f5affe to 00f5b04a has its CatchHandler @ 00f5d0b5 */
    pPVar15 = (Party *)rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),uVar8);
    iVar7 = Party::get_insertion_pos_for_member(pPVar15,iVar6,uVar3,true);
    bVar31 = true;
    if (iVar7 == -1) {
      pcVar18 = *(code **)(**(long **)(this + 0x238) + 0x1b0);
      rglString::rglString(local_1a48,"party_info_warn_y");
                    /* try { // try from 00f5b053 to 00f5b06f has its CatchHandler @ 00f5cf42 */
      uVar33 = rglIni_file::get_float_value_with_key((rglIni_file *)game_variables_ini,local_1a48);
      rglString::rglString(local_1ae8,"party_info_warn_x");
                    /* try { // try from 00f5b07d to 00f5b0ab has its CatchHandler @ 00f5d3c4 */
      local_6e8 = rglIni_file::get_float_value_with_key
                            ((rglIni_file *)game_variables_ini,local_1ae8);
      local_6e4 = uVar33;
      rglString::rglString(local_1b88,"ui_party_capcity_reached");
                    /* try { // try from 00f5b0b9 to 00f5b0d1 has its CatchHandler @ 00f5d2f6 */
      uVar13 = Language_Manager::get_text((Language_Manager *)&language_manager,local_1b88);
      (*pcVar18)(*(undefined8 *)(this + 0x238),uVar13,&local_6e8);
      rglString::~rglString(local_1b88);
      rglString::~rglString(local_1ae8);
      rglString::~rglString(local_1a48);
      goto LAB_00f5b0f8;
    }
  }
  uVar4 = *(ulong *)(lVar21 + 0x268);
  if (((uVar4 & 0x10) == 0) || (*(int *)(this + 0x62c4) != 0)) {
    iVar7 = *(int *)(this + 8);
    if ((uVar4 & 0x10000000) == 0) {
      if (((iVar7 != 0) && (iVar7 != 5)) || (*(int *)(this + 0x62c4) != 0)) goto LAB_00f5b8c0;
      goto LAB_00f5b873;
    }
    if ((iVar7 == 5) || (iVar7 == 0)) {
      iVar7 = *(int *)(this + 0x62c4);
      goto joined_r0x00f5b86b;
    }
LAB_00f5b139:
    bVar31 = false;
  }
  else {
    iVar7 = *(int *)(this + 8);
    if (iVar7 == 6) {
      if ((uVar4 & 0x10000000) != 0) goto LAB_00f5b139;
    }
    else {
      if (iVar7 != 5) {
joined_r0x00f5b86b:
        if (iVar7 != 0) goto LAB_00f5b139;
      }
      bVar31 = false;
LAB_00f5b873:
                    /* try { // try from 00f5b884 to 00f5b90a has its CatchHandler @ 00f5d0b5 */
      lVar17 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar30)
      ;
      if ((*(long *)(lVar17 + 0x5360) != 0) &&
         (lVar17 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),uVar30),
         *(int *)(*(long *)(lVar17 + 0x5360) + 8) == module_ini_options._260_4_)) goto LAB_00f5b139;
    }
LAB_00f5b8c0:
    if (bVar31) {
      pcVar18 = *(code **)(**(long **)(this + 0x1b8) + 0x1d0);
      if (pcVar18 == rglWidget_base::undisable) {
        puVar24 = (uint *)((long)*(long **)(this + 0x1b8) + 0x1c4);
        *puVar24 = *puVar24 & 0xfffffffd;
      }
      else {
                    /* try { // try from 00f5c540 to 00f5c541 has its CatchHandler @ 00f5d0b5 */
        (*pcVar18)();
      }
      this[0xf2f0] = (Party_window)0x0;
    }
  }
                    /* try { // try from 00f5b14b to 00f5b14f has its CatchHandler @ 00f5d0b5 */
  rglString::rglString(local_1a48,local_2448);
                    /* try { // try from 00f5b15d to 00f5b16f has its CatchHandler @ 00f5d4c2 */
  (**(code **)(**(long **)(this + 0x1b8) + 0x198))(*(long **)(this + 0x1b8),local_1a48);
  rglString::rglString((rglString *)&local_6e8);
  rgl_snprintf(local_448,0x200,"");
  pGVar26 = cur_game;
  if ((*(int *)(cur_game + 0x74c) == iVar6) || ((uVar3 & 1) != 0)) {
    if ((*(int *)(this + 8) == 2) && (bVar31)) {
      basic_game._2048_8_ = 0;
                    /* try { // try from 00f5ba21 to 00f5ba49 has its CatchHandler @ 00f5d507 */
      cVar5 = Game::run_game_script(cur_game,0xe,iVar6,*(int *)(cur_game + 0x738));
      uVar8 = basic_game._2048_4_;
      if (cVar5 == '\0') {
        uVar8 = *(uint *)(pGVar26 + 0x141cc);
      }
      rglString::rglString(local_10e8,"ui_price");
                    /* try { // try from 00f5ba57 to 00f5ba63 has its CatchHandler @ 00f5d4d9 */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_10e8);
      pcVar16 = (char *)rglString::char_p(prVar14);
      rgl_snprintf(local_448,0x200,pcVar16,(ulong)uVar8);
      rglString::~rglString(local_10e8);
      pcVar18 = *(code **)(**(long **)(this + 0x188) + 0x198);
                    /* try { // try from 00f5baab to 00f5baaf has its CatchHandler @ 00f5d507 */
      rglString::rglString(local_1048,local_448);
                    /* try { // try from 00f5babf to 00f5bac0 has its CatchHandler @ 00f5d23e */
      (*pcVar18)(*(undefined8 *)(this + 0x188),local_1048);
      rglString::~rglString(local_1048);
      plVar12 = *(long **)(this + 0x188);
      pcVar18 = *(code **)(*plVar12 + 0x1c0);
      if (pcVar18 != rglWidget_base::unhide) goto LAB_00f5baf0;
      goto LAB_00f5b4fd;
    }
  }
  else {
    if ((*(int *)(this + 0x62c4) == 1) && (*(int *)(this + 8) == 3)) {
      uVar8 = Game::get_troop_wage(cur_game,iVar6);
      uVar10 = Game::get_troop_join_cost(cur_game,iVar6);
      rglString::rglString(local_19a8,"ui_joining_cost_weekly_wage");
                    /* try { // try from 00f5cc85 to 00f5cc91 has its CatchHandler @ 00f5d271 */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_19a8);
      pcVar16 = (char *)rglString::char_p(prVar14);
      rgl_snprintf(local_448,0x200,pcVar16,(ulong)uVar10,(ulong)uVar8);
      rglString::~rglString(local_19a8);
    }
    else {
                    /* try { // try from 00f5b1c2 to 00f5b1da has its CatchHandler @ 00f5d507 */
      uVar8 = Game::get_troop_wage(cur_game,iVar6);
      rglString::rglString(local_1908,"ui_weekly_wage");
                    /* try { // try from 00f5b1e8 to 00f5b1f4 has its CatchHandler @ 00f5d2ee */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_1908);
      pcVar16 = (char *)rglString::char_p(prVar14);
      rgl_snprintf(local_448,0x200,pcVar16,(ulong)uVar8);
      rglString::~rglString(local_1908);
    }
    pcVar18 = *(code **)(**(long **)(this + 0x188) + 0x198);
                    /* try { // try from 00f5b23c to 00f5b240 has its CatchHandler @ 00f5d507 */
    rglString::rglString(local_1868,local_448);
                    /* try { // try from 00f5b250 to 00f5b251 has its CatchHandler @ 00f5cf05 */
    (*pcVar18)(*(undefined8 *)(this + 0x188),local_1868);
    rglString::~rglString(local_1868);
    pcVar18 = *(code **)(**(long **)(this + 0x188) + 0x1c0);
    if (pcVar18 == rglWidget_base::unhide) {
      puVar24 = (uint *)((long)*(long **)(this + 0x188) + 0x1c4);
      *puVar24 = *puVar24 & 0xfffffffe;
    }
    else {
      (*pcVar18)();
    }
                    /* try { // try from 00f5b2b6 to 00f5b2d0 has its CatchHandler @ 00f5d507 */
    rglString::operator=
              ((rglString *)&local_6e8,
               (rglString *)
               (cur_game +
               (long)*(int *)(*(long *)(cur_game + 0x141a8) + 0x2ec + lVar11) * 0x98 + 0x1e0));
    Game::run_game_script(cur_game,0x2d,iVar6,0);
    if ((long)basic_game._2048_8_ < 10) {
                    /* try { // try from 00f5c7cd to 00f5c7d1 has its CatchHandler @ 00f5d3cc */
      rglString::rglString(local_1728,"ui_terrible");
                    /* try { // try from 00f5c7df to 00f5c7e3 has its CatchHandler @ 00f5d3b8 */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_1728);
                    /* try { // try from 00f5c7e7 to 00f5c7eb has its CatchHandler @ 00f5d3c2 */
      local_2460 = rglString::char_p(prVar14);
      local_2468 = 0;
      bVar27 = 0;
      local_2469 = 0;
      local_246a = 0;
      bVar25 = 0;
      local_246b = 0;
      local_2478 = 0;
      local_2480 = 0;
      local_246c = bVar22;
    }
    else if ((long)basic_game._2048_8_ < 0x14) {
                    /* try { // try from 00f5c900 to 00f5c904 has its CatchHandler @ 00f5d305 */
      rglString::rglString(local_1688,"ui_very_low");
                    /* try { // try from 00f5c912 to 00f5c916 has its CatchHandler @ 00f5d303 */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_1688);
                    /* try { // try from 00f5c91a to 00f5c91e has its CatchHandler @ 00f5d32a */
      local_2460 = rglString::char_p(prVar14);
      bVar27 = 0;
      local_2468 = 0;
      local_2469 = 0;
      local_246a = 0;
      local_246b = 0;
      local_2478 = 0;
      local_2480 = 0;
      local_246c = 0;
      bVar25 = bVar22;
    }
    else if ((long)basic_game._2048_8_ < 0x1e) {
                    /* try { // try from 00f5c9dc to 00f5c9e0 has its CatchHandler @ 00f5d239 */
      rglString::rglString(local_15e8,"ui_low");
                    /* try { // try from 00f5c9ee to 00f5c9f2 has its CatchHandler @ 00f5d237 */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_15e8);
                    /* try { // try from 00f5c9f6 to 00f5c9fa has its CatchHandler @ 00f5d204 */
      local_2460 = rglString::char_p(prVar14);
      bVar27 = 0;
      local_2468 = 0;
      local_2469 = 0;
      local_246a = 0;
      local_246b = 0;
      local_2478 = 0;
      local_246c = 0;
      bVar25 = 0;
      local_2480 = bVar22;
    }
    else if ((long)basic_game._2048_8_ < 0x28) {
                    /* try { // try from 00f5cbb0 to 00f5cbb4 has its CatchHandler @ 00f5d340 */
      rglString::rglString(local_1548,"ui_below_average");
                    /* try { // try from 00f5cbc2 to 00f5cbc6 has its CatchHandler @ 00f5d33e */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_1548);
                    /* try { // try from 00f5cbca to 00f5cbce has its CatchHandler @ 00f5d366 */
      local_2460 = rglString::char_p(prVar14);
      bVar27 = 0;
      local_2468 = 0;
      local_2469 = 0;
      local_246a = 0;
      local_246b = 0;
      local_246c = 0;
      bVar25 = 0;
      local_2478 = bVar22;
      local_2480 = 0;
    }
    else if ((long)basic_game._2048_8_ < 0x3c) {
                    /* try { // try from 00f5cd05 to 00f5cd09 has its CatchHandler @ 00f5d29c */
      rglString::rglString(local_14a8,"ui_average");
                    /* try { // try from 00f5cd17 to 00f5cd1b has its CatchHandler @ 00f5d29a */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_14a8);
                    /* try { // try from 00f5cd1f to 00f5cd23 has its CatchHandler @ 00f5d2c2 */
      local_2460 = rglString::char_p(prVar14);
      bVar27 = 0;
      local_2468 = 0;
      local_2469 = 0;
      local_246a = 0;
      local_246c = 0;
      bVar25 = 0;
      local_246b = bVar22;
      local_2478 = 0;
      local_2480 = 0;
    }
    else {
      if ((long)basic_game._2048_8_ < 0x46) {
                    /* try { // try from 00f5cded to 00f5cdf1 has its CatchHandler @ 00f5d0c1 */
        rglString::rglString(local_1408,"ui_above_average");
                    /* try { // try from 00f5cdff to 00f5ce03 has its CatchHandler @ 00f5d0bf */
        prVar14 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_1408);
                    /* try { // try from 00f5ce07 to 00f5ce0b has its CatchHandler @ 00f5d2fe */
        local_2460 = rglString::char_p(prVar14);
        local_2468 = 0;
        local_2469 = 0;
        local_246a = 0;
      }
      else {
        if ((long)basic_game._2048_8_ < 0x50) {
                    /* try { // try from 00f5ce81 to 00f5ce85 has its CatchHandler @ 00f5cf5b */
          rglString::rglString(local_1368,"ui_high");
                    /* try { // try from 00f5ce93 to 00f5ce97 has its CatchHandler @ 00f5cf59 */
          prVar14 = (rglString *)
                    Language_Manager::get_text((Language_Manager *)&language_manager,local_1368);
                    /* try { // try from 00f5ce9b to 00f5ce9f has its CatchHandler @ 00f5d06d */
          local_2460 = rglString::char_p(prVar14);
          local_2468 = 0;
          local_2469 = 0;
          local_246a = bVar22;
        }
        else {
          if ((long)basic_game._2048_8_ < 0x5a) {
                    /* try { // try from 00f5b335 to 00f5b339 has its CatchHandler @ 00f5d523 */
            rglString::rglString(local_12c8,"ui_very_high");
                    /* try { // try from 00f5b347 to 00f5b34b has its CatchHandler @ 00f5d521 */
            prVar14 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_12c8);
                    /* try { // try from 00f5b34f to 00f5b353 has its CatchHandler @ 00f5d54a */
            local_2460 = rglString::char_p(prVar14);
            local_2469 = bVar22;
            bVar22 = 0;
          }
          else {
                    /* try { // try from 00f5ce40 to 00f5ce44 has its CatchHandler @ 00f5d54e */
            rglString::rglString(local_1228,"ui_excellent");
                    /* try { // try from 00f5ce4f to 00f5ce53 has its CatchHandler @ 00f5d54c */
            prVar14 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_1228);
                    /* try { // try from 00f5ce57 to 00f5ce5b has its CatchHandler @ 00f5d57b */
            local_2460 = rglString::char_p(prVar14);
            local_2469 = 0;
          }
          local_246a = 0;
          local_2468 = bVar22;
        }
        bVar22 = 0;
      }
      local_246b = 0;
      local_246c = 0;
      bVar25 = 0;
      bVar27 = bVar22;
      local_2478 = 0;
      local_2480 = 0;
    }
                    /* try { // try from 00f5b395 to 00f5b399 has its CatchHandler @ 00f5d2e1 */
    rglString::rglString(local_17c8,"ui_morale");
                    /* try { // try from 00f5b3a7 to 00f5b3b3 has its CatchHandler @ 00f5d2d9 */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_17c8);
    pcVar16 = (char *)rglString::char_p(prVar14);
    rgl_snprintf(local_248,0x200,pcVar16,local_2460);
    rglString::~rglString(local_17c8);
    if (local_2468 != 0) {
      rglString::~rglString(local_1228);
    }
    if (local_2469 != 0) {
      rglString::~rglString(local_12c8);
    }
    if (local_246a != 0) {
      rglString::~rglString(local_1368);
    }
    if (bVar27 != 0) {
      rglString::~rglString(local_1408);
    }
    if (local_246b != 0) {
      rglString::~rglString(local_14a8);
    }
    if (local_2478 != 0) {
      rglString::~rglString(local_1548);
    }
    if (local_2480 != 0) {
      rglString::~rglString(local_15e8);
    }
    if (bVar25 != 0) {
      rglString::~rglString(local_1688);
    }
    if (local_246c != 0) {
      rglString::~rglString(local_1728);
    }
    pcVar18 = *(code **)(**(long **)(this + 0x220) + 0x198);
                    /* try { // try from 00f5b45d to 00f5b461 has its CatchHandler @ 00f5d507 */
    rglString::rglString(local_1188,local_248);
                    /* try { // try from 00f5b471 to 00f5b472 has its CatchHandler @ 00f5d4de */
    (*pcVar18)(*(undefined8 *)(this + 0x220),local_1188);
    rglString::~rglString(local_1188);
    pcVar18 = *(code **)(**(long **)(this + 0x218) + 0x1c0);
    if (pcVar18 == rglWidget_base::unhide) {
      puVar24 = (uint *)((long)*(long **)(this + 0x218) + 0x1c4);
      *puVar24 = *puVar24 & 0xfffffffe;
    }
    else {
      (*pcVar18)();
    }
    pcVar18 = *(code **)(**(long **)(this + 0x220) + 0x1c0);
    if (pcVar18 == rglWidget_base::unhide) {
      puVar24 = (uint *)((long)*(long **)(this + 0x220) + 0x1c4);
      *puVar24 = *puVar24 & 0xfffffffe;
    }
    else {
                    /* try { // try from 00f5c770 to 00f5c781 has its CatchHandler @ 00f5d507 */
      (*pcVar18)();
    }
                    /* try { // try from 00f5b4da to 00f5b5e8 has its CatchHandler @ 00f5d507 */
    (**(code **)(**(long **)(this + 0x228) + 0x198))(*(long **)(this + 0x228),&local_6e8);
    plVar12 = *(long **)(this + 0x228);
    pcVar18 = *(code **)(*plVar12 + 0x1c0);
    if (pcVar18 == rglWidget_base::unhide) {
LAB_00f5b4fd:
      *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) & 0xfffffffe;
    }
    else {
LAB_00f5baf0:
                    /* try { // try from 00f5baf0 to 00f5bb2e has its CatchHandler @ 00f5d507 */
      (*pcVar18)();
    }
  }
  rgl_snprintf(local_648,0x200,"");
  if (((*(int *)(this + 0x62c4) == 0) && ((*(byte *)(lVar21 + 0x268) & 0x10) == 0)) &&
     ((uVar3 & 1) == 0)) {
    rglString::rglString(local_fa8,"ui_number_ready_to_upgrade");
                    /* try { // try from 00f5bb3c to 00f5bb48 has its CatchHandler @ 00f5d1ff */
    prVar14 = (rglString *)
              Language_Manager::get_text((Language_Manager *)&language_manager,local_fa8);
    pcVar16 = (char *)rglString::char_p(prVar14);
    rgl_snprintf(local_648,0x200,pcVar16);
    rglString::~rglString(local_fa8);
    if (*(int *)(lVar21 + 0x288) == 0) {
      if (*(int *)(lVar21 + 0x28c) == 0) goto LAB_00f5b52b;
      bVar31 = false;
LAB_00f5bb9a:
                    /* try { // try from 00f5bbab to 00f5bbfe has its CatchHandler @ 00f5d507 */
      Game::run_game_script(cur_game,0x2c,iVar6,0);
      uVar13 = basic_game._2048_8_;
      pcVar16 = (char *)((ulong)*(uint *)(lVar21 + 0x28c) * 0x1070 + *(long *)(cur_game + 0x141a8));
      prVar14 = (rglString *)(pcVar16 + 8);
      if (*pcVar16 == '\0') {
        prVar20 = (rglString *)
                  Language_Manager::get_data_text
                            ((Language_Manager *)&language_manager,(rglString *)(pcVar16 + 0x1d0));
        prVar14 = (rglString *)(pcVar16 + 8);
        if (prVar20 != (rglString *)0x0) {
          prVar14 = prVar20;
        }
      }
      uVar19 = rglString::char_p(prVar14);
      rglString::rglString(local_d28,"ui_upgrade_to_value");
                    /* try { // try from 00f5bc0c to 00f5bc18 has its CatchHandler @ 00f5d1d6 */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_d28);
      pcVar16 = (char *)rglString::char_p(prVar14);
      rgl_snprintf(local_248,0x200,pcVar16,uVar19,uVar13);
      rglString::~rglString(local_d28);
      pcVar18 = *(code **)(**(long **)(this + 0x1a8) + 0x198);
                    /* try { // try from 00f5bc64 to 00f5bc68 has its CatchHandler @ 00f5d507 */
      rglString::rglString(local_c88,local_248);
                    /* try { // try from 00f5bc78 to 00f5bc79 has its CatchHandler @ 00f5d1d1 */
      (*pcVar18)(*(undefined8 *)(this + 0x1a8),local_c88);
      rglString::~rglString(local_c88);
      pcVar18 = *(code **)(**(long **)(this + 0x1a8) + 0x180);
                    /* try { // try from 00f5bca5 to 00f5bca9 has its CatchHandler @ 00f5d507 */
      rglString::rglString(local_be8,"party_b_member_t_c");
                    /* try { // try from 00f5bcb7 to 00f5bcbb has its CatchHandler @ 00f5d0d8 */
      local_244c = rglIni_file::get_hex_value_with_key((rglIni_file *)game_variables_ini,local_be8);
      if (pcVar18 == rglWidget_base::set_text_color) {
        *(int *)(*(long *)(this + 0x1a8) + 0x2e0) = local_244c;
      }
      else {
                    /* try { // try from 00f5ccf1 to 00f5ccf2 has its CatchHandler @ 00f5d0d8 */
        (*pcVar18)(*(long *)(this + 0x1a8),&local_244c);
      }
      rglString::~rglString(local_be8);
      if (bVar31) {
        bVar31 = true;
        goto LAB_00f5bcf5;
      }
LAB_00f5bd79:
      bVar31 = false;
LAB_00f5bd7b:
      plVar12 = *(long **)(this + 0x1b0);
      if (plVar12 != (long *)0x0) {
        lVar11 = *plVar12;
        if (*(code **)(lVar11 + 0x1d0) == rglWidget_base::undisable) {
          *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) & 0xfffffffd;
        }
        else {
          (**(code **)(lVar11 + 0x1d0))();
          plVar12 = *(long **)(this + 0x1b0);
          lVar11 = *plVar12;
        }
        if (*(code **)(lVar11 + 0x1c0) == rglWidget_base::unhide) {
          *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) & 0xfffffffe;
        }
        else {
          (**(code **)(lVar11 + 0x1c0))();
        }
      }
      lVar11 = **(long **)(this + 0x1a8);
      if (*(code **)(lVar11 + 0x1c0) == rglWidget_base::unhide) {
        puVar24 = (uint *)((long)*(long **)(this + 0x1a8) + 0x1c4);
        *puVar24 = *puVar24 & 0xfffffffe;
      }
      else {
                    /* try { // try from 00f5c528 to 00f5c529 has its CatchHandler @ 00f5d507 */
        (**(code **)(lVar11 + 0x1c0))();
        lVar11 = **(long **)(this + 0x1a8);
      }
      (**(code **)(lVar11 + 0x1c8))();
      bVar32 = false;
      if (iVar1 != 0) {
        iVar7 = *(int *)(lVar21 + 0x28c);
                    /* try { // try from 00f5c40d to 00f5c420 has its CatchHandler @ 00f5d507 */
        pPVar15 = (Party *)rglHash_vector<Party>::operator[]
                                     ((rglHash_vector<Party> *)(cur_game + 0x870),uVar30);
        iVar7 = Party::get_insertion_pos_for_member(pPVar15,iVar7,0,false);
        bVar32 = iVar7 != -1;
      }
      if (bVar31) goto LAB_00f5c0b6;
      if (((uVar3 & 1) == 0) && (iVar2 <= iVar1)) {
        plVar12 = *(long **)(this + 0x1a0);
        pcVar18 = *(code **)(*plVar12 + 0x1d0);
        if (pcVar18 != rglWidget_base::undisable) goto LAB_00f5c9c8;
        *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) & 0xfffffffd;
        if (!bVar32) goto LAB_00f5b56f;
        goto LAB_00f5be4e;
      }
      bVar31 = false;
      if (!bVar32) {
        bVar31 = false;
        goto LAB_00f5c0fd;
      }
    }
    else {
      Game::run_game_script(cur_game,0x2c,iVar6,0);
      uVar13 = basic_game._2048_8_;
      pcVar16 = (char *)((ulong)*(uint *)(lVar21 + 0x288) * 0x1070 + *(long *)(cur_game + 0x141a8));
      prVar14 = (rglString *)(pcVar16 + 8);
      if (*pcVar16 == '\0') {
                    /* try { // try from 00f5cc11 to 00f5cc77 has its CatchHandler @ 00f5d507 */
        prVar20 = (rglString *)
                  Language_Manager::get_data_text
                            ((Language_Manager *)&language_manager,(rglString *)(pcVar16 + 0x1d0));
        prVar14 = (rglString *)(pcVar16 + 8);
        if (prVar20 != (rglString *)0x0) {
          prVar14 = prVar20;
        }
      }
      uVar19 = rglString::char_p(prVar14);
      rglString::rglString(local_f08,"ui_upgrade_to_value");
                    /* try { // try from 00f5c67a to 00f5c686 has its CatchHandler @ 00f5d2e6 */
      prVar14 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_f08);
      pcVar16 = (char *)rglString::char_p(prVar14);
      rgl_snprintf(local_248,0x200,pcVar16,uVar19,uVar13);
      rglString::~rglString(local_f08);
      pcVar18 = *(code **)(**(long **)(this + 0x1a0) + 0x198);
                    /* try { // try from 00f5c6d2 to 00f5c6d6 has its CatchHandler @ 00f5d507 */
      rglString::rglString(local_e68,local_248);
                    /* try { // try from 00f5c6e6 to 00f5c6e7 has its CatchHandler @ 00f5d0f4 */
      (*pcVar18)(*(undefined8 *)(this + 0x1a0),local_e68);
      rglString::~rglString(local_e68);
      pcVar18 = *(code **)(**(long **)(this + 0x1a0) + 0x180);
                    /* try { // try from 00f5c713 to 00f5c717 has its CatchHandler @ 00f5d507 */
      rglString::rglString(local_dc8,"party_b_member_t_c");
                    /* try { // try from 00f5c725 to 00f5c729 has its CatchHandler @ 00f5d0dd */
      local_244c = rglIni_file::get_hex_value_with_key((rglIni_file *)game_variables_ini,local_dc8);
      if (pcVar18 == rglWidget_base::set_text_color) {
        *(int *)(*(long *)(this + 0x1a0) + 0x2e0) = local_244c;
      }
      else {
                    /* try { // try from 00f5cce5 to 00f5cce6 has its CatchHandler @ 00f5d0dd */
        (*pcVar18)(*(long *)(this + 0x1a0),&local_244c);
      }
      rglString::~rglString(local_dc8);
      if (*(int *)(lVar21 + 0x28c) != 0) {
        bVar31 = true;
        goto LAB_00f5bb9a;
      }
      bVar31 = false;
LAB_00f5bcf5:
      plVar12 = *(long **)(this + 0x1b0);
      if (plVar12 != (long *)0x0) {
        lVar11 = *plVar12;
        if (*(code **)(lVar11 + 0x1d0) == rglWidget_base::undisable) {
          *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) & 0xfffffffd;
        }
        else {
          (**(code **)(lVar11 + 0x1d0))();
          plVar12 = *(long **)(this + 0x1b0);
          lVar11 = *plVar12;
        }
        if (*(code **)(lVar11 + 0x1c0) == rglWidget_base::unhide) {
          *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) & 0xfffffffe;
        }
        else {
          (**(code **)(lVar11 + 0x1c0))();
        }
      }
      lVar11 = **(long **)(this + 0x1a0);
      if (*(code **)(lVar11 + 0x1c0) == rglWidget_base::unhide) {
        puVar24 = (uint *)((long)*(long **)(this + 0x1a0) + 0x1c4);
        *puVar24 = *puVar24 & 0xfffffffe;
      }
      else {
                    /* try { // try from 00f5c550 to 00f5c551 has its CatchHandler @ 00f5d507 */
        (**(code **)(lVar11 + 0x1c0))();
        lVar11 = **(long **)(this + 0x1a0);
      }
                    /* try { // try from 00f5bd5e to 00f5bed3 has its CatchHandler @ 00f5d507 */
      (**(code **)(lVar11 + 0x1c8))();
      if (iVar1 == 0) {
LAB_00f5bd70:
        if (!bVar31) goto LAB_00f5b52b;
        goto LAB_00f5bd79;
      }
      iVar7 = *(int *)(lVar21 + 0x288);
                    /* try { // try from 00f5c08d to 00f5c155 has its CatchHandler @ 00f5d507 */
      pPVar15 = (Party *)rglHash_vector<Party>::operator[]
                                   ((rglHash_vector<Party> *)(cur_game + 0x870),uVar30);
      iVar7 = Party::get_insertion_pos_for_member(pPVar15,iVar7,0,false);
      if (iVar7 == -1) goto LAB_00f5bd70;
      if (bVar31) {
        bVar31 = true;
        goto LAB_00f5bd7b;
      }
      bVar32 = false;
LAB_00f5c0b6:
      pcVar18 = *(code **)(**(long **)(this + 0x1a0) + 0x1d0);
      if (pcVar18 == rglWidget_base::undisable) {
        puVar24 = (uint *)((long)*(long **)(this + 0x1a0) + 0x1c4);
        *puVar24 = *puVar24 & 0xfffffffd;
      }
      else {
                    /* try { // try from 00f5c8e5 to 00f5c8ed has its CatchHandler @ 00f5d507 */
        (*pcVar18)();
      }
LAB_00f5c0da:
      if (!bVar32) {
        if (((uVar3 & 1) == 0) && (iVar2 <= iVar1)) goto LAB_00f5b56f;
        bVar31 = true;
        goto LAB_00f5c0fd;
      }
LAB_00f5be4e:
      bVar31 = true;
    }
    pcVar18 = *(code **)(**(long **)(this + 0x1a8) + 0x1d0);
    if (pcVar18 == rglWidget_base::undisable) {
      puVar24 = (uint *)((long)*(long **)(this + 0x1a8) + 0x1c4);
      *puVar24 = *puVar24 & 0xfffffffd;
    }
    else {
      (*pcVar18)();
    }
    if (iVar1 != 0) {
LAB_00f5be83:
      if (!bVar31) {
        pcVar16 = (char *)((ulong)*(uint *)(lVar21 + 0x288) * 0x1070 + *(long *)(cur_game + 0x141a8)
                          );
        prVar14 = (rglString *)(pcVar16 + 8);
        if (*pcVar16 == '\0') {
          prVar20 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar16 + 0x1d0))
          ;
          prVar14 = (rglString *)(pcVar16 + 8);
          if (prVar20 != (rglString *)0x0) {
            prVar14 = prVar20;
          }
        }
        uVar13 = rglString::char_p(prVar14);
        rglString::rglString(local_968,"ui_notification_no_slot_for_upgrade");
                    /* try { // try from 00f5bee1 to 00f5beed has its CatchHandler @ 00f5d499 */
        prVar14 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_968);
        pcVar16 = (char *)rglString::char_p(prVar14);
        rgl_snprintf(local_248,0x200,pcVar16,uVar13);
        rglString::~rglString(local_968);
        pcVar18 = *(code **)(**(long **)(this + 0x1a0) + 0x198);
                    /* try { // try from 00f5bf36 to 00f5bf3a has its CatchHandler @ 00f5d507 */
        rglString::rglString(local_8c8,local_248);
                    /* try { // try from 00f5bf4a to 00f5bf4b has its CatchHandler @ 00f5d494 */
        (*pcVar18)(*(undefined8 *)(this + 0x1a0),local_8c8);
        rglString::~rglString(local_8c8);
        pcVar18 = *(code **)(**(long **)(this + 0x1a0) + 0x180);
                    /* try { // try from 00f5bf77 to 00f5bf7b has its CatchHandler @ 00f5d507 */
        rglString::rglString(local_828,"party_b_upgrade_t_c_passive");
                    /* try { // try from 00f5bf89 to 00f5bf8d has its CatchHandler @ 00f5d0fe */
        local_244c = rglIni_file::get_hex_value_with_key
                               ((rglIni_file *)game_variables_ini,local_828);
        if (pcVar18 == rglWidget_base::set_text_color) {
          *(int *)(*(long *)(this + 0x1a0) + 0x2e0) = local_244c;
        }
        else {
                    /* try { // try from 00f5c56d to 00f5c56e has its CatchHandler @ 00f5d0fe */
          (*pcVar18)(*(long *)(this + 0x1a0),&local_244c);
        }
        rglString::~rglString(local_828);
      }
      goto LAB_00f5b5a8;
    }
LAB_00f5bfc2:
    lVar11 = **(long **)(this + 0x180);
  }
  else {
LAB_00f5b52b:
    if (((uVar3 & 1) != 0) || (iVar1 < iVar2)) {
      bVar31 = false;
LAB_00f5c0fd:
      if (iVar1 != 0) {
        pcVar16 = (char *)((ulong)*(uint *)(lVar21 + 0x28c) * 0x1070 + *(long *)(cur_game + 0x141a8)
                          );
        prVar14 = (rglString *)(pcVar16 + 8);
        if (*pcVar16 == '\0') {
                    /* try { // try from 00f5c5ad to 00f5c66c has its CatchHandler @ 00f5d507 */
          prVar20 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar16 + 0x1d0))
          ;
          prVar14 = (rglString *)(pcVar16 + 8);
          if (prVar20 != (rglString *)0x0) {
            prVar14 = prVar20;
          }
        }
        uVar13 = rglString::char_p(prVar14);
        rglString::rglString(local_b48,"ui_notification_no_slot_for_upgrade");
                    /* try { // try from 00f5c163 to 00f5c16f has its CatchHandler @ 00f5d1a8 */
        prVar14 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_b48);
        pcVar16 = (char *)rglString::char_p(prVar14);
        rgl_snprintf(local_248,0x200,pcVar16,uVar13);
        rglString::~rglString(local_b48);
        pcVar18 = *(code **)(**(long **)(this + 0x1a8) + 0x198);
                    /* try { // try from 00f5c1b8 to 00f5c1bc has its CatchHandler @ 00f5d507 */
        rglString::rglString(local_aa8,local_248);
                    /* try { // try from 00f5c1cc to 00f5c1ce has its CatchHandler @ 00f5d3ce */
        (*pcVar18)(*(undefined8 *)(this + 0x1a8),local_aa8);
        rglString::~rglString(local_aa8);
        pcVar18 = *(code **)(**(long **)(this + 0x1a8) + 0x180);
                    /* try { // try from 00f5c1fa to 00f5c1fe has its CatchHandler @ 00f5d507 */
        rglString::rglString(local_a08,"party_b_upgrade_t_c_passive");
                    /* try { // try from 00f5c20c to 00f5c210 has its CatchHandler @ 00f5d3ba */
        local_244c = rglIni_file::get_hex_value_with_key
                               ((rglIni_file *)game_variables_ini,local_a08);
        if (pcVar18 == rglWidget_base::set_text_color) {
          *(int *)(*(long *)(this + 0x1a8) + 0x2e0) = local_244c;
        }
        else {
                    /* try { // try from 00f5c8cd to 00f5c8cf has its CatchHandler @ 00f5d3ba */
          (*pcVar18)(*(long *)(this + 0x1a8),&local_244c);
        }
        rglString::~rglString(local_a08);
        goto LAB_00f5be83;
      }
      goto LAB_00f5bfc2;
    }
    plVar12 = *(long **)(this + 0x1a0);
    bVar32 = false;
    pcVar18 = *(code **)(*plVar12 + 0x1d0);
    if (pcVar18 != rglWidget_base::undisable) {
LAB_00f5c9c8:
      (*pcVar18)(plVar12);
      goto LAB_00f5c0da;
    }
    *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) & 0xfffffffd;
LAB_00f5b56f:
    pcVar18 = *(code **)(**(long **)(this + 0x1a8) + 0x1d0);
    if (pcVar18 != rglWidget_base::undisable) {
                    /* try { // try from 00f5c9b0 to 00f5c9c9 has its CatchHandler @ 00f5d507 */
      (*pcVar18)();
      if (iVar1 != 0) goto LAB_00f5b5a8;
      goto LAB_00f5bfc2;
    }
    puVar24 = (uint *)((long)*(long **)(this + 0x1a8) + 0x1c4);
    *puVar24 = *puVar24 & 0xfffffffd;
    if (iVar1 == 0) goto LAB_00f5bfc2;
LAB_00f5b5a8:
    lVar11 = **(long **)(this + 0x180);
    if (*(code **)(lVar11 + 0x1c0) != rglWidget_base::unhide) {
                    /* try { // try from 00f5bfc0 to 00f5bfc1 has its CatchHandler @ 00f5d507 */
      (**(code **)(lVar11 + 0x1c0))();
      goto LAB_00f5bfc2;
    }
    puVar24 = (uint *)((long)*(long **)(this + 0x180) + 0x1c4);
    *puVar24 = *puVar24 & 0xfffffffe;
  }
  pcVar18 = *(code **)(lVar11 + 0x198);
  rglString::rglString(local_788,local_648);
                    /* try { // try from 00f5b5f8 to 00f5b5f9 has its CatchHandler @ 00f5d243 */
  (*pcVar18)(*(undefined8 *)(this + 0x180),local_788);
  rglString::~rglString(local_788);
  if (*(int *)(this + 8) == 3) {
    plVar12 = *(long **)(this + 0x1b8);
    lVar11 = *plVar12;
    if (*(int *)(this + 0x62c4) != 0) goto LAB_00f5b9ca;
                    /* try { // try from 00f5b62b to 00f5b630 has its CatchHandler @ 00f5d507 */
    (**(code **)(lVar11 + 0x1c8))();
    this[0xf2f0] = (Party_window)0x1;
  }
  else {
    plVar12 = *(long **)(this + 0x1b8);
    lVar11 = *plVar12;
LAB_00f5b9ca:
    if (*(code **)(lVar11 + 0x1c0) == rglWidget_base::unhide) {
      *(uint *)((long)plVar12 + 0x1c4) = *(uint *)((long)plVar12 + 0x1c4) & 0xfffffffe;
    }
    else {
                    /* try { // try from 00f5c370 to 00f5c390 has its CatchHandler @ 00f5d507 */
      (**(code **)(lVar11 + 0x1c0))();
    }
  }
  rglString::~rglString((rglString *)&local_6e8);
  rglString::~rglString(local_1a48);
LAB_00f5b650:
  rglString::~rglString(local_2448);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

