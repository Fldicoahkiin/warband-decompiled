// Mission::add_missile_aux(bool const&, rglVec3 const&, rglVec3 const&, rglVec3 const&, Item const&, Item const&, int, float, int)  Linux 0xff0270

/* Mission::add_missile_aux(bool const&, rglVec3 const&, rglVec3 const&, rglVec3 const&, Item
   const&, Item const&, int, float, int) */

uint Mission::add_missile_aux
               (bool *param_1,rglVec3 *param_2,rglVec3 *param_3,rglVec3 *param_4,Item *param_5,
               Item *param_6,int param_7,float param_8,int param_9)

{
  Missile *pMVar1;
  byte bVar2;
  undefined8 uVar3;
  rglSkeleton *this;
  Missile *pMVar4;
  Item *this_00;
  bool bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  Missile *this_01;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  void *__dest;
  Item *this_02;
  undefined4 *puVar14;
  long lVar15;
  ulong uVar16;
  size_t __n;
  long lVar17;
  Missile *pMVar18;
  rglMeta_mesh *prVar19;
  uint *puVar20;
  long *plVar21;
  Agent *this_03;
  void *__src;
  undefined8 *puVar22;
  int iVar23;
  uint uVar24;
  long in_FS_OFFSET;
  undefined8 uVar25;
  float in_XMM1_Da;
  undefined4 in_XMM1_Db;
  undefined4 in_stack_0000000c;
  uint in_stack_00000018;
  float local_21ec;
  undefined8 local_21e8;
  undefined8 uStack_21e0;
  float local_21d8;
  float local_21d4;
  ulong local_21d0;
  rglMatrix_frame local_21a8 [68];
  undefined1 local_2164 [4];
  rglMeta_mesh *local_2160;
  undefined **local_2158;
  undefined8 local_2150;
  undefined8 local_2148;
  uint5 local_2140;
  undefined1 uStack_213b;
  undefined4 local_2138;
  undefined4 local_2134;
  undefined4 local_2130;
  undefined4 local_212c;
  undefined8 local_2128;
  undefined8 local_2120;
  undefined8 local_2118;
  undefined8 local_2110;
  undefined8 local_2108;
  undefined8 local_2100;
  undefined8 local_20f8;
  undefined8 local_20f0;
  undefined8 local_20e8;
  undefined8 local_20e0;
  undefined8 local_20d8;
  undefined8 local_20d0;
  undefined8 local_20c8;
  undefined8 local_20c0;
  undefined8 local_20b8;
  undefined8 local_20b0;
  undefined8 local_20a8;
  undefined8 local_20a0;
  undefined8 local_2098;
  undefined8 local_2090;
  undefined8 local_2088;
  undefined8 local_2080;
  undefined8 auStack_2078 [1001];
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined1 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8 [21];
  long local_40;
  
  lVar15 = _local_2140;
  uVar25 = DAT_040ff1b0;
  local_21d8 = *(float *)(param_4 + 4) * param_8;
  this_00 = (Item *)CONCAT44(in_stack_0000000c,param_7);
  local_21d4 = *(float *)(param_4 + 8) * param_8;
  local_21e8 = *(undefined8 *)param_3;
  uStack_21e0 = *(undefined8 *)(param_3 + 8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_21ec = *(float *)param_4 * param_8;
  local_21d0 = 0;
  if (*param_2 == (rglVec3)0x0) {
    pMVar18 = *(Missile **)(param_1 + 0x48);
    lVar15 = (*(long *)(param_1 + 0x50) - (long)pMVar18 >> 4) * -0x2353b860c950d10f;
    if (lVar15 == 0) {
LAB_00ff0385:
      bVar5 = true;
    }
    else {
      if (param_9 == *(int *)(pMVar18 + 0x202c)) {
        lVar13 = 0;
        this_01 = pMVar18;
      }
      else {
        lVar17 = 0;
        pMVar4 = pMVar18;
        do {
          this_01 = pMVar4 + 0x2110;
          if (lVar15 + -1 == lVar17) goto LAB_00ff0385;
          lVar17 = lVar17 + 1;
          lVar13 = (long)this_01 - (long)pMVar18;
          pMVar1 = pMVar4 + 0x413c;
          pMVar4 = this_01;
        } while (*(int *)pMVar1 != param_9);
      }
      local_21e8 = *(undefined8 *)(this_01 + 0x90);
      uStack_21e0 = *(undefined8 *)(this_01 + 0x98);
      uVar25 = Missile::get_velocity_vec(this_01);
      local_21d0 = CONCAT44(in_XMM1_Db,in_XMM1_Da);
      local_21ec = (float)uVar25;
      local_21d8 = (float)((ulong)uVar25 >> 0x20);
      Missile::stick_and_remove_missile((Missile *)(lVar13 + *(long *)(param_1 + 0x48)));
      std::vector<Missile,std::allocator<Missile>>::_M_erase
                ((vector<Missile,std::allocator<Missile>> *)(param_1 + 0x48));
      bVar5 = false;
      local_21d4 = in_XMM1_Da;
    }
    if ((basic_game._32304_4_ == 1) && (param_9 == *(int *)(param_1 + 0xd0))) {
      if ((-1 < *(int *)param_6) &&
         ((bVar2 = *(byte *)((long)*(int *)param_6 * 0xd28 + item_kinds + 0xcb0), bVar2 - 0x10 < 2
          || (bVar2 == 9)))) {
        lVar13 = (ulong)(param_9 & 0xf) * 0x94c0;
        lVar15 = Agent::get_weapon_item_ref
                           ((Agent *)(lVar13 + *(long *)(*(long *)(cur_mission + 0x28) +
                                                        (ulong)((uint)param_9 >> 4) * 8)),0);
        if (lVar15 != 0) {
          this_02 = (Item *)Agent::get_weapon_item_ref
                                      ((Agent *)(lVar13 + *(long *)(*(long *)(cur_mission + 0x28) +
                                                                   (ulong)((uint)param_9 >> 4) * 8))
                                       ,0);
          uVar7 = *(uint *)(this_02 + 4);
          uVar9 = Item::max_ammo(this_02);
          uVar24 = (uVar7 & 0xff) + 1;
          if ((int)uVar24 <= (int)uVar9) {
            uVar9 = uVar24;
          }
          *(uint *)(this_02 + 4) = uVar9 | uVar7 & 0xffffff00;
        }
      }
      *(undefined8 *)(param_1 + 0x4a8) = (&rgl_cur_msec)[*(int *)(param_1 + 0x4a0)];
    }
    if ((int)in_stack_00000018 < 0) {
      lVar15 = *(long *)(param_1 + 0x70);
      if (lVar15 - *(long *)(param_1 + 0x68) >> 2 == 0) {
        rglStable_vector<Missile>::add_free_ids((rglStable_vector<Missile> *)(param_1 + 0x60));
        lVar15 = *(long *)(param_1 + 0x70);
      }
      in_stack_00000018 = *(uint *)(lVar15 + -4);
      *(long *)(param_1 + 0x70) = lVar15 + -4;
    }
    else {
      iVar23 = *(int *)(param_1 + 100);
      while (iVar23 <= (int)in_stack_00000018) {
        puVar10 = operator_new__(0x21108);
        uVar25 = DAT_040ff1b0;
        puVar22 = puVar10 + 1;
        *puVar10 = 0x10;
        puVar11 = puVar22;
        do {
          *puVar11 = &PTR__Missile_014346b0;
          *(undefined4 *)(puVar11 + 0x407) = 2;
          puVar12 = puVar11 + 0x422;
          puVar11[0x408] = uVar25;
          *(undefined4 *)(puVar11 + 0x40e) = 0xffffffff;
          *(undefined1 *)((long)puVar11 + 0x1c) = 0;
          puVar11[0x404] = 0;
          *(undefined4 *)((long)puVar11 + 0x205c) = 0;
          *(undefined4 *)(puVar11 + 0x40a) = 0xffffffff;
          *(undefined4 *)(puVar11 + 0x409) = 0xffffffff;
          *(undefined4 *)((long)puVar11 + 0x206c) = 0;
          puVar11 = puVar12;
        } while (puVar10 + 0x4221 != puVar12);
        puVar11 = *(undefined8 **)(param_1 + 0x88);
        if (puVar11 == *(undefined8 **)(param_1 + 0x90)) {
          lVar15 = FUN_00fdd560(*(undefined8 *)(param_1 + 0x80),puVar11,1,
                                "vector::_M_emplace_back_aux");
          __dest = (void *)FUN_00fdd5b0(lVar15);
          __src = *(void **)(param_1 + 0x80);
          __n = *(long *)(param_1 + 0x88) - (long)__src;
          if ((undefined8 *)((long)__dest + __n) != (undefined8 *)0x0) {
            *(undefined8 *)((long)__dest + __n) = puVar22;
            __src = *(void **)(param_1 + 0x80);
            __n = *(long *)(param_1 + 0x88) - (long)__src;
          }
          if ((long)__n >> 3 != 0) {
            __dest = memmove(__dest,__src,__n);
            __src = *(void **)(param_1 + 0x80);
          }
          if (__src != (void *)0x0) {
            ::operator_delete(__src);
          }
          *(size_t *)(param_1 + 0x88) = (long)__dest + __n + 8;
          *(void **)(param_1 + 0x80) = __dest;
          *(void **)(param_1 + 0x90) = (void *)((long)__dest + lVar15 * 8);
        }
        else {
          lVar15 = 0;
          if (puVar11 != (undefined8 *)0x0) {
            *puVar11 = puVar22;
            lVar15 = *(long *)(param_1 + 0x88);
          }
          *(long *)(param_1 + 0x88) = lVar15 + 8;
        }
        iVar23 = 0;
        puVar22 = puVar10 + 2;
        do {
          iVar6 = *(int *)(param_1 + 100);
          *(undefined4 *)puVar22 = 0;
          iVar6 = iVar6 + iVar23;
          iVar23 = iVar23 + 1;
          *(int *)((long)puVar22 + 4) = iVar6;
          local_2160 = (rglMeta_mesh *)CONCAT44(local_2160._4_4_,iVar6);
          std::vector<int,std::allocator<int>>::emplace_back<int>
                    ((vector<int,std::allocator<int>> *)(param_1 + 0x68),(int *)&local_2160);
          puVar22 = puVar22 + 0x422;
        } while (iVar23 != 0x10);
        iVar23 = *(int *)(param_1 + 100) + 0x10;
        *(int *)(param_1 + 100) = iVar23;
      }
      puVar20 = *(uint **)(param_1 + 0x68);
      lVar15 = *(long *)(param_1 + 0x70) - (long)puVar20 >> 2;
      if (lVar15 != 0) {
        if (in_stack_00000018 != *puVar20) {
          lVar13 = 0;
          do {
            puVar20 = puVar20 + 1;
            if (lVar15 + -1 == lVar13) goto LAB_00ff0519;
            lVar13 = lVar13 + 1;
          } while (in_stack_00000018 != *puVar20);
        }
        std::vector<int,std::allocator<int>>::_M_erase
                  ((vector<int,std::allocator<int>> *)(param_1 + 0x68),puVar20);
      }
    }
LAB_00ff0519:
    lVar15 = (ulong)(in_stack_00000018 & 0xf) * 0x2110;
    plVar21 = (long *)(lVar15 + *(long *)(*(long *)(param_1 + 0x80) +
                                         (ulong)(in_stack_00000018 >> 4) * 8));
    *(undefined4 *)(plVar21 + 1) = 1;
    iVar23 = *(int *)(param_1 + 0x9c);
    *(int *)(plVar21 + 2) = iVar23;
    *(int *)(param_1 + 0x9c) = iVar23 + 1;
    if (*(int *)(param_1 + 0x60) <= (int)in_stack_00000018) {
      *(uint *)(param_1 + 0x60) = in_stack_00000018 + 1;
    }
    if (*(code **)(*plVar21 + 0x10) == Missile::_rgl_construct_obj) {
      *(undefined1 *)((long)plVar21 + 0x1c) = 0;
      plVar21[0x404] = 0;
      *(undefined4 *)((long)plVar21 + 0x205c) = 0;
      *(undefined4 *)(plVar21 + 0x40a) = 0xffffffff;
      *(undefined4 *)(plVar21 + 0x409) = 0xffffffff;
      *(undefined4 *)((long)plVar21 + 0x206c) = 0;
    }
    else {
      (**(code **)(*plVar21 + 0x10))();
    }
    pMVar18 = (Missile *)
              (lVar15 + *(long *)(*(long *)(param_1 + 0x80) + (ulong)(in_stack_00000018 >> 4) * 8));
  }
  else {
    puVar22 = *(undefined8 **)(param_1 + 0x50);
    local_2158 = &PTR__Missile_014346b0;
    local_120 = 2;
    local_e8[0]._0_4_ = 0xffffffff;
    uVar7 = (uint)local_2140;
    local_2140 = (uint5)(uint)local_2140;
    lVar13 = _local_2140;
    auStack_2078[1000] = 0;
    local_118 = DAT_040ff1b0;
    local_fc = 0;
    local_108 = 0xffffffff;
    local_110 = 0xffffffff;
    local_ec = 0;
    if (puVar22 == *(undefined8 **)(param_1 + 0x58)) {
      std::vector<Missile,std::allocator<Missile>>::_M_emplace_back_aux<Missile_const&>
                ((vector<Missile,std::allocator<Missile>> *)(param_1 + 0x48),(Missile *)&local_2158)
      ;
      puVar22 = *(undefined8 **)(param_1 + 0x50);
    }
    else {
      if (puVar22 != (undefined8 *)0x0) {
        *(undefined4 *)(puVar22 + 1) = (undefined4)local_2150;
        *(undefined4 *)((long)puVar22 + 0xc) = local_2150._4_4_;
        *puVar22 = &PTR__Missile_014346b0;
        *(undefined4 *)(puVar22 + 2) = (undefined4)local_2148;
        *(undefined4 *)((long)puVar22 + 0x14) = local_2148._4_4_;
        *(undefined1 *)((long)puVar22 + 0x1c) = 0;
        *(uint *)(puVar22 + 3) = uVar7;
        uStack_213b = SUB81(lVar15,5);
        *(undefined1 *)((long)puVar22 + 0x1d) = uStack_213b;
        *(undefined4 *)(puVar22 + 4) = local_2138;
        *(undefined4 *)((long)puVar22 + 0x24) = local_2134;
        *(undefined4 *)(puVar22 + 5) = local_2130;
        *(undefined4 *)((long)puVar22 + 0x2c) = local_212c;
        puVar22[6] = local_2128;
        puVar22[7] = local_2120;
        puVar22[8] = local_2118;
        puVar22[9] = local_2110;
        puVar22[10] = local_2108;
        puVar22[0xb] = local_2100;
        puVar22[0xc] = local_20f8;
        puVar22[0xd] = local_20f0;
        puVar22[0xf] = local_20e0;
        puVar22[0xe] = local_20e8;
        puVar22[0x11] = local_20d0;
        puVar22[0x10] = local_20d8;
        puVar22[0x13] = local_20c0;
        puVar22[0x12] = local_20c8;
        puVar22[0x15] = local_20b0;
        puVar22[0x14] = local_20b8;
        puVar22[0x17] = local_20a0;
        puVar22[0x16] = local_20a8;
        puVar22[0x19] = local_2090;
        puVar22[0x18] = local_2098;
        puVar22[0x1a] = local_2088;
        puVar22[0x1b] = local_2080;
        lVar15 = 0;
        do {
          uVar3 = *(undefined8 *)((long)auStack_2078 + lVar15 + 8);
          *(undefined8 *)((long)puVar22 + lVar15 + 0xe0) =
               *(undefined8 *)((long)auStack_2078 + lVar15);
          *(undefined8 *)((long)puVar22 + lVar15 + 0xe8) = uVar3;
          lVar15 = lVar15 + 0x10;
        } while (lVar15 != 8000);
        *(undefined4 *)(puVar22 + 0x405) = local_130;
        puVar22[0x404] = 0;
        *(undefined4 *)((long)puVar22 + 0x202c) = local_12c;
        *(undefined4 *)(puVar22 + 0x406) = local_128;
        *(undefined4 *)((long)puVar22 + 0x2034) = local_124;
        puVar22[0x408] = uVar25;
        puVar22[0x407] = CONCAT44(uStack_11c,2);
        puVar22[0x409] = CONCAT44(uStack_10c,0xffffffff);
        puVar22[0x40a] = CONCAT44(uStack_104,0xffffffff);
        *(undefined4 *)((long)puVar22 + 0x205c) = 0;
        *(undefined1 *)(puVar22 + 0x40b) = local_100;
        *(undefined4 *)(puVar22 + 0x40c) = local_f8;
        *(undefined4 *)(puVar22 + 0x40d) = local_f0;
        *(undefined4 *)((long)puVar22 + 0x206c) = 0;
        *(undefined4 *)((long)puVar22 + 0x2064) = local_f4;
        puVar11 = local_e8;
        puVar10 = puVar22 + 0x40e;
        for (lVar15 = 0x14; lVar15 != 0; lVar15 = lVar15 + -1) {
          *puVar10 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar10 = puVar10 + 1;
        }
      }
      puVar22 = puVar22 + 0x422;
      *(undefined8 **)(param_1 + 0x50) = puVar22;
      _local_2140 = lVar13;
    }
    pMVar18 = (Missile *)(puVar22 + -0x422);
    *(undefined1 *)((long)puVar22 + -0x20f4) = 1;
    bVar5 = true;
  }
  plVar21 = (long *)rglScene::add_entity(*(rglScene **)param_1,9);
  *(undefined4 *)(plVar21 + 3) = 2;
  lVar15 = (long)*(int *)param_6 * 0xd28 + item_kinds;
  if (*(char *)(lVar15 + 0xcb0) == '\n') {
    lVar13 = Item::get_extra_meta_mesh(this_00,(ulonglong *)&DAT_014345d0);
    if (lVar13 == 0) {
      lVar13 = Item::get_meta_mesh(param_6);
      goto LAB_00ff12b8;
    }
  }
  else {
    lVar13 = Item::get_extra_meta_mesh(this_00,(ulonglong *)&DAT_014345d0);
    if (lVar13 == 0) {
      rglString::rglString((rglString *)&local_2158,"flying_missile");
                    /* try { // try from 00ff129c to 00ff12a0 has its CatchHandler @ 00ff12ea */
      lVar13 = rglResource_manager::get_reference_meta_mesh
                         ((rglResource_manager *)rgl_rm,(rglString *)&local_2158);
      rglString::~rglString((rglString *)&local_2158);
LAB_00ff12b8:
      if (lVar13 == 0) goto LAB_00ff071f;
    }
  }
  local_2160 = (rglMeta_mesh *)rglMeta_mesh::create_copy(SUB81(lVar13,0));
  iVar23 = 0;
  prVar19 = local_2160 + 0x48;
  if (0 < *(int *)(local_2160 + 0xc0)) {
    do {
      uVar16 = 0;
      if (*(long *)(prVar19 + 8) - *(long *)prVar19 >> 3 != 0) {
        do {
          lVar13 = *(long *)(*(long *)prVar19 + uVar16 * 8);
          uVar16 = uVar16 + 1;
          *(undefined4 *)(lVar13 + 0x278) = 0x3f800000;
          *(undefined4 *)(lVar13 + 0x27c) = 0;
          *(undefined4 *)(lVar13 + 0x280) = 0;
          *(undefined4 *)(lVar13 + 0x288) = 0;
          *(undefined4 *)(lVar13 + 0x28c) = 0x3f800000;
          *(undefined4 *)(lVar13 + 0x290) = 0;
          *(undefined4 *)(lVar13 + 0x298) = 0;
          *(undefined4 *)(lVar13 + 0x29c) = 0;
          *(undefined4 *)(lVar13 + 0x2a0) = 0x3f800000;
          *(undefined4 *)(lVar13 + 0x2a8) = 0;
          *(undefined4 *)(lVar13 + 0x2ac) = 0;
          *(undefined4 *)(lVar13 + 0x2b0) = 0;
        } while (uVar16 < (ulong)(*(long *)(prVar19 + 8) - *(long *)prVar19 >> 3));
      }
      iVar23 = iVar23 + 1;
      prVar19 = prVar19 + 0x18;
    } while (iVar23 < *(int *)(local_2160 + 0xc0));
  }
  std::vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>>::push_back
            ((vector<rglMeta_mesh*,std::allocator<rglMeta_mesh*>> *)(plVar21 + 0x21),&local_2160);
  (**(code **)(*plVar21 + 0x28))(plVar21);
LAB_00ff071f:
  lVar13 = *(long *)(param_4 + 8);
  lVar17 = *(long *)param_4;
  *(undefined4 *)(plVar21 + 0x11) = 0;
  *(undefined4 *)((long)plVar21 + 0x8c) = 0;
  *(undefined4 *)(plVar21 + 0x12) = 0x3f800000;
  plVar21[0xf] = lVar17;
  plVar21[0x10] = lVar13;
  rglMat3::ortogonalize((rglMat3 *)(plVar21 + 0xd));
  lVar13 = *(long *)(param_3 + 8);
  plVar21[0x13] = *(long *)param_3;
  plVar21[0x14] = lVar13;
  local_2164 = (undefined1  [4])0x3f000000;
  (**(code **)(*plVar21 + 0x38))(plVar21,local_2164,1);
  if (*(code **)(*plVar21 + 0x30) == rglEntity::radius) {
    puVar14 = (undefined4 *)((long)plVar21 + 0x104);
  }
  else {
    puVar14 = (undefined4 *)(**(code **)(*plVar21 + 0x30))(plVar21);
  }
  *(undefined4 *)(plVar21 + 0x1f) = *puVar14;
  *(undefined4 *)((long)plVar21 + 0xf4) = 0;
  *(undefined4 *)((long)plVar21 + 0xfc) = 0;
  uVar25 = *(undefined8 *)(param_3 + 8);
  uVar3 = *(undefined8 *)param_3;
  *(undefined1 *)(plVar21 + 0x2e) = 0;
  *(undefined8 *)(pMVar18 + 0x70) = local_21e8;
  *(undefined8 *)(pMVar18 + 0x78) = uStack_21e0;
  *(undefined8 *)(pMVar18 + 0x98) = uVar25;
  *(undefined8 *)(pMVar18 + 0x90) = uVar3;
  uVar25 = *(undefined8 *)param_3;
  uVar3 = *(undefined8 *)(param_3 + 8);
  *(long **)(pMVar18 + 0x2020) = plVar21;
  *(undefined8 *)(pMVar18 + 0x80) = uVar25;
  *(undefined8 *)(pMVar18 + 0x88) = uVar3;
  uVar25 = *(undefined8 *)param_4;
  *(undefined8 *)(pMVar18 + 0xb8) = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(pMVar18 + 0xb0) = uVar25;
  *(ulong *)(pMVar18 + 0xc0) = CONCAT44(local_21d8,local_21ec);
  *(ulong *)(pMVar18 + 200) = local_21d0 & 0xffffffff00000000 | (ulong)(uint)local_21d4;
  uVar25 = *(undefined8 *)(param_5 + 8);
  *(undefined8 *)(pMVar18 + 0xd0) = *(undefined8 *)param_5;
  *(undefined8 *)(pMVar18 + 0xd8) = uVar25;
  iVar23 = Item::strike_damage(param_6,1);
  bVar2 = *(byte *)((long)*(int *)param_6 * 0xd28 + item_kinds + 0xcb0);
  *(float *)(pMVar18 + 0x2034) = (float)iVar23;
  if ((bVar2 - 8 < 2) || ((module_ini_options._628_4_ != 0 && (-1 < *(int *)this_00)))) {
    iVar23 = Item::strike_damage(this_00,1);
    *(float *)(pMVar18 + 0x2034) = (float)iVar23 + *(float *)(pMVar18 + 0x2034);
  }
  *(float *)(pMVar18 + 0x2030) = param_8;
  *(int *)(pMVar18 + 0x202c) = param_9;
  *(undefined8 *)(pMVar18 + 0x2048) = *(undefined8 *)param_6;
  *(undefined8 *)(pMVar18 + 0x2050) = *(undefined8 *)this_00;
  *(undefined8 *)(pMVar18 + 0x2040) = (&rgl_cur_msec)[*(int *)(pMVar18 + 0x2038)];
  Missile::start_up(pMVar18);
  uVar7 = (uint)*(undefined8 *)(lVar15 + 0xcb8) & 0xff000;
  if (uVar7 == 0x30000) {
    *(undefined4 *)(pMVar18 + 0x205c) = 0x40c00000;
  }
  else if (uVar7 == 0x20000) {
    *(undefined4 *)(pMVar18 + 0x205c) = 0x41400000;
  }
  else {
    *(undefined4 *)(pMVar18 + 0x205c) = 0;
  }
  if (((bVar5) && (-1 < param_9)) && (param_9 < *(int *)(cur_mission + 0xc))) {
    lVar15 = (ulong)(param_9 & 0xf) * 0x94c0;
    this_03 = (Agent *)(lVar15 + *(long *)(*(long *)(cur_mission + 0x28) +
                                          (ulong)((uint)param_9 >> 4) * 8));
    if (*(int *)(this_03 + 8) != 0) {
      if (*(long *)(this_03 + 0xa38) == 0) {
        basic_game._3328_8_ = 0x3f800000;
        basic_game._3336_8_ = basic_game._3336_8_ & 0xffffffff00000000;
        basic_game._3344_8_ = 0x3f80000000000000;
        basic_game._3352_8_ = basic_game._3352_8_ & 0xffffffff00000000;
        basic_game._3360_8_ = 0;
        basic_game._3368_4_ = 0x3f800000;
        basic_game._3376_8_ = 0;
        basic_game._3384_8_ = basic_game._3384_8_ & 0xffffffff00000000;
      }
      else {
        this = *(rglSkeleton **)(*(long *)(this_03 + 0xa38) + 0x338);
        if (this[0x8c] == (rglSkeleton)0x0) {
          rglSkeleton::setup_frames(this);
        }
        rglMatrix_frame::transform_to_parent(local_21a8);
        basic_game[0xd00] = local_21a8[0];
        basic_game[0xd01] = local_21a8[1];
        basic_game[0xd02] = local_21a8[2];
        basic_game[0xd03] = local_21a8[3];
        basic_game[0xd04] = local_21a8[4];
        basic_game[0xd05] = local_21a8[5];
        basic_game[0xd06] = local_21a8[6];
        basic_game[0xd07] = local_21a8[7];
        basic_game[0xd08] = local_21a8[8];
        basic_game[0xd09] = local_21a8[9];
        basic_game[0xd0a] = local_21a8[10];
        basic_game[0xd0b] = local_21a8[0xb];
        basic_game[0xd0c] = local_21a8[0xc];
        basic_game[0xd0d] = local_21a8[0xd];
        basic_game[0xd0e] = local_21a8[0xe];
        basic_game[0xd0f] = local_21a8[0xf];
        basic_game[0xd10] = local_21a8[0x10];
        basic_game[0xd11] = local_21a8[0x11];
        basic_game[0xd12] = local_21a8[0x12];
        basic_game[0xd13] = local_21a8[0x13];
        basic_game[0xd14] = local_21a8[0x14];
        basic_game[0xd15] = local_21a8[0x15];
        basic_game[0xd16] = local_21a8[0x16];
        basic_game[0xd17] = local_21a8[0x17];
        basic_game[0xd18] = local_21a8[0x18];
        basic_game[0xd19] = local_21a8[0x19];
        basic_game[0xd1a] = local_21a8[0x1a];
        basic_game[0xd1b] = local_21a8[0x1b];
        basic_game[0xd1c] = local_21a8[0x1c];
        basic_game[0xd1d] = local_21a8[0x1d];
        basic_game[0xd1e] = local_21a8[0x1e];
        basic_game[0xd1f] = local_21a8[0x1f];
        basic_game[0xd20] = local_21a8[0x20];
        basic_game[0xd21] = local_21a8[0x21];
        basic_game[0xd22] = local_21a8[0x22];
        basic_game[0xd23] = local_21a8[0x23];
        basic_game[0xd24] = local_21a8[0x24];
        basic_game[0xd25] = local_21a8[0x25];
        basic_game[0xd26] = local_21a8[0x26];
        basic_game[0xd27] = local_21a8[0x27];
        basic_game[0xd28] = local_21a8[0x28];
        basic_game[0xd29] = local_21a8[0x29];
        basic_game[0xd2a] = local_21a8[0x2a];
        basic_game[0xd2b] = local_21a8[0x2b];
        basic_game[0xd2c] = local_21a8[0x2c];
        basic_game[0xd2d] = local_21a8[0x2d];
        basic_game[0xd2e] = local_21a8[0x2e];
        basic_game[0xd2f] = local_21a8[0x2f];
        basic_game[0xd30] = local_21a8[0x30];
        basic_game[0xd31] = local_21a8[0x31];
        basic_game[0xd32] = local_21a8[0x32];
        basic_game[0xd33] = local_21a8[0x33];
        basic_game[0xd34] = local_21a8[0x34];
        basic_game[0xd35] = local_21a8[0x35];
        basic_game[0xd36] = local_21a8[0x36];
        basic_game[0xd37] = local_21a8[0x37];
        basic_game[0xd38] = local_21a8[0x38];
        basic_game[0xd39] = local_21a8[0x39];
        basic_game[0xd3a] = local_21a8[0x3a];
        basic_game[0xd3b] = local_21a8[0x3b];
        basic_game[0xd3c] = local_21a8[0x3c];
        basic_game[0xd3d] = local_21a8[0x3d];
        basic_game[0xd3e] = local_21a8[0x3e];
        basic_game[0xd3f] = local_21a8[0x3f];
        this_03 = (Agent *)(lVar15 + *(long *)(*(long *)(cur_mission + 0x28) +
                                              (ulong)((uint)param_9 >> 4) * 8));
      }
      iVar23 = *(int *)this_00;
      iVar6 = *(int *)param_6;
      iVar8 = Agent::get_weapon_item(this_03,0);
      local_2150 = (long)iVar8;
      local_2158 = (undefined **)(long)param_9;
      local_2148 = (long)iVar6;
      _local_2140 = (long)iVar23;
      if (*(int *)(cur_game + 0x194f4) != 0) {
        rglString::same_as((rglString *)(script_manager + 0x42f8),(rglString *)(cur_game + 0x194f8))
        ;
      }
      local_2164 = (undefined1  [4])0x4;
      if (-1 < DAT_040f3e7c) {
        Statement_block::run_aux
                  (DAT_040f3e7c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                   (longlong *)local_2164,(int)&local_2158);
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return in_stack_00000018;
}

