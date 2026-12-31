// Map_event::terminate()  Linux 0xe70be0

/* Map_event::terminate() */

void __thiscall Map_event::terminate(Map_event *this)

{
  int *piVar1;
  undefined8 *puVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  Party *pPVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  long lVar12;
  Game *pGVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  rglHash_vector<Party> *prVar17;
  long in_FS_OFFSET;
  float fVar18;
  int local_4bc;
  int local_4b0;
  uint local_4ac;
  undefined4 local_4a8;
  undefined4 uStack_4a4;
  undefined4 local_4a0;
  undefined4 uStack_49c;
  float local_498;
  undefined4 uStack_494;
  uint local_490;
  undefined4 uStack_48c;
  undefined8 local_488;
  undefined8 local_480;
  undefined8 local_478;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined8 local_458;
  undefined4 local_450;
  uint local_448 [128];
  uint local_248 [130];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x14) != 1) goto LAB_00e70c11;
  local_4b0 = 0;
  iVar10 = 0;
  Game::get_all_attached_parties_aux(cur_game,*(int *)(this + 0xf0),(int *)local_448,&local_4b0);
  local_4ac = 0;
  Game::get_all_attached_parties_aux
            (cur_game,*(int *)(this + 0xf4),(int *)local_248,(int *)&local_4ac);
  pGVar13 = cur_game;
  uVar9 = *(uint *)(this + 0xf0);
  uVar15 = *(uint *)(cur_game + 0x14160);
  prVar17 = (rglHash_vector<Party> *)(cur_game + 0x870);
  if ((uVar9 < uVar15) && (iVar5 = FUN_00e6b2e0(prVar17,uVar9), iVar5 != 0)) {
    pPVar8 = (Party *)rglHash_vector<Party>::operator[](prVar17,uVar9);
    *(undefined4 *)(pPVar8 + 0x300) = 0;
    *(undefined4 *)(pPVar8 + 0x2c0) = 0x3ecccccd;
    iVar5 = *(int *)(pPVar8 + 0x278);
    *(undefined4 *)(pPVar8 + 0x230) = 0xffffffff;
    *(undefined8 *)(pPVar8 + 0x2b8) = (&rgl_cur_msec)[*(int *)(pPVar8 + 0x2b0)];
    if (0 < iVar5) {
      iVar6 = 0;
      do {
        iVar14 = iVar6 + 1;
        iVar6 = Party::count_members_in_stack(pPVar8,iVar6,0x10);
        iVar10 = iVar10 + iVar6;
        iVar6 = iVar14;
      } while (iVar14 != iVar5);
    }
    lVar7 = *(long *)(pPVar8 + 0x290);
    iVar5 = (int)(*(long *)(pPVar8 + 0x298) - lVar7 >> 2) + -1;
    if (-1 < iVar5) {
      lVar12 = (long)iVar5 << 2;
      while( true ) {
        lVar7 = rglHash_vector<Party>::operator[]
                          ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(lVar7 + lVar12));
        if (*(char *)(lVar7 + 0x2ac) != '\0') {
          lVar7 = rglHash_vector<Party>::operator[]
                            ((rglHash_vector<Party> *)(cur_game + 0x870),
                             *(uint *)(*(long *)(pPVar8 + 0x290) + lVar12));
          *(undefined4 *)(lVar7 + 0x300) = 0;
          Game::detach_party(cur_game,*(int *)(*(long *)(pPVar8 + 0x290) + lVar12));
        }
        iVar5 = iVar5 + -1;
        lVar12 = lVar12 + -4;
        if (iVar5 == -1) break;
        lVar7 = *(long *)(pPVar8 + 0x290);
      }
    }
    uVar15 = *(uint *)(cur_game + 0x14160);
    prVar17 = (rglHash_vector<Party> *)(cur_game + 0x870);
    pGVar13 = cur_game;
  }
  uVar9 = *(uint *)(this + 0xf4);
  if ((uVar9 < uVar15) && (iVar5 = FUN_00e6b2e0(prVar17,uVar9), iVar5 != 0)) {
    iVar6 = 0;
    pPVar8 = (Party *)rglHash_vector<Party>::operator[](prVar17,uVar9);
    *(undefined4 *)(pPVar8 + 0x300) = 0;
    *(undefined4 *)(pPVar8 + 0x2c0) = 0x3dcccccd;
    iVar5 = *(int *)(pPVar8 + 0x278);
    *(undefined4 *)(pPVar8 + 0x230) = 0xffffffff;
    *(undefined8 *)(pPVar8 + 0x2b8) = (&rgl_cur_msec)[*(int *)(pPVar8 + 0x2b0)];
    if (0 < iVar5) {
      iVar14 = 0;
      do {
        iVar16 = iVar14 + 1;
        iVar14 = Party::count_members_in_stack(pPVar8,iVar14,0x10);
        iVar6 = iVar6 + iVar14;
        iVar14 = iVar16;
      } while (iVar16 != iVar5);
    }
    lVar7 = *(long *)(pPVar8 + 0x290);
    iVar10 = iVar10 + iVar6;
    iVar5 = (int)(*(long *)(pPVar8 + 0x298) - lVar7 >> 2) + -1;
    if (-1 < iVar5) {
      lVar12 = (long)iVar5 << 2;
      while( true ) {
        lVar7 = rglHash_vector<Party>::operator[]
                          ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(lVar7 + lVar12));
        if (*(char *)(lVar7 + 0x2ac) != '\0') {
          lVar7 = rglHash_vector<Party>::operator[]
                            ((rglHash_vector<Party> *)(cur_game + 0x870),
                             *(uint *)(*(long *)(pPVar8 + 0x290) + lVar12));
          *(undefined4 *)(lVar7 + 0x300) = 0;
          Game::detach_party(cur_game,*(int *)(*(long *)(pPVar8 + 0x290) + lVar12));
        }
        iVar5 = iVar5 + -1;
        lVar12 = lVar12 + -4;
        if (iVar5 == -1) break;
        lVar7 = *(long *)(pPVar8 + 0x290);
      }
    }
    pGVar13 = cur_game;
  }
  uVar9 = *(uint *)(this + 0x110);
  if (iVar10 < (int)uVar9) {
    local_4a0 = *(undefined4 *)(this + 200);
    uStack_4a4 = *(undefined4 *)(this + 0xb4);
    uStack_494 = 0;
    local_4a8 = *(undefined4 *)(this + 0xb0);
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    local_490 = 0x100000ff;
    fVar18 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0;
    local_498 = (fVar18 + fVar18) * 3.1415927;
    if ((int)uVar9 < 0xff) {
      local_490 = uVar9 & 0xff | 0x10000000;
    }
    Game::get_track_frame(pGVar13,(Track *)&local_4a8);
    puVar2 = *(undefined8 **)(pGVar13 + 0x14240);
    if (puVar2 == *(undefined8 **)(pGVar13 + 0x14248)) {
      std::vector<Track,std::allocator<Track>>::_M_emplace_back_aux<Track_const&>
                ((vector<Track,std::allocator<Track>> *)(pGVar13 + 0x14238),(Track *)&local_4a8);
    }
    else {
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = CONCAT44(uStack_4a4,local_4a8);
        puVar2[1] = CONCAT44(uStack_49c,local_4a0);
        puVar2[2] = CONCAT44(uStack_494,local_498);
        puVar2[3] = CONCAT44(uStack_48c,local_490);
        puVar2[4] = local_488;
        puVar2[5] = local_480;
        puVar2[6] = local_478;
        puVar2[7] = local_470;
        puVar2[8] = local_468;
        puVar2[9] = local_460;
        puVar2[10] = local_458;
        *(undefined4 *)(puVar2 + 0xb) = local_450;
      }
      *(long *)(pGVar13 + 0x14240) = (long)puVar2 + 0x5c;
    }
    pGVar13 = cur_game;
  }
  lVar7 = rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(pGVar13 + 0x870),*(uint *)(pGVar13 + 0x738));
  iVar10 = *(int *)(cur_game + 0x738);
  if (*(int *)(this + 0xf0) == iVar10) {
    bVar3 = true;
    if (iVar10 != *(int *)(this + 0xf4)) {
      if (*(int *)(lVar7 + 0x230) == *(int *)(this + 0xc)) {
LAB_00e7147b:
        bVar4 = true;
        if (cur_meta_mission._312_4_ == 1) goto LAB_00e710dc;
      }
      goto LAB_00e710d9;
    }
LAB_00e714a3:
    bVar4 = true;
  }
  else {
    if (*(int *)(lVar7 + 0x230) == *(int *)(this + 0xc)) {
      if (cur_meta_mission._312_4_ != 0) {
        bVar3 = false;
        if (iVar10 != *(int *)(this + 0xf4)) goto LAB_00e7147b;
        goto LAB_00e714a0;
      }
      bVar3 = true;
      if (iVar10 == *(int *)(this + 0xf4)) goto LAB_00e714a3;
    }
    else {
      bVar3 = false;
      if (iVar10 == *(int *)(this + 0xf4)) {
LAB_00e714a0:
        bVar3 = false;
        goto LAB_00e714a3;
      }
    }
LAB_00e710d9:
    bVar4 = false;
  }
