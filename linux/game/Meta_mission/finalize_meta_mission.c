// Meta_mission::finalize_meta_mission()  Linux 0xf10bc0

/* Meta_mission::finalize_meta_mission() */

void __thiscall Meta_mission::finalize_meta_mission(Meta_mission *this)

{
  long lVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  rglString *prVar6;
  uint *puVar7;
  Game *pGVar8;
  uint uVar9;
  Game *this_00;
  long in_FS_OFFSET;
  int local_c8 [4];
  rglString local_b8 [152];
  long local_20;
  
  pGVar8 = cur_game;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x40] != (Meta_mission)0x0) {
    this[0x40] = (Meta_mission)0x0;
    uVar9 = *(uint *)(pGVar8 + 0x738);
    if (uVar9 < *(uint *)(pGVar8 + 0x14160)) {
      this_00 = pGVar8 + 0x870;
      iVar2 = FUN_00ebaf00(this_00,uVar9);
      if (iVar2 != 0) {
        lVar4 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)this_00,uVar9);
        iVar2 = *(int *)(lVar4 + 0x278);
        if (0 < iVar2) {
          lVar4 = *(long *)(lVar4 + 0x260);
          lVar1 = *(long *)(pGVar8 + 0x141a8);
          piVar5 = (int *)(lVar4 + 0x10);
          do {
            if (((*(byte *)(lVar1 + 0x268 + (long)piVar5[-3] * 0x1070) & 0x10) != 0) &&
               (*piVar5 != 0)) {
              *piVar5 = 0;
            }
            piVar5 = piVar5 + 8;
          } while ((int *)(lVar4 + 0x30 + (ulong)(iVar2 - 1) * 0x20) != piVar5);
        }
        pGVar8 = cur_game;
      }
    }
    uVar9 = *(uint *)(this + (long)*(int *)(this + 0x138) * 4);
    if ((-1 < (int)uVar9) && (uVar9 < *(uint *)(pGVar8 + 0x14160))) {
      iVar2 = FUN_00ebaf00(pGVar8 + 0x870,uVar9);
      if (iVar2 != 0) {
        Game::process_wounded_heroes(pGVar8,uVar9);
        lVar4 = rglHash_vector<Party>::operator[]
                          ((rglHash_vector<Party> *)(cur_game + 0x870),
                           *(uint *)(this + (long)*(int *)(this + 0x138) * 4));
        *(undefined1 *)(lVar4 + 0x288) = 1;
        local_c8[0] = 0;
        local_c8[2] = 0;
        local_c8[1] = 0;
        local_c8[3] = 0;
        Game::get_total_counts_in_party_aux
                  (cur_game,*(int *)(this + (long)*(int *)(this + 0x138) * 4),local_c8,local_c8 + 2,
                   local_c8 + 1,local_c8 + 3);
        if (local_c8[0] < 1) {
          rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(cur_game + 0x870),
                     *(uint *)(this + (long)*(int *)(this + 0x138) * 4));
          rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(cur_game + 0x870),
                     *(uint *)(this + (long)*(int *)(this + 0x138) * 4));
        }
        pGVar8 = cur_game;
      }
    }
    if (((this[0x2c8] != (Meta_mission)0x0) &&
        (uVar9 = *(uint *)(this + (long)(1 - *(int *)(this + 0x138)) * 4), -1 < (int)uVar9)) &&
       (uVar9 < *(uint *)(pGVar8 + 0x14160))) {
      iVar2 = FUN_00ebaf00(pGVar8 + 0x870,uVar9);
      if (iVar2 != 0) {
        Game::process_wounded_heroes(pGVar8,uVar9);
        lVar4 = rglHash_vector<Party>::operator[]
                          ((rglHash_vector<Party> *)(cur_game + 0x870),
                           *(uint *)(this + (long)(1 - *(int *)(this + 0x138)) * 4));
        *(undefined1 *)(lVar4 + 0x288) = 1;
        local_c8[0] = 0;
        local_c8[2] = 0;
        local_c8[1] = 0;
        local_c8[3] = 0;
        Game::get_total_counts_in_party_aux
                  (cur_game,*(int *)(this + (long)(1 - *(int *)(this + 0x138)) * 4),local_c8,
                   local_c8 + 2,local_c8 + 1,local_c8 + 3);
        if (local_c8[0] < 1) {
          rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(cur_game + 0x870),
                     *(uint *)(this + (long)(1 - *(int *)(this + 0x138)) * 4));
        }
        pGVar8 = cur_game;
      }
    }
    if ((*(int *)(this + 0x14) == 3) || (((byte)this[0x164] & 1) != 0)) {
      Map_event::terminate
                ((Map_event *)
                 ((ulong)(*(uint *)(this + 8) & 0xf) * 0x130 +
                 *(long *)(*(long *)(pGVar8 + 0x850) + (ulong)(*(uint *)(this + 8) >> 4) * 8)));
      pGVar8 = cur_game;
    }
    lVar4 = rglHash_vector<Party>::operator[]
                      ((rglHash_vector<Party> *)(pGVar8 + 0x870),*(uint *)(pGVar8 + 0x738));
    pGVar8 = cur_game;
    *(undefined4 *)(lVar4 + 0x230) = 0xffffffff;
    lVar4 = rglHash_vector<Party>::operator[]
                      ((rglHash_vector<Party> *)(pGVar8 + 0x870),*(uint *)(pGVar8 + 0x738));
    pGVar8 = cur_game;
    *(undefined4 *)(lVar4 + 0x300) = 0;
    lVar4 = rglHash_vector<Party>::operator[]
                      ((rglHash_vector<Party> *)(pGVar8 + 0x870),*(uint *)(pGVar8 + 0x738));
    iVar2 = *(int *)(lVar4 + 0x278);
    iVar3 = 0;
    if ((0 < iVar2) && (lVar4 = *(long *)(lVar4 + 0x260), (*(byte *)(lVar4 + 8) & 1) == 0)) {
      puVar7 = (uint *)(lVar4 + 0x28);
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if (iVar3 == iVar2) goto LAB_00f10f1c;
        uVar9 = *puVar7;
        puVar7 = puVar7 + 8;
      } while ((uVar9 & 1) == 0);
      iVar2 = iVar3;
LAB_00f10f1c:
      iVar3 = 0;
      piVar5 = (int *)(lVar4 + 4);
      do {
        if ((*(byte *)(*(long *)(cur_game + 0x141a8) + 0x268 + (long)*piVar5 * 0x1070) & 0x10) == 0)
        {
          iVar3 = iVar3 + piVar5[4];
        }
        piVar5 = piVar5 + 8;
      } while ((int *)(lVar4 + 0x24 + (ulong)(iVar2 - 1) * 0x20) != piVar5);
    }
    if (*(int *)(this + 0x168) < iVar3) {
      rglString::rglString(local_b8,"ui_some_soldiers_are_ready_to_upgrade");
                    /* try { // try from 00f10f7d to 00f10f93 has its CatchHandler @ 00f1102c */
      prVar6 = (rglString *)
               Language_Manager::get_text((Language_Manager *)&language_manager,local_b8);
      rglWindow_manager::post_qued_msg_line
                ((rglWindow_manager *)&rgl_window_manager,prVar6,-0x440045);
      rglString::~rglString(local_b8);
    }
    lVar4 = rglHash_vector<Party>::operator[]
                      ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    *(undefined1 *)(lVar4 + 0x288) = 1;
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

