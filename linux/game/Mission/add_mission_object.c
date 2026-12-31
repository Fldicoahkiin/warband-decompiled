// Mission::add_mission_object(int const&, int const&, int const&, rglMatrix_frame const&, int const&, float const&)  Linux 0xeb8f30

/* Mission::add_mission_object(int const&, int const&, int const&, rglMatrix_frame const&, int
   const&, float const&) */

uint __thiscall
Mission::add_mission_object
          (Mission *this,int *param_1,int *param_2,int *param_3,rglMatrix_frame *param_4,
          int *param_5,float *param_6)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  Mission_object *pMVar11;
  Mission_object *pMVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  long in_FS_OFFSET;
  uint local_274;
  Mission_object *local_270;
  rglString local_268 [552];
  long local_40;
  
  lVar8 = *(long *)(this + 0xd9a0);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (lVar8 - *(long *)(this + 0xd998) >> 2 == 0) {
    puVar6 = operator_new__(0x2b88);
    local_270 = (Mission_object *)(puVar6 + 1);
    *puVar6 = 0x10;
    uVar7 = DAT_040ff1b0;
    pMVar11 = local_270;
    do {
      *(undefined ***)pMVar11 = &PTR__Mission_object_0141f360;
      *(undefined4 *)(pMVar11 + 0x178) = 2;
      *(undefined8 *)(pMVar11 + 0x180) = uVar7;
      *(undefined4 *)(pMVar11 + 0x1a0) = 2;
      *(undefined8 *)(pMVar11 + 0x1a8) = uVar7;
                    /* try { // try from 00eb9650 to 00eb9654 has its CatchHandler @ 00eb9935 */
      rglString::rglString((rglString *)(pMVar11 + 0x1c0));
      uVar7 = DAT_040ff1b0;
      *(undefined4 *)(pMVar11 + 0x288) = 2;
      *(undefined8 *)(pMVar11 + 0x298) = 0;
      *(undefined8 *)(pMVar11 + 0x2a0) = 0;
      pMVar12 = pMVar11 + 0x2b8;
      *(undefined8 *)(pMVar11 + 0x2a8) = 0;
      *(undefined4 *)(pMVar11 + 0x14) = 0;
      *(undefined8 *)(pMVar11 + 0x290) = uVar7;
      *(undefined4 *)(pMVar11 + 0x18) = 0xffffffff;
      *(undefined4 *)(pMVar11 + 0x1b4) = 0;
      *(undefined4 *)(pMVar11 + 0x1b8) = 0;
      *(undefined4 *)(pMVar11 + 600) = 0;
      *(undefined4 *)(pMVar11 + 0x25c) = 0;
      *(undefined8 *)(pMVar11 + 0x268) = 0;
      *(undefined4 *)(pMVar11 + 0x278) = 0xffffffff;
      *(undefined4 *)(pMVar11 + 0x16c) = 0xffffffff;
      *(undefined4 *)(pMVar11 + 0xdc) = 0x3f800000;
      *(undefined4 *)(pMVar11 + 0xe0) = 0;
      *(undefined4 *)(pMVar11 + 0xe4) = 0;
      *(undefined4 *)(pMVar11 + 0xec) = 0;
      *(undefined4 *)(pMVar11 + 0xf0) = 0x3f800000;
      *(undefined4 *)(pMVar11 + 0xf4) = 0;
      *(undefined4 *)(pMVar11 + 0xfc) = 0;
      *(undefined4 *)(pMVar11 + 0x100) = 0;
      *(undefined4 *)(pMVar11 + 0x104) = 0x3f800000;
      *(undefined4 *)(pMVar11 + 0x10c) = 0;
      *(undefined4 *)(pMVar11 + 0x110) = 0;
      *(undefined4 *)(pMVar11 + 0x114) = 0;
      *(undefined4 *)(pMVar11 + 0x170) = 0x3f800000;
      *(undefined4 *)(pMVar11 + 0x15c) = 0x3f800000;
      *(undefined4 *)(pMVar11 + 0x160) = 0x3f800000;
      *(undefined4 *)(pMVar11 + 0x164) = 0x3f800000;
      pMVar11[0x280] = (Mission_object)0x0;
      pMVar11[0x194] = (Mission_object)0x0;
      *(undefined4 *)(pMVar11 + 0x19c) = 0;
      *(undefined4 *)(pMVar11 + 0x198) = 0;
      *(undefined4 *)(pMVar11 + 400) = 0;
      *(undefined4 *)(pMVar11 + 0x2b0) = 0xffffffff;
      pMVar11 = pMVar12;
    } while ((Mission_object *)(puVar6 + 0x571) != pMVar12);
    puVar6 = *(undefined8 **)(this + 0xd9b8);
    if (puVar6 == *(undefined8 **)(this + 0xd9c0)) {
      std::vector<Mission_object*,std::allocator<Mission_object*>>::
      _M_emplace_back_aux<Mission_object*const&>
                ((vector<Mission_object*,std::allocator<Mission_object*>> *)(this + 0xd9b0),
                 &local_270);
    }
    else {
      lVar8 = 0;
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = local_270;
        lVar8 = *(long *)(this + 0xd9b8);
      }
      *(long *)(this + 0xd9b8) = lVar8 + 8;
    }
    lVar8 = 0;
    iVar15 = 0;
    do {
      iVar14 = *(int *)(this + 0xd994);
      puVar2 = *(uint **)(this + 0xd9a0);
      *(undefined4 *)(local_270 + lVar8 + 8) = 0;
      local_274 = iVar14 + iVar15;
      puVar3 = *(uint **)(this + 0xd9a8);
      *(uint *)(local_270 + lVar8 + 0xc) = local_274;
      if (puVar2 == puVar3) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)(this + 0xd998),(int *)&local_274);
      }
      else {
        if (puVar2 != (uint *)0x0) {
          *puVar2 = local_274;
        }
        *(uint **)(this + 0xd9a0) = puVar2 + 1;
      }
      iVar15 = iVar15 + 1;
      lVar8 = lVar8 + 0x2b8;
    } while (iVar15 != 0x10);
    *(int *)(this + 0xd994) = *(int *)(this + 0xd994) + 0x10;
    lVar8 = *(long *)(this + 0xd9a0);
  }
  uVar1 = *(uint *)(lVar8 + -4);
  *(long *)(this + 0xd9a0) = lVar8 + -4;
  lVar8 = (ulong)(uVar1 & 0xf) * 0x2b8;
  plVar10 = (long *)(lVar8 + *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar1 >> 4) * 8));
  iVar14 = *(int *)(this + 0xd9cc);
  *(int *)(plVar10 + 2) = iVar14;
  iVar15 = *(int *)(this + 0xd990);
  *(undefined4 *)(plVar10 + 1) = 1;
  *(int *)(this + 0xd9cc) = iVar14 + 1;
  if (iVar15 <= (int)uVar1) {
    *(uint *)(this + 0xd990) = uVar1 + 1;
  }
  if (*(code **)(*plVar10 + 0x10) != rglSimple_game_object::_rgl_construct_obj) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    plVar10 = (long *)(lVar8 + *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar1 >> 4) * 8));
  }
  local_270 = (Mission_object *)CONCAT44(local_270._4_4_,uVar1);
  rglString::rglString(local_268);
  *(undefined4 *)((long)plVar10 + 0x14) = 0;
  *(undefined4 *)(plVar10 + 3) = 0xffffffff;
  *(undefined4 *)((long)plVar10 + 0x1b4) = 0;
  *(undefined4 *)(plVar10 + 0x37) = 0;
  *(undefined4 *)(plVar10 + 0x4b) = 0;
  plVar10[0x54] = plVar10[0x53];
  *(undefined4 *)((long)plVar10 + 0x25c) = 0;
  plVar10[0x4d] = 0;
  *(undefined4 *)(plVar10 + 0x4f) = 0xffffffff;
  *(undefined4 *)((long)plVar10 + 0x16c) = 0xffffffff;
  *(undefined4 *)((long)plVar10 + 0xdc) = 0x3f800000;
  *(undefined4 *)(plVar10 + 0x1c) = 0;
  *(undefined4 *)((long)plVar10 + 0xe4) = 0;
  *(undefined4 *)((long)plVar10 + 0xec) = 0;
  *(undefined4 *)(plVar10 + 0x1e) = 0x3f800000;
  *(undefined4 *)((long)plVar10 + 0xf4) = 0;
  *(undefined4 *)((long)plVar10 + 0xfc) = 0;
  *(undefined4 *)(plVar10 + 0x20) = 0;
  *(undefined4 *)((long)plVar10 + 0x104) = 0x3f800000;
  *(undefined4 *)((long)plVar10 + 0x10c) = 0;
  *(undefined4 *)(plVar10 + 0x22) = 0;
  *(undefined4 *)((long)plVar10 + 0x114) = 0;
  *(undefined4 *)(plVar10 + 0x2e) = 0x3f800000;
  *(undefined4 *)((long)plVar10 + 0x15c) = 0x3f800000;
  *(undefined4 *)(plVar10 + 0x2c) = 0x3f800000;
  *(undefined4 *)((long)plVar10 + 0x164) = 0x3f800000;
  *(undefined1 *)(plVar10 + 0x50) = 0;
  *(undefined1 *)((long)plVar10 + 0x194) = 0;
  *(undefined4 *)((long)plVar10 + 0x19c) = 0;
  *(undefined4 *)(plVar10 + 0x33) = 0;
  *(undefined4 *)(plVar10 + 0x32) = 0;
  *(undefined4 *)(plVar10 + 0x56) = 0xffffffff;
                    /* try { // try from 00eb916b to 00eb9272 has its CatchHandler @ 00eb9903 */
  if (((*param_1 == 2) || (*param_1 == 9)) ||
     (cVar4 = Basic_game::is_mission_object_meta_type_spawned_item((Basic_game *)basic_game,param_1)
     , cVar4 != '\0')) {
                    /* try { // try from 00eb9476 to 00eb947a has its CatchHandler @ 00eb9903 */
    rglString::operator=(local_268,(rglString *)((long)*param_2 * 0xd28 + item_kinds + 0x130));
  }
  else {
    iVar15 = *param_1;
    if (iVar15 != 4) {
      if ((iVar15 == 0) || (iVar15 == 10)) {
                    /* try { // try from 00eb98a4 to 00eb98a8 has its CatchHandler @ 00eb9903 */
        rglString::operator=(local_268,(rglString *)((long)*param_2 * 0x118 + mob_kinds));
      }
      else {
        iVar15 = 0x7f;
        if (*param_3 < 0x80) {
          iVar15 = *param_3;
        }
        if (iVar15 < 0) {
          iVar15 = 0;
        }
        *(int *)(plVar10 + 0x4b) = iVar15;
      }
      goto LAB_00eb91b5;
    }
                    /* try { // try from 00eb98f4 to 00eb98f8 has its CatchHandler @ 00eb9903 */
    rglString::operator=(local_268,(rglString *)((long)*param_2 * 0xb8 + flora_kinds));
  }
  *(int *)(plVar10 + 0x4b) = *param_3;