LAB_00e710dc:
  if (0 < (int)local_4ac) {
    puVar11 = local_248;
    iVar10 = 0;
    do {
      uVar9 = *puVar11;
      if (uVar9 < *(uint *)(cur_game + 0x14160)) {
        prVar17 = (rglHash_vector<Party> *)(cur_game + 0x870);
        iVar5 = FUN_00e6b2e0(prVar17,uVar9);
        if ((iVar5 == 0) ||
           (pPVar8 = (Party *)rglHash_vector<Party>::operator[](prVar17,uVar9),
           ((byte)pPVar8[0x259] & 4) != 0)) goto LAB_00e71190;
        iVar5 = *(int *)(pPVar8 + 0x278);
        if (0 < iVar5) {
          local_4bc = 0;
          iVar6 = 0;
          do {
            iVar14 = Party::count_members_in_stack(pPVar8,iVar6,0);
            iVar6 = iVar6 + 1;
            local_4bc = local_4bc + iVar14;
          } while (iVar6 != iVar5);
          if (0 < local_4bc) goto LAB_00e71190;
        }
        if ((bVar3) && (-1 < *(int *)(pPVar8 + 0x234))) {
          piVar1 = (int *)((long)*(int *)(pPVar8 + 0x234) * 0x1c8 + party_templates + 0x14c);
          *piVar1 = *piVar1 + 1;
        }
        Game::remove_party(cur_game,*puVar11);
        if ((int)local_4ac <= iVar10 + 1) break;
      }
      else {
LAB_00e71190:
        if ((int)local_4ac <= iVar10 + 1) break;
      }
      iVar10 = iVar10 + 1;
      puVar11 = puVar11 + 1;
    } while( true );
  }
  if (0 < local_4b0) {
    puVar11 = local_448;
    iVar10 = 0;
    do {
      uVar9 = *puVar11;
      if (uVar9 < *(uint *)(cur_game + 0x14160)) {
        prVar17 = (rglHash_vector<Party> *)(cur_game + 0x870);
        iVar5 = FUN_00e6b2e0(prVar17,uVar9);
        if ((iVar5 != 0) &&
           (pPVar8 = (Party *)rglHash_vector<Party>::operator[](prVar17,uVar9),
           ((byte)pPVar8[0x259] & 4) == 0)) {
          iVar5 = *(int *)(pPVar8 + 0x278);
          if (0 < iVar5) {
            iVar6 = 0;
            iVar14 = 0;
            do {
              iVar16 = iVar14 + 1;
              iVar14 = Party::count_members_in_stack(pPVar8,iVar14,0);
              iVar6 = iVar6 + iVar14;
              iVar14 = iVar16;
            } while (iVar16 != iVar5);
            if (0 < iVar6) goto LAB_00e71298;
          }
          if ((bVar4) && (-1 < *(int *)(pPVar8 + 0x234))) {
            piVar1 = (int *)((long)*(int *)(pPVar8 + 0x234) * 0x1c8 + party_templates + 0x14c);
            *piVar1 = *piVar1 + 1;
          }
          Game::remove_party(cur_game,*puVar11);
        }
      }
LAB_00e71298:
      iVar10 = iVar10 + 1;
      puVar11 = puVar11 + 1;
    } while (iVar10 < local_4b0);
  }
