// Inventory_window::check_slot(Item&, int, int)  Linux 0xfa6e40

/* Inventory_window::check_slot(Item&, int, int) */

void __thiscall
Inventory_window::check_slot(Inventory_window *this,Item *param_1,int param_2,int param_3)

{
  Item *this_00;
  Item IVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float *pfVar4;
  long lVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  rglMeta_mesh *prVar9;
  undefined8 uVar10;
  rglString *prVar11;
  rglString *prVar12;
  byte bVar13;
  long lVar14;
  undefined8 *puVar15;
  ulong uVar16;
  float *pfVar17;
  long lVar18;
  int iVar19;
  char *pcVar20;
  Inventory_window IVar21;
  uint uVar22;
  ulong uVar23;
  Inventory_window IVar24;
  uint uVar25;
  ulong uVar26;
  rglMeta_mesh *prVar27;
  long in_FS_OFFSET;
  bool local_1f1;
  int local_1f0;
  int local_1ec;
  rglString local_1e8 [160];
  char local_148 [264];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0xf8c) == 0) {
LAB_00fa6e80:
    if (*(int *)param_1 == -1) goto LAB_00fa721a;
    if (*(int *)(this + 8) != 2) goto LAB_00fa6e93;
LAB_00fa7644:
    cVar6 = check_reclaim_violation(this,param_1,param_2,param_3);
    if (cVar6 == '\0') goto LAB_00fa7659;
    if (*(int *)(this + 0xf8c) == 0) goto LAB_00fa721a;
LAB_00fa72b1:
    if (((param_3 != 8) || (param_2 < 2)) ||
       (*(char *)((long)*(int *)(this + 0xf90) * 0xd28 + item_kinds + 0xcb0) != '\x01')) {
      if ((3 < (uint)param_3) || (param_2 < 2)) {
        if (param_2 < 2) goto LAB_00fa721a;
        lVar18 = (long)*(int *)(this + 0xf90);
      }
      else {
        lVar18 = (long)*(int *)(this + 0xf90);
        bVar13 = *(byte *)(item_kinds + 0xcb0 + lVar18 * 0xd28);
        if ((bVar13 < 0x12) && ((0x3071cUL >> ((ulong)bVar13 & 0x3f) & 1) != 0)) {
          if (param_2 == 2) {
            local_1f1 = false;
            local_1f0 = -0x2245;
            rglString::rglString(local_1e8,"ui_notification_requirements_not_met");
                    /* try { // try from 00fa7aa7 to 00fa7ac2 has its CatchHandler @ 00fa7ae1 */
            prVar11 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_1e8);
            rglWindow_manager::post_message_line
                      ((rglWindow_manager *)&rgl_window_manager,prVar11,&local_1f0,&local_1f1);
          }
          else {
            pcVar20 = (char *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8))
            ;
            prVar11 = (rglString *)(pcVar20 + 8);
            if (*pcVar20 == '\0') {
              prVar12 = (rglString *)
                        Language_Manager::get_data_text
                                  ((Language_Manager *)&language_manager,
                                   (rglString *)(pcVar20 + 0x1d0));
              prVar11 = (rglString *)(pcVar20 + 8);
              if (prVar12 != (rglString *)0x0) {
                prVar11 = prVar12;
              }
            }
            uVar10 = rglString::char_p(prVar11);
            rglString::rglString(local_1e8,"ui_troop_cant_use_item");
                    /* try { // try from 00fa7380 to 00fa738c has its CatchHandler @ 00fa7993 */
            prVar11 = (rglString *)
                      Language_Manager::get_text((Language_Manager *)&language_manager,local_1e8);
            pcVar20 = (char *)rglString::char_p(prVar11);
            rgl_snprintf(local_148,0x100,pcVar20,uVar10);
            rglString::~rglString(local_1e8);
            local_1f1 = false;
            local_1f0 = -0x8900;
            rglString::rglString(local_1e8,local_148);
                    /* try { // try from 00fa73de to 00fa73e2 has its CatchHandler @ 00fa798e */
            rglWindow_manager::post_message_line
                      ((rglWindow_manager *)&rgl_window_manager,local_1e8,&local_1f0,&local_1f1);
          }
          goto LAB_00fa73e3;
        }
      }
      cVar6 = *(char *)(item_kinds + 0xcb0 + lVar18 * 0xd28);
      if (cVar6 == '\f') {
        if (param_3 != 4) goto LAB_00fa721a;
      }
      else if (cVar6 == '\r') {
        if (param_3 != 5) goto LAB_00fa721a;
      }
      else if (cVar6 == '\x0f') {
        if (param_3 != 7) goto LAB_00fa721a;
      }
      else if ((param_3 != 6) || (cVar6 != '\x0e')) goto LAB_00fa721a;
      if (param_2 == 2) {
        local_1f1 = false;
        local_1f0 = -0x2245;
        rglString::rglString(local_1e8,"ui_notification_requirements_not_met");
                    /* try { // try from 00fa78bb to 00fa78d6 has its CatchHandler @ 00fa78e3 */
        prVar11 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_1e8);
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,prVar11,&local_1f0,&local_1f1);
      }
      else {
        pcVar20 = (char *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8));
        prVar11 = (rglString *)(pcVar20 + 8);
        if (*pcVar20 == '\0') {
          prVar12 = (rglString *)
                    Language_Manager::get_data_text
                              ((Language_Manager *)&language_manager,(rglString *)(pcVar20 + 0x1d0))
          ;
          prVar11 = (rglString *)(pcVar20 + 8);
          if (prVar12 != (rglString *)0x0) {
            prVar11 = prVar12;
          }
        }
        uVar10 = rglString::char_p(prVar11);
        rglString::rglString(local_1e8,"ui_troop_cant_use_item");
                    /* try { // try from 00fa782c to 00fa7838 has its CatchHandler @ 00fa78e1 */
        prVar11 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_1e8);
        pcVar20 = (char *)rglString::char_p(prVar11);
        rgl_snprintf(local_148,0x100,pcVar20,uVar10);
        rglString::~rglString(local_1e8);
        local_1f1 = false;
        local_1f0 = -0x8900;
        rglString::rglString(local_1e8,local_148);
                    /* try { // try from 00fa788a to 00fa788e has its CatchHandler @ 00fa78dc */
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,local_1e8,&local_1f0,&local_1f1);
      }
    }
    else if (param_2 == 2) {
      local_1f1 = false;
      local_1f0 = -0x2245;
      rglString::rglString(local_1e8,"ui_notification_riding_skill_not_enough");
                    /* try { // try from 00fa79ed to 00fa7a08 has its CatchHandler @ 00fa7adc */
      prVar11 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_1e8);
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,prVar11,&local_1f0,&local_1f1);
    }
    else {
      pcVar20 = (char *)((long)*(int *)(this + 0x18) * 0x1070 + *(long *)(cur_game + 0x141a8));
      prVar11 = (rglString *)(pcVar20 + 8);
      if (*pcVar20 == '\0') {
        prVar12 = (rglString *)
                  Language_Manager::get_data_text
                            ((Language_Manager *)&language_manager,(rglString *)(pcVar20 + 0x1d0));
        prVar11 = (rglString *)(pcVar20 + 8);
        if (prVar12 != (rglString *)0x0) {
          prVar11 = prVar12;
        }
      }
      uVar10 = rglString::char_p(prVar11);
      rglString::rglString(local_1e8,"ui_troop_cant_use_item");
                    /* try { // try from 00fa7702 to 00fa770e has its CatchHandler @ 00fa799d */
      prVar11 = (rglString *)
                Language_Manager::get_text((Language_Manager *)&language_manager,local_1e8);
      pcVar20 = (char *)rglString::char_p(prVar11);
      rgl_snprintf(local_148,0x100,pcVar20,uVar10);
      rglString::~rglString(local_1e8);
      local_1f1 = false;
      local_1f0 = -0x8900;
      rglString::rglString(local_1e8,local_148);
                    /* try { // try from 00fa7760 to 00fa7764 has its CatchHandler @ 00fa7998 */
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,local_1e8,&local_1f0,&local_1f1);
    }
