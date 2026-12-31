// Application::FrameMove()  Linux 0xf36070

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Application::FrameMove() */

void __thiscall Application::FrameMove(Application *this)

{
  int iVar1;
  bool bVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  byte *pbVar6;
  int *piVar7;
  rglString *prVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  rglString *prVar12;
  ulong uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  long in_FS_OFFSET;
  uint uVar20;
  float fVar21;
  float fVar22;
  rglString *local_f0;
  int local_d4;
  int local_d0;
  undefined1 local_cc [4];
  long local_c8;
  long local_c0;
  long local_40;
  
  bVar4 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rgl_increment_cur_tick_no();
  uVar3 = last_key_pressed;
  uVar20 = -(uint)((float)*(double *)this <= 0.1);
  fVar21 = (float)(~uVar20 & 0x3dcccccd | (uint)(float)*(double *)this & uVar20);
  FrameMove()::dt_accum = fVar21;
  if (cur_mission == 0) goto LAB_00f36767;
  rgl_delta_msec._0_8_ = (BADTYPE)(fVar21 * 100000.0);
  rgl_cur_msec = rgl_cur_msec + rgl_delta_msec._0_8_;
  last_key_pressed = 0xffffffff;
  DAT_020b508c = uVar3;
  rgl_dt = fVar21;
  *(undefined4 *)(cur_mission + 0x40) = 0x32;
  rglWindow_manager::tick((rglWindow_manager *)&rgl_window_manager,fVar21);
  *(undefined4 *)(cur_mission + 0x40) = 0x33;
  puVar15 = (undefined8 *)&rgl_keys;
  puVar16 = &DAT_0449e6a0;
  for (lVar10 = 0x80; lVar10 != 0; lVar10 = lVar10 + -1) {
    *puVar16 = *puVar15;
    puVar15 = puVar15 + (ulong)bVar4 * -2 + 1;
    puVar16 = puVar16 + (ulong)bVar4 * -2 + 1;
  }
  pbVar6 = (byte *)SDL_GetKeyboardState(0);
  uVar20 = 0xfffffffd;
  do {
    pbVar6 = pbVar6 + 1;
    if ((uVar20 < 0xe3) && (*(short *)(&UNK_0142d140 + (ulong)uVar20 * 2) != -1)) {
      (&rgl_keys)[*(short *)(&UNK_0142d140 + (ulong)uVar20 * 2)] = (uint)*pbVar6;
    }
    uVar20 = uVar20 + 1;
  } while (uVar20 != 0x1fc);
  DAT_0449e620 = 0;
  DAT_0449e624 = 0;
  DAT_0449e628 = 0;
  bVar4 = SDL_GetRelativeMouseState(0,0);
  if ((bVar4 & 1) != 0) {
    DAT_0449e620 = 1;
  }
  if ((bVar4 & 4) != 0) {
    DAT_0449e624 = 1;
  }
  if ((bVar4 & 2) != 0) {
    DAT_0449e628 = 1;
  }
  DAT_0449e658 = 0;
  DAT_0449e65c = 0;
  if (DAT_0449eef8 < 1) {
    if (DAT_0449eef8 != 0) {
      if (0.5 < (float)((&rgl_cur_msec)[DAT_0449eec0] - _DAT_0449eec8) / 100000.0) {
        DAT_0449e65c = 1;
        _DAT_0449eec8 = (&rgl_cur_msec)[DAT_0449eec0];
      }
    }
  }
  else if (0.5 < (float)((&rgl_cur_msec)[DAT_0449eec0] - _DAT_0449eec8) / 100000.0) {
    DAT_0449e658 = 1;
    _DAT_0449eec8 = (&rgl_cur_msec)[DAT_0449eec0];
  }
  if (DAT_0449eed4 < 8) {
    DAT_0449eed4 = DAT_0449eed4 + 1;
    DAT_0449eea0 = DAT_0449eea0 * 0.5;
    DAT_0449eea4 = DAT_0449eea4 * 0.5;
  }
  if (CONCAT44(DAT_0449eea8._4_4_,(int)DAT_0449eea8) != 0) {
    fVar21 = 1.0 - fVar21 * 50.0;
    fVar21 = (float)((uint)fVar21 & -(uint)(0.0 <= fVar21));
    DAT_0449eea0 = (float)DAT_0449eef0 + (float)(int)DAT_0449eea8 + fVar21 * DAT_0449eea0;
    DAT_0449eea4 = (float)DAT_0449eea8._4_4_ + DAT_0449eea4 * fVar21 + (float)DAT_0449eef4;
    fVar21 = DAT_0449eea4;
    if (DAT_0449eea4 <= -DAT_0449eea4) {
      fVar21 = -DAT_0449eea4;
    }
    fVar22 = DAT_0449eea0;
    if (DAT_0449eea0 <= -DAT_0449eea0) {
      fVar22 = -DAT_0449eea0;
    }
    if (fVar22 <= fVar21) {
      fVar22 = fVar21;
    }
    if (30.0 < fVar22) {
      DAT_0449eea0 = DAT_0449eea0 * (30.0 / fVar22);
      DAT_0449eea4 = DAT_0449eea4 * (30.0 / fVar22);
    }
    DAT_0449eed4 = 0;
  }
  piVar7 = (int *)&DAT_0449e6a0;
  bVar2 = false;
  do {
    if (*piVar7 != piVar7[-0x100]) {
      bVar2 = true;
    }
    piVar7 = piVar7 + 1;
  } while (piVar7 != (int *)&DAT_0449eaa0);
  lVar10 = (&rgl_cur_msec)[DAT_0449eeb0];
  if (bVar2) {
    DAT_0449eeb8 = lVar10 + 80000;
  }
  DAT_0449eed0 = 0.0 < (float)(lVar10 - DAT_0449eeb8) / 100000.0;
  if ((bool)DAT_0449eed0) {
    DAT_0449eeb8 = lVar10 + 15000;
  }
  rglSound_manager::tick((rglSound_manager *)rgl_sound_manager);
  lVar10 = cur_mission;
  *(undefined4 *)(cur_mission + 0x40) = 0x34;
  if (basic_game._32304_4_ == 1) {
    local_cc[0] = 1;
    Client_network::client_consume_inputs_from_multiplayer
              ((Client_network *)&DAT_044de930,(bool *)local_cc);
    lVar10 = cur_mission;
  }
  *(undefined4 *)(lVar10 + 0x40) = 0x35;
  cVar5 = SteamAPI_IsSteamRunning();
  if (cVar5 == '\0') {
    rgl_error("Steam not running!");
  }
  lVar10 = SteamGameServer();
  if (lVar10 != 0) {
    SteamGameServer_RunCallbacks();
  }
  if (basic_game._32304_4_ - 2 < 2) {
    lVar10 = SteamClient();
    if (lVar10 != 0) {
      SteamAPI_RunCallbacks();
      plVar9 = (long *)SteamClient();
      (**(code **)(*plVar9 + 0x98))(plVar9);
    }
    Server_network::server_consume_inputs_from_multiplayer((Server_network *)&DAT_044de8b0);
    Server_network::handle_packet_losses();
  }
  lVar10 = DAT_040f40b0;
  if (DAT_040f40b0 == DAT_040f40b8) {
    lVar10 = *(long *)(DAT_040f40c8 + -8) + 0x200;
  }
  iVar1 = *(int *)(lVar10 + -4);
  *(undefined4 *)(cur_mission + 0x40) = 0x36;
  if (((((DAT_0449e314 != 0) || (DAT_0449e514 != 0)) && ((DAT_0449e5e8 == 0 || (DAT_0449e9e8 != 0)))
       ) && ((rgl_config._196_4_ != 0 && ((DAT_0449e314 != 0 || (DAT_0449e514 != 0)))))) &&
     (((DAT_0449e348 != 0 || (DAT_0449e378 != 0)) && ((DAT_0449e35c != 0 && (DAT_0449e75c == 0))))))
  {
    application_load_game_variables(false);
    application_load_language_csv_files();
    application_load_skyboxes(false);
  }
  rglCritical_section::enter((rglCritical_section *)&DAT_044de858,true);
  if (0 < (int)basic_game._1976_4_) {
    local_f0 = (rglString *)(basic_game + 0x2f8);
    iVar19 = 0;
    do {
      local_d4 = 0;
      local_cc[0] = 0x7c;
                    /* try { // try from 00f364dc to 00f365df has its CatchHandler @ 00f36b1a */
      prVar8 = (rglString *)rglString::subdivide(local_f0,local_cc,&local_d4);
      if (local_d4 < 1) {
        local_c0 = 0;
        local_c8 = 0;
      }
      else {
        iVar18 = 0;
        iVar17 = 0;
        iVar14 = 0;
        prVar12 = prVar8;
        do {
          while (cVar5 = rglString::check_int_value(prVar12,&local_d0), cVar5 != '\0') {
            if (iVar17 < 0x80) {
              lVar10 = (long)iVar17;
              iVar17 = iVar17 + 1;
              *(long *)(basic_game + lVar10 * 8 + 0x8c0) = (long)local_d0;
            }
LAB_00f3651a:
            iVar14 = iVar14 + 1;
            prVar12 = prVar12 + 0x98;
            if (local_d4 <= iVar14) goto LAB_00f36570;
          }
          if (0x7f < iVar18) goto LAB_00f3651a;
          rglString::operator=((rglString *)(basic_game + (long)iVar18 * 0x98 + 0x2cc0),prVar12);
          iVar18 = iVar18 + 1;
          iVar14 = iVar14 + 1;
          prVar12 = prVar12 + 0x98;
        } while (iVar14 < local_d4);
LAB_00f36570:
        local_c8 = (long)iVar17;
        local_c0 = (long)iVar18;
      }
      if (*(int *)(cur_game + 0x194f4) != 0) {
                    /* try { // try from 00f36825 to 00f36829 has its CatchHandler @ 00f36b1a */
        rglString::same_as((rglString *)(script_manager + 0x3f08),(rglString *)(cur_game + 0x194f8))
        ;
      }
      local_cc = (undefined1  [4])0x2;
      if (-1 < DAT_040f3e70) {
        Statement_block::run_aux
                  (DAT_040f3e70 * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                   (longlong *)local_cc,(int)&local_c8);
      }
      if (prVar8 != (rglString *)0x0) {
        prVar12 = prVar8 + *(long *)(prVar8 + -8) * 0x98;
        while (prVar8 != prVar12) {
          prVar12 = prVar12 + -0x98;
          rglString::~rglString(prVar12);
        }
        operator_delete__(prVar8 + -8);
      }
      iVar19 = iVar19 + 1;
      local_f0 = local_f0 + 0x98;
    } while (iVar19 < (int)basic_game._1976_4_);
    basic_game._1976_4_ = 0;
  }
  uVar13 = 0;
  rglCritical_section::leave((rglCritical_section *)&DAT_044de858,true);
  (**(code **)(*(long *)(&game_screen)[iVar1] + 0x30))();
  *(undefined4 *)(cur_mission + 0x40) = 0x37;
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  lVar10 = DAT_040f3480;
  lVar11 = DAT_040f3478;
  if (DAT_040f3480 - DAT_040f3478 >> 2 != 0) {
    do {
      piVar7 = (int *)(lVar11 + uVar13 * 4);
      if ((&DAT_03117f78)[(long)*piVar7 * 0x40f2] != 0) {
                    /* try { // try from 00f366e2 to 00f366e6 has its CatchHandler @ 00f36af9 */
        Multiplayer_data::kick_player_later_with_notification
                  ((Multiplayer_data *)&multiplayer_data,piVar7);
        lVar10 = DAT_040f3480;
        lVar11 = DAT_040f3478;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < (ulong)(lVar10 - lVar11 >> 2));
  }
  DAT_040f3480 = lVar11;
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  lVar10 = cur_mission;
  if (cur_mission == 0) {
    if (basic_game._32304_4_ - 2 < 2) goto LAB_00f36a20;
  }
  else {
    *(undefined4 *)(cur_mission + 0x40) = 0x2e;
    if (basic_game._32304_4_ - 2 < 2) {
LAB_00f36a20:
      rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
      lVar10 = DAT_040f3460;
      if (DAT_040f3468 - DAT_040f3460 >> 2 != 0) {
        uVar13 = 0;
        lVar11 = DAT_040f3468;
        do {
          piVar7 = (int *)(lVar10 + uVar13 * 4);
          if ((&DAT_03117f78)[(long)*piVar7 * 0x40f2] != 0) {
                    /* try { // try from 00f36a80 to 00f36abf has its CatchHandler @ 00f36b59 */
            Server_network::disconnect_player_immediate((Server_network *)&DAT_044de8b0,piVar7);
            lVar10 = DAT_040f3460;
            lVar11 = DAT_040f3468;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < (ulong)(lVar11 - lVar10 >> 2));
      }
      DAT_040f3468 = lVar10;
      Server_network::update_server_game_state
                ((Server_network *)&DAT_044de8b0,(rglStable_vector *)(cur_mission + 8),
                 (Network_player *)&DAT_03117f78);
      Server_network::server_produce_outputs_to_multiplayer_all((Server_network *)&DAT_044de8b0);
      rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
      lVar10 = cur_mission;
      if (cur_mission == 0) goto LAB_00f36743;
    }
    *(undefined4 *)(lVar10 + 0x40) = 0x2f;
  }
LAB_00f36743:
  if (basic_game._32304_4_ == 1) {
    rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
    lVar10 = DAT_040f3460;
    if (DAT_040f3468 - DAT_040f3460 >> 2 != 0) {
      uVar13 = 0;
      lVar11 = DAT_040f3468;
      do {
        piVar7 = (int *)(lVar10 + uVar13 * 4);
        if ((&DAT_03117f78)[(long)*piVar7 * 0x40f2] != 0) {
                    /* try { // try from 00f36950 to 00f36954 has its CatchHandler @ 00f36b5e */
          Client_network::disconnect_player_immediate((Client_network *)&DAT_044de930,piVar7);
          lVar10 = DAT_040f3460;
          lVar11 = DAT_040f3468;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < (ulong)(lVar11 - lVar10 >> 2));
    }
    DAT_040f3468 = lVar10;
    rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
    Client_network::client_produce_outputs_to_multiplayer_all();
  }
  if (basic_game._32304_4_ != 0) {
    Network_manager::update_statistics((Network_manager *)&network_manager);
  }
  if (cur_mission != 0) {
    *(undefined4 *)(cur_mission + 0x40) = 0x30;
  }
LAB_00f36767:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

