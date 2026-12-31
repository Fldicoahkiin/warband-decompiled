// Meta_mission::apply_mission_result(int, int)  Linux 0xf1ffc0

/* Meta_mission::apply_mission_result(int, int) */

void Meta_mission::apply_mission_result(int param_1,int param_2)

{
  rglHash_vector<Party> *this;
  uint uVar1;
  int iVar2;
  Party *pPVar3;
  long lVar4;
  uint uVar5;
  undefined4 in_register_0000003c;
  uint *puVar6;
  uint uVar7;
  Game *pGVar8;
  long in_FS_OFFSET;
  int local_78;
  int local_74 [3];
  int local_68;
  int local_64 [3];
  int local_58;
  int local_54 [3];
  int local_48;
  int local_44;
  long local_40;
  
  puVar6 = (uint *)CONCAT44(in_register_0000003c,param_1);
  uVar1 = puVar6[7];
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((param_2 & 1U) != 0) {
    *(undefined1 *)(puVar6 + 8) = 1;
  }
  if ((param_2 & 2U) != 0) {
    *(undefined1 *)(puVar6 + 8) = 1;
  }
  if ((param_2 & 4U) != 0) {
    puVar6[0xf] = puVar6[0xf] | 1;
  }
  uVar7 = puVar6[5];
  if ((param_2 & 0x10U) == 0) {
joined_r0x00f201b5:
    if ((param_2 & 0x20U) == 0) goto LAB_00f2001b;
    if (uVar7 != 4) goto LAB_00f201c5;
  }
  else if (uVar7 == 4) {
    uVar5 = puVar6[1];
    if (-1 < (int)uVar5) {
      puVar6[0x4e] = 1;
      puVar6[0x51] = 1;
      puVar6[4] = puVar6[4] & 0xffffffef | 4;
LAB_00f20143:
      pPVar3 = (Party *)rglHash_vector<Party>::operator[]
                                  ((rglHash_vector<Party> *)(cur_game + 0x870),uVar5);
      iVar2 = Party::count_members(pPVar3,0x10);
      if (iVar2 < 4) {
        puVar6[10] = 0;
      }
      else if (iVar2 < 0xb) {
        puVar6[10] = 1;
      }
      else {
        puVar6[10] = (0x32 < iVar2) + 2;
      }
      uVar7 = Game::compute_number_advantage
                        (cur_game,*(int *)(cur_game + 0x738),puVar6[(int)puVar6[0x4e]],
                         puVar6[(int)(1 - puVar6[0x4e])]);
      puVar6[7] = uVar7;
      if ((int)uVar7 < 7) {
        if ((int)uVar7 < -0x20) {
          puVar6[7] = 0xffffffe0;
        }
        uVar7 = puVar6[5];
      }
      else {
        puVar6[7] = 6;
        uVar7 = puVar6[5];
      }
      goto joined_r0x00f201b5;
    }
    if ((param_2 & 0x20U) == 0) goto LAB_00f2001b;
  }
  else {
    uVar5 = puVar6[1];
    puVar6[9] = 0;
    if (-1 < (int)uVar5) {
      puVar6[4] = puVar6[4] & 0xffffffef;
      puVar6[0x4e] = 1;
      puVar6[0x51] = 1;
      goto LAB_00f20143;
    }
    if ((param_2 & 0x20U) == 0) goto LAB_00f2001b;
LAB_00f201c5:
    puVar6[9] = 1;
  }
  pGVar8 = cur_game;
  if (-1 < (int)*puVar6) {
    puVar6[4] = puVar6[4] & 0xffffffef;
    puVar6[0x4e] = 0;
    puVar6[0x51] = 1;
    pPVar3 = (Party *)rglHash_vector<Party>::operator[]
                                ((rglHash_vector<Party> *)(pGVar8 + 0x870),*puVar6);
    iVar2 = Party::count_members(pPVar3,0x10);
    if (iVar2 < 4) {
      puVar6[10] = 0;
    }
    else if (iVar2 < 0xb) {
      puVar6[10] = 1;
    }
    else {
      puVar6[10] = (0x32 < iVar2) + 2;
    }
    uVar7 = Game::compute_number_advantage
                      (cur_game,*(int *)(cur_game + 0x738),puVar6[(int)puVar6[0x4e]],
                       puVar6[(int)(1 - puVar6[0x4e])]);
    puVar6[7] = uVar7;
    if ((int)uVar7 < 7) {
      if ((int)uVar7 < -0x20) {
        puVar6[7] = 0xffffffe0;
      }
      uVar7 = puVar6[5];
    }
    else {
      puVar6[7] = 6;
      uVar7 = puVar6[5];
    }
  }
LAB_00f2001b:
  if ((param_2 & 0x1000U) == 0) {
    if ((param_2 & 0x2000U) != 0) {
      puVar6[4] = puVar6[4] | 4;
    }
  }
  else {
    puVar6[4] = puVar6[4] & 0xfffffffb;
  }
  if ((param_2 & 0x4000U) == 0) {
    if ((param_2 & 0x8000U) != 0) {
      puVar6[4] = puVar6[4] | 8;
    }
  }
  else {
    puVar6[4] = puVar6[4] & 0xfffffff7;
  }
  if ((param_2 & 0x40U) != 0) {
    puVar6[4] = puVar6[4] | 0xa0;
    *(undefined1 *)(puVar6 + 0xb2) = 1;
  }
  if ((uVar7 - 3 < 2) && ((puVar6[4] & 0x10) == 0)) {
    uVar7 = (int)(param_2 & 0xf00U) >> 8;
    if (8 < uVar7) {
      uVar7 = 8 - uVar7;
    }
    iVar2 = Game::compute_number_advantage
                      (cur_game,*(int *)(cur_game + 0x738),puVar6[(int)puVar6[0x4e]],
                       puVar6[(int)(1 - puVar6[0x4e])]);
    pGVar8 = cur_game;
    puVar6[7] = uVar7 + iVar2;
    pPVar3 = (Party *)rglHash_vector<Party>::operator[]
                                ((rglHash_vector<Party> *)(pGVar8 + 0x870),*(uint *)(pGVar8 + 0x738)
                                );
    Party::count_members(pPVar3,0x110);
    pGVar8 = cur_game;
    uVar7 = puVar6[(int)puVar6[0x4e]];
    if (uVar7 < *(uint *)(cur_game + 0x14160)) {
      this = (rglHash_vector<Party> *)(cur_game + 0x870);
      iVar2 = FUN_00ebaf00(this,uVar7);
      if (iVar2 != 0) {
        pPVar3 = (Party *)rglHash_vector<Party>::operator[](this,uVar7);
        Party::count_members(pPVar3,0x110);
        pGVar8 = cur_game;
      }
    }
    if ((puVar6[5] == 4) &&
       (uVar7 = puVar6[(int)(1 - puVar6[0x4e])], uVar7 < *(uint *)(pGVar8 + 0x14160))) {
      iVar2 = FUN_00ebaf00((rglHash_vector<Party> *)(pGVar8 + 0x870),uVar7);
      if (iVar2 != 0) {
        pPVar3 = (Party *)rglHash_vector<Party>::operator[]
                                    ((rglHash_vector<Party> *)(pGVar8 + 0x870),uVar7);
        Party::count_members(pPVar3,0x110);
        pGVar8 = cur_game;
      }
    }
    uVar7 = puVar6[7];
    if (6 < (int)uVar7) {
      puVar6[7] = 6;
      uVar7 = 6;
    }
    puVar6[0x9f] = uVar7 - uVar1;
    for (iVar2 = 0;
        lVar4 = rglHash_vector<Party>::operator[]
                          ((rglHash_vector<Party> *)(pGVar8 + 0x870),*(uint *)(pGVar8 + 0x738)),
        iVar2 < *(int *)(lVar4 + 0x278); iVar2 = iVar2 + 1) {
      rglHash_vector<Party>::operator[]
                ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
      pGVar8 = cur_game;
    }
    local_78 = 0;
    local_68 = 0;
    local_58 = 0;
    local_48 = 0;
    Game::get_total_counts_in_party_aux
              (cur_game,puVar6[(int)puVar6[0x4e]],&local_78,&local_68,&local_58,&local_48);
    iVar2 = local_48;
    if (puVar6[5] == 4) {
      local_74[0] = 0;
      local_64[0] = 0;
      local_54[0] = 0;
      local_44 = 0;
      Game::get_total_counts_in_party_aux
                (cur_game,puVar6[(int)(1 - puVar6[0x4e])],local_74,local_64,local_54,&local_44);
    }
    if ((((puVar6[4] & 0x80) != 0) || ((char)puVar6[0xb2] != '\0')) &&
       (((param_2 & 0x2000000U) != 0 || ((-iVar2 < 1 && ((int)puVar6[0xb1] < 1)))))) {
      puVar6[0x59] = 0x143;
      puVar6[6] = 1;
      *(undefined1 *)(puVar6 + 8) = 1;
    }
  }
  Game::process_dead(cur_game,*(int *)(cur_game + 0x738));
  if (-1 < (int)*puVar6) {
    Game::process_dead(cur_game,*puVar6);
  }
  if (-1 < (int)puVar6[1]) {
    Game::process_dead(cur_game,puVar6[1]);
  }
  pGVar8 = cur_game;
  if (((char)puVar6[8] != '\0') && (*(char *)((long)puVar6 + 0x21) == '\0')) {
    *(undefined1 *)((long)puVar6 + 0x21) = 1;
    puVar6[0xf] = puVar6[0xf] | 0x200;
    pGVar8[0x141c4] = (Game)0x0;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

