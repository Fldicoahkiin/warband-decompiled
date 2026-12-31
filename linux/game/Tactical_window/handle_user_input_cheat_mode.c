// Tactical_window::handle_user_input_cheat_mode()  Linux 0xf11af0

/* Tactical_window::handle_user_input_cheat_mode() */

bool Tactical_window::handle_user_input_cheat_mode(void)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  uint uVar6;
  Agent *pAVar7;
  long lVar8;
  Agent *this;
  ulong uVar9;
  long in_FS_OFFSET;
  bool bVar10;
  float fVar11;
  bool local_ad;
  uint local_ac;
  undefined4 local_a8;
  uint local_a4;
  ulong local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_84;
  undefined8 local_80;
  long lStack_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_50;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 local_46;
  undefined4 local_24;
  long local_20;
  
  iVar1 = DAT_0449e314;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  bVar10 = false;
  if (DAT_0449e314 == 0) {
    if (DAT_0449e514 == 0) goto LAB_00f11f52;
    if (DAT_0449e3ac != 0) goto LAB_00f11b36;
    bVar10 = false;
LAB_00f11b54:
    if (DAT_0449e514 == 0) goto LAB_00f11f52;
  }
  else {
    bVar10 = false;
    if (DAT_0449e3ac != 0) {
LAB_00f11b36:
      bVar10 = DAT_0449e7ac == 0;
      if (bVar10) {
        basic_game[0x7f61] = basic_game[0x7f61] ^ 1;
      }
      if (DAT_0449e314 == 0) goto LAB_00f11b54;
    }
  }
  if ((DAT_0449e3fc != 0) && (DAT_0449e7fc == 0)) {
    *(byte *)(cur_game + 0x754) = *(byte *)(cur_game + 0x754) ^ 1;
    bVar10 = true;
  }
  if (iVar1 == 0) {
    if (DAT_0449e514 == 0) goto LAB_00f11f52;
    if (DAT_0449e39c != 0) goto LAB_00f11b9d;
LAB_00f11bfd:
    if (DAT_0449e514 == 0) goto LAB_00f11f52;
  }
  else if (DAT_0449e39c != 0) {
LAB_00f11b9d:
    if ((((DAT_0449e79c == 0) && (uVar3 = *(uint *)(cur_mission + 0xd0), -1 < (int)uVar3)) &&
        ((int)uVar3 < *(int *)(cur_mission + 0xc))) &&
       (lVar4 = (ulong)(uVar3 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8),
       *(int *)(lVar4 + 8) != 0)) {
      if (*(int *)(lVar4 + 0x2a8) == 2) {
        *(undefined4 *)(lVar4 + 0x2a8) = 1;
        bVar10 = true;
      }
      else {
        *(undefined4 *)(lVar4 + 0x2a8) = 2;
        bVar10 = true;
      }
    }
    if (iVar1 == 0) goto LAB_00f11bfd;
  }
  if ((DAT_0449e398 != 0) && (DAT_0449e798 == 0)) {
    uVar3 = *(uint *)(cur_mission + 0xd0);
    if (-1 < (int)uVar3) {
      bVar10 = true;
      if ((*(int *)(cur_mission + 0xc) <= (int)uVar3) ||
         (plVar5 = *(long **)(cur_mission + 0x28),
         *(int *)((ulong)(uVar3 & 0xf) * 0x94c0 + plVar5[uVar3 >> 4] + 8) == 0))
      goto joined_r0x00f11c21;
      uVar3 = *(uint *)(cur_mission + 8);
      if (0 < (int)uVar3) {
        if (*(int *)(*plVar5 + 8) != 0) {
          local_ac = 0;
LAB_00f121c3:
          do {
            pAVar7 = (Agent *)((ulong)(local_ac & 0xf) * 0x94c0 + plVar5[local_ac >> 4]);
            if (((*(int *)(pAVar7 + 0x34) == 1) && (*(int *)(pAVar7 + 0x2c) == 0)) &&
               (cVar2 = Agent::is_enemy((Agent *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) *
                                                  0x94c0 + plVar5[*(uint *)(cur_mission + 0xd0) >> 4
                                                                 ]),pAVar7), cVar2 != '\0')) {
              if (((DAT_0449e348 == 0) && (DAT_0449e378 == 0)) ||
                 ((uVar3 = *(uint *)(pAVar7 + 0x120), (int)uVar3 < 0 ||
                  (*(int *)(cur_mission + 0xc) <= (int)uVar3)))) {
LAB_00f12862:
                local_a4 = *(uint *)(cur_mission + 0xd0);
                pAVar7 = (Agent *)((ulong)(local_ac & 0xf) * 0x94c0 +
                                  *(long *)(*(long *)(cur_mission + 0x28) +
                                           (ulong)(local_ac >> 4) * 8));
                local_a0 = *(ulong *)(pAVar7 + 0x44);
                local_98 = *(undefined8 *)(pAVar7 + 0x4c);
                local_68 = 0x42c80000;
              }
              else {
                lVar4 = (ulong)(uVar3 & 0xf) * 0x94c0;
                if (*(int *)(*(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8) + 8
                            + lVar4) == 0) goto LAB_00f12862;
                local_a4 = *(uint *)(cur_mission + 0xd0);
                pAVar7 = (Agent *)(lVar4 + *(long *)(*(long *)(cur_mission + 0x28) +
                                                    (ulong)(uVar3 >> 4) * 8));
                local_a0 = *(ulong *)(pAVar7 + 0x44);
                local_98 = *(undefined8 *)(pAVar7 + 0x4c);
                local_68 = 0x43480000;
              }
              lStack_78 = (ulong)uStack_84 << 0x20;
              local_80 = 0x3f800000;
              local_24 = 0;
              local_46 = 0;
              local_47 = 0;
              local_48 = 0;
              local_50 = 0;
              local_58 = 0xffffffff;
              local_5c = 2;
              local_60 = 0;
              local_64 = 0;
              local_6c = 1;
              local_70 = 0;
              uStack_88 = 0;
              uStack_8c = 0;
              local_90 = 0x3f800000;
              local_a8 = 0;
              local_ad = true;
              Agent::register_blow(pAVar7,(Blow *)&local_a8,&local_ad);
              if (DAT_0449e380 == 0) {
                bVar10 = DAT_0449e580 == 0;
              }
              else {
                bVar10 = false;
              }
            }
            else {
              bVar10 = false;
            }
            rglStable_vector<Agent>::next
                      ((rglStable_vector<Agent> *)(cur_mission + 8),(int *)&local_ac);
            if ((*(int *)(cur_mission + 8) <= (int)local_ac) || (bVar10)) goto LAB_00f12240;
            plVar5 = *(long **)(cur_mission + 0x28);
          } while( true );
        }
        uVar6 = 0;
        do {
          uVar6 = uVar6 + 1;
          if (uVar6 == uVar3) goto LAB_00f12240;
        } while (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 + plVar5[uVar6 >> 4] + 8) == 0);
        local_ac = uVar6;
        if ((int)uVar6 < (int)uVar3) goto LAB_00f121c3;
      }
    }