LAB_00fa73e3:
    rglString::~rglString(local_1e8);
    goto LAB_00fa721a;
  }
  local_1ec = param_3;
  if (param_2 == 0) {
LAB_00fa73f0:
    iVar19 = *(int *)(this + 8);
joined_r0x00fa73f4:
    if (iVar19 == 2) goto LAB_00fa7644;
LAB_00fa73fa:
    iVar19 = *(int *)param_1;
    if ((((*(int *)(this + 0xf90) == iVar19) && (-1 < iVar19)) &&
        (*(char *)((long)iVar19 * 0xd28 + item_kinds + 0xcb0) == '\x12')) &&
       ((this[0xf94] != (Inventory_window)0x0 && (param_1[4] != (Item)0x0)))) {
      this_00 = (Item *)(this + 0xf90);
      rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
      IVar1 = param_1[4];
      iVar19 = Item::max_ammo(this_00);
      uVar22 = iVar19 - (uint)(byte)this[0xf94];
      uVar25 = (uint)(byte)IVar1;
      if ((int)uVar22 < (int)(uint)(byte)IVar1) {
        uVar25 = uVar22;
      }
      if (0 < (int)uVar25) {
        Item::refill(param_1,uVar25);
        uVar22 = *(uint *)(this + 0xf94);
        uVar25 = uVar25 + (uVar22 & 0xff);
        uVar7 = Item::max_ammo(this_00);
        if ((int)uVar7 < (int)uVar25) {
          uVar25 = uVar7;
        }
        *(uint *)(this + 0xf94) = uVar22 & 0xffffff00 | uVar25;
        iVar19 = Item::max_ammo(this_00);
        uVar22 = iVar19 - (uVar25 & 0xff);
      }
      prVar9 = DAT_020b0e30;
      if ((int)uVar22 < 1) {
        *(undefined4 *)(this + 0xf90) = 0xffffffff;
        if (prVar9 != (rglMeta_mesh *)0x0) {
          rglMeta_mesh::~rglMeta_mesh(prVar9);
          ::operator_delete(prVar9);
        }
        DAT_020b0e30 = (rglMeta_mesh *)0x0;
        *(undefined4 *)(this + 0xf8c) = 0;
      }
      goto LAB_00fa721a;
    }
  }
  else {
    if (param_2 < 2) {
      if (param_2 != 1) goto LAB_00fa73f0;
      iVar19 = *(int *)(this + 8);
      if (iVar19 == 3) {
        if (*(char *)((long)*(int *)(this + 0xf90) * 0xd28 + item_kinds + 0xcb0) == '\x01')
        goto LAB_00fa72b1;
        goto LAB_00fa7659;
      }
      goto joined_r0x00fa73f4;
    }
    iVar19 = *(int *)(cur_game + 0x74c);
    if (param_2 != 2) {
      iVar19 = *(int *)(this + 0x18);
    }
    cVar6 = Troop::can_put_item_into_equipment_slot
                      ((Troop *)((long)iVar19 * 0x1070 + *(long *)(cur_game + 0x141a8)),
                       (Item *)(this + 0xf90),&local_1ec);
    if ((((local_1ec == 9) && ((*(int *)(this + 8) - 2U & 0xfffffffd) == 0)) &&
        (*(char *)((long)*(int *)(this + 0xf90) * 0xd28 + item_kinds + 0xcb0) == '\x01')) ||
       (cVar6 == '\0')) {
      if (*(int *)(this + 0xf8c) == 0) goto LAB_00fa6e80;
      goto LAB_00fa72b1;
    }
    if (*(int *)(this + 8) == 2) goto LAB_00fa7644;
LAB_00fa7659:
    if (*(int *)(this + 0xf8c) != 0) goto LAB_00fa73fa;
  }
