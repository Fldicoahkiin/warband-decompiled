// Mission::start_new_party_encounter_mission(int, int, int, int, int*, int, int)  Linux 0xf3ecf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Mission::start_new_party_encounter_mission(int, int, int, int, int*, int, int) */

void __thiscall
Mission::start_new_party_encounter_mission
          (Mission *this,int param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
          int param_7)

{
  undefined4 uVar1;
  uint *puVar2;
  Game *pGVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  int iVar9;
  long lVar10;
  Mission *pMVar11;
  undefined4 *puVar12;
  Mission *pMVar13;
  long in_FS_OFFSET;
  uint local_24;
  long local_20;
  
  *(int *)(this + 0xc858) = param_1;
  *(int *)(this + 0xd774) = param_4;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  *(int *)(this + 0xc85c) = param_2;
  *(int *)(this + 0xc860) = param_3;
  *(undefined4 *)(this + 0xcc68) = 0;
  *(undefined4 *)(this + 0xcc6c) = 0;
  *(int *)(this + 0xcc70) = param_6;
  if (-1 < *param_5) {
    Game::get_all_attached_parties_aux
              (cur_game,*param_5,(int *)(this + 0xc868),(int *)(this + 0xcc68));
  }
  pGVar3 = cur_game;
  iVar9 = param_5[1];
  if (-1 < iVar9) {
    *(undefined4 *)(this + 0xcc6c) = 0;
    Game::get_all_attached_parties_aux(pGVar3,iVar9,(int *)(this + 0xca68),(int *)(this + 0xcc6c));
  }
  pGVar3 = cur_game;
  *(int *)(this + 0xcc74) = param_7;
  Game::get_all_attached_parties_aux
            (pGVar3,*(int *)(pGVar3 + 0x738),(int *)(this + (long)(1 - param_7) * 0x200 + 0xc868),
             (int *)(this + (long)(1 - param_7) * 4 + 0xcc68));
  this[0xcda8] = (Mission)0x0;
  if (*(long *)(this + 0xd9a0) - *(long *)(this + 0xd998) >> 2 != 0) {
    *(long *)(this + 0xd9a0) = *(long *)(this + 0xd998);
  }
  local_24 = 0;
  if (0 < *(int *)(this + 0xd994)) {
    do {
      *(undefined4 *)
       ((ulong)(local_24 & 0xf) * 0x2b8 +
        *(long *)(*(long *)(this + 0xd9b0) + (ulong)(local_24 >> 4) * 8) + 8) = 0;
      puVar2 = *(uint **)(this + 0xd9a0);
      if (puVar2 == *(uint **)(this + 0xd9a8)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(this + 0xd998),(int *)&local_24);
      }
      else {
        if (puVar2 != (uint *)0x0) {
          *puVar2 = local_24;
        }
        *(uint **)(this + 0xd9a0) = puVar2 + 1;
      }
      local_24 = local_24 + 1;
    } while ((int)local_24 < *(int *)(this + 0xd994));
  }
  *(undefined4 *)(this + 0xd9cc) = 0;
  *(undefined4 *)(this + 0xd9c8) = 0;
  *(undefined4 *)(this + 0xd990) = 0;
  if (*(long *)(this + 0xd960) - *(long *)(this + 0xd958) >> 2 != 0) {
    *(long *)(this + 0xd960) = *(long *)(this + 0xd958);
  }
  local_24 = 0;
  if (0 < *(int *)(this + 0xd954)) {
    do {
      *(undefined4 *)
       ((ulong)(local_24 & 0xf) * 0x38 +
        *(long *)(*(long *)(this + 0xd970) + (ulong)(local_24 >> 4) * 8) + 8) = 0;
      puVar2 = *(uint **)(this + 0xd960);
      if (puVar2 == *(uint **)(this + 0xd968)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(this + 0xd958),(int *)&local_24);
      }
      else {
        if (puVar2 != (uint *)0x0) {
          *puVar2 = local_24;
        }
        *(uint **)(this + 0xd960) = puVar2 + 1;
      }
      local_24 = local_24 + 1;
    } while ((int)local_24 < *(int *)(this + 0xd954));
  }
  *(undefined4 *)(this + 0xd98c) = 0;
  *(undefined4 *)(this + 0xd988) = 0;
  *(undefined4 *)(this + 0xd950) = 0;
  iVar9 = 0;
  uVar1 = *(undefined4 *)((long)*(int *)(this + 0xc858) * 0x208 + mission_templates + 0x130);
  this[0xd7a8] = (Mission)0x0;
  this[0xd7a9] = (Mission)0x1;
  *(undefined4 *)(this + 0xd77c) = uVar1;
  pGVar3 = cur_game;
  *(undefined4 *)(cur_game + 0x14468) = 0xffffffff;
  *(undefined4 *)(pGVar3 + 0x1446c) = 0xffffffff;
  *(undefined4 *)(pGVar3 + 0x14470) = 0;
  *(undefined4 *)(pGVar3 + 0x14474) = 0;
  pGVar3[0x14484] = (Game)0x0;
  pGVar3[0x14485] = (Game)0x0;
  *(undefined4 *)(this + 0xd8e8) = 0xffffffff;
  *(undefined4 *)(this + 0xd0) = 0xffffffff;
  *(undefined4 *)(this + 0xd4) = 0xffffffff;
  this[0x4c0] = (Mission)0x0;
  pMVar13 = this + 0xc64c;
  do {
    *(int *)(pMVar13 + -4) = iVar9;
    iVar4 = 0;
    pMVar11 = pMVar13;
    do {
      if ((iVar4 == 7) || (iVar9 == 7)) {
        *(undefined4 *)pMVar11 = 0;
      }
      else if (iVar4 == iVar9) {
        *(undefined4 *)pMVar11 = 1;
      }
      else {
        *(undefined4 *)pMVar11 = 0xffffffff;
      }
      iVar4 = iVar4 + 1;
      pMVar11 = pMVar11 + 4;
    } while (iVar4 != 8);
    iVar9 = iVar9 + 1;
    *(undefined8 *)(pMVar13 + 0x2c) = *(undefined8 *)(pMVar13 + 0x24);
    pMVar13 = pMVar13 + 0x40;
  } while (iVar9 != 8);
  pMVar13 = this + 0xa6e8;
  iVar9 = 0;
  do {
    iVar9 = iVar9 + 1;
    FUN_00f312b0(pMVar13);
    pMVar13 = pMVar13 + 0x20;
  } while (iVar9 != 0xfb);
  *(undefined4 *)(this + 0xd8ec) = 0x3f800000;
  *(undefined4 *)(this + 0xd8f0) = 0;
  puVar12 = &DAT_0215bc10;
  *(undefined4 *)(this + 0xd8f4) = 0;
  *(undefined4 *)(this + 0xd8fc) = 0;
  puVar5 = &DAT_03112fb8;
  *(undefined4 *)(this + 0xd900) = 0x3f800000;
  *(undefined4 *)(this + 0xd904) = 0;
  *(undefined4 *)(this + 0xd90c) = 0;
  *(undefined4 *)(this + 0xd910) = 0;
  *(undefined4 *)(this + 0xd914) = 0x3f800000;
  *(undefined4 *)(this + 0xd91c) = 0;
  *(undefined4 *)(this + 0xd920) = 0;
  *(undefined4 *)(this + 0xd924) = 0;
  do {
    puVar7 = puVar5 + 0x19;
    *puVar12 = 0;
    puVar12[1] = 0;
    puVar12[2] = 0;
    *(undefined8 *)(puVar12 + 4) = 0;
    *(undefined8 *)(puVar12 + 6) = 0;
    puVar12[8] = 0x3f800000;
    puVar6 = puVar5;
    do {
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar5 = puVar6 + 5;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6 = puVar5;
    } while (puVar5 != puVar7);
    puVar12 = puVar12 + 0x30;
  } while (puVar5 != (undefined8 *)&DAT_03113b70);
  puVar5 = (undefined8 *)&terrain_gen;
  do {
    puVar5[0x1f6e72] = 0;
    puVar5[0x1f6e73] = 0;
    puVar7 = puVar5 + 5;
    puVar5[0x1f6e74] = 0;
    puVar5[0x1f6e75] = 0;
    puVar5[0x1f6e76] = 0;
    puVar5 = puVar7;
  } while (puVar7 != &DAT_0215bc28);
  DAT_030ee548 = 0;
  _DAT_030ee55c = 0;
  DAT_030edd18 = 0;
  _DAT_030edd2c = 0;
  DAT_030ee130 = 0;
  _DAT_030ee144 = 0;
  DAT_030ee960 = 0;
  _DAT_030ee974 = 0;
  DAT_03112e0c = 0;
  DAT_03112e10 = 0;
  rglSound_manager::stop_all_sounds((rglSound_manager *)rgl_sound_manager,false);
  if (*(long *)(this + 0xceb8) - *(long *)(this + 0xceb0) >> 3 != 0) {
    *(long *)(this + 0xceb8) = *(long *)(this + 0xceb0);
  }
  this[0xd930] = (Mission)0x0;
  this[0xd931] = (Mission)0x0;
  rglString::operator=((rglString *)(this + 0x59be0),"");
  uVar1 = basic_game._32304_4_;
  *(undefined4 *)(this + 0x59d60) = 0;
  if ((uVar1 == 0) && (((byte)this[0xd77e] & 1) != 0)) {
    uVar8 = 0;
    lVar10 = (long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8);
    do {
      if (uVar8 < 10) {
        *(undefined8 *)(this + uVar8 * 8 + 0x3d8) =
             *(undefined8 *)(lVar10 + 0x1008 + (long)(int)uVar8 * 8);
      }
      *(undefined8 *)(this + uVar8 * 8 + 0xd8) =
           *(undefined8 *)(lVar10 + 0x2f0 + (long)(int)uVar8 * 8);
      uVar8 = uVar8 + 1;
    } while (uVar8 != 0x60);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

