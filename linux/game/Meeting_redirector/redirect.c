// Meeting_redirector::redirect(bool&)  Linux 0xfc1ab0

/* Meeting_redirector::redirect(bool&) */

void __thiscall Meeting_redirector::redirect(Meeting_redirector *this,bool *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined8 extraout_RDX;
  int iVar11;
  long in_FS_OFFSET;
  int local_a8 [34];
  long local_20;
  
  lVar5 = cur_game;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (*this != (Meeting_redirector)0x0) {
    iVar9 = *(int *)(cur_game + 0x774);
    if (*(int *)(this + 8) < 1) {
      if (iVar9 == 0) {
        *(undefined4 *)(cur_game + 0x774) = 1;
        iVar9 = 1;
      }
LAB_00fc1c6b:
      Meta_mission::apply_mission_result(0x40f5860,iVar9);
      *(undefined4 *)(lVar5 + 0x774) = 0;
    }
    else if (iVar9 != 0) goto LAB_00fc1c6b;
    lVar5 = cur_game;
    *this = (Meeting_redirector)0x0;
  }
  if (*(int *)(lVar5 + 0x76c) != 0) {
    Meta_mission::apply_mission_result(0x40f5860,*(int *)(lVar5 + 0x76c));
    *(undefined4 *)(lVar5 + 0x76c) = 0;
    lVar5 = cur_game;
  }
  *(undefined4 *)(lVar5 + 0x76c) = 0;
  puVar3 = &_rgl_two_to_the_power_table;
  do {
    uVar8 = (uint)*puVar3;
    if ((cur_meta_mission._60_4_ & uVar8) != 0) {
      cur_meta_mission._60_4_ = cur_meta_mission._60_4_ & ~uVar8;
      *param_1 = true;
      uVar2 = cur_meta_mission._316_4_;
      lVar1 = DAT_040f3fc0;
      lVar4 = DAT_040f3fb8;
      if ((uVar8 - 1 < 2) || (uVar8 == 0x40)) {
        if (uVar8 == 1) {
          lVar4 = (long)(int)cur_meta_mission._312_4_;
          *this = (Meeting_redirector)0x1;
          uVar8 = *(uint *)(cur_meta_mission + lVar4 * 4);
          if (uVar8 == *(uint *)(lVar5 + 0x738)) {
            iVar9 = *(int *)(lVar5 + 0x164e8);
          }
          else {
            iVar9 = -0x1bf;
            if (-1 < (int)uVar8) {
              lVar5 = rglHash_vector<Party>::operator[]
                                ((rglHash_vector<Party> *)(lVar5 + 0x870),uVar8);
              iVar9 = *(int *)(*(long *)(lVar5 + 0x260) + 4) * 0x1bf;
              lVar4 = (long)(int)cur_meta_mission._312_4_;
              lVar5 = cur_game;
            }
            iVar9 = iVar9 + 0x45db + uVar8 * 0x7bb7;
          }
          uVar8 = *(uint *)(cur_meta_mission + lVar4 * 4);
          lVar5 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(lVar5 + 0x870),uVar8);
          Meta_mission::setup_conversation
                    ((Meta_mission *)cur_meta_mission,*(int *)(*(long *)(lVar5 + 0x260) + 4),iVar9,
                     uVar8,1);
        }
        else if (uVar8 == 2) {
          rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(lVar5 + 0x870),
                     *(uint *)(cur_meta_mission + (long)(int)cur_meta_mission._312_4_ * 4));
          Meta_mission::setup_conversation
                    ((Meta_mission *)cur_meta_mission,cur_meta_mission._320_4_,-1,-1,3);
        }
        else {
          if (uVar8 == 0x20) goto LAB_00fc1edb;
          if (uVar8 == 0x40) {
            uVar8 = *(uint *)(cur_meta_mission + (long)(1 - cur_meta_mission._312_4_) * 4);
            lVar5 = rglHash_vector<Party>::operator[]
                              ((rglHash_vector<Party> *)(lVar5 + 0x870),uVar8);
            Meta_mission::setup_conversation
                      ((Meta_mission *)cur_meta_mission,*(int *)(*(long *)(lVar5 + 0x260) + 4),-1,
                       uVar8,4);
          }
        }
      }
      else if (uVar8 == 0x20) {
LAB_00fc1edb:
        lVar5 = rglHash_vector<Party>::operator[]
                          ((rglHash_vector<Party> *)(lVar5 + 0x870),cur_meta_mission._316_4_);
        Meta_mission::setup_conversation
                  ((Meta_mission *)cur_meta_mission,*(int *)(*(long *)(lVar5 + 0x260) + 4),-1,uVar2,
                   2);
      }
      else {
        if (uVar8 == 0x80) {
          *(undefined4 *)(DAT_040f3fb8 + 8) = 1;
          *(undefined4 *)(lVar4 + 0x1c) = 100;
          if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) goto LAB_00fc2075;
          iVar9 = 7;
          goto LAB_00fc1baf;
        }
        if (uVar8 == 0x100) {
          *(undefined4 *)(DAT_040f3fc0 + 8) = 4;
          *(undefined4 *)(lVar1 + 0x1c) = 100;
          if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) goto LAB_00fc2075;
          iVar9 = 8;
          goto LAB_00fc1baf;
        }
        if (uVar8 == 4) {
          cur_meta_mission._68_4_ = cur_meta_mission._44_4_;
          if (num_mission_templates < 1) goto LAB_00fc21b3;
          iVar11 = 0;
          piVar10 = (int *)(mission_templates + 0x1dc);
          iVar9 = 0;
          do {
            if (cur_meta_mission._44_4_ == *piVar10) {
              lVar5 = (long)iVar11;
              iVar11 = iVar11 + 1;
              local_a8[lVar5] = iVar9;
            }
            iVar9 = iVar9 + 1;
            piVar10 = piVar10 + 0x82;
          } while (num_mission_templates != iVar9);
          if (iVar11 == 0) {
LAB_00fc21b3:
            rgl_error("Unable to find matching mission template for mission type %d.");
            iVar9 = 0;
          }
          else if (iVar11 == 1) {
            iVar9 = 0;
          }
          else {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            iVar9 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar11);
          }
          Mission::start_new_party_encounter_mission
                    (cur_mission,local_a8[iVar9],0,0,cur_meta_mission._28_4_,(int *)cur_meta_mission
                     ,cur_meta_mission._36_4_,cur_meta_mission._312_4_);