LAB_00f12240:
    bVar10 = true;
  }
joined_r0x00f11c21:
  if ((DAT_0449e314 == 0) && (DAT_0449e514 == 0)) goto LAB_00f11f52;
  if ((DAT_0449e3a0 != 0) && (DAT_0449e7a0 == 0)) {
    uVar3 = *(uint *)(cur_mission + 8);
    if ((int)uVar3 < 1) {
LAB_00f11ca8:
      bVar10 = true;
    }
    else {
      if (*(int *)(**(long **)(cur_mission + 0x28) + 8) == 0) {
        uVar6 = 0;
        do {
          uVar6 = uVar6 + 1;
          if (uVar6 == uVar3) goto LAB_00f11ca8;
        } while (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                          (*(long **)(cur_mission + 0x28))[uVar6 >> 4] + 8) == 0);
        local_ac = uVar6;
        if ((int)uVar3 <= (int)uVar6) goto LAB_00f11ca8;
      }
      else {
        local_ac = 0;
      }
      do {
        uVar3 = *(uint *)(cur_mission + 0xd0);
        if (local_ac == uVar3) {
LAB_00f1231c:
          bVar10 = false;
        }
        else {
          pAVar7 = (Agent *)((ulong)(local_ac & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_ac >> 4) * 8));
          if (((*(int *)(pAVar7 + 0x34) != 1) || (*(int *)(pAVar7 + 0x2c) != 0)) ||
             (cVar2 = Agent::is_friend((Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                                                *(long *)(*(long *)(cur_mission + 0x28) +
                                                         (ulong)(uVar3 >> 4) * 8)),pAVar7),
             cVar2 == '\0')) goto LAB_00f1231c;
          uStack_88 = 0;
          lStack_78 = (ulong)uStack_84 << 0x20;
          local_90 = 0x3f800000;
          uStack_8c = 0;
          local_80 = 0x3f800000;
          local_a4 = *(uint *)(cur_mission + 0xd0);
          local_50 = 0;
          local_a8 = 0;
          local_70 = 0;
          local_58 = 0xffffffff;
          local_64 = 0;
          local_60 = 0;
          local_48 = 0;
          local_24 = 0;
          pAVar7 = (Agent *)((ulong)(local_ac & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_ac >> 4) * 8));
          local_6c = 1;
          local_47 = 0;
          local_46 = 0;
          local_5c = 2;
          local_98 = *(undefined8 *)(pAVar7 + 0x4c);
          local_a0 = *(ulong *)(pAVar7 + 0x44);
          local_68 = 0x42c80000;
          local_ad = true;
          Agent::register_blow(pAVar7,(Blow *)&local_a8,&local_ad);
          if (DAT_0449e348 == 0) {
            bVar10 = DAT_0449e378 == 0;
          }
          else {
            bVar10 = false;
          }
        }
        rglStable_vector<Agent>::next((rglStable_vector<Agent> *)(cur_mission + 8),(int *)&local_ac)
        ;
        if (*(int *)(cur_mission + 8) <= (int)local_ac) goto LAB_00f11ca8;
      } while (!bVar10);
      bVar10 = true;
    }
  }
  if ((DAT_0449e314 == 0) && (DAT_0449e514 == 0)) goto LAB_00f11f52;
  if ((DAT_0449e3a4 != 0) && (DAT_0449e7a4 == 0)) {
    uVar3 = *(uint *)(cur_mission + 8);
    if (0 < (int)uVar3) {
      if (*(int *)(**(long **)(cur_mission + 0x28) + 8) == 0) {
        uVar6 = 0;
        do {
          uVar6 = uVar6 + 1;
          if (uVar6 == uVar3) goto LAB_00f120fe;
        } while (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                          (*(long **)(cur_mission + 0x28))[uVar6 >> 4] + 8) == 0);
        local_ac = uVar6;
        if ((int)uVar3 <= (int)uVar6) goto LAB_00f120fe;
      }
      else {
        local_ac = 0;
      }
      do {
        uVar3 = *(uint *)(cur_mission + 0xd0);
        if (local_ac != uVar3) {
          pAVar7 = (Agent *)((ulong)(local_ac & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_ac >> 4) * 8));
          if (((*(int *)(pAVar7 + 0x34) == 1) && (*(int *)(pAVar7 + 0x2c) == 0)) &&
             (cVar2 = Agent::is_friend((Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                                                *(long *)(*(long *)(cur_mission + 0x28) +
                                                         (ulong)(uVar3 >> 4) * 8)),pAVar7),
             cVar2 != '\0')) {
            local_a8 = 0;
            local_a4 = 0;
            local_a0 = local_a0 & 0xffffffff00000000;
            Agent::start_running_away
                      ((Agent *)((ulong)(local_ac & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_ac >> 4) * 8
                                         )),(rglVec3 *)&local_a8);
            if ((DAT_0449e348 == 0) && (DAT_0449e378 == 0)) {
              rglStable_vector<Agent>::next
                        ((rglStable_vector<Agent> *)(cur_mission + 8),(int *)&local_ac);
              break;
            }
          }
        }
        rglStable_vector<Agent>::next((rglStable_vector<Agent> *)(cur_mission + 8),(int *)&local_ac)
        ;
      } while ((int)local_ac < *(int *)(cur_mission + 8));
    }
