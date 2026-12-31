// Mission::agent_equip_dropped_item(int const&, Item const&)  Linux 0xfe02f0

/* Mission::agent_equip_dropped_item(int const&, Item const&) */

undefined8 __thiscall Mission::agent_equip_dropped_item(Mission *this,int *param_1,Item *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  rglString *prVar9;
  char *pcVar10;
  ulong uVar11;
  bool bVar12;
  int iVar13;
  Agent *pAVar14;
  uint uVar15;
  long lVar16;
  undefined8 *puVar17;
  Agent *this_00;
  Agent *pAVar18;
  uint uVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  long in_FS_OFFSET;
  bool bVar23;
  int *local_478;
  int local_448;
  uint local_444;
  int local_440;
  uint local_43c;
  undefined8 local_438;
  rglString local_428 [160];
  rglString local_388 [160];
  rglString local_2e8 [160];
  char local_248 [520];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar20 = (long)*(int *)param_2 * 0xd28 + item_kinds;
  this_00 = (Agent *)((ulong)(*param_1 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(this + 0x28) + (ulong)((uint)*param_1 >> 4) * 8));
  local_448 = -1;
  local_444 = (uint)*(byte *)(lVar20 + 0xcb0);
  cVar6 = Agent::can_equip(this_00,param_2);
  uVar15 = local_444;
  if (cVar6 != '\0') {
    bVar12 = (local_444 - 10 & 0xfffffff7) == 0 || local_444 - 5 < 2;
    if (bVar12) {
      iVar13 = Item::max_ammo(param_2);
      if (local_448 == -1) {
        pAVar14 = this_00 + 0x9a4;
        iVar7 = 0;
        bVar4 = false;
        do {
          iVar3 = *(int *)pAVar14;
          if (-1 < iVar3) {
            lVar16 = (long)iVar3 * 0xd28 + item_kinds;
            if (uVar15 == 5) {
              if (*(char *)(lVar16 + 0xcb0) != '\x05') goto LAB_00fe06e4;
            }
            else if ((uVar15 != 6) || (*(char *)(lVar16 + 0xcb0) != '\x06')) {
LAB_00fe06e4:
              if (iVar3 != *(int *)param_2) goto LAB_00fe06e9;
            }
            if ((int)(iVar13 - (uint)(byte)param_2[4]) <= (int)(uint)(byte)pAVar14[4]) {
              bVar4 = true;
              local_448 = iVar7;
              goto LAB_00fe03a3;
            }
          }
LAB_00fe06e9:
          iVar7 = iVar7 + 1;
          pAVar14 = pAVar14 + 8;
        } while (iVar7 < 4);
        goto LAB_00fe03ac;
      }
      bVar4 = false;
    }
    else {
      bVar4 = false;
LAB_00fe03a3:
      if (local_448 == -1) {
LAB_00fe03ac:
        pAVar14 = this_00 + 0x9a4;
        iVar13 = 0;
        bVar5 = false;
        local_438 = *(ulong *)pAVar14;
        iVar7 = (int)local_438;
        pAVar18 = pAVar14;
        while (-1 < iVar7) {
          bVar1 = *(byte *)((long)(int)local_438 * 0xd28 + item_kinds + 0xcb0);
          if (bVar1 - 5 < 2 || (bVar1 - 10 & 0xfffffff7) == 0) {
            iVar7 = Item::max_ammo((Item *)&local_438);
            if (0 < (int)(iVar7 - (uint)local_438._4_1_)) goto LAB_00fe0409;
            bVar23 = false;
            bVar5 = true;
            local_448 = iVar13;
          }
          else if (bVar1 == 7) {
            local_438._4_2_ = (short)(local_438 >> 0x20);
            if (local_438._4_2_ == 0) {
              bVar5 = true;
              bVar23 = false;
              local_448 = iVar13;
            }
            else {
              bVar23 = bVar5 < (local_448 != -1);
            }
          }
          else {
LAB_00fe0409:
            bVar23 = bVar5 < (local_448 != -1);
          }
          iVar13 = iVar13 + 1;
          pAVar18 = pAVar18 + 8;
          if (iVar13 == 4) goto LAB_00fe043b;
          if (bVar23) goto LAB_00fe043b;
          local_438 = *(ulong *)pAVar18;
          iVar7 = (int)local_438;
        }
        local_448 = iVar13;
LAB_00fe043b:
        if (local_448 == -1) {
          if (bVar12) {
            iVar13 = 0;
            do {
              iVar7 = *(int *)pAVar14;
              if (-1 < iVar7) {
                lVar16 = (long)iVar7 * 0xd28 + item_kinds;
                if (uVar15 == 5) {
                  if (*(char *)(lVar16 + 0xcb0) != '\x05') goto LAB_00fe0d77;
                }
                else if ((uVar15 != 6) || (*(char *)(lVar16 + 0xcb0) != '\x06')) {
LAB_00fe0d77:
                  if (*(int *)param_2 != iVar7) goto LAB_00fe0d7c;
                }
                if (pAVar14[4] != (Agent)0x0) {
                  bVar4 = true;
                  local_448 = iVar13;
                  break;
                }
              }
LAB_00fe0d7c:
              iVar13 = iVar13 + 1;
              pAVar14 = pAVar14 + 8;
            } while (iVar13 < 4);
            if (local_448 != -1) goto LAB_00fe0444;
          }
          if (*(char *)(lVar20 + 0xcb0) == '\a') {
            local_438 = CONCAT44(local_438._4_4_,1);
            iVar13 = Agent::get_wielded_item(this_00,(int *)&local_438);
            if ((-1 < iVar13) && (*(int *)(this_00 + 0xa10) == 0)) {
              local_438 = CONCAT44(local_438._4_4_,1);
              local_448 = Agent::get_wielded_item(this_00,(int *)&local_438);
            }
            if (local_448 != -1) goto LAB_00fe0444;
          }
          local_478 = (int *)&local_438;
          local_438 = local_438 & 0xffffffff00000000;
          iVar13 = Agent::get_wielded_item(this_00,local_478);
          if ((-1 < iVar13) &&
             ((((local_444 - 10 & 0xfffffff7) != 0 && (1 < local_444 - 5)) ||
              (iVar13 = Item::max_ammo(param_2), 1 < (int)(iVar13 - (uint)(byte)param_2[4]))))) {
            lVar16 = item_kinds;
            local_438 = local_438 & 0xffffffff00000000;
            iVar13 = Agent::get_wielded_item(this_00,local_478);
            cVar6 = *(char *)(lVar16 + 0xcb0 +
                             (long)*(int *)(this_00 + (long)iVar13 * 8 + 0x9a4) * 0xd28);
            cVar2 = *(char *)(lVar20 + 0xcb0);
            if (cVar6 == '\b') {
              if (cVar2 == '\x05') goto LAB_00fe0a9c;
            }
            else if (cVar6 == '\t') {
              if (cVar2 == '\x06') goto LAB_00fe0a9c;
            }
            else if (((cVar6 == '\x10') || (cVar6 == '\x11')) && (cVar2 == '\x12')) {
LAB_00fe0a9c:
              lVar16 = 0;
              do {
                local_438 = local_438 & 0xffffffff00000000;
                iVar13 = Agent::get_wielded_item(this_00,local_478);
                if (iVar13 != (int)lVar16) {
                  cVar6 = *(char *)(lVar20 + 0xcb0);
                  cVar2 = *(char *)((long)*(int *)(this_00 + lVar16 * 8 + 0x9a4) * 0xd28 +
                                    item_kinds + 0xcb0);
                  if (cVar2 == '\b') {
                    if (cVar6 == '\x05') goto LAB_00fe0884;
                  }
                  else if (cVar2 == '\t') {
                    if (cVar6 == '\x06') goto LAB_00fe0884;
                  }
                  else if (((cVar2 == '\x10') || (cVar2 == '\x11')) && (cVar6 == '\x12'))
                  goto LAB_00fe0884;
                }
                lVar16 = lVar16 + 1;
              } while (lVar16 != 4);
              goto LAB_00fe0444;
            }
LAB_00fe0884:
            local_438 = local_438 & 0xffffffff00000000;
            local_448 = Agent::get_wielded_item(this_00,local_478);
          }
        }
      }
    }
LAB_00fe0444:
    if (-1 < local_448) {
      lVar20 = (long)local_448;
      if (-1 < *(int *)(this_00 + lVar20 * 8 + 0x9a4)) {
        if (bVar4) {
          iVar13 = Item::max_ammo(param_2);
          uVar15 = (uint)(byte)this_00[lVar20 * 8 + 0x9a8] - (iVar13 - (uint)(byte)param_2[4]);
          if ((int)uVar15 < 0) {
            uVar15 = 0;
          }
          *(uint *)(this_00 + lVar20 * 8 + 0x9a8) =
               uVar15 | *(uint *)(this_00 + lVar20 * 8 + 0x9a8) & 0xffffff00;
        }
        else {
          local_438 = CONCAT44(local_438._4_4_,local_448);
          Agent::drop_item(this_00,(int *)&local_438,(int *)&local_444);
        }
      }
      if (*(int *)(this_00 + 0xc) == *(int *)(this + 0xd0)) {
        rglString::rglString(local_428);
        lVar20 = (long)*(int *)param_2 * 0xd28 + item_kinds;
        if (((*(byte *)(lVar20 + 0xcb0) - 10 & 0xfffffff7) == 0) ||
           (*(byte *)(lVar20 + 0xcb0) - 5 < 2)) {
          uVar19 = 0;
          uVar22 = 0;
          uVar15 = 0;
          if (*(int *)(lVar20 + 0x144) != 0) {
            do {
                    /* try { // try from 00fe0b4b to 00fe0c30 has its CatchHandler @ 00fe0e94 */
              pcVar10 = (char *)rglString::operator[]((rglString *)(lVar20 + 0x130),uVar22);
              uVar22 = uVar22 + 1;
              uVar19 = (uVar19 * 0x3b + (int)*pcVar10) % 0xdf3;
              uVar15 = uVar19;
            } while (uVar22 < *(uint *)(lVar20 + 0x144));
          }
          uVar11 = (ulong)uVar15;
          lVar16 = (&language_manager)[uVar11 * 3];
          iVar13 = (int)((&DAT_0449f368)[uVar11 * 3] - lVar16 >> 3) * 0x286bca1b;
          if (iVar13 < 1) {
LAB_00fe0ddb:
            prVar9 = (rglString *)(lVar20 + 0x98);
          }
          else {
            lVar21 = 0;
            while (cVar6 = rglString::same_as((rglString *)(lVar16 + lVar21),
                                              (rglString *)(lVar20 + 0x130)), cVar6 == '\0') {
              lVar21 = lVar21 + 0x98;
              if (lVar21 == ((ulong)(iVar13 - 1) + 1) * 0x98) goto LAB_00fe0ddb;
              lVar16 = (&language_manager)[uVar11 * 3];
            }
            prVar9 = (rglString *)(lVar21 + (&DAT_044b4228)[uVar11 * 3]);
            if (prVar9 == (rglString *)0x0) goto LAB_00fe0ddb;
          }
          rglString::operator=(local_428,prVar9);
        }
        else {
                    /* try { // try from 00fe0963 to 00fe0998 has its CatchHandler @ 00fe0e94 */
          Item::get_name(param_2,local_248);
          rglString::operator=(local_428,local_248);
        }
        uVar8 = rglString::char_p(local_428);
        rglString::rglString(local_388,"ui_picking_up");
                    /* try { // try from 00fe09a6 to 00fe09b2 has its CatchHandler @ 00fe0e82 */
        prVar9 = (rglString *)
                 Language_Manager::get_text((Language_Manager *)&language_manager,local_388);
        pcVar10 = (char *)rglString::char_p(prVar9);
        rgl_snprintf(local_248,0x200,pcVar10,uVar8);
        rglString::~rglString(local_388);
        local_43c = local_43c & 0xffffff00;
        local_438 = CONCAT44(local_438._4_4_,0xffffffff);
                    /* try { // try from 00fe09fa to 00fe09fe has its CatchHandler @ 00fe0e94 */
        rglString::rglString(local_2e8,local_248);
                    /* try { // try from 00fe0a11 to 00fe0a15 has its CatchHandler @ 00fe0e5b */
        rglWindow_manager::post_message_line
                  ((rglWindow_manager *)&rgl_window_manager,local_2e8,(int *)&local_438,
                   (bool *)&local_43c);
        rglString::~rglString(local_2e8);
        rglString::~rglString(local_428);
      }
      if (!bVar4) {
        lVar20 = (long)local_448;
        uVar8 = *(undefined8 *)param_2;
        local_440 = -1;
        this_00[lVar20 + 0x9f4] = (Agent)0x0;
        *(undefined8 *)(this_00 + lVar20 * 8 + 0x9a4) = uVar8;
        *(undefined4 *)(this_00 + lVar20 * 4 + 0xa14) = 0;
        bVar1 = *(byte *)((long)*(int *)param_2 * 0xd28 + item_kinds + 0xcb0);
        if (bVar1 < 0x12) {
          if ((0x3071cUL >> ((ulong)bVar1 & 0x3f) & 1) == 0) {
            if (bVar1 != 7) goto LAB_00fe05c0;
            local_440 = 1;
          }
          else {
            local_440 = 0;
          }
          local_438 = local_438 & 0xffffffff00000000;
          iVar13 = Agent::get_wielded_item(this_00,(int *)&local_438);
          if (rgl_HLSL_mode != 0) {
            local_438 = local_438 & 0xffffffff00000000;
            iVar7 = Agent::get_wielded_item(this_00,(int *)&local_438);
            if (((-1 < iVar7) &&
                (lVar20 = *(long *)(this_00 + (long)(iVar13 + 9) * 8 + 0x870), lVar20 != 0)) &&
               (iVar13 = *(int *)(lVar20 + 0xc0), 0 < iVar13)) {
              puVar17 = (undefined8 *)(lVar20 + 0x48);
              do {
                lVar16 = *(long *)*puVar17;
                *(undefined1 *)(lVar16 + 0x174) = 0;
                *(undefined4 *)(lVar16 + 0x164) = 0xffffffff;
                if ((*(uint *)(*(long *)(lVar16 + 0x150) + 0xb0) & 0x700) == 0x700) {
                  *(undefined1 *)(lVar16 + 0x3c9) = 0;
                }
                puVar17 = puVar17 + 3;
              } while (puVar17 != (undefined8 *)(lVar20 + 0x60 + (ulong)(iVar13 - 1) * 0x18));
            }
          }
          Agent::set_wielded_item(this_00,&local_440,&local_448);
          if ((module_ini_options._404_4_ != 0) &&
             (*(char *)((long)*(int *)(this_00 + (long)local_448 * 8 + 0x9a4) * 0xd28 + item_kinds +
                       0xcb0) == '\t')) {
            *(uint *)(this_00 + (long)local_448 * 8 + 0x9a8) =
                 *(uint *)(this_00 + (long)local_448 * 8 + 0x9a8) & 0xfffff0ff;
          }
          if ((-1 < *(int *)(this_00 + 0x120)) &&
             ((*(byte *)((long)*(int *)param_2 * 0xd28 + item_kinds + 0xcb3) & 0x10) != 0)) {
            local_438 = CONCAT44(local_438._4_4_,0xffffffff);
            Agent::set_wielded_item(this_00,&local_440,(int *)&local_438);
            Agent::update_weapons(this_00);
            if (*(char *)((long)*(int *)param_2 * 0xd28 + item_kinds + 0xcb0) == '\a') {
              local_438 = CONCAT44(local_438._4_4_,0xaa);
              local_43c = 1;
              Agent::set_action_channel(this_00,(int *)&local_43c,(int *)&local_438);
            }
          }
        }
      }
LAB_00fe05c0:
      Agent::refresh_meshes_and_encumbrance(this_00);
      Agent::update_weapons(this_00);
      uVar8 = 1;
      if (*(int *)(this_00 + 0xc) == *(int *)(this + 0xd0)) {
        reset_first_third_person_view(this);
        uVar8 = 1;
      }
      goto LAB_00fe065a;
    }
    if (*param_1 == *(int *)(this + 0xd0)) {
      local_43c = local_43c & 0xffffff00;
      local_438 = CONCAT44(local_438._4_4_,0xffffffff);
      rglString::rglString(local_2e8,"ui_unable_to_take");
                    /* try { // try from 00fe062e to 00fe0649 has its CatchHandler @ 00fe0e32 */
      prVar9 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_2e8);
      rglWindow_manager::post_message_line
                ((rglWindow_manager *)&rgl_window_manager,prVar9,(int *)&local_438,
                 (bool *)&local_43c);
      rglString::~rglString(local_2e8);
    }
  }
  uVar8 = 0;
LAB_00fe065a:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