LAB_00eb91b5:
  *(undefined8 *)((long)plVar10 + 0x1c) = *(undefined8 *)param_4;
  *(undefined8 *)((long)plVar10 + 0x24) = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)((long)plVar10 + 0x2c) = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)((long)plVar10 + 0x34) = *(undefined8 *)(param_4 + 0x18);
  *(undefined8 *)((long)plVar10 + 0x3c) = *(undefined8 *)(param_4 + 0x20);
  *(undefined8 *)((long)plVar10 + 0x44) = *(undefined8 *)(param_4 + 0x28);
  *(undefined8 *)((long)plVar10 + 0x4c) = *(undefined8 *)(param_4 + 0x30);
  *(undefined8 *)((long)plVar10 + 0x54) = *(undefined8 *)(param_4 + 0x38);
  *(undefined8 *)((long)plVar10 + 0x9c) = *(undefined8 *)param_4;
  *(undefined8 *)((long)plVar10 + 0xa4) = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)((long)plVar10 + 0xac) = *(undefined8 *)(param_4 + 0x10);
  *(undefined8 *)((long)plVar10 + 0xb4) = *(undefined8 *)(param_4 + 0x18);
  *(undefined8 *)((long)plVar10 + 0xbc) = *(undefined8 *)(param_4 + 0x20);
  *(undefined8 *)((long)plVar10 + 0xc4) = *(undefined8 *)(param_4 + 0x28);
  *(undefined8 *)((long)plVar10 + 0xcc) = *(undefined8 *)(param_4 + 0x30);
  *(undefined8 *)((long)plVar10 + 0xd4) = *(undefined8 *)(param_4 + 0x38);
  *(int *)((long)plVar10 + 0x1b4) = *param_1;
  *(int *)(plVar10 + 0x37) = *param_2;
  rglString::operator=((rglString *)(plVar10 + 0x38),local_268);
  rglString::~rglString(local_268);
  if ((*param_1 - 9U < 2) ||
     (cVar4 = Basic_game::is_mission_object_meta_type_spawned_item((Basic_game *)basic_game,param_1)
     , cVar4 != '\0')) {
    *(undefined4 *)
     ((ulong)((uint)local_270 & 0xf) * 0x2b8 +
      *(long *)(*(long *)(this + 0xd9b0) + (ulong)((uint)local_270 >> 4) * 8) + 0x14) = 2;
  }
  if (*param_1 == 1) {
    uVar1 = *(uint *)(this + 0xd990);
    iVar14 = 0;
    iVar15 = 0;
    while (0 < (int)uVar1) {
      plVar10 = *(long **)(this + 0xd9b0);
      uVar5 = 0;
      iVar13 = *(int *)(*plVar10 + 8);
      while (iVar13 == 0) {
        uVar5 = uVar5 + 1;
        if (uVar5 == uVar1) goto LAB_00eb94d0;
        iVar13 = *(int *)((ulong)(uVar5 & 0xf) * 0x2b8 + plVar10[uVar5 >> 4] + 8);
      }
      iVar13 = iVar15;
      while ((int)uVar5 < (int)uVar1) {
        lVar8 = (ulong)(uVar5 & 0xf) * 0x2b8 + plVar10[uVar5 >> 4];
        if (*(int *)(lVar8 + 0x1b4) == 1) {
          iVar13 = iVar13 + (uint)(*(int *)(lVar8 + 600) == iVar13);
        }
        uVar5 = uVar5 + 1;
        if ((int)uVar5 < (int)uVar1) {
          while (*(int *)((ulong)(uVar5 & 0xf) * 0x2b8 + plVar10[uVar5 >> 4] + 8) == 0) {
            uVar5 = uVar5 + 1;
            if (uVar5 == uVar1) goto LAB_00eb957b;
          }
        }
      }
LAB_00eb957b:
      iVar14 = iVar14 + 1;
      if ((0x7f < iVar14) || (iVar13 <= iVar15)) {
        iVar15 = iVar13;
        break;
      }
      iVar15 = iVar13;
    }
LAB_00eb94d0:
    if (iVar15 < 0x80) {
      *(int *)((ulong)((uint)local_270 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(this + 0xd9b0) + (ulong)((uint)local_270 >> 4) * 8) + 600) =
           iVar15;
    }
  }
  add_mob_entity_to_scene(this,(int *)&local_270,true,param_5);
  local_274 = (uint)local_270;
  if (0.0 <= *param_6) {
    Mission_object::prune_after_secs
              ((Mission_object *)
               ((ulong)((uint)local_270 & 0xf) * 0x2b8 +
               *(long *)(*(long *)(this + 0xd9b0) + (ulong)((uint)local_270 >> 4) * 8)),param_6);
  }
  if (basic_game._32304_4_ != 0) {
    plVar10 = *(long **)(this + 0xd9b0);
    local_270 = (Mission_object *)CONCAT44(local_270._4_4_,0xffffffff);
    lVar8 = *(long *)((ulong)(local_274 & 0xf) * 0x2b8 + plVar10[local_274 >> 4] + 0x268);
    if ((lVar8 != 0) && (lVar8 = *(long *)(lVar8 + 0x1a8), lVar8 != 0)) {
      uVar1 = *(uint *)(this + 0xd990);
      if ((int)uVar1 < 1) {
LAB_00eb93c3:
        uVar5 = 0xffffffff;
      }
      else {
        lVar9 = *plVar10;
        uVar5 = 0;
        iVar15 = *(int *)(lVar9 + 8);
        while (iVar15 == 0) {
          uVar5 = uVar5 + 1;
          if (uVar5 == uVar1) goto LAB_00eb93c3;
          lVar9 = (ulong)(uVar5 & 0xf) * 0x2b8 + plVar10[uVar5 >> 4];
          iVar15 = *(int *)(lVar9 + 8);
        }
        while (lVar8 != *(long *)(lVar9 + 0x268)) {
          uVar5 = uVar5 + 1;
          if ((int)uVar1 <= (int)uVar5) goto LAB_00eb93c3;
          while (lVar9 = (ulong)(uVar5 & 0xf) * 0x2b8 + plVar10[uVar5 >> 4],
                *(int *)(lVar9 + 8) == 0) {
            uVar5 = uVar5 + 1;
            if (uVar5 == uVar1) goto LAB_00eb93c3;
          }
        }
      }
      local_270 = (Mission_object *)CONCAT44(local_270._4_4_,uVar5);
    }
    MPL_event::MPL_event((MPL_event *)local_268);
    Network_manager::get_create_new_mission_object_event
              ((Network_manager *)&network_manager,(MPL_event *)local_268,(int *)&local_274,
               (int *)&local_270,param_5,
               (bool *)((ulong)(local_274 & 0xf) * 0x2b8 +
                        *(long *)(*(long *)(this + 0xd9b0) + (ulong)(local_274 >> 4) * 8) + 0x280));
    Server_network::broadcast_event_to_players_on_map
              ((Server_network *)&DAT_044de8b0,(MPL_event *)local_268);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_274;
}

