// _mbnet_protocol_send_keep_alives_and_ping  Linux 0xe69ab0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mbnet_protocol_send_keep_alives_and_ping(undefined4 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long in_FS_OFFSET;
  double dVar5;
  int local_c54;
  double local_c50;
  undefined8 local_c48;
  long local_c40;
  undefined4 local_c38;
  undefined4 local_c34;
  undefined4 local_c30 [376];
  void *local_650;
  undefined4 *local_648;
  undefined4 local_640;
  undefined4 local_63c;
  undefined8 local_638;
  Network_buffer local_628 [1512];
  void *local_40;
  undefined8 local_38;
  uint local_30;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_c50 = (double)DXUtil_Timer(5);
  local_c54 = 0;
LAB_00e69b1b:
  do {
    lVar4 = (long)local_c54;
    if ((&DAT_03117f78)[lVar4 * 0x40f2] != 0) {
      if (local_c54 == 0) {
        if (basic_game._32304_4_ != 1) goto joined_r0x00e69b19;
        if (DAT_03127498 != '\0') goto LAB_00e69d10;
        if (DAT_0311f878 != 0) goto joined_r0x00e69b19;
LAB_00e69dfd:
        if ((((DAT_03117e74 != '\0') || (DAT_044de819 == '\0')) || (DAT_03117f10 < 1)) ||
           (lVar4 = 0, local_c54 != 0)) goto joined_r0x00e69b19;
LAB_00e69bd1:
        if ((double)(&DAT_03127450)[lVar4 * 0x2079] <= local_c50 - 0.5 &&
            local_c50 - 0.5 != (double)(&DAT_03127450)[lVar4 * 0x2079]) {
          local_c38 = 0;
          local_c34 = 12000;
          local_650 = (void *)0x0;
          local_638 = 0;
          local_c30[0] = 0;
          local_63c = 0x10;
          local_640 = 0x10;
          local_648 = local_c30;
                    /* try { // try from 00e69c5d to 00e69c61 has its CatchHandler @ 00e69e81 */
          Network_buffer::Network_buffer
                    (local_628,(Network_buffer *)&local_c38,&DAT_03117fcc + lVar4 * 0x40f2,
                     (ushort *)(&DAT_03117fc8 + lVar4 * 0x103c8));
          local_c48 = local_38;
          local_c40 = (long)(int)(((int)local_30 >> 3) + (uint)((local_30 & 7) != 0));
                    /* try { // try from 00e69c9f to 00e69ca3 has its CatchHandler @ 00e69e9e */
          iVar1 = mbnet_socket_send(*param_1,&DAT_03117fd0 + lVar4 * 0x40f2,&local_c48);
          if (iVar1 < 0) {
            if (local_40 != (void *)0x0) {
              operator_delete(local_40);
            }
            if (local_650 != (void *)0x0) {
              operator_delete(local_650);
            }
            uVar2 = 0xffffffff;
            goto LAB_00e69b45;
          }
          _DAT_044deabc = _DAT_044deabc + (int)local_c40;
          (&DAT_031274d4)[(long)local_c54 * 0x40f2] =
               (&DAT_031274d4)[(long)local_c54 * 0x40f2] + (int)local_c40;
          (&DAT_03127450)[(long)local_c54 * 0x2079] = local_c50;
          if (local_40 != (void *)0x0) {
            operator_delete(local_40);
          }
          if (local_650 != (void *)0x0) {
            operator_delete(local_650);
          }
        }
      }
      else {
        if ((&DAT_03127498)[lVar4 * 0x103c8] == '\0') {
          lVar4 = (long)local_c54;
LAB_00e69b85:
          if (basic_game._32304_4_ - 2 < 2) goto LAB_00e69d7f;
LAB_00e69b97:
          if ((&DAT_0311f878)[lVar4 * 0x40f2] != 0) goto joined_r0x00e69b19;
          if (basic_game._32304_4_ == 1) goto LAB_00e69dfd;
          if (local_c54 != 0) goto LAB_00e69bbd;
LAB_00e69dbf:
          local_c54 = 1;
          goto LAB_00e69b1b;
        }
LAB_00e69d10:
        (&DAT_03127498)[lVar4 * 0x103c8] = 0;
        dVar5 = (double)DXUtil_Timer(5);
        lVar4 = (long)local_c54;
        lVar3 = lVar4 * 0x103c8;
        if (dVar5 - *(double *)(&DAT_031274a0 + lVar3) <= 0.0) goto LAB_00e69b85;
        *(int *)(&DAT_03127494 + lVar3) = *(int *)(&DAT_03127494 + lVar3) + 1;
        *(int *)(&DAT_03127490 + lVar3) =
             *(int *)(&DAT_03127490 + lVar3) +
             (int)((dVar5 - *(double *)(&DAT_031274a0 + lVar3)) * 1000.0);
        if (1 < basic_game._32304_4_ - 2) goto LAB_00e69b97;
LAB_00e69d7f:
        if (*(double *)(&DAT_031274a0 + lVar4 * 0x103c8) <= local_c50 - 1.0 &&
            local_c50 - 1.0 != *(double *)(&DAT_031274a0 + lVar4 * 0x103c8)) {
          send_ping_packet(param_1,&local_c54,&local_c50);
        }
        else if ((&DAT_0311f878)[lVar4 * 0x40f2] == 0) {
          if (local_c54 == 0) goto LAB_00e69dbf;
LAB_00e69bbd:
          if ((&DAT_03117f78)[lVar4 * 0x40f2] == 2) goto LAB_00e69bd1;
        }
      }
    }
joined_r0x00e69b19:
    local_c54 = local_c54 + 1;
    if (0xf9 < local_c54) {
      uVar2 = 0;
LAB_00e69b45:
      if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return uVar2;
    }
  } while( true );
}

