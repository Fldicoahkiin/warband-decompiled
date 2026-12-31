// Network_manager::reset_network()  Linux 0x101fc10

/* Network_manager::reset_network() */

void __thiscall Network_manager::reset_network(Network_manager *this)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  Network_player *this_00;
  long in_FS_OFFSET;
  double dVar7;
  double dVar8;
  double dVar9;
  double local_60;
  timespec local_48;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)(this + 0x60),true);
  if ((basic_game._32304_4_ == 1) && (DAT_03117e74 == '\0')) {
    if (DAT_03117f78 == 0) goto LAB_0101fdad;
    local_48.tv_sec = (ulong)local_48.tv_sec._4_4_ << 0x20;
    Multiplayer_data::disconnect_player_later_with_notification
              ((Multiplayer_data *)&multiplayer_data,(int *)&local_48);
  }
  else {
    local_48.tv_sec = CONCAT44(local_48.tv_sec._4_4_,1);
    iVar3 = 1;
    bVar1 = false;
    do {
      if ((&DAT_03117f78)[(long)iVar3 * 0x40f2] != 0) {
                    /* try { // try from 0101fc8f to 0101fe89 has its CatchHandler @ 0101ff1b */
        Multiplayer_data::disconnect_player_later_with_notification
                  ((Multiplayer_data *)&multiplayer_data,(int *)&local_48);
        bVar1 = true;
      }
      iVar3 = (int)local_48.tv_sec + 1;
      local_48.tv_sec = CONCAT44(local_48.tv_sec._4_4_,iVar3);
    } while (iVar3 < 0xfa);
    if (!bVar1) goto LAB_0101fdad;
  }
  dVar7 = (double)DXUtil_Timer(5);
  local_60 = dVar7;
  while( true ) {
    uVar2 = DAT_044de890;
    local_48.tv_sec = local_48.tv_sec & 0xffffffffffffff00;
    iVar3 = 0;
    while( true ) {
      iVar4 = mbnet_protocol_receive_incoming_commands(uVar2);
      if ((iVar4 < 1) || (999 < iVar3)) break;
      iVar3 = iVar3 + 1;
    }
    if (basic_game._32304_4_ == 1) {
      local_48.tv_sec = local_48.tv_sec & 0xffffffffffffff00;
                    /* try { // try from 0101fecd to 0101ff15 has its CatchHandler @ 0101ff1b */
      Client_network::client_consume_inputs_from_multiplayer
                ((Client_network *)&DAT_044de930,(bool *)&local_48);
      Client_network::client_produce_outputs_to_multiplayer_all();
    }
    else {
      Server_network::server_consume_inputs_from_multiplayer((Server_network *)&DAT_044de8b0);
      Server_network::handle_packet_losses();
      Server_network::server_produce_outputs_to_multiplayer_all((Server_network *)&DAT_044de8b0);
    }
    local_48.tv_sec = 0;
    local_48.tv_nsec = (long)&DAT_02625a00;
    nanosleep(&local_48,(timespec *)0x0);
    dVar8 = (double)DXUtil_Timer(5);
    rgl_dt = (float)(dVar8 - local_60);
    rgl_delta_msec._0_8_ = (BADTYPE)(rgl_dt * 100000.0);
    rgl_cur_msec = rgl_cur_msec + rgl_delta_msec._0_8_;
    dVar9 = (double)DXUtil_Timer(5);
    if (dVar7 + 1.5 <= dVar9) break;
    local_60 = dVar8;
  }
LAB_0101fdad:
  mbnet_host_destroy(*(undefined8 *)(this + 0xd0));
  this_00 = (Network_player *)&DAT_03117f78;
  do {
    Network_player::reset(this_00);
    this_00 = this_00 + 0x103c8;
  } while (this_00 != (Network_player *)&DAT_040f30c8);
  this[0x2e8] = (Network_manager)0x0;
  this[0x178] = (Network_manager)0x0;
  *(undefined8 *)(this + 0x170) = 0xbff0000000000000;
  DAT_03117f14 = 0;
  DAT_03117f18 = 0;
  DAT_03117f10 = 0xffffffff;
  Server_network::reset((Server_network *)(this + 0xf0));
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xdc) = 0;
  *(undefined4 *)(this + 0xe0) = 0;
  lVar5 = SteamGameServer();
  if (lVar5 != 0) {
    SteamGameServer_Shutdown();
  }
  lVar5 = SteamUser();
  if ((lVar5 != 0) && (DAT_040f3d80 != '\0')) {
    plVar6 = (long *)SteamUser();
    (**(code **)(*plVar6 + 0x20))
              (plVar6,DAT_040f3d84 >> 0x18 | (DAT_040f3d84 & 0xff0000) >> 8 |
                      (DAT_040f3d84 & 0xff00) << 8 | DAT_040f3d84 << 0x18,DAT_040f3d88);
    DAT_040f3d80 = '\0';
  }
  rglCritical_section::leave((rglCritical_section *)(this + 0x60),true);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

