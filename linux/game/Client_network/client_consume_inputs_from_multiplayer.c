// Client_network::client_consume_inputs_from_multiplayer(bool const&)  Linux 0xe99420

/* Client_network::client_consume_inputs_from_multiplayer(bool const&) */

void __thiscall
Client_network::client_consume_inputs_from_multiplayer(Client_network *this,bool *param_1)

{
  int iVar1;
  long lVar2;
  int iVar3;
  long in_FS_OFFSET;
  double dVar4;
  int local_34;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  lVar2 = DAT_044de890;
  if ((DAT_044de890 != 0) && (DAT_03117e74 == '\0')) {
    local_34 = CONCAT31(local_34._1_3_,1);
    iVar3 = 0;
                    /* try { // try from 00e99667 to 00e9966b has its CatchHandler @ 00e9967e */
    while ((iVar1 = mbnet_protocol_receive_incoming_commands(lVar2,&local_34), iVar3 < 1000 &&
           (0 < iVar1))) {
      iVar3 = iVar3 + 1;
    }
  }
                    /* try { // try from 00e9946d to 00e995b8 has its CatchHandler @ 00e9967e */
  dVar4 = (double)DXUtil_Timer(5);
  local_34 = 0;
  do {
    if (DAT_03117e74 == '\0') {
      if (local_34 == 0) goto LAB_00e99498;
    }
    else if (local_34 != 0) {
LAB_00e99498:
      lVar2 = (long)local_34;
      if ((&DAT_03117f78)[lVar2 * 0x40f2] != 0) {
        if ((&DAT_03117f78)[lVar2 * 0x40f2] == 2) {
          if (dVar4 - 20.0 < *(double *)(&DAT_03127448 + lVar2 * 0x103c8) ||
              dVar4 - 20.0 == *(double *)(&DAT_03127448 + lVar2 * 0x103c8)) goto LAB_00e994d1;
        }
        else if (dVar4 - 3.0 < *(double *)(&DAT_03127448 + lVar2 * 0x103c8) ||
                 dVar4 - 3.0 == *(double *)(&DAT_03127448 + lVar2 * 0x103c8)) {
LAB_00e994d1:
          lVar2 = lVar2 * 0x103c8;
          if (((&DAT_03117f98)[lVar2] == '\0') ||
             ((dVar4 - 1.0 < *(double *)(&DAT_03127448 + lVar2) ||
               dVar4 - 1.0 == *(double *)(&DAT_03127448 + lVar2) &&
              ((float)((&rgl_cur_msec)[*(int *)(&DAT_03117fa0 + lVar2)] -
                      *(long *)(&DAT_03117fa8 + lVar2)) / 100000.0 < 0.0)))) {
            lVar2 = (long)local_34;
            if (0 < *(int *)(&DAT_03127120 + lVar2 * 0x103c8)) {
              iVar3 = 0;
              do {
                network_client_process_incoming_packet
                          (this,&local_34,
                           (Network_buffer *)(&DAT_0311f880 + lVar2 * 0x103c8 + (long)iVar3 * 0x608)
                           ,param_1);
                lVar2 = (long)local_34;
                iVar3 = iVar3 + 1;
              } while (iVar3 < *(int *)(&DAT_03127120 + lVar2 * 0x103c8));
            }
            *(undefined4 *)(&DAT_03127120 + lVar2 * 0x103c8) = 0;
            goto joined_r0x00e9954e;
          }
        }
        disconnect_player_immediate(this,&local_34);
      }
    }
joined_r0x00e9954e:
    local_34 = local_34 + 1;
    if (0xf9 < local_34) {
      DAT_040f33e4 = 1;
      rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