LAB_00fa6e93:
  rglWindow_manager::play_click_sound((rglWindow_manager *)&rgl_window_manager);
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar19 = *(int *)param_1;
  if (param_2 < 2) {
    lVar18 = (long)param_2 * 0x60 + (long)param_3;
    uVar25 = *(uint *)(this + lVar18 * 4 + 0x7c0);
    uVar3 = *(undefined4 *)(this + lVar18 * 4 + 0xac0);
    *(undefined4 *)param_1 = 0xffffffff;
    IVar24 = (Inventory_window)((byte)uVar25 & 1);
    *(uint *)(this + lVar18 * 4 + 0x7c0) = uVar25 | 2;
    if (*(int *)(this + 0xf8c) == 0) goto LAB_00fa6efe;
    IVar21 = this[0xf98];
    iVar8 = *(int *)(this + 0xf9c);
    if (IVar21 == (Inventory_window)0x0) {
      *(undefined4 *)(this + lVar18 * 4 + 0xac0) = 0x1e61;
      *(uint *)(this + lVar18 * 4 + 0x7c0) = uVar25 & 0xfffffffe | 2;
    }
    else {
      *(int *)(this + lVar18 * 4 + 0xac0) = iVar8;
      *(uint *)(this + lVar18 * 4 + 0x7c0) = uVar25 | 3;
    }
    if (*(int *)(this + 8) == 2) {
      if (param_2 != 1) goto LAB_00fa7a0e;
      if (*(int *)(this + 4000) != 1) {
        if (IVar21 == (Inventory_window)0x0) goto LAB_00fa7be2;
        bVar13 = (byte)this[0xf98] ^ 1;
        goto LAB_00fa7b8a;
      }
    }
    *(undefined8 *)param_1 = *(undefined8 *)(this + 0xf90);
LAB_00fa7a3d:
    *(uint *)(this + ((long)param_2 * 0x60 + (long)param_3) * 4 + 0x7c0) =
         *(uint *)(this + ((long)param_2 * 0x60 + (long)param_3) * 4 + 0x7c0) | 2;
LAB_00fa75e9:
    prVar9 = DAT_020b0e30;
    *(undefined4 *)(this + 0xf90) = 0xffffffff;
    if (prVar9 != (rglMeta_mesh *)0x0) {
      rglMeta_mesh::~rglMeta_mesh(prVar9);
      ::operator_delete(prVar9);
    }
    DAT_020b0e30 = (rglMeta_mesh *)0x0;
    *(undefined4 *)(this + 0xf8c) = 0;
  }
  else {
    lVar14 = (long)(param_2 + -2);
    lVar18 = (long)param_3 + lVar14 * 10;
    uVar25 = *(uint *)(this + lVar18 * 4 + 0xe70);
    uVar3 = *(undefined4 *)(this + lVar18 * 4 + 0xec0);
    *(undefined4 *)param_1 = 0xffffffff;
    IVar24 = (Inventory_window)((byte)uVar25 & 1);
    *(uint *)(this + lVar18 * 4 + 0xe70) = uVar25 | 2;
    if (*(int *)(this + 0xf8c) != 0) {
      IVar21 = this[0xf98];
      iVar8 = *(int *)(this + 0xf9c);
      if (IVar21 == (Inventory_window)0x0) {
        *(undefined4 *)(this + lVar18 * 4 + 0xec0) = 0x1e61;
        *(uint *)(this + lVar18 * 4 + 0xe70) = uVar25 & 0xfffffffe | 2;
      }
      else {
        *(int *)(this + lVar18 * 4 + 0xec0) = iVar8;
        *(uint *)(this + lVar18 * 4 + 0xe70) = uVar25 | 3;
      }
      if (*(int *)(this + 8) == 2) {
LAB_00fa7a0e:
        if (*(int *)(this + 4000) == 1) {
          if (IVar21 == (Inventory_window)0x0) {
LAB_00fa7be2:
            iVar8 = FUN_00ec3580(2,*(undefined4 *)(this + 0x18),this[0xfb0],this + 0xf90);
          }
          bVar13 = (byte)this[0xf98] ^ 1;
          if (param_2 < 2) {
LAB_00fa7b8a:
            lVar18 = (long)param_2 * 0x60 + (long)param_3;
            if (bVar13 == 0) {
              *(uint *)(this + lVar18 * 4 + 0x7c0) =
                   *(uint *)(this + lVar18 * 4 + 0x7c0) & 0xfffffffe;
              *(undefined4 *)(this + lVar18 * 4 + 0xac0) = 0x1e61;
            }
            else {
              *(uint *)(this + lVar18 * 4 + 0x7c0) = *(uint *)(this + lVar18 * 4 + 0x7c0) | 1;
              *(int *)(this + lVar18 * 4 + 0xac0) = iVar8;
            }
            if (param_2 != 1) goto LAB_00fa7b31;
            exchange_gold(this,iVar8);
            iVar8 = 10;
          }
          else {
            lVar18 = (long)param_3 + (long)(param_2 + -2) * 10;
            if (bVar13 == 0) {
              *(uint *)(this + lVar18 * 4 + 0xe70) =
                   *(uint *)(this + lVar18 * 4 + 0xe70) & 0xfffffffe;
              *(undefined4 *)(this + lVar18 * 4 + 0xec0) = 0x1e61;
            }
            else {
              *(uint *)(this + lVar18 * 4 + 0xe70) = *(uint *)(this + lVar18 * 4 + 0xe70) | 1;
              *(int *)(this + lVar18 * 4 + 0xec0) = iVar8;
            }
LAB_00fa7b31:
            exchange_gold(this,-iVar8);
            iVar8 = 9;
          }
          Game::run_game_script(cur_game,iVar8,*(int *)(this + 0xf90),(uint)(byte)this[0xf98]);
        }
        lVar14 = (long)(param_2 + -2);
        *(undefined8 *)param_1 = *(undefined8 *)(this + 0xf90);
        if (param_2 < 2) goto LAB_00fa7a3d;
      }
      else {
        *(undefined8 *)param_1 = *(undefined8 *)(this + 0xf90);
      }
      *(uint *)(this + ((long)param_3 + lVar14 * 10) * 4 + 0xe70) =
           *(uint *)(this + ((long)param_3 + lVar14 * 10) * 4 + 0xe70) | 2;
      goto LAB_00fa75e9;
    }
  }