LAB_00e70c11:
  rglScene::do_remove((rglScene *)basic_game._31976_8_,*(uint *)(*(long *)(this + 0xe8) + 0x10));
  pGVar13 = cur_game;
  *(undefined8 *)(this + 0xe8) = 0;
  lVar7 = rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(pGVar13 + 0x870),*(uint *)(pGVar13 + 0x738));
  uVar9 = *(uint *)(this + 0xc);
  if (*(uint *)(lVar7 + 0x230) == uVar9) {
    lVar7 = rglHash_vector<Party>::operator[]
                      ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
    uVar9 = *(uint *)(this + 0xc);
    *(undefined4 *)(lVar7 + 0x230) = 0xffffffff;
  }
  pGVar13 = cur_game;
  *(undefined4 *)
   ((ulong)(uVar9 & 0xf) * 0x130 + *(long *)(*(long *)(cur_game + 0x850) + (ulong)(uVar9 >> 4) * 8)
   + 8) = 0;
  puVar11 = *(uint **)(pGVar13 + 0x840);
  local_4ac = uVar9;
  if (puVar11 == *(uint **)(pGVar13 + 0x848)) {
    std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
              ((vector<int,std::allocator<int>> *)(pGVar13 + 0x838),(int *)&local_4ac);
  }
  else {
    if (puVar11 != (uint *)0x0) {
      *puVar11 = uVar9;
    }
    *(uint **)(pGVar13 + 0x840) = puVar11 + 1;
  }
  if (*(int *)(pGVar13 + 0x830) - 1U == local_4ac) {
    *(undefined4 *)(pGVar13 + 0x830) = 0;
    uVar9 = *(int *)(pGVar13 + 0x834) - 1;
    if (-1 < (int)uVar9) {
      do {
        if (*(int *)((ulong)(uVar9 & 0xf) * 0x130 +
                     *(long *)(*(long *)(pGVar13 + 0x850) + (ulong)(uVar9 >> 4) * 8) + 8) != 0) {
          *(uint *)(pGVar13 + 0x830) = uVar9 + 1;
          break;
        }
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0xffffffff);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