LAB_00f120fe:
    bVar10 = true;
  }
  if ((DAT_0449e314 == 0) && (DAT_0449e514 == 0)) goto LAB_00f11f52;
  if ((DAT_0449e3a8 != 0) && (DAT_0449e7a8 == 0)) {
    uVar3 = *(uint *)(cur_mission + 8);
    if (0 < (int)uVar3) {
      if (*(int *)(**(long **)(cur_mission + 0x28) + 8) == 0) {
        uVar6 = 0;
        do {
          uVar6 = uVar6 + 1;
          if (uVar6 == uVar3) goto LAB_00f11d7c;
        } while (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                          (*(long **)(cur_mission + 0x28))[uVar6 >> 4] + 8) == 0);
        local_ac = uVar6;
        if ((int)uVar3 <= (int)uVar6) goto LAB_00f11d7c;
      }
      else {
        local_ac = 0;
      }
      do {
        uVar3 = *(uint *)(cur_mission + 0xd0);
        if (local_ac != uVar3) {
          pAVar7 = (Agent *)((ulong)(local_ac & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_ac >> 4) * 8));
          if (((*(int *)(pAVar7 + 0x34) == 1) && (*(int *)(pAVar7 + 0x2c) == 0)) &&
             (cVar2 = Agent::is_enemy((Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                                               *(long *)(*(long *)(cur_mission + 0x28) +
                                                        (ulong)(uVar3 >> 4) * 8)),pAVar7),
             cVar2 != '\0')) {
            local_a8 = 0;
            local_a4 = 0;
            local_a0 = local_a0 & 0xffffffff00000000;
            Agent::start_running_away
                      ((Agent *)((ulong)(local_ac & 0xf) * 0x94c0 +
                                *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(local_ac >> 4) * 8
                                         )),(rglVec3 *)&local_a8);
            if ((DAT_0449e348 == 0) && (DAT_0449e378 == 0)) {
              rglStable_vector<Agent>::next
                        ((rglStable_vector<Agent> *)(cur_mission + 8),(int *)&local_ac);
              bVar10 = true;
              goto LAB_00f11d81;
            }
          }
        }
        rglStable_vector<Agent>::next((rglStable_vector<Agent> *)(cur_mission + 8),(int *)&local_ac)
        ;
      } while ((int)local_ac < *(int *)(cur_mission + 8));
    }