LAB_00fa6efe:
  if (iVar19 < 0) goto LAB_00fa721a;
  *(int *)(this + 0xf90) = iVar19;
  *(int *)(this + 4000) = param_2;
  this[0xf98] = IVar24;
  *(undefined4 *)(this + 0xf94) = uVar2;
  *(undefined4 *)(this + 0xf9c) = uVar3;
  iVar19 = *(int *)(cur_game + 0x74c);
  if ((param_2 & 0xfffffffdU) == 1) {
    if (IVar24 == (Inventory_window)0x0) goto LAB_00fa7679;
  }
  else if (IVar24 != (Inventory_window)0x0) {
LAB_00fa7679:
    iVar19 = *(int *)(this + 0x18);
  }
  prVar9 = (rglMeta_mesh *)Item::create_item_meta_mesh((Item *)(this + 0xf90),0.088,iVar19);
  if ((prVar9 != (rglMeta_mesh *)0x0) && (0 < *(int *)(prVar9 + 0xc0))) {
    prVar27 = prVar9 + 0x48;
    iVar19 = 0;
    do {
      uVar26 = 0;
      if (*(long *)(prVar27 + 8) - *(long *)prVar27 >> 3 != 0) {
        do {
          lVar18 = *(long *)(*(long *)prVar27 + uVar26 * 8);
          if (*(char *)(lVar18 + 0x231) == '\0') {
            FUN_00ecdf90(lVar18);
          }
          lVar14 = *(long *)(lVar18 + 0x1e8);
          uVar16 = 0;
          uVar23 = (*(long *)(lVar18 + 0x1f0) - lVar14 >> 3) * -0x5555555555555555;
          if (uVar23 != 0) {
            do {
              pfVar17 = (float *)(lVar14 + uVar16 * 0x18);
              *pfVar17 = *pfVar17 + *pfVar17;
              pfVar17[1] = pfVar17[1] + pfVar17[1];
              pfVar17[2] = pfVar17[2] + pfVar17[2];
              pfVar17[3] = pfVar17[3] + pfVar17[3];
              pfVar17[4] = pfVar17[4] + pfVar17[4];
              pfVar17[5] = pfVar17[5] + pfVar17[5];
              uVar16 = (ulong)((int)uVar16 + 1);
            } while (uVar16 < uVar23);
          }
          uVar25 = *(uint *)(lVar18 + 0x270);
          if (uVar25 != 0) {
            lVar14 = *(long *)(lVar18 + 0x260);
            uVar16 = 0;
            do {
              puVar15 = (undefined8 *)(uVar16 * 0x30 + lVar14);
              pfVar4 = (float *)puVar15[1];
              for (pfVar17 = (float *)*puVar15; pfVar4 != pfVar17; pfVar17 = pfVar17 + 3) {
                *pfVar17 = *pfVar17 + *pfVar17;
                pfVar17[1] = pfVar17[1] + pfVar17[1];
                pfVar17[2] = pfVar17[2] + pfVar17[2];
              }
              uVar22 = (int)uVar16 + 1;
              uVar16 = (ulong)uVar22;
            } while (uVar22 < uVar25);
          }
          uVar26 = uVar26 + 1;
          *(undefined1 *)(lVar18 + 0x2cc) = 1;
          *(float *)(lVar18 + 0x394) = *(float *)(lVar18 + 0x394) + *(float *)(lVar18 + 0x394);
          *(float *)(lVar18 + 0x398) = *(float *)(lVar18 + 0x398) + *(float *)(lVar18 + 0x398);
          *(float *)(lVar18 + 0x39c) = *(float *)(lVar18 + 0x39c) + *(float *)(lVar18 + 0x39c);
          *(float *)(lVar18 + 0x3a4) = *(float *)(lVar18 + 0x3a4) + *(float *)(lVar18 + 0x3a4);
          *(float *)(lVar18 + 0x3a8) = *(float *)(lVar18 + 0x3a8) + *(float *)(lVar18 + 0x3a8);
          *(float *)(lVar18 + 0x3ac) = *(float *)(lVar18 + 0x3ac) + *(float *)(lVar18 + 0x3ac);
          *(float *)(lVar18 + 0x3b4) = *(float *)(lVar18 + 0x3b4) + *(float *)(lVar18 + 0x3b4);
          *(float *)(lVar18 + 0x3b8) = *(float *)(lVar18 + 0x3b8) + *(float *)(lVar18 + 0x3b8);
          *(float *)(lVar18 + 0x3bc) = *(float *)(lVar18 + 0x3bc) + *(float *)(lVar18 + 0x3bc);
          lVar14 = *(long *)(prVar27 + 8);
          lVar5 = *(long *)prVar27;
          *(float *)(lVar18 + 0x3c4) = *(float *)(lVar18 + 0x3c4) + *(float *)(lVar18 + 0x3c4);
        } while (uVar26 < (ulong)(lVar14 - lVar5 >> 3));
      }
      iVar19 = iVar19 + 1;
      prVar27 = prVar27 + 0x18;
    } while (iVar19 < *(int *)(prVar9 + 0xc0));
  }
  prVar27 = DAT_020b0e30;
  if (DAT_020b0e30 != (rglMeta_mesh *)0x0) {
    rglMeta_mesh::~rglMeta_mesh(DAT_020b0e30);
    ::operator_delete(prVar27);
  }
  DAT_020b0e30 = prVar9;
  *(undefined4 *)(this + 0xf8c) = 1;
LAB_00fa721a:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