LAB_00fc1d4e:
          (**(code **)(*DAT_040f3fd0 + 0x38))();
          *(undefined4 *)((long)DAT_040f3fd0 + 0x1c) = 100;
          if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) goto LAB_00fc2075;
          iVar9 = 10;
          goto LAB_00fc1baf;
        }
        if (uVar8 == 0x4000) {
          *(undefined4 *)(DAT_040f3fb0 + 0x1c) = 100;
          if (local_20 == *(long *)(in_FS_OFFSET + 0x28)) goto LAB_00fc1c26;
          goto LAB_00fc2075;
        }
        if (uVar8 != 0x800) {
          if (uVar8 == 0x1000) {
            *(undefined4 *)(DAT_040f4030 + 0x1c) = 100;
            if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) goto LAB_00fc2075;
            iVar9 = 0x16;
            goto LAB_00fc1baf;
          }
          if (uVar8 != 0x2000) {
            if (uVar8 != 8) {
              if (uVar8 != 0x200) goto LAB_00fc1bcd;
              goto LAB_00fc1c00;
            }
            cur_meta_mission._348_4_ = *(int *)(lVar5 + 0x14470);
            cur_meta_mission._344_4_ = *(int *)(lVar5 + 0x1446c);
            cur_meta_mission._340_4_ = *(int *)(lVar5 + 0x14474);
            Mission::start_new_party_encounter_mission
                      (cur_mission,cur_meta_mission._340_4_,cur_meta_mission._344_4_,
                       cur_meta_mission._348_4_,cur_meta_mission._28_4_,(int *)cur_meta_mission,
                       cur_meta_mission._36_4_,cur_meta_mission._312_4_);
            FUN_00ec3900(0x40f5b20);
            goto LAB_00fc1d4e;
          }
          *(undefined4 *)(DAT_040f4028 + 0x1c) = 100;
          if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) goto LAB_00fc2075;
          iVar9 = 0x15;
          goto LAB_00fc1baf;
        }
        uVar6 = (ulong)(uint)cur_meta_mission._312_4_;
        cur_meta_mission._344_4_ = *(int *)(lVar5 + 0x1446c);
        cur_meta_mission._348_4_ = *(int *)(lVar5 + 0x14470);
        cur_meta_mission._340_4_ = *(int *)(lVar5 + 0x14474);
        iVar9 = *(int *)(lVar5 + 0x14468);
        uVar7 = (ulong)(uint)cur_meta_mission._36_4_;
        Mission::start_new_party_encounter_mission
                  (cur_mission,cur_meta_mission._340_4_,cur_meta_mission._344_4_,
                   cur_meta_mission._348_4_,cur_meta_mission._28_4_,(int *)cur_meta_mission,
                   cur_meta_mission._36_4_,cur_meta_mission._312_4_);
        FUN_00ec3900(0x40f5b20,uVar6,extraout_RDX,uVar7);
        Mission::tick(cur_mission,0.1,true);
        Mission::tick(cur_mission,0.1,true);
        Mission::tick(cur_mission,0.1,true);
        Conversation_manager::start_new
                  ((Conversation_manager *)conversation_man,iVar9,-1,
                   *(int *)(cur_meta_mission + (long)(int)cur_meta_mission._312_4_ * 4),0,true);
      }
      *(undefined4 *)(DAT_040f3fe0 + 0x1c) = 100;
      if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) goto LAB_00fc2075;
      iVar9 = 0xc;
      goto LAB_00fc1baf;
    }
    puVar3 = puVar3 + 1;
  } while (puVar3 != (undefined8 *)&DAT_019dc840);
  *param_1 = true;
LAB_00fc1bcd:
  lVar4 = *(long *)(lVar5 + 0x820);
  if ((lVar4 - *(long *)(lVar5 + 0x818) >> 3 == 0) || (*(int *)(lVar4 + -8) != 1)) {
    (**(code **)(*DAT_040f4010 + 0x38))();
    *(undefined4 *)((long)DAT_040f4010 + 0x1c) = 100;
    if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) goto LAB_00fc2075;
    iVar9 = 0x12;
  }
  else {
    *(long *)(lVar5 + 0x820) = lVar4 + -8;
LAB_00fc1c00:
    Meta_mission::finalize_meta_mission((Meta_mission *)cur_meta_mission);
    auto_save_game();
    if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
LAB_00fc2075:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
LAB_00fc1c26:
    iVar9 = 6;
  }
LAB_00fc1baf:
  Game_screen::set_active_window((Game_screen *)&game_screen,iVar9);
  return;
}

