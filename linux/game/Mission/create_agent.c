// Mission::create_agent(Agent&)  Linux 0xf1d350

/* Mission::create_agent(Agent&) */

void __thiscall Mission::create_agent(Mission *this,Agent *param_1)

{
  float fVar1;
  byte bVar2;
  rglSkeleton *this_00;
  ulong uVar3;
  long *plVar4;
  code *pcVar5;
  ulong *puVar6;
  long lVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  rglStrategic_entity *prVar11;
  int *piVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  void *pvVar15;
  undefined8 *puVar16;
  Agent *pAVar17;
  rglParticle_system *prVar18;
  rglSkeleton_model *prVar19;
  uint *puVar20;
  long *plVar21;
  long lVar22;
  int iVar23;
  undefined8 uVar24;
  Troop *this_01;
  undefined8 uVar25;
  int iVar26;
  long in_FS_OFFSET;
  uint uVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  Agent *local_148;
  Item *local_138;
  int local_120;
  int local_11c;
  rglParticle_system *local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_f8;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  uint local_d8;
  float local_d4;
  undefined4 local_d0;
  long local_40;
  
  lVar10 = cur_game;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined8 **)(param_1 + 0x858) = &actions;
    *(undefined4 *)(param_1 + 0x838) = 7;
    if ((*(byte *)((long)*(int *)(param_1 + 0x2d0) * 0x1070 + *(long *)(lVar10 + 0x141a8) + 0x268) &
        0x10) != 0) {
      iVar26 = 1;
      while( true ) {
        lVar10 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(lVar10 + 0x870),*(uint *)(lVar10 + 0x738));
        iVar23 = *(int *)(lVar10 + 0x278);
        if ((iVar23 < 1) || ((*(byte *)(*(long *)(lVar10 + 0x260) + 8) & 1) != 0)) break;
        puVar20 = (uint *)(*(long *)(lVar10 + 0x260) + 0x28);
        iVar9 = 0;
        do {
          iVar9 = iVar9 + 1;
          if (iVar9 == iVar23) goto LAB_00f1d3f4;
          uVar27 = *puVar20;
          puVar20 = puVar20 + 8;
        } while ((uVar27 & 1) == 0);
        iVar23 = iVar9;
LAB_00f1d3f4:
        if (iVar23 <= iVar26) break;
        iVar26 = iVar26 + 1;
        rglHash_vector<Party>::operator[]
                  ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
        lVar10 = cur_game;
      }
    }
    if (((*(int *)(param_1 + 0xc) != *(int *)(this + 0xd0)) && (*(int *)(param_1 + 0x2a8) == 1)) &&
       (this_01 = (Troop *)((long)*(int *)(param_1 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8)
                           ), ((uint)*(undefined8 *)(this_01 + 0x268) & 0x1010) != 0x1010)) {
      Troop::equip_slots(this_01,*(int *)(param_1 + 0x2e0),0x100e,
                         (bool)((byte)(*(uint *)(param_1 + 0x9268) >> 0x1c) & 1),
                         (bool)((byte)(*(uint *)(param_1 + 0x9268) >> 9) & 1));
    }
  }
  else if (*(int *)(param_1 + 0x2c) == 1) {
    *(undefined8 **)(param_1 + 0x858) = &actions;
  }
  local_f8._0_4_ = -0x20000064;
  local_108 = (rglParticle_system *)((ulong)local_108._4_4_ << 0x20);
  Agent::set_action_channel(param_1,(int *)&local_108,(int *)&local_f8);
  local_f8 = (rglParticle_system *)CONCAT44(local_f8._4_4_,0xdfffff9c);
  local_108 = (rglParticle_system *)CONCAT44(local_108._4_4_,1);
  Agent::set_action_channel(param_1,(int *)&local_108,(int *)&local_f8);
  if (basic_game._32304_4_ - 2 < 2) {
    pAVar17 = param_1 + 0x7fc;
    iVar26 = *(int *)pAVar17;
    iVar23 = 1;
    do {
      uVar27 = (uint)((ulong)local_108 >> 0x20);
      uVar28 = (undefined4)((ulong)local_f8 >> 0x20);
      if (iVar26 < 0) {
        iVar26 = (-iVar26 & 0xfffU) * -2;
      }
      local_110 = (rglParticle_system *)CONCAT44((int)((ulong)local_110 >> 0x20),iVar26);
      local_118 = (rglParticle_system *)((ulong)local_118 & 0xffffffffffffff00);
      if (iVar23 == 1) {
        local_f8 = (rglParticle_system *)CONCAT44(uVar28,4);
        local_108 = (rglParticle_system *)((ulong)uVar27 << 0x20);
        Multiplayer_data::set_server_value
                  ((Multiplayer_data *)&multiplayer_data,(int *)&local_108,(int *)(param_1 + 0xc),
                   (int *)&local_f8,(int *)&local_110,(bool *)&local_118);
      }
      else {
        local_f8 = (rglParticle_system *)CONCAT44(uVar28,5);
        local_108 = (rglParticle_system *)((ulong)uVar27 << 0x20);
        Multiplayer_data::set_server_value
                  ((Multiplayer_data *)&multiplayer_data,(int *)&local_108,(int *)(param_1 + 0xc),
                   (int *)&local_f8,(int *)&local_110,(bool *)&local_118);
        if (iVar23 == 2) break;
      }
      pAVar17 = pAVar17 + 0x30;
      iVar26 = *(int *)pAVar17;
      iVar23 = iVar23 + 1;
    } while( true );
  }
  prVar11 = (rglStrategic_entity *)rglScene::add_entity(*(rglScene **)this,9);
  uVar28 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(prVar11 + 0x18) = 0xb;
  *(undefined4 *)(prVar11 + 0x14) = uVar28;
  *(rglStrategic_entity **)(param_1 + 0xa38) = prVar11;
  piVar12 = ::operator_new(0xc0);
  piVar12[6] = 0;
  piVar12[7] = 0;
  piVar12[8] = 0;
  piVar12[0x10] = 0;
  piVar12[0x11] = 0;
  piVar12[0x12] = 0;
  piVar12[0x13] = 0;
  piVar12[0x14] = 0;
  piVar12[0x15] = 0;
  piVar12[0x16] = 0;
  piVar12[0x17] = 0;
  piVar12[0x18] = 0;
  piVar12[0x19] = 0;
  piVar12[0x1a] = 0;
  piVar12[0x1b] = 0;
  piVar12[0x28] = 2;
  piVar12[0x27] = 1;
  piVar12[0x1c] = 0;
  piVar12[0x1d] = 0;
  *piVar12 = 0;
  piVar12[0x22] = 0;
  piVar12[2] = 0;
  piVar12[3] = 0;
  piVar12[0xe] = 0;
  *(undefined8 *)(piVar12 + 0xc) = *(undefined8 *)(piVar12 + 8);
  piVar12[0x24] = 0x42c80000;
  *(undefined8 *)(piVar12 + 10) = *(undefined8 *)(piVar12 + 6);
  piVar12[0x25] = 0;
  *(undefined1 *)(piVar12 + 0x23) = 0;
  *(undefined1 *)(piVar12 + 0x26) = 0;
  piVar12[0x29] = 0;
  *(undefined1 *)(piVar12 + 0x2a) = 0;
  piVar12[0x2b] = 0;
  piVar12[0x2c] = 0;
  piVar12[0x2d] = 0;
  *(int **)(prVar11 + 0x338) = piVar12;
  piVar12[0x1e] = 2;
  puVar13 = operator_new__(0x1c8);
  *puVar13 = 2;
  puVar16 = puVar13 + 1;
  do {
    *(undefined4 *)((long)puVar16 + 0xdc) = 0;
    puVar16[1] = 0xffffffffffffffff;
    puVar14 = puVar16 + 0x1c;
    *(undefined4 *)puVar16 = 0;
    puVar16[0xd] = 0;
    *(undefined4 *)(puVar16 + 5) = 0;
    *(undefined4 *)((long)puVar16 + 0x34) = 0xffffffff;
    *(undefined4 *)(puVar16 + 7) = 0x3f800000;
    *(undefined4 *)(puVar16 + 0x16) = 10;
    *(undefined4 *)(puVar16 + 0x15) = 0xd;
    *(undefined4 *)((long)puVar16 + 0xb4) = 0x14;
    *(undefined4 *)((long)puVar16 + 0xc4) = 0;
    *(undefined4 *)(puVar16 + 0x19) = 0x3f800000;
    *(undefined4 *)((long)puVar16 + 0xac) = 0x3f800000;
    *(undefined4 *)((long)puVar16 + 0x2c) = 0x4089999a;
    *(undefined4 *)(puVar16 + 6) = 0x4089999a;
    puVar16[0x14] = 0;
    *(undefined4 *)((long)puVar16 + 0x44) = 0;
    *(undefined4 *)(puVar16 + 9) = 0;
    *(undefined4 *)(puVar16 + 4) = 0;
    *(undefined4 *)((long)puVar16 + 0x24) = 0;
    *(undefined4 *)(puVar16 + 0x17) = 0;
    *(undefined1 *)((long)puVar16 + 0xbc) = 0;
    *(undefined4 *)((long)puVar16 + 0xd4) = 0;
    *(undefined4 *)(puVar16 + 0x1a) = 0;
    *(undefined4 *)(puVar16 + 0x1b) = 0;
    puVar16[10] = 0;
    *(undefined4 *)((long)puVar16 + 0xcc) = 0x3f800000;
    *(undefined1 *)((long)puVar16 + 0x1c) = 0;
    *(undefined1 *)((long)puVar16 + 0x1d) = 0;
    puVar16 = puVar14;
  } while (puVar14 != puVar13 + 0x39);
  *(undefined8 **)(piVar12 + 0x1c) = puVar13 + 1;
  if (0x1fc0000000000000 < (ulong)(long)piVar12[0x1e]) {
LAB_00f1e6cf:
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  lVar10 = 0;
  iVar26 = 0;
  pvVar15 = operator_new__((long)piVar12[0x1e] * 4);
  *(void **)(piVar12 + 0x20) = pvVar15;
  if (0 < piVar12[0x1e]) {
    do {
      iVar23 = *piVar12;
      lVar22 = *(long *)(piVar12 + 0x1c);
      if (iVar23 == 0) {
        *(undefined8 *)(lVar10 + lVar22 + 0x68) = 0;
      }
      else {
        if (0x7f0000000000000 < (ulong)(long)iVar23) goto LAB_00f1e6cf;
        pvVar15 = operator_new__((long)iVar23 << 4);
        *(void **)(lVar10 + lVar22 + 0x68) = pvVar15;
      }
      iVar26 = iVar26 + 1;
      lVar10 = lVar10 + 0xe0;
    } while (iVar26 < piVar12[0x1e]);
  }
  this_00 = *(rglSkeleton **)(prVar11 + 0x338);
  iVar26 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(this_00 + 0x9c) = 0;
  if (iVar26 == 0) {
    prVar19 = (rglSkeleton_model *)0x0;
    if (*(uint *)(param_1 + 0x30) < DAT_0215a6b0) {
      prVar19 = *(rglSkeleton_model **)
                 ((ulong)*(uint *)(param_1 + 0x30) * 0x478 + DAT_0215a698 + 0x460);
    }
    rglSkeleton::create_from_model(this_00,prVar19);
    if (*(uint *)(param_1 + 0x30) < DAT_0215a6b0) {
      fVar31 = *(float *)((ulong)*(uint *)(param_1 + 0x30) * 0x478 + DAT_0215a698 + 0x468);
      fVar32 = fVar31 * 1.3;
      fVar33 = fVar31 * 2.3;
      fVar29 = fVar31 * 0.01;
      fVar30 = fVar31 * 0.0;
    }
    else {
      fVar30 = 0.0;
      fVar29 = 0.01;
      fVar33 = 2.3;
      fVar32 = 1.3;
      fVar31 = 1.0;
    }
    *(float *)(param_1 + 0x2c0) = fVar31;
    uVar24 = CONCAT44(fVar29,fVar30);
    uVar25 = CONCAT44(fVar30,fVar30);
    puVar16 = ::operator_new(0x98);
    fVar31 = 0.3;
LAB_00f1d851:
    fVar30 = *(float *)(param_1 + 0x2c0);
    puVar16[0xf] = (ulong)(uint)fVar33;
    puVar16[0xe] = uVar24;
    puVar16[0x11] = (ulong)(uint)fVar32;
    *(undefined4 *)((long)puVar16 + 0x14) = 100000000;
    *(undefined4 *)(puVar16 + 3) = 100000000;
    puVar16[0xb] = puVar16[0xf];
    *(undefined4 *)((long)puVar16 + 0x1c) = 0xfa0a1f00;
    *(undefined4 *)(puVar16 + 4) = 0xfa0a1f00;
    *(undefined4 *)(puVar16 + 1) = 0xffffffff;
    *(undefined4 *)((long)puVar16 + 0xc) = 8;
    *(float *)(puVar16 + 0x12) = fVar31 * fVar30;
    *(undefined4 *)(puVar16 + 2) = 0xffffffff;
    *(undefined4 *)(puVar16 + 6) = 0;
    *(undefined4 *)((long)puVar16 + 0x34) = 0;
    *(undefined4 *)(puVar16 + 7) = 0;
    *(undefined4 *)(puVar16 + 8) = 0;
    *(undefined4 *)((long)puVar16 + 0x44) = 0;
    *(undefined4 *)(puVar16 + 9) = 0;
    iVar26 = *(int *)(param_1 + 0x2c);
    puVar16[0x10] = uVar25;
    puVar16[10] = puVar16[0xe];
    puVar16[0xd] = puVar16[0x11];
    puVar16[5] = 0;
    *puVar16 = &PTR__rglCapsule_01419a20;
    puVar16[0xc] = puVar16[0x10];
    *(undefined8 **)(prVar11 + 0xa8) = puVar16;
    if (iVar26 == 0) {
      iVar26 = *(int *)(param_1 + 0x9294);
      if (0 < iVar26) {
        lVar10 = 0;
        do {
          (&local_d8)[lVar10] = *(uint *)(param_1 + lVar10 * 4 + 0x926c);
          lVar10 = lVar10 + 1;
        } while ((ulong)(iVar26 - 1) + 1 != lVar10);
      }
      local_148 = param_1 + 0x9a4;
      lVar10 = 0;
      do {
        uVar27 = *(uint *)(param_1 + 0x9268);
        uVar3 = (&_rgl_two_to_the_power_table)[lVar10];
        local_120 = (int)lVar10;
        iVar23 = *(int *)(param_1 + 0x2d0);
        param_1[lVar10 + 0x9f4] = (Agent)0x0;
        if ((uVar27 & (uint)uVar3) == 0) {
          if (((uVar27 & 0x200) == 0) || ((uVar3 & 0x10) == 0)) {
            lVar22 = (long)iVar23 * 0x1070 + *(long *)(cur_game + 0x141a8);
          }
          else {
            lVar22 = (long)iVar23 * 0x1070 + *(long *)(cur_game + 0x141a8);
            iVar9 = *(int *)(lVar22 + 0x1008 + (long)local_120 * 8);
            if ((-1 < iVar9) && ((*(byte *)((long)iVar9 * 0xd28 + item_kinds + 0xcb3) & 0x80) != 0))
            goto LAB_00f1d9ef;
          }
          prVar18 = *(rglParticle_system **)(lVar22 + 0x1008 + (long)local_120 * 8);
          param_1[lVar10 + 0x9f4] = (Agent)0x1;
          uVar28 = (undefined4)((ulong)prVar18 >> 0x20);
          local_108 = prVar18;
        }
        else {
LAB_00f1d9ef:
          local_108 = (rglParticle_system *)0xffffffff;
          if (iVar26 < 1) {
            uVar28 = 0;
            prVar18 = (rglParticle_system *)0xffffffff;
          }
          else {
            lVar22 = 0;
            do {
              uVar27 = (&local_d8)[lVar22];
              local_f8 = (rglParticle_system *)(ulong)uVar27;
              if ((-1 < (int)uVar27) &&
                 (cVar8 = Troop::can_put_item_into_equipment_slot
                                    ((Troop *)((long)iVar23 * 0x1070 + *(long *)(cur_game + 0x141a8)
                                              ),(Item *)&local_f8,&local_120), cVar8 != '\0')) {
                local_108 = (rglParticle_system *)(ulong)uVar27;
                Item::refill((Item *)&local_108,0);
                (&local_d8)[lVar22] = 0xffffffff;
              }
              iVar9 = (int)lVar22;
              prVar18 = (rglParticle_system *)((ulong)local_108 & 0xffffffff);
              lVar22 = lVar22 + 1;
            } while (iVar9 + 1 < iVar26 && (int)local_108 == -1);
            uVar28 = local_108._4_4_;
          }
        }
        *(int *)local_148 = (int)prVar18;
        *(undefined4 *)(local_148 + 4) = uVar28;
        local_148 = local_148 + 8;
        if (lVar10 == 9) goto LAB_00f1daf7;
        iVar26 = *(int *)(param_1 + 0x9294);
        lVar10 = lVar10 + 1;
      } while( true );
    }
  }
  else if (iVar26 == 1) {
    rglString::rglString((rglString *)&local_d8,"skel_horse");
                    /* try { // try from 00f1e519 to 00f1e531 has its CatchHandler @ 00f1e70f */
    prVar19 = (rglSkeleton_model *)
              rglResource_manager::get_skeleton_model
                        ((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    rglSkeleton::create_from_model(*(rglSkeleton **)(prVar11 + 0x338),prVar19);
    rglString::~rglString((rglString *)&local_d8);
    iVar26 = *(int *)((long)*(int *)(param_1 + 0x2d4) * 0xd28 + item_kinds + 0xcf0);
    if (iVar26 == 0) {
      fVar30 = 0.0;
      fVar29 = -0.3;
      fVar33 = 0.7;
      fVar32 = 0.8;
      fVar31 = 1.0;
    }
    else {
      fVar31 = (float)iVar26 * 0.01;
      fVar32 = fVar31 * 0.8;
      fVar33 = fVar31 * 0.7;
      fVar29 = fVar31 * -0.3;
      fVar30 = fVar31 * 0.0;
    }
    *(float *)(param_1 + 0x2c0) = fVar31;
    uVar24 = CONCAT44(fVar29,fVar30);
    uVar25 = CONCAT44(fVar32,fVar30);
    puVar16 = ::operator_new(0x98);
    fVar31 = 0.4;
    goto LAB_00f1d851;
  }
  pAVar17 = param_1 + 0x9a4;
  do {
    *(undefined4 *)pAVar17 = 0xffffffff;
    pAVar17 = pAVar17 + 8;
  } while (pAVar17 != param_1 + 0x9f4);
LAB_00f1daf7:
  local_138 = (Item *)(param_1 + 0x9a4);
  equip_agent_entity(prVar11,(int *)(param_1 + 0x2c),(int *)(param_1 + 0x2d0),
                     (int *)(param_1 + 0x2e0),(Item *)(param_1 + 0x2d4),
                     (rglMeta_mesh **)(param_1 + 0x870),(int *)(param_1 + 0xa24),local_138,
                     (int *)(param_1 + 0xc),(int *)(param_1 + 0x3c));
  equip_agent_entity_weapons
            (prVar11,*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x2d0),
             (rglMeta_mesh **)(param_1 + 0x870),(uint *)(param_1 + 0x864),local_138,
             *(int *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar28 = Agent::calculate_encumberance(param_1);
    lVar10 = *(long *)(param_1 + 0x920);
    *(undefined4 *)(param_1 + 0xa30) = uVar28;
    if (lVar10 == 0) {
      lVar10 = *(long *)(param_1 + 0x928);
      if (lVar10 != 0) {
        if (rgl_HLSL_mode == 0) goto LAB_00f1e3b7;
LAB_00f1e1bb:
        iVar26 = *(int *)(lVar10 + 0xc0);
        if (0 < iVar26) {
          puVar16 = (undefined8 *)(lVar10 + 0x48);
          do {
            plVar4 = (long *)puVar16[1];
            for (plVar21 = (long *)*puVar16; plVar21 < plVar4; plVar21 = plVar21 + 1) {
              lVar22 = *(long *)(*plVar21 + 0xb0);
              if (lVar22 != 0) {
                cVar8 = *(char *)(lVar22 + 0x231);
                lVar7 = lVar22;
                while (cVar8 == '\0') {
                  lVar7 = *(long *)(lVar7 + 0xb0);
                  cVar8 = *(char *)(lVar7 + 0x231);
                }
                if (0 < *(int *)(lVar7 + 0x270)) {
                  fVar32 = (float)*(int *)(*(long *)(lVar7 + 0x268) + -4 +
                                          (long)*(int *)(lVar7 + 0x270) * 4);
                  uVar27 = -(uint)(fVar32 < 20.0);
                  *(uint *)(lVar22 + 0x25c) = (uint)fVar32 & uVar27 | ~uVar27 & 0x41a00000;
                }
              }
            }
            puVar16 = puVar16 + 3;
          } while (puVar16 != (undefined8 *)(lVar10 + 0x60 + (ulong)(iVar26 - 1) * 0x18));
        }
      }
    }
    else if (rgl_HLSL_mode == 0) {
      iVar26 = *(int *)(lVar10 + 0xc0);
      *(undefined4 *)(lVar10 + 0xc) = 0;
      if (0 < iVar26) {
        puVar16 = (undefined8 *)(lVar10 + 0x48);
        do {
          plVar4 = (long *)puVar16[1];
          for (plVar21 = (long *)*puVar16; plVar21 < plVar4; plVar21 = plVar21 + 1) {
            lVar22 = *plVar21;
            cVar8 = *(char *)(lVar22 + 0x231);
            lVar7 = lVar22;
            while (cVar8 == '\0') {
              lVar7 = *(long *)(lVar7 + 0xb0);
              cVar8 = *(char *)(lVar7 + 0x231);
            }
            if (0 < *(int *)(lVar7 + 0x270)) {
              fVar32 = (float)*(int *)(*(long *)(lVar7 + 0x268) + -4 +
                                      (long)*(int *)(lVar7 + 0x270) * 4);
              uVar27 = -(uint)(fVar32 < 20.0);
              *(uint *)(lVar22 + 0x25c) = (uint)fVar32 & uVar27 | ~uVar27 & 0x41a00000;
            }
          }
          puVar16 = puVar16 + 3;
        } while (puVar16 != (undefined8 *)(lVar10 + 0x60 + (ulong)(iVar26 - 1) * 0x18));
      }
      lVar10 = *(long *)(param_1 + 0x928);
      if (lVar10 != 0) {
LAB_00f1e3b7:
        iVar26 = *(int *)(lVar10 + 0xc0);
        *(undefined4 *)(lVar10 + 0xc) = 0;
        if (0 < iVar26) {
          puVar16 = (undefined8 *)(lVar10 + 0x48);
          do {
            plVar4 = (long *)puVar16[1];
            for (plVar21 = (long *)*puVar16; plVar21 < plVar4; plVar21 = plVar21 + 1) {
              lVar22 = *plVar21;
              cVar8 = *(char *)(lVar22 + 0x231);
              lVar7 = lVar22;
              while (cVar8 == '\0') {
                lVar7 = *(long *)(lVar7 + 0xb0);
                cVar8 = *(char *)(lVar7 + 0x231);
              }
              if (0 < *(int *)(lVar7 + 0x270)) {
                fVar32 = (float)*(int *)(*(long *)(lVar7 + 0x268) + -4 +
                                        (long)*(int *)(lVar7 + 0x270) * 4);
                uVar27 = -(uint)(fVar32 < 20.0);
                *(uint *)(lVar22 + 0x25c) = (uint)fVar32 & uVar27 | ~uVar27 & 0x41a00000;
              }
            }
            puVar16 = puVar16 + 3;
          } while (puVar16 != (undefined8 *)(lVar10 + 0x60 + (ulong)(iVar26 - 1) * 0x18));
        }
      }
    }
    else {
      iVar26 = *(int *)(lVar10 + 0xc0);
      if (0 < iVar26) {
        puVar16 = (undefined8 *)(lVar10 + 0x48);
        do {
          plVar4 = (long *)puVar16[1];
          for (plVar21 = (long *)*puVar16; plVar21 < plVar4; plVar21 = plVar21 + 1) {
            lVar22 = *(long *)(*plVar21 + 0xb0);
            if (lVar22 != 0) {
              cVar8 = *(char *)(lVar22 + 0x231);
              lVar7 = lVar22;
              while (cVar8 == '\0') {
                lVar7 = *(long *)(lVar7 + 0xb0);
                cVar8 = *(char *)(lVar7 + 0x231);
              }
              if (0 < *(int *)(lVar7 + 0x270)) {
                fVar32 = (float)*(int *)(*(long *)(lVar7 + 0x268) + -4 +
                                        (long)*(int *)(lVar7 + 0x270) * 4);
                uVar27 = -(uint)(fVar32 < 20.0);
                *(uint *)(lVar22 + 0x25c) = (uint)fVar32 & uVar27 | ~uVar27 & 0x41a00000;
              }
            }
          }
          puVar16 = puVar16 + 3;
        } while (puVar16 != (undefined8 *)(lVar10 + 0x60 + (ulong)(iVar26 - 1) * 0x18));
      }
      lVar10 = *(long *)(param_1 + 0x928);
      if (lVar10 != 0) goto LAB_00f1e1bb;
    }
  }
  local_e8 = 0;
  local_e4 = 0;
  local_e0 = 0x3dcccccd;
  lVar10 = (long)*(int *)(this + 0xd8d4) * 0x170 + skyboxes;
  fVar32 = *(float *)(lVar10 + 0x140);
  fVar31 = *(float *)(lVar10 + 0x150);
  fVar30 = *(float *)(lVar10 + 0x154);
  fVar29 = *(float *)(lVar10 + 0x158);
  fVar33 = *(float *)(lVar10 + 0x144);
  fVar1 = *(float *)(lVar10 + 0x148);
  if (rgl_config._40_4_ == 0) {
    if (module_ini_options._432_4_ == 0) goto LAB_00f1de63;
    bVar2 = *(byte *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x158
                     );
  }
  else {
    bVar2 = *(byte *)((long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208) + 0x158
                     );
  }
  if ((bVar2 & 1) == 0) {
    if (*(int *)(this + 0xd8d0) == 4) {
      lVar10 = 5;
LAB_00f1defe:
      local_108 = (rglParticle_system *)CONCAT44(local_108._4_4_,(&DAT_0215a64c)[lVar10]);
      if (-1 < (int)(&DAT_0215a64c)[lVar10]) {
        local_f8 = (rglParticle_system *)((ulong)local_f8 & 0xffffffff00000000);
        prVar18 = (rglParticle_system *)
                  Particle_system_manager::create_particle_system_instance
                            ((Particle_system_manager *)&psys_manager,(int *)&local_108,
                             (rglVec3 *)&local_e8,(int *)&local_f8);
        if (prVar18 != (rglParticle_system *)0x0) {
          plVar4 = *(long **)(param_1 + 0xa38);
          if (*(code **)(*plVar4 + 0xe8) == rglStrategic_entity::add_particle_system) {
            puVar6 = (ulong *)plVar4[100];
            local_118 = prVar18;
            if (puVar6 == (ulong *)plVar4[0x65]) {
              std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
              _M_emplace_back_aux<rglParticle_system*const&>
                        ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)
                         (plVar4 + 99),&local_118);
            }
            else {
              lVar10 = 0;
              if (puVar6 != (ulong *)0x0) {
                *puVar6 = (ulong)prVar18;
                lVar10 = plVar4[100];
              }
              plVar4[100] = lVar10 + 8;
            }
          }
          else {
            (**(code **)(*plVar4 + 0xe8))(plVar4,prVar18);
          }
          *(rglParticle_system **)(param_1 + 0x958) = prVar18;
          fVar29 = fVar1 * 0.4 + fVar29;
          fVar30 = fVar33 * 0.4 + fVar30;
          fVar31 = fVar32 * 0.4 + fVar31;
          *(float *)(prVar18 + 0x50) = *(float *)(prVar18 + 0x50) * fVar31;
          *(float *)(prVar18 + 0x58) = fVar31 * *(float *)(prVar18 + 0x58);
          *(float *)(prVar18 + 0x60) = *(float *)(prVar18 + 0x60) * fVar30;
          *(float *)(prVar18 + 0x68) = fVar30 * *(float *)(prVar18 + 0x68);
          *(float *)(prVar18 + 0x70) = *(float *)(prVar18 + 0x70) * fVar29;
          *(float *)(prVar18 + 0x78) = fVar29 * *(float *)(prVar18 + 0x78);
        }
      }
    }
    else {
      if (*(int *)(this + 0xd8cc) == 0) {
        local_e0 = 0x3ecccccd;
        lVar10 = 4;
        goto LAB_00f1defe;
      }
      if (*(int *)(this + 0xd8cc) == 1) {
        lVar10 = 6;
        goto LAB_00f1defe;
      }
    }
    if ((rgl_config._40_4_ == 0) && (module_ini_options._432_4_ == 0)) goto LAB_00f1de63;
  }
  local_d8 = 0;
  local_d0 = 0;
  local_d4 = 0.15;
  if (*(int *)(param_1 + 0x2c) == 1) {
    local_d4 = 0.65;
  }
  local_f8 = (rglParticle_system *)((ulong)local_f8 & 0xffffffff00000000);
  local_108 = (rglParticle_system *)CONCAT44(local_108._4_4_,DAT_0215a668);
  prVar18 = (rglParticle_system *)
            Particle_system_manager::create_particle_system_instance
                      ((Particle_system_manager *)&psys_manager,(int *)&local_108,
                       (rglVec3 *)&local_d8,(int *)&local_f8);
  if (prVar18 != (rglParticle_system *)0x0) {
    plVar4 = *(long **)(param_1 + 0xa38);
    lVar10 = *plVar4;
    *(undefined4 *)(prVar18 + 0x100) = *(undefined4 *)(this + 0xd7a0);
    if (*(code **)(lVar10 + 0xe8) == rglStrategic_entity::add_particle_system) {
      plVar21 = (long *)plVar4[100];
      local_110 = prVar18;
      if (plVar21 == (long *)plVar4[0x65]) {
        std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
        _M_emplace_back_aux<rglParticle_system*const&>
                  ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)(plVar4 + 99),
                   (rglParticle_system **)&local_110);
      }
      else {
        lVar10 = 0;
        if (plVar21 != (long *)0x0) {
          *plVar21 = (long)prVar18;
          lVar10 = plVar4[100];
        }
        plVar4[100] = lVar10 + 8;
      }
    }
    else {
      (**(code **)(lVar10 + 0xe8))(plVar4,prVar18);
    }
    *(rglParticle_system **)(param_1 + 0x960) = prVar18;
  }
  local_f8 = (rglParticle_system *)((ulong)local_f8 & 0xffffffff00000000);
  local_108 = (rglParticle_system *)CONCAT44(local_108._4_4_,DAT_0215a66c);
  prVar18 = (rglParticle_system *)
            Particle_system_manager::create_particle_system_instance
                      ((Particle_system_manager *)&psys_manager,(int *)&local_108,
                       (rglVec3 *)&local_d8,(int *)&local_f8);
  if (prVar18 != (rglParticle_system *)0x0) {
    plVar4 = *(long **)(param_1 + 0xa38);
    pcVar5 = *(code **)(*plVar4 + 0xe8);
    *(float *)(prVar18 + 0x100) = *(float *)(this + 0xd7a0) + 0.05;
    if (pcVar5 == rglStrategic_entity::add_particle_system) {
      puVar6 = (ulong *)plVar4[100];
      local_108 = prVar18;
      if (puVar6 == (ulong *)plVar4[0x65]) {
        std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
        _M_emplace_back_aux<rglParticle_system*const&>
                  ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)(plVar4 + 99),
                   (rglParticle_system **)&local_108);
      }
      else {
        lVar10 = 0;
        if (puVar6 != (ulong *)0x0) {
          *puVar6 = (ulong)prVar18;
          lVar10 = plVar4[100];
        }
        plVar4[100] = lVar10 + 8;
      }
    }
    else {
      (*pcVar5)(plVar4,prVar18);
    }
    *(rglParticle_system **)(param_1 + 0x968) = prVar18;
  }
  local_d4 = local_d4 + 0.6;
  local_f8 = (rglParticle_system *)((ulong)local_f8 & 0xffffffff00000000);
  local_11c = DAT_0215a670;
  prVar18 = (rglParticle_system *)
            Particle_system_manager::create_particle_system_instance
                      ((Particle_system_manager *)&psys_manager,&local_11c,(rglVec3 *)&local_d8,
                       (int *)&local_f8);
  if (prVar18 != (rglParticle_system *)0x0) {
    plVar4 = *(long **)(param_1 + 0xa38);
    pcVar5 = *(code **)(*plVar4 + 0xe8);
    *(float *)(prVar18 + 0x100) = *(float *)(this + 0xd7a0) + 0.06;
    if (pcVar5 == rglStrategic_entity::add_particle_system) {
      puVar6 = (ulong *)plVar4[100];
      local_f8 = prVar18;
      if (puVar6 == (ulong *)plVar4[0x65]) {
        std::vector<rglParticle_system*,std::allocator<rglParticle_system*>>::
        _M_emplace_back_aux<rglParticle_system*const&>
                  ((vector<rglParticle_system*,std::allocator<rglParticle_system*>> *)(plVar4 + 99),
                   (rglParticle_system **)&local_f8);
      }
      else {
        lVar10 = 0;
        if (puVar6 != (ulong *)0x0) {
          *puVar6 = (ulong)prVar18;
          lVar10 = plVar4[100];
        }
        plVar4[100] = lVar10 + 8;
      }
    }
    else {
      (*pcVar5)(plVar4,prVar18);
    }
    *(rglParticle_system **)(param_1 + 0x970) = prVar18;
  }
LAB_00f1de63:
  Agent::start_up(param_1,true);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