LAB_00f11d7c:
    bVar10 = true;
  }
LAB_00f11d81:
  if (DAT_0449e314 == 0) {
    if (DAT_0449e514 == 0) goto LAB_00f11f52;
    if (DAT_0449e394 != 0) goto joined_r0x00f122d4;
LAB_00f11f30:
    if ((DAT_0449e314 == 0) && (DAT_0449e514 == 0)) goto LAB_00f11f52;
  }
  else if (DAT_0449e394 != 0) {
joined_r0x00f122d4:
    if (((DAT_0449e794 == 0) && (uVar3 = *(uint *)(cur_mission + 0xd0), -1 < (int)uVar3)) &&
       ((int)uVar3 < *(int *)(cur_mission + 0xc))) {
      uVar9 = (ulong)(uVar3 >> 4);
      lVar4 = (ulong)(uVar3 & 0xf) * 0x94c0;
      lVar8 = lVar4 + *(long *)(*(long *)(cur_mission + 0x28) + uVar9 * 8);
      if (*(int *)(lVar8 + 8) != 0) {
        if ((DAT_0449e348 == 0) && (DAT_0449e378 == 0)) {
          local_90 = 0x3f800000;
          uStack_8c = 0;
          uStack_88 = 0;
          local_50 = 0;
          local_a8 = 0;
          lStack_78 = (ulong)uStack_84 << 0x20;
          pAVar7 = (Agent *)(lVar4 + *(long *)(*(long *)(cur_mission + 0x28) + uVar9 * 8));
          local_68 = 0;
          local_80 = 0x3f800000;
          local_58 = 0xffffffff;
          local_64 = 0;
          local_a0 = *(ulong *)(pAVar7 + 0x44);
          local_98 = *(undefined8 *)(pAVar7 + 0x4c);
          local_60 = 0;
          local_48 = 0;
          local_24 = 0;
          local_6c = 1;
          local_47 = 0;
          local_46 = 0;
          local_5c = 2;
          local_70 = 9;
          local_a4 = uVar3;
          fVar11 = (float)Agent::get_eye_height(pAVar7);
          local_68 = 0x43480000;
          local_98 = CONCAT44(local_98._4_4_,fVar11 + (float)local_98);
          uVar3 = *(uint *)(cur_mission + 0xd0);
          lVar4 = *(long *)(cur_mission + 0x28);
        }
        else {
          uVar6 = *(uint *)(lVar8 + 0x120);
          if (((int)uVar6 < 0) ||
             ((*(int *)(cur_mission + 0xc) <= (int)uVar6 ||
              (*(int *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                        *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8) + 8) == 0
              )))) goto LAB_00f11f30;
          local_90 = 0x3f800000;
          uStack_8c = 0;
          uStack_88 = 0;
          local_50 = 0;
          local_a8 = 0;
          lStack_78 = (ulong)uStack_84 << 0x20;
          local_68 = 0;
          local_80 = 0x3f800000;
          local_58 = 0xffffffff;
          local_64 = 0;
          uVar6 = *(uint *)(*(long *)(*(long *)(cur_mission + 0x28) + uVar9 * 8) + 0x120 + lVar4);
          local_60 = 0;
          local_48 = 0;
          local_24 = 0;
          local_6c = 1;
          local_47 = 0;
          local_46 = 0;
          local_5c = 2;
          local_70 = 7;
          pAVar7 = (Agent *)((ulong)(uVar6 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar6 >> 4) * 8));
          local_a0 = *(ulong *)(pAVar7 + 0x44);
          local_98 = *(undefined8 *)(pAVar7 + 0x4c);
          local_a4 = uVar3;
          fVar11 = (float)Agent::get_eye_height(pAVar7);
          local_68 = 0x44fa0000;
          local_98 = CONCAT44(local_98._4_4_,fVar11 + (float)local_98);
          lVar4 = *(long *)(cur_mission + 0x28);
          uVar3 = *(uint *)((ulong)(*(uint *)(cur_mission + 0xd0) & 0xf) * 0x94c0 +
                            *(long *)(lVar4 + (ulong)(*(uint *)(cur_mission + 0xd0) >> 4) * 8) +
                           0x120);
        }
        local_ac = CONCAT31(local_ac._1_3_,1);
        Agent::register_blow
                  ((Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                            *(long *)(lVar4 + (ulong)(uVar3 >> 4) * 8)),(Blow *)&local_a8,
                   (bool *)&local_ac);
        bVar10 = true;
      }
    }
    goto LAB_00f11f30;
  }
  if ((DAT_0449e32c != 0) &&
     (((DAT_0449e72c == 0 && (uVar3 = *(uint *)(cur_mission + 0xd0), -1 < (int)uVar3)) &&
      ((int)uVar3 < *(int *)(cur_mission + 0xc))))) {
    pAVar7 = (Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                      *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8));
    if (*(int *)(pAVar7 + 8) != 0) {
      if (((DAT_0449e348 == 0) && (DAT_0449e378 == 0)) ||
         ((uVar3 = *(uint *)(pAVar7 + 0x120), (int)uVar3 < 0 ||
          ((*(int *)(cur_mission + 0xc) <= (int)uVar3 ||
           (this = (Agent *)((ulong)(uVar3 & 0xf) * 0x94c0 +
                            *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar3 >> 4) * 8)),
           *(int *)(this + 8) == 0)))))) {
        Agent::set_hit_points(pAVar7,(float *)(pAVar7 + 0x92a4));
        bVar10 = true;
      }
      else {
        Agent::set_hit_points(this,(float *)(this + 0x92a4));
        bVar10 = true;
      }
    }
  }
LAB_00f11f52:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar10;
}

