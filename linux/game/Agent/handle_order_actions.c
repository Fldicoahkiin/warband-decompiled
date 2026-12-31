// Agent::handle_order_actions()  Linux 0x10b4550

/* Agent::handle_order_actions() */

void __thiscall Agent::handle_order_actions(Agent *this)

{
  Agent_group *this_00;
  vector<Agent_group_class,std::allocator<Agent_group_class>> *this_01;
  long lVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  ulong uVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  uint *puVar14;
  uint uVar15;
  long lVar16;
  undefined8 *puVar17;
  Agent_group_class *this_02;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  Agent *pAVar21;
  int iVar22;
  uint uVar23;
  long lVar24;
  long in_FS_OFFSET;
  byte bVar25;
  bool local_1115;
  int local_1114;
  int local_1110;
  int local_110c;
  undefined8 local_1108;
  undefined4 local_1100;
  undefined4 local_10f0;
  undefined8 local_10e8;
  undefined4 local_10e0;
  undefined8 local_10d8;
  undefined4 local_10d0;
  undefined8 local_10c8;
  undefined4 local_10c0;
  undefined8 local_10b8;
  undefined4 local_107c;
  long local_40;
  
  lVar16 = cur_mission;
  bVar25 = 0;
  uVar23 = *(uint *)(this + 0x984);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  uVar4 = *(uint *)(this + 0x9490);
  uVar9 = uVar4 & 0xf000000;
  uVar15 = uVar4 & 0x800000;
  local_1115 = uVar15 != 0;
  if (basic_game._32304_4_ == 0) {
    if (7 < uVar23) {
      uVar23 = 7;
    }
  }
  else if (0xfa < uVar23) {
    uVar23 = 0xfa;
  }
  if ((basic_game._32304_4_ == 1) || (uVar9 == 0)) goto LAB_010b46eb;
  lVar24 = (long)(int)uVar23;
  lVar12 = (lVar24 + 0x537) * 0x20 + cur_mission;
  this_00 = (Agent_group *)(lVar12 + 8);
  if (uVar9 == 0xf000000) {
    local_1110 = 0;
    bVar2 = false;
    do {
      this_02 = (Agent_group_class *)((long)local_1110 * 0x10c0 + *(long *)(lVar12 + 0x10));
      if (*(int *)(this + 0xc) == *(int *)this_02) {
        local_110c = -1;
        Agent_group::set_class_leader_agent_id(this_00,&local_1110,&local_110c);
      }
      else {
        cVar3 = Agent_group_class::is_new_leader_better(this_02,(int *)(this + 0xc));
        if (cVar3 != '\0') {
          bVar2 = true;
          Agent_group::set_class_leader_agent_id(this_00,&local_1110,(int *)(this + 0xc));
        }
      }
      local_1110 = local_1110 + 1;
    } while (local_1110 < 9);
    if (!bVar2) {
      local_110c = 0;
      do {
        cVar3 = Agent_group_class::is_new_leader_better
                          ((Agent_group_class *)
                           ((long)local_110c * 0x10c0 + *(long *)(lVar12 + 0x10)),
                           (int *)(this + 0xc));
        if (cVar3 != '\0') {
          Agent_group::set_class_leader_agent_id(this_00,&local_110c,(int *)(this + 0xc));
        }
        local_110c = local_110c + 1;
      } while (local_110c < 9);
    }
LAB_010b4b0b:
    lVar13 = cur_mission;
  }
  else if (uVar9 == 0xe000000) {
    Agent_group::listen_all(this_00,(int *)(this + 0xc),&local_1115);
    lVar13 = cur_mission;
  }
  else {
    lVar13 = cur_mission;
    if (uVar9 == 0xd000000) {
      if (basic_game._32304_4_ == 0) {
        if (uVar15 == 0) {
          Agent_group::listen_none(this_00,(int *)(this + 0xc));
        }
        local_1114 = -1;
        lVar13 = lVar24 * 0x20 + lVar16;
        uVar8 = (*(long *)(lVar13 + 0xa6f8) - *(long *)(lVar13 + 0xa6f0) >> 6) * -0xf4898d5f85bb395;
        if (uVar8 < 10) goto LAB_010b49e8;
        lVar19 = *(long *)(lVar16 + 0x10 + (lVar24 + 0x537) * 0x20);
        if (*(int *)(lVar19 + 0x96c0) == *(int *)(this + 0xc)) {
          local_1114 = 9;
        }
        else {
          piVar7 = (int *)(lVar19 + 0xa780);
          lVar18 = uVar8 - 10;
          lVar19 = 0;
          iVar10 = 9;
          do {
            iVar10 = iVar10 + 1;
            if (lVar18 == lVar19) {
              local_1110 = 9;
              lVar19 = *(long *)(lVar16 + 0x10 + (lVar24 + 0x537) * 0x20);
              if (*(int *)(lVar19 + 0x9758) == 0) goto LAB_010b541d;
              piVar7 = (int *)(lVar19 + 0xa818);
              lVar19 = 0;
              iVar10 = 10;
              goto LAB_010b49e1;
            }
            iVar5 = *piVar7;
            lVar19 = lVar19 + 1;
            piVar7 = piVar7 + 0x430;
          } while (iVar5 != *(int *)(this + 0xc));
          local_1114 = iVar10;
        }
        goto LAB_010b49f6;
      }
    }
    else if (((uint)((int)uVar9 >> 0x18) < 4) || (basic_game._32304_4_ == 0)) {
      pAVar21 = this + 0xc;
      if (uVar15 == 0) {
        Agent_group::listen_none(this_00,(int *)pAVar21);
      }
      iVar10 = ((int)uVar9 >> 0x18) - 1;
      cVar3 = Agent_group_class::is_new_leader_better
                        ((Agent_group_class *)
                         ((long)iVar10 * 0x10c0 + *(long *)(lVar16 + 0x10 + (lVar24 + 0x537) * 0x20)
                         ),(int *)pAVar21);
      if (cVar3 != '\0') {
        local_110c = iVar10;
        Agent_group::set_class_leader_agent_id(this_00,&local_110c,(int *)pAVar21);
      }
      goto LAB_010b4b0b;
    }
  }
  goto LAB_010b4620;
  while( true ) {
    iVar22 = *piVar7;
    lVar19 = lVar19 + 1;
    piVar7 = piVar7 + 0x430;
    iVar10 = iVar5 + 1;
    if (iVar22 == 0) break;
LAB_010b49e1:
    iVar5 = iVar10;
    if (lVar19 == lVar18) goto LAB_010b49e8;
  }
  local_1110 = iVar5;
LAB_010b541d:
  local_110c = -1;
  local_1114 = local_1110;
  Agent_group::set_class_leader_agent_id(this_00,&local_1110,&local_110c);
LAB_010b49e8:
  if (local_1114 < 0) {
    local_10f0 = 2;
    local_10e0 = 2;
    local_10d0 = 2;
    local_10c0 = 2;
    local_10e8 = DAT_040ff1b0;
    local_10d8 = DAT_040ff1b0;
    local_10c8 = DAT_040ff1b0;
    local_10b8 = DAT_040ff1b0;
    this_01 = (vector<Agent_group_class,std::allocator<Agent_group_class>> *)
              (lVar16 + 0x10 + (lVar24 + 0x537) * 0x20);
    puVar11 = *(undefined8 **)(lVar13 + 0xa6f8);
    if (puVar11 == *(undefined8 **)(lVar16 + 0xa700 + lVar24 * 0x20)) {
      std::vector<Agent_group_class,std::allocator<Agent_group_class>>::
      _M_emplace_back_aux<Agent_group_class>(this_01,(Agent_group_class *)&local_1108);
      puVar11 = *(undefined8 **)(lVar13 + 0xa6f8);
    }
    else {
      if (puVar11 != (undefined8 *)0x0) {
        puVar17 = &local_1108;
        puVar20 = puVar11;
        for (lVar19 = 0x218; lVar19 != 0; lVar19 = lVar19 + -1) {
          *puVar20 = *puVar17;
          puVar17 = puVar17 + (ulong)bVar25 * -2 + 1;
          puVar20 = puVar20 + (ulong)bVar25 * -2 + 1;
        }
      }
      puVar11 = puVar11 + 0x218;
      *(undefined8 **)(lVar13 + 0xa6f8) = puVar11;
    }
    lVar19 = *(long *)(this_01 + 8);
    *(undefined4 *)(lVar19 + -0x1060) = 0x41a00000;
    *(undefined4 *)(lVar19 + -0x105c) = 0x41a00000;
    *(undefined4 *)(lVar19 + -0x1058) = 0x41a00000;
    *(undefined4 *)(lVar19 + -0x10bc) = 0;
    *(undefined4 *)(lVar19 + -0x10b8) = 0;
    *(undefined4 *)(lVar19 + -0x10b4) = 3;
    *(undefined4 *)(lVar19 + -0x10b0) = 1;
    *(undefined4 *)(lVar19 + -0x1068) = 0;
    *(undefined4 *)(lVar19 + -0x10c0) = 0xffffffff;
    *(undefined4 *)(lVar19 + -0x1064) = 0xffffffff;
    *(undefined4 *)(lVar19 + -0x1038) = 0;
    *(undefined4 *)(lVar19 + -0x1034) = 0x3a83126f;
    *(undefined4 *)(lVar19 + -0x1030) = 0;
    *(undefined4 *)(lVar19 + -0x1024) = 4;
    *(undefined4 *)(lVar19 + -0x1020) = 2;
    *(undefined8 *)(lVar19 + -0x101c) = *(undefined8 *)(lVar19 + -0x1060);
    *(undefined8 *)(lVar19 + -0x1014) = *(undefined8 *)(lVar19 + -0x1058);
    *(undefined8 *)(lVar19 + -0x1040) = 0;
    *(undefined4 *)(lVar19 + -0x1050) = 0;
    *(undefined4 *)(lVar19 + -0x104c) = 0;
    *(undefined4 *)(lVar19 + -0x1048) = 0;
    *(undefined4 *)(lVar19 + -0x100c) = 0xffffffff;
    *(undefined4 *)(lVar19 + -0x1028) = 0;
    *(undefined4 *)(lVar19 + -0x1008) = 0;
    local_1114 = (int)((long)puVar11 - *(long *)(lVar13 + 0xa6f0) >> 6) * 0x7a44c6b + -1;
  }
LAB_010b49f6:
  Agent_group::set_class_leader_agent_id(this_00,&local_1114,(int *)(this + 0xc));
  uVar4 = *(uint *)(cur_mission + 8);
  uVar8 = (ulong)uVar4;
  lVar13 = cur_mission;
  if (0 < (int)uVar4) {
    uVar9 = 0;
    iVar10 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
    while (iVar10 == 0) {
      uVar9 = uVar9 + 1;
      if (uVar9 == uVar4) goto LAB_010b4ac7;
      iVar10 = *(int *)((ulong)(uVar9 & 0xf) * 0x94c0 + (*(long **)(cur_mission + 0x28))[uVar9 >> 4]
                       + 8);
    }
    lVar24 = (lVar24 + 0x537) * 0x20;
    while ((int)uVar9 < (int)uVar8) {
      lVar18 = (long)local_1114;
      lVar19 = *(long *)(lVar16 + 0x10 + lVar24);
      iVar10 = *(int *)(lVar19 + 0x98 + lVar18 * 0x10c0);
      if (iVar10 < 0x14) {
        lVar1 = *(long *)(lVar13 + 0x28);
        pAVar21 = (Agent *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                           *(long *)(lVar1 + (ulong)(uVar9 >> 4) * 8));
        if ((*(int *)(pAVar21 + 0x34) == 1) && (*(int *)(pAVar21 + 0x2a8) == 1)) {
          uVar4 = *(uint *)(pAVar21 + 0x984);
          if (basic_game._32304_4_ == 0) {
            if (7 < uVar4) {
              uVar4 = 7;
            }
          }
          else if (0xfa < uVar4) {
            uVar4 = 0xfa;
          }
          if ((uVar23 == uVar4) &&
             ((*(float *)(pAVar21 + 0x4c) - *(float *)(this + 0x4c)) *
              (*(float *)(pAVar21 + 0x4c) - *(float *)(this + 0x4c)) +
              (*(float *)(pAVar21 + 0x48) - *(float *)(this + 0x48)) *
              (*(float *)(pAVar21 + 0x48) - *(float *)(this + 0x48)) +
              (*(float *)(pAVar21 + 0x44) - *(float *)(this + 0x44)) *
              (*(float *)(pAVar21 + 0x44) - *(float *)(this + 0x44)) < 25.0)) {
            iVar5 = *(int *)(pAVar21 + 0x988);
            iVar22 = local_1114;
            if (iVar5 < 0) {
              iVar5 = FUN_0107d3a0(pAVar21);
              iVar22 = (int)lVar18;
            }
            if (iVar22 != iVar5) {
              if (8 < iVar5) {
                puVar14 = (uint *)(lVar19 + (long)iVar5 * 0x10c0);
                uVar4 = *puVar14;
                if (((-1 < (int)uVar4) && ((int)uVar4 < *(int *)(lVar13 + 0xc))) &&
                   (lVar19 = (ulong)(uVar4 & 0xf) * 0x94c0 +
                             *(long *)(lVar1 + (ulong)(uVar4 >> 4) * 8), *(int *)(lVar19 + 8) != 0))
                {
                  if (0.0 < (float)((&rgl_cur_msec)[*(int *)(pAVar21 + 0x990)] -
                                   *(long *)(pAVar21 + 0x998)) / 100000.0) {
                    iVar5 = (*(int *)(lVar13 + 0xc) -
                            (int)(*(long *)(lVar13 + 0x18) - *(long *)(lVar13 + 0x10) >> 2)) -
                            DAT_03117f14;
                    if (iVar5 < 0) {
                      iVar5 = 0;
                    }
                    uVar4 = puVar14[0x26];
                    iVar5 = (int)((float)iVar5 / (float)DAT_03117f14);
                    if ((iVar5 < (int)uVar4) &&
                       ((float)(((*(short *)(&DAT_0312748a + (long)*(int *)(lVar19 + 0x3c) * 0x103c8
                                            ) + 5) * (iVar10 + iVar5)) /
                               (int)((iVar5 + uVar4) *
                                    (*(short *)(&DAT_0312748a +
                                               (long)*(int *)(this + 0x3c) * 0x103c8) + 5))) < 1.0))
                    goto LAB_010b4fb1;
                  }
                  goto LAB_010b4a92;
                }
              }
LAB_010b4fb1:
              set_special_class(pAVar21,&local_1114);
              uVar8 = (ulong)*(uint *)(cur_mission + 8);
              lVar13 = cur_mission;
            }
          }
        }
      }
LAB_010b4a92:
      uVar9 = uVar9 + 1;
      if ((int)uVar9 < (int)(uint)uVar8) {
        while (*(int *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(lVar13 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 8) == 0) {
          uVar9 = uVar9 + 1;
          if (uVar9 == (uint)uVar8) goto LAB_010b4ac7;
        }
      }
    }
  }
LAB_010b4ac7:
LAB_010b4620:
  if ((*(int *)(this + 0xc) == *(int *)(lVar13 + 0xd0)) ||
     ((0 < *(int *)(this + 0x3c) && (basic_game._32304_4_ != 0)))) {
    local_1108._0_4_ = 0xffffffff;
    local_1108._4_4_ = 0xffffffff;
    local_1100 = 2;
    local_107c = 0;
    local_110c = 0;
    Combat_message::init_combat_message
              ((Combat_message *)&local_1108,(int *)(this + 0x3c),(int *)(this + 0xc),&local_110c);
    if (basic_game._32304_4_ == 0) {
      piVar7 = *(int **)(lVar12 + 0x10);
      iVar10 = *(int *)(this + 0xc);
      piVar6 = piVar7;
      do {
        if (*piVar6 != iVar10) {
          lVar16 = *(long *)(lVar12 + 0x18);
          local_110c = 0;
          if ((lVar16 - (long)piVar7 >> 6) * -0xf4898d5f85bb395 != 0) {
            uVar8 = 0;
            while( true ) {
              if (piVar7[uVar8 * 0x430] == iVar10) {
                Combat_message::add_message_value((Combat_message *)&local_1108,&local_110c);
                lVar16 = *(long *)(lVar12 + 0x18);
              }
              piVar7 = *(int **)(lVar12 + 0x10);
              local_110c = local_110c + 1;
              uVar8 = (ulong)local_110c;
              if ((ulong)((lVar16 - (long)piVar7 >> 6) * -0xf4898d5f85bb395) <= uVar8) break;
              iVar10 = *(int *)(this + 0xc);
            }
          }
          goto LAB_010b46da;
        }
        piVar6 = piVar6 + 0x430;
      } while (piVar6 != piVar7 + 0x25b0);
LAB_010b46c3:
      local_110c = -1;
      Combat_message::add_message_value((Combat_message *)&local_1108,&local_110c);
    }
    else {
      piVar7 = *(int **)(lVar12 + 0x10);
      iVar10 = *(int *)(this + 0xc);
      iVar5 = *piVar7;
      if (((iVar5 == iVar10) && (piVar7[0x430] == iVar5)) && (piVar7[0x860] == iVar5))
      goto LAB_010b46c3;
      local_110c = 0;
      while( true ) {
        if (piVar7[(long)local_110c * 0x430] == iVar10) {
          Combat_message::add_message_value((Combat_message *)&local_1108,&local_110c);
        }
        local_110c = local_110c + 1;
        if (2 < local_110c) break;
        piVar7 = *(int **)(lVar12 + 0x10);
        iVar10 = *(int *)(this + 0xc);
      }
    }
LAB_010b46da:
    Combat_message::display_message((Combat_message *)&local_1108);
  }
  uVar4 = *(uint *)(this + 0x9490);
LAB_010b46eb:
  uVar4 = uVar4 & 0xff000;
  if (uVar4 == 0xe000) {
    issue_order(this,9);
  }
  else if (uVar4 < 0xe001) {
    if (uVar4 == 0x7000) {
      issue_order(this,4);
    }
    else if (uVar4 < 0x7001) {
      if (uVar4 == 0x3000) {
        issue_order(this,2);
      }
      else if (uVar4 < 0x3001) {
        if (uVar4 == 0x1000) {
          issue_order(this,0);
        }
        else if (uVar4 == 0x2000) {
          issue_order(this,1);
        }
      }
      else if (uVar4 == 0x5000) {
        issue_order(this,0xe);
      }
      else if (uVar4 == 0x6000) {
        issue_order(this,3);
      }
      else if (uVar4 == 0x4000) {
        issue_order(this,0xb);
      }
    }
    else if (uVar4 == 0xa000) {
      issue_order(this,5);
    }
    else if (uVar4 < 0xa001) {
      if (uVar4 == 0x8000) {
        if (module_ini_options._388_4_ == 0) {
          issue_order(this,0xc);
        }
      }
      else if (uVar4 == 0x9000) {
        issue_order(this,0xd);
      }
    }
    else if (uVar4 == 0xc000) {
      issue_order(this,7);
    }
    else if (uVar4 == 0xd000) {
      issue_order(this,8);
    }
    else if (uVar4 == 0xb000) {
      issue_order(this,6);
    }
  }
  else if (uVar4 == 0x15000) {
    if (module_ini_options._388_4_ != 0) {
      issue_order(this,0x14);
    }
  }
  else if (uVar4 < 0x15001) {
    if (uVar4 == 0x11000) {
      if (module_ini_options._388_4_ != 0) {
        issue_order(this,0x10);
      }
    }
    else if (uVar4 < 0x11001) {
      if (uVar4 == 0xf000) {
        issue_order(this,10);
      }
      else if ((uVar4 == 0x10000) && (module_ini_options._388_4_ != 0)) {
        issue_order(this,0xf);
      }
    }
    else if (uVar4 == 0x13000) {
      if (module_ini_options._388_4_ != 0) {
        issue_order(this,0x12);
      }
    }
    else if (uVar4 == 0x14000) {
      if (module_ini_options._388_4_ != 0) {
        issue_order(this,0x13);
      }
    }
    else if ((uVar4 == 0x12000) && (module_ini_options._388_4_ != 0)) {
      issue_order(this,0x11);
    }
  }
  else if (uVar4 == 0x18000) {
    if (module_ini_options._388_4_ != 0) {
      issue_order(this,0x17);
    }
  }
  else if (uVar4 < 0x18001) {
    if (uVar4 == 0x16000) {
      if (module_ini_options._388_4_ != 0) {
        issue_order(this,0x15);
      }
    }
    else if ((uVar4 == 0x17000) && (module_ini_options._388_4_ != 0)) {
      issue_order(this,0x16);
    }
  }
  else if (uVar4 == 0x1a000) {
    if (module_ini_options._388_4_ != 0) {
      issue_order(this,0x19);
    }
  }
  else if (uVar4 == 0x1b000) {
    if (module_ini_options._388_4_ != 0) {
      issue_order(this,0x1a);
    }
  }
  else if ((uVar4 == 0x19000) && (module_ini_options._388_4_ != 0)) {
    issue_order(this,0x18);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

