// Multiplayer_server_window::check(float)  Linux 0xfcb280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Multiplayer_server_window::check(float) */

void __thiscall Multiplayer_server_window::check(Multiplayer_server_window *this,float param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  Mission *this_00;
  long lVar4;
  char cVar5;
  long *plVar6;
  long *plVar7;
  long in_FS_OFFSET;
  float fVar8;
  timespec local_48;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  Presentation_container::tick((float *)(this + 0x158));
  fVar8 = (float)((&rgl_cur_msec)[*(int *)(this + 0x178)] - *(long *)(this + 0x180)) / 100000.0;
  if (*(float *)(this + 0x188) <= fVar8 && fVar8 != *(float *)(this + 0x188)) {
    plVar2 = *(long **)(this + 400);
    cur_presentation_container = 0;
    *(undefined8 *)(this + 0x160) = *(undefined8 *)(this + 0x158);
    if (plVar2 != (long *)0x0) {
      if (*(code **)(*plVar2 + 0x1e0) == rglContainer_widget::clear_all) {
        plVar7 = (long *)plVar2[0x76];
        plVar6 = (long *)plVar2[0x77];
        if (plVar6 != plVar7) {
          do {
            if ((long *)*plVar7 != (long *)0x0) {
              (**(code **)(*(long *)*plVar7 + 8))();
            }
            plVar7 = plVar7 + 1;
          } while ((long *)plVar2[0x77] != plVar7);
          plVar6 = (long *)plVar2[0x76];
        }
        plVar2[0x77] = (long)plVar6;
      }
      else {
        (**(code **)(*plVar2 + 0x1e0))(plVar2);
      }
    }
    lVar4 = cur_game;
    lVar3 = *(long *)(cur_game + 0x820);
    if ((lVar3 - *(long *)(cur_game + 0x818) >> 3 == 0) || (*(int *)(lVar3 + -8) != 0xf)) {
      if (*(int *)(this + 0x1c) == 100) {
        Meeting_redirector::redirect((Meeting_redirector *)meeting_redirector,(bool *)&local_48);
      }
      else {
        Game_screen::set_active_window((Game_screen *)&game_screen,*(int *)(this + 0x1c));
      }
    }
    else {
      iVar1 = *(int *)(lVar3 + -4);
      *(int *)(this + 8) = iVar1;
      *(long *)(lVar4 + 0x820) = lVar3 + -8;
      Presentation_container::init
                ((Presentation_container *)(this + 0x158),*(rglPopup **)(this + 0x150),iVar1,
                 (vector *)0x0);
    }
  }
  else if (DAT_040f30f0 != '\0') {
    if (DAT_044de818 == '\0') {
      mbnet_initialize();
      DAT_044de818 = '\x01';
    }
    while( true ) {
      cVar5 = Network_manager::network_thread_active((Network_manager *)&network_manager);
      if (cVar5 == '\0') break;
      local_48.tv_sec = 0;
      local_48.tv_nsec = 10000000;
      nanosleep(&local_48,(timespec *)0x0);
    }
    Server_network::reset((Server_network *)&DAT_044de8b0);
    if (basic_game._32304_4_ - 2 < 2) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      DAT_040f30e0 = vc_rand_seed >> 0x10 & 0x7fff;
    }
    Multiplayer_data::init_for_new_map((Multiplayer_data *)&multiplayer_data);
    cur_meta_mission._348_4_ = 0;
    cur_meta_mission._340_4_ = DAT_040f30d8;
    cur_meta_mission._344_4_ = DAT_040f30c8;
    Mission::start_new_party_encounter_mission
              (cur_mission,DAT_040f30d8,DAT_040f30c8,0,cur_meta_mission._28_4_,
               (int *)cur_meta_mission,cur_meta_mission._36_4_,cur_meta_mission._312_4_);
    this_00 = cur_mission;
    *(undefined4 *)(cur_mission + 0xa6d0) = cur_meta_mission._704_4_;
    cur_meta_mission._704_4_ = cur_meta_mission._704_4_ + 1;
    Mission::setup_battle_scene(this_00);
    basic_game[0x78c1] = 0;
    _DAT_020b5020 = 0x3f000000;
    _DAT_020b5024 = 0x3f266666;
    _DAT_020b5028 = 0x3c8b4396;
    _DAT_020b502c = 0x3c8b4396;
    DAT_020b5030 = 0;
    rglMesh::clear((rglMesh *)&DAT_020b4880);
    plVar2 = DAT_040f3fd0;
    cur_mission[0xcd91] = (Mission)0x1;
    (**(code **)(*plVar2 + 0x38))();
    *(undefined4 *)((long)DAT_040f3fd0 + 0x1c) = 100;
    Game_screen::set_active_window((Game_screen *)&game_screen,10);
    cVar5 = Network_manager::start_server((Network_manager *)&network_manager);
    if (cVar5 == '\0') {
      rgl_error("Server could not be started due to a network error. Quitting...");
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

