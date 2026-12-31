// _mbnet_protocol_send_outgoing_commands  Linux 0xe695b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 mbnet_protocol_send_outgoing_commands(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  Network_buffer *pNVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  long in_FS_OFFSET;
  double dVar7;
  undefined4 local_c78;
  int local_c74;
  undefined8 local_c68;
  long local_c60;
  undefined4 local_c58;
  undefined4 local_c54;
  undefined4 local_c50 [376];
  void *local_670;
  undefined4 *local_668;
  undefined4 local_660;
  undefined4 local_65c;
  undefined8 local_658;
  Network_buffer local_648 [1512];
  void *local_60;
  undefined8 local_58;
  uint local_50;
  long local_40;
  
  puVar5 = (ushort *)&DAT_03117fc8;
  puVar2 = &DAT_03117fcc;
  puVar6 = &DAT_03117fd0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  dVar7 = (double)DXUtil_Timer(5);
  local_c74 = 0;
  local_c78 = 0;
  do {
    if (puVar2[-0x15] != 0) {
      if (puVar2[0x1e2b] == 0) {
        if (basic_game._32304_4_ == 1) {
          if ((((DAT_03117e74 == '\0') && (DAT_044de819 != '\0')) && (0 < DAT_03117f10)) &&
             (local_c74 == 0)) goto LAB_00e6976d;
        }
        else if ((puVar2[-0x15] == 2) && (local_c74 != 0)) {
LAB_00e6976d:
          if (*(double *)(puVar2 + 0x3d21) <= dVar7 - 0.5 &&
              dVar7 - 0.5 != *(double *)(puVar2 + 0x3d21)) {
            local_c58 = 0;
            local_c54 = 12000;
            local_670 = (void *)0x0;
            local_658 = 0;
            local_c50[0] = 0;
            local_65c = 0x10;
            local_660 = 0x10;
            local_668 = local_c50;
                    /* try { // try from 00e697ef to 00e697f3 has its CatchHandler @ 00e698e2 */
            Network_buffer::Network_buffer(local_648,(Network_buffer *)&local_c58,puVar2,puVar5);
            local_c68 = local_58;
            local_c60 = (long)(int)(((int)local_50 >> 3) + (uint)((local_50 & 7) != 0));
                    /* try { // try from 00e69826 to 00e6982a has its CatchHandler @ 00e698b3 */
            iVar3 = mbnet_socket_send(*param_1,puVar6,&local_c68);
            if (iVar3 < 0) {
              local_c78 = 0xffffffff;
            }
            else {
              _DAT_044deabc = _DAT_044deabc + (int)local_c60;
              puVar2[0x3d42] = puVar2[0x3d42] + (int)local_c60;
              *(double *)(puVar2 + 0x3d21) = dVar7;
            }
            if (local_60 != (void *)0x0) {
              operator_delete(local_60);
            }
            if (local_670 != (void *)0x0) {
              operator_delete(local_670);
            }
          }
        }
      }
      else if (0 < (int)puVar2[0x1e2b]) {
        pNVar4 = (Network_buffer *)(puVar2 + 3);
        iVar3 = 0;
        do {
          Network_buffer::Network_buffer(local_648,pNVar4,puVar2,puVar5);
          local_c68 = local_58;
          local_c60 = (long)(int)(((int)local_50 >> 3) + (uint)((local_50 & 7) != 0));
                    /* try { // try from 00e6971f to 00e69723 has its CatchHandler @ 00e698e7 */
          iVar1 = mbnet_socket_send(*param_1,puVar6,&local_c68);
          if (iVar1 < 0) {
            local_c78 = 0xffffffff;
          }
          else {
            _DAT_044deabc = _DAT_044deabc + (int)local_c60;
            puVar2[0x3d42] = puVar2[0x3d42] + (int)local_c60;
            *(double *)(puVar2 + 0x3d21) = dVar7;
          }
          if (local_60 != (void *)0x0) {
            operator_delete(local_60);
          }
          iVar3 = iVar3 + 1;
          pNVar4 = pNVar4 + 0x608;
        } while (iVar3 < (int)puVar2[0x1e2b]);
      }
    }
    puVar2[0x1e2b] = 0;
    puVar2 = puVar2 + 0x40f2;
    local_c74 = local_c74 + 1;
    puVar5 = puVar5 + 0x81e4;
    puVar6 = puVar6 + 0x40f2;
    if (puVar2 == (uint *)&DAT_040f311c) {
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return local_c78;
    }
  } while( true );
}

