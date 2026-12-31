// Meta_mission::setup_conversation(int, int, int, int)  Linux 0xfc0ff0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Meta_mission::setup_conversation(int, int, int, int) */

void __thiscall
Meta_mission::setup_conversation(Meta_mission *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  Mission *this_00;
  undefined8 uVar12;
  uint uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  ulong uVar22;
  uint uVar23;
  int iVar24;
  undefined8 *puVar25;
  long in_FS_OFFSET;
  int local_120;
  int local_ec;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  long local_50;
  long local_40;
  
  iVar20 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_ec = param_1;
  do {
    local_e8 = 0;
    local_e0 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    std::_Deque_base<int,std::allocator<int>>::_M_initialize_map
              ((_Deque_base<int,std::allocator<int>> *)&local_e8,0);
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
                    /* try { // try from 00fc111e to 00fc1122 has its CatchHandler @ 00fc1a8e */
    std::_Deque_base<int,std::allocator<int>>::_M_initialize_map
              ((_Deque_base<int,std::allocator<int>> *)&local_98,0);
    uVar12 = local_88;
    uVar9 = local_a0;
    uVar8 = local_a8;
    uVar7 = local_b0;
    uVar6 = local_b8;
    uVar5 = local_c0;
    uVar4 = local_c8;
    uVar3 = local_d0;
    uVar2 = local_e0;
    lVar14 = local_e8;
    if (local_e8 != 0) {
      local_88 = local_d8;
      local_d8 = uVar12;
      local_d0 = local_80;
      local_80 = uVar3;
      local_c8 = local_78;
      local_78 = uVar4;
      local_c0 = local_70;
      local_70 = uVar5;
      local_b8 = local_68;
      local_68 = uVar6;
      local_b0 = local_60;
      local_60 = uVar7;
      local_a8 = local_58;
      local_58 = uVar8;
      local_a0 = local_50;
      local_50 = uVar9;
      local_e8 = local_98;
      local_e0 = local_90;
      local_98 = lVar14;
      local_90 = uVar2;
    }
    lVar14 = *(long *)(cur_game + 0x14208) + 0x8708 + (long)iVar20 * 0xf8;
    uVar2 = *(undefined8 *)(lVar14 + 0x18);
    uVar3 = *(undefined8 *)(lVar14 + 0x20);
    uVar4 = *(undefined8 *)(lVar14 + 0x28);
    lVar21 = *(long *)(lVar14 + 0x30);
    *(undefined8 *)(lVar14 + 0x18) = local_88;
    uVar5 = *(undefined8 *)(lVar14 + 0x38);
    *(undefined8 *)(lVar14 + 0x20) = local_80;
    uVar6 = *(undefined8 *)(lVar14 + 0x40);
    *(undefined8 *)(lVar14 + 0x28) = local_78;
    uVar7 = *(undefined8 *)(lVar14 + 0x48);
    *(long *)(lVar14 + 0x30) = local_70;
    lVar17 = *(long *)(lVar14 + 0x50);
    *(undefined8 *)(lVar14 + 0x38) = local_68;
    *(undefined8 *)(lVar14 + 0x40) = local_60;
    *(undefined8 *)(lVar14 + 0x48) = local_58;
    *(long *)(lVar14 + 0x50) = local_50;
    uVar8 = *(undefined8 *)(lVar14 + 8);
    *(long *)(lVar14 + 8) = local_98;
    uVar9 = *(undefined8 *)(lVar14 + 0x10);
    *(undefined8 *)(lVar14 + 0x10) = local_90;
    local_88 = uVar2;
    local_80 = uVar3;
    local_78 = uVar4;
    local_70 = lVar21;
    local_68 = uVar5;
    local_60 = uVar6;
    local_58 = uVar7;
    local_50 = lVar17;
    local_98 = uVar8;
    local_90 = uVar9;
    for (puVar25 = (undefined8 *)(lVar21 + 8); puVar25 < (undefined8 *)(lVar17 + 8U);
        puVar25 = puVar25 + 1) {
      ::operator_delete((void *)*puVar25);
    }
    iVar20 = iVar20 + 1;
    local_68 = uVar2;
    local_60 = uVar3;
    local_58 = uVar4;
    local_50 = lVar21;
    std::_Deque_base<int,std::allocator<int>>::~_Deque_base
              ((_Deque_base<int,std::allocator<int>> *)&local_98);
    std::_Deque_base<int,std::allocator<int>>::~_Deque_base
              ((_Deque_base<int,std::allocator<int>> *)&local_e8);
    lVar14 = cur_game;
  } while (iVar20 != 0x80);
  lVar21 = *(long *)(cur_game + 0x14208);
  puVar10 = *(undefined4 **)(lVar21 + 0x8740);
  if (puVar10 == (undefined4 *)(*(long *)(lVar21 + 0x8750) + -4)) {
    std::deque<int,std::allocator<int>>::_M_push_back_aux<int_const&>
              ((deque<int,std::allocator<int>> *)(lVar21 + 0x8710),(int *)(cur_game + 0x74c));
    lVar14 = cur_game;
  }
  else {
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = *(undefined4 *)(cur_game + 0x74c);
    }
    *(undefined4 **)(lVar21 + 0x8740) = puVar10 + 1;
  }
  lVar21 = *(long *)(lVar14 + 0x14208);
  piVar11 = *(int **)(lVar21 + 0x8838);
  if (piVar11 == (int *)(*(long *)(lVar21 + 0x8848) + -4)) {
    std::deque<int,std::allocator<int>>::_M_push_back_aux<int_const&>
              ((deque<int,std::allocator<int>> *)(lVar21 + 0x8808),&local_ec);
    lVar14 = cur_game;
  }
  else {
    if (piVar11 != (int *)0x0) {
      *piVar11 = local_ec;
    }
    *(int **)(lVar21 + 0x8838) = piVar11 + 1;
  }
  uVar13 = *(uint *)(lVar14 + 0x738);
  lVar21 = 0x20;
  iVar20 = 1;
  iVar24 = 2;
  *(int *)(*(long *)(lVar14 + 0x14208) + 0x88f8) = param_2;
  lVar14 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(lVar14 + 0x870),uVar13);
  if (1 < *(int *)(lVar14 + 0x278)) {
    do {
      lVar17 = lVar21 + *(long *)(lVar14 + 0x260);
      iVar1 = *(int *)(lVar17 + 4);
      if (((*(byte *)((long)iVar1 * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x268) & 0x10) != 0) &&
         (iVar1 != local_ec)) {
        lVar18 = *(long *)(cur_game + 0x14208);
        lVar19 = (long)iVar24 * 0xf8;
        lVar16 = lVar18 + lVar19;
        piVar11 = *(int **)(lVar16 + 0x8740);
        if (piVar11 == (int *)(*(long *)(lVar16 + 0x8750) + -4)) {
          std::deque<int,std::allocator<int>>::_M_push_back_aux<int_const&>
                    ((deque<int,std::allocator<int>> *)(lVar18 + 0x8710 + lVar19),
                     (int *)(lVar17 + 4));
        }
        else {
          if (piVar11 != (int *)0x0) {
            *piVar11 = iVar1;
          }
          *(int **)(lVar18 + 0x8740 + (long)iVar24 * 0xf8) = piVar11 + 1;
        }
        iVar24 = iVar24 + 1;
      }
      iVar20 = iVar20 + 1;
      lVar21 = lVar21 + 0x20;
    } while (iVar20 < *(int *)(lVar14 + 0x278));
  }
  if ((param_3 < 1) || (param_3 == *(int *)(cur_game + 0x738))) {
LAB_00fc18ba:
    Mission::start_new_party_encounter_mission
              (cur_mission,1,1,0,0,(int *)this,*(int *)(this + 0x24),0);
    this_00 = cur_mission;
    *(int *)(cur_mission + 0xd7ac) = local_ec;
    iVar20 = *(int *)(this + 0x2c0);
    *(int *)(this_00 + 0xa6d0) = iVar20;
    *(int *)(this + 0x2c0) = iVar20 + 1;
    Mission::setup_battle_scene(this_00);
    basic_game[0x78c1] = 0;
    _DAT_020b5020 = 0x3f000000;
    _DAT_020b5024 = 0x3f266666;
    _DAT_020b5028 = 0x3c8b4396;
    _DAT_020b502c = 0x3c8b4396;
    DAT_020b5030 = 0;
    rglMesh::clear((rglMesh *)&DAT_020b4880);
    Mission::tick(cur_mission,0.1,true);
    Mission::tick(cur_mission,0.1,true);
    Mission::tick(cur_mission,0.1,true);
    Conversation_manager::start_new
              ((Conversation_manager *)conversation_man,local_ec,-1,param_3,param_4,true);
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  lVar14 = 0x20;
  local_120 = 0x11;
  uVar23 = (uint)param_3 % 0x2717;
  uVar13 = *(uint *)(cur_game + 0x14160);
  uVar22 = (ulong)(int)uVar23;
  iVar20 = 1;
  lVar21 = cur_game;
  do {
    if (uVar13 <= (uint)param_3) {
      rgl_error("Hash vector failed at index %d",(ulong)(uint)param_3);
    }
    lVar17 = cur_game;
    if (((uint)param_3 < 0x2717) &&
       (lVar16 = lVar21 + (ulong)(uint)param_3 * 8, *(int *)(lVar16 + 0x870) == param_3)) {
      uVar13 = *(uint *)(lVar16 + 0x874);
LAB_00fc164b:
      lVar16 = (ulong)(uVar13 & 0xf) * 0x5e10;
      lVar18 = (long)((int)uVar13 >> 4) << 3;
    }
    else {
      if (*(int *)(lVar21 + 0x870 + uVar22 * 8) == param_3) {
        uVar15 = uVar22;
LAB_00fc1644:
        uVar13 = *(uint *)(lVar21 + 0x874 + uVar15 * 8);
        goto LAB_00fc164b;
      }
      uVar15 = (ulong)uVar23;
      iVar24 = 0;
      do {
        iVar24 = iVar24 + 1;
        uVar15 = (ulong)(((int)uVar15 + 0x4f) % 0x2717);
        if (*(int *)(lVar21 + 0x870 + uVar15 * 8) == param_3) {
          if (iVar24 != 1000) goto LAB_00fc1644;
          break;
        }
      } while (iVar24 != 1000);
      lVar16 = 0x582f0;
      lVar18 = -8;
    }
    if (*(int *)(*(long *)(*(long *)(lVar21 + 0x14148) + lVar18) + 0x278 + lVar16) <= iVar20)
    goto LAB_00fc18ba;
    lVar16 = *(long *)(cur_game + 0x141a8);
    if (*(uint *)(cur_game + 0x14160) <= (uint)param_3) {
      rgl_error("Hash vector failed at index %d",(ulong)(uint)param_3);
    }
    if (((uint)param_3 < 0x2717) &&
       (lVar21 = lVar17 + (ulong)(uint)param_3 * 8, *(int *)(lVar21 + 0x870) == param_3)) {
      uVar13 = *(uint *)(lVar21 + 0x874);
LAB_00fc171c:
      lVar18 = (ulong)(uVar13 & 0xf) * 0x5e10;
      lVar19 = (long)((int)uVar13 >> 4) << 3;
    }
    else {
      if (*(int *)(lVar17 + 0x870 + uVar22 * 8) == param_3) {
        uVar15 = uVar22;
LAB_00fc1714:
        uVar13 = *(uint *)(lVar17 + 0x874 + uVar15 * 8);
        goto LAB_00fc171c;
      }
      uVar15 = (ulong)uVar23;
      iVar24 = 0;
      do {
        iVar24 = iVar24 + 1;
        uVar15 = (ulong)(((int)uVar15 + 0x4f) % 0x2717);
        if (*(int *)(lVar17 + 0x870 + uVar15 * 8) == param_3) {
          if (iVar24 != 1000) goto LAB_00fc1714;
          break;
        }
      } while (iVar24 != 1000);
      lVar18 = 0x582f0;
      lVar19 = -8;
    }
    lVar21 = cur_game;
    if ((*(byte *)(lVar16 + 0x268 +
                  (long)*(int *)(*(long *)(*(long *)(*(long *)(lVar17 + 0x14148) + lVar19) + 0x260 +
                                          lVar18) + 4 + lVar14) * 0x1070) & 0x10) != 0) {
      lVar17 = rglHash_vector<Party>::operator[]
                         ((rglHash_vector<Party> *)(cur_game + 0x870),param_3);
      lVar21 = cur_game;
      lVar19 = lVar14 + *(long *)(lVar17 + 0x260);
      lVar16 = *(long *)(cur_game + 0x14208);
      lVar18 = (long)local_120 * 0xf8;
      lVar17 = lVar16 + lVar18;
      puVar10 = *(undefined4 **)(lVar17 + 0x8740);
      if (puVar10 == (undefined4 *)(*(long *)(lVar17 + 0x8750) + -4)) {
        std::deque<int,std::allocator<int>>::_M_push_back_aux<int_const&>
                  ((deque<int,std::allocator<int>> *)(lVar16 + 0x8710 + lVar18),(int *)(lVar19 + 4))
        ;
        lVar21 = cur_game;
      }
      else {
        if (puVar10 != (undefined4 *)0x0) {
          *puVar10 = *(undefined4 *)(lVar19 + 4);
        }
        *(undefined4 **)(lVar16 + 0x8740 + (long)local_120 * 0xf8) = puVar10 + 1;
      }
      local_120 = local_120 + 1;
    }
    iVar20 = iVar20 + 1;
    lVar14 = lVar14 + 0x20;
    uVar13 = *(uint *)(lVar21 + 0x14160);
  } while( true );
}

