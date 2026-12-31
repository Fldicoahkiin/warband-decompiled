// Network_player::save_picked_up_items_for_next_spawn()  Linux 0x1075470

/* Network_player::save_picked_up_items_for_next_spawn() */

void __thiscall Network_player::save_picked_up_items_for_next_spawn(Network_player *this)

{
  long lVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  Network_player *pNVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  Network_player *pNVar14;
  long lVar15;
  long lVar16;
  long in_FS_OFFSET;
  int local_d0;
  uint local_cc;
  long local_c8 [17];
  long local_40;
  
  pNVar14 = this + 0xf3a4;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  pNVar7 = pNVar14;
  do {
    *(int *)pNVar7 = -1;
    *(int *)(pNVar7 + 0x24) = 0;
    pNVar7 = pNVar7 + 4;
  } while (this + 0xf3c8 != pNVar7);
  uVar10 = *(uint *)(this + 0xf384);
  iVar12 = 0;
  lVar16 = *(long *)(cur_mission + 0x28);
  lVar9 = *(long *)(lVar16 + (ulong)(uVar10 >> 4) * 8);
  lVar11 = cur_mission;
  do {
    while( true ) {
      lVar15 = (long)iVar12;
      lVar8 = (ulong)(uVar10 & 0xf) * 0x94c0 + lVar9;
      lVar1 = lVar8 + lVar15 * 8;
      if ((-1 < *(int *)(lVar1 + 0x9a4)) && (*(char *)(lVar8 + 0x9f4 + lVar15) == '\0')) break;
LAB_01075608:
      iVar12 = iVar12 + 1;
      pNVar14 = pNVar14 + 4;
      if (iVar12 == 8) goto LAB_01075618;
    }
    if (*(int *)(this + 0xf390) < 0) goto LAB_01075608;
    lVar16 = (long)*(int *)(this + 0xf390) * 0x1070 + *(long *)(cur_game + 0x141a8);
    Item_kind::get_relevant_char_property
              ((Item_kind *)((long)*(int *)(lVar1 + 0x9a4) * 0xd28 + item_kinds),&local_d0,
               (int *)&local_cc);
    lVar11 = cur_mission;
    if (local_d0 < 0) {
      if ((int)local_cc < 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(uint *)(lVar16 + 0x2a0 + (long)((int)local_cc >> 3) * 4) >>
                 (sbyte)((local_cc & 7) << 2) & 0xf;
        if ((int)*(uint *)(skills + (long)(int)local_cc * 0x1e0 + 0x1cc) < (int)uVar10) {
          iVar13 = *(int *)(lVar1 + 0x9a4);
          uVar10 = *(uint *)(skills + (long)(int)local_cc * 0x1e0 + 0x1cc);
          goto joined_r0x0107574c;
        }
      }
      iVar13 = *(int *)(lVar1 + 0x9a4);
      if (-1 < iVar13) goto LAB_01075589;
    }
    else {
      uVar10 = *(uint *)(lVar16 + 0x290 + (long)local_d0 * 4);
      iVar13 = *(int *)(lVar1 + 0x9a4);
joined_r0x0107574c:
      if (iVar13 < 0) {
        iVar13 = 0;
      }
      else {
LAB_01075589:
        lVar16 = (long)iVar13 * 0xd28 + item_kinds;
        iVar4 = *(int *)(lVar16 + 0xcd4);
        iVar13 = 0;
        if (iVar4 != 0) {
          cVar2 = *(char *)(lVar1 + 0x9ab);
          if (*(char *)(lVar16 + 0xcb0) == '\x01') {
            iVar13 = iVar4 + -1;
            if (cVar2 != '!') {
              if (cVar2 == ' ') goto LAB_01075978;
              iVar13 = iVar4;
              if (cVar2 == '$') {
                iVar13 = iVar4 + 2;
              }
            }
          }
          else if (cVar2 == '\x12') {
LAB_01075978:
            iVar13 = iVar4 + 1;
          }
          else {
            iVar13 = iVar4 + 2;
            if (cVar2 != '\x13') {
              iVar13 = iVar4;
              if (cVar2 == '\x11') {
                iVar13 = iVar4 + 4;
              }
            }
          }
        }
      }
      if ((int)uVar10 < iVar13) {
        uVar10 = *(uint *)(this + 0xf384);
        lVar16 = *(long *)(cur_mission + 0x28);
        lVar9 = *(long *)(lVar16 + (ulong)(uVar10 >> 4) * 8);
        lVar8 = (ulong)(uVar10 & 0xf) * 0x94c0 + lVar9;
        goto LAB_01075608;
      }
    }
    uVar10 = *(uint *)(this + 0xf384);
    lVar16 = *(long *)(cur_mission + 0x28);
    lVar9 = *(long *)(lVar16 + (ulong)(uVar10 >> 4) * 8);
    lVar8 = (ulong)(uVar10 & 0xf) * 0x94c0 + lVar9;
    iVar13 = *(int *)(lVar8 + 0x9a4 + lVar15 * 8);
    bVar3 = *(byte *)((long)iVar13 * 0xd28 + item_kinds + 0xcb0);
    if ((bVar3 - 5 < 2) || (bVar3 == 0x12)) goto LAB_01075608;
    iVar12 = iVar12 + 1;
    *(int *)pNVar14 = iVar13;
    *(int *)(pNVar14 + 0x24) = 1;
    pNVar14 = pNVar14 + 4;
  } while (iVar12 != 8);
LAB_01075618:
  uVar10 = *(uint *)(lVar8 + 0x120);
  if (((((int)uVar10 < 0) || (*(int *)(lVar11 + 0xc) <= (int)uVar10)) ||
      (lVar16 = (ulong)(uVar10 & 0xf) * 0x94c0 + *(long *)(lVar16 + (ulong)(uVar10 >> 4) * 8),
      *(int *)(lVar16 + 8) == 0)) ||
     (lVar9 = (long)*(int *)(this + 0xf390), *(int *)(this + 0xf390) < 0)) goto LAB_01075630;
  if (*(int *)(lVar16 + 0x2d4) < 0) {
    iVar12 = 0;
  }
  else {
    lVar11 = (long)*(int *)(lVar16 + 0x2d4) * 0xd28 + item_kinds;
    iVar13 = *(int *)(lVar11 + 0xcd4);
    iVar12 = 0;
    if (iVar13 != 0) {
      cVar2 = *(char *)(lVar16 + 0x2db);
      if (*(char *)(lVar11 + 0xcb0) == '\x01') {
        iVar12 = iVar13 + -1;
        if (cVar2 != '!') {
          if (cVar2 == ' ') goto LAB_010759e8;
          iVar12 = iVar13;
          if (cVar2 == '$') {
            iVar12 = iVar13 + 2;
          }
        }
      }
      else if (cVar2 == '\x12') {
LAB_010759e8:
        iVar12 = iVar13 + 1;
      }
      else {
        iVar12 = iVar13 + 2;
        if (cVar2 != '\x13') {
          iVar12 = iVar13;
          if (cVar2 == '\x11') {
            iVar12 = iVar13 + 4;
          }
        }
      }
    }
  }
  local_c8[1] = 0x18;
  uVar10 = *(uint *)(lVar9 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x2ac);
  basic_game._2048_8_ = 0;
  local_c8[0] = lVar9;
  if (*(int *)(cur_game + 0x194f4) != 0) {
    rglString::same_as((rglString *)(script_manager + 0x2378),(rglString *)(cur_game + 0x194f8));
  }
  local_cc = 2;
  if (-1 < DAT_040f3e1c) {
    Statement_block::run_aux
              (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
               (longlong *)&local_cc,(int)local_c8);
  }
  iVar13 = (uVar10 & 0xf) + basic_game._2048_4_;
  if (iVar13 < 0) {
    iVar13 = 0;
  }
  else if ((int)skills._11980_4_ < iVar13) {
    iVar13 = skills._11980_4_;
  }
  if (iVar12 <= iVar13) {
    uVar10 = *(uint *)(this + 0xf384);
    lVar16 = *(long *)(cur_mission + 0x28);
    uVar5 = *(uint *)((ulong)(uVar10 & 0xf) * 0x94c0 + *(long *)(lVar16 + (ulong)(uVar10 >> 4) * 8)
                     + 0x120);
    lVar9 = (ulong)(uVar5 & 0xf) * 0x94c0 + *(long *)(lVar16 + (ulong)(uVar5 >> 4) * 8);
    uVar5 = *(uint *)(lVar9 + 0x128);
    if ((uVar5 == 0xffffffff) ||
       (((uVar10 != uVar5 &&
         (uVar10 = *(uint *)((ulong)(uVar5 & 0xf) * 0x94c0 +
                             *(long *)(lVar16 + (ulong)(uVar5 >> 4) * 8) + 0x120), -1 < (int)uVar10)
         ) && (((int)uVar10 < *(int *)(cur_mission + 0xc) &&
               (*(int *)((ulong)(uVar10 & 0xf) * 0x94c0 +
                         *(long *)(lVar16 + (ulong)(uVar10 >> 4) * 8) + 8) != 0)))))) {
      uVar6 = *(undefined4 *)(lVar9 + 0x2d4);
      *(undefined4 *)(this + 0xf3e8) = 1;
      *(undefined4 *)(this + 0xf3c4) = uVar6;
    }
  }
LAB_01075630:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

