// Client_network::client_produce_outputs_to_multiplayer_all()  Linux 0xe939e0

/* Client_network::client_produce_outputs_to_multiplayer_all() */

void Client_network::client_produce_outputs_to_multiplayer_all(void)

{
  uint uVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  long in_FS_OFFSET;
  int local_3c;
  undefined8 local_38;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  undefined4 local_18;
  undefined1 local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  DAT_040f33e0 = DAT_040f33e0 + 1;
  local_3c = 0;
  do {
    if (DAT_03117e74 == '\0') {
      if (local_3c == 0) goto LAB_00e93a28;
    }
    else if (local_3c != 0) {
LAB_00e93a28:
      if ((&DAT_03117f78)[(long)local_3c * 0x40f2] != 0) {
        if (((cur_game == 0) || (cur_mission == 0)) ||
           (uVar1 = *(uint *)(cur_mission + 0xd0), (int)uVar1 < 0)) {
          local_28 = local_28 & 0xffffffff;
          bVar4 = false;
          local_20 = 0;
          local_18 = 0;
          local_30 = 0x3f800000;
          local_38 = 0;
        }
        else {
          lVar3 = (ulong)(uVar1 & 0xf) * 0x94c0 +
                  *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8);
          local_38 = *(undefined8 *)(lVar3 + 0x9474);
          local_30 = *(undefined8 *)(lVar3 + 0x947c);
          local_28 = *(ulong *)(lVar3 + 0x9484);
          local_20 = *(undefined8 *)(lVar3 + 0x948c);
          local_18 = *(undefined4 *)(lVar3 + 0x9494);
          local_14 = *(undefined1 *)(lVar3 + 0x9498);
          bVar4 = true;
        }
                    /* try { // try from 00e93adb to 00e93b69 has its CatchHandler @ 00e93b95 */
        cVar2 = send_actions_to_server
                          ((Client_network *)&DAT_044de930,&local_3c,bVar4,(Control_rec *)&local_38)
        ;
        if (cVar2 == '\0') {
          Network_manager::disconnect((Network_manager *)&network_manager);
        }
      }
    }
    local_3c = local_3c + 1;
    if (0xf9 < local_3c) {
      rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
      if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

