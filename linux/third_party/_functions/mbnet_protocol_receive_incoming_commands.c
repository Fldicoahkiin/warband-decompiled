// _mbnet_protocol_receive_incoming_commands  Linux 0xe69ec0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 mbnet_protocol_receive_incoming_commands(undefined4 *param_1,char *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint *__dest;
  byte bVar5;
  sbyte sVar6;
  long lVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  MPL_event *pMVar13;
  undefined8 *puVar14;
  uint uVar15;
  ulong uVar16;
  undefined4 *puVar17;
  int iVar18;
  long in_FS_OFFSET;
  byte bVar19;
  double dVar20;
  undefined8 uVar21;
  uint local_12b4;
  int local_1290;
  uint local_128c;
  undefined4 *local_1288;
  undefined8 local_1280;
  undefined8 local_1278;
  long local_1270;
  undefined4 local_1268;
  int local_1264;
  uint local_1260 [376];
  uint *local_c80;
  uint *local_c78;
  uint local_c70;
  uint local_c6c;
  double local_c68;
  undefined4 local_c58;
  undefined4 local_c54;
  undefined4 local_c50 [376];
  void *local_670;
  undefined4 *local_668;
  undefined4 local_660;
  undefined4 local_65c;
  undefined8 local_658;
  MPL_event local_648 [1512];
  void *local_60;
  undefined8 local_58;
  uint local_50;
  undefined8 local_48;
  long local_40;
  
  bVar19 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_1288 = param_1 + 5;
  local_1280 = 0x1000;
  iVar2 = mbnet_socket_receive(*param_1,(MBNetAddress *)(param_1 + 3),&local_1288);
  if (iVar2 < 0) {
    uVar21 = 0xffffffff;
  }
  else {
    uVar11 = (ulong)iVar2;
    *(ulong *)(param_1 + 0x406) = uVar11;
    if (iVar2 == 0) {
      uVar21 = 0;
    }
    else {
      _DAT_044deac0 = _DAT_044deac0 + iVar2;
      iVar2 = 0;
      while (uVar16 = (ulong)iVar2, uVar16 < uVar11) {
        local_1268 = 0;
        local_1264 = 12000;
        local_c80 = (uint *)0x0;
        iVar10 = (int)uVar11 - iVar2;
        local_c6c = 0;
        local_c70 = 0;
        local_c68 = 0.0;
        local_c78 = local_1260;
                    /* try { // try from 00e6a032 to 00e6a62c has its CatchHandler @ 00e6a83d */
        local_c68 = (double)DXUtil_Timer(5);
        if (1 < iVar10) {
          uVar9 = 0;
          local_c6c = 0;
          local_12b4 = 0;
          if (iVar10 * 8 < 0xb) {
LAB_00e6a083:
            local_c70 = 0;
            local_c78 = local_1260;
            if (local_1264 < (int)uVar9) {
              do {
                local_1264 = local_1264 * 2;
              } while (local_1264 < (int)uVar9);
              __dest = operator_new__((long)(local_1264 >> 3));
              memcpy(__dest,local_c78,
                     (long)(int)((((int)local_c70 >> 3) + 1) - (uint)((local_c70 & 7) == 0)));
              if (local_c80 != (uint *)0x0) {
                operator_delete(local_c80);
              }
              local_c80 = __dest;
              local_c78 = __dest;
            }
            local_c70 = uVar9;
            memcpy(local_c78,(void *)((long)param_1 + uVar16 + 0x14),(long)(int)local_12b4);
            goto LAB_00e6a0bb;
          }
          local_12b4 = *(uint *)((long)param_1 + uVar16 + 0x14) & basic_game._32352_4_;
          local_c6c = 0xb;
          if ((int)local_12b4 <= iVar10) {
            uVar9 = local_12b4 * 8;
            goto LAB_00e6a083;
          }
          local_c78 = local_1260;
          local_c6c = 0;
          local_c70 = 0;
LAB_00e6a333:
          if (local_c80 != (uint *)0x0) {
            operator_delete(local_c80);
          }
          break;
        }
LAB_00e6a0bb:
        if ((int)local_c70 < 1) goto LAB_00e6a333;
        iVar2 = iVar2 + ((int)local_c70 >> 3) + (uint)((local_c70 & 7) != 0);
        if ((int)local_c70 <= (int)local_c6c) {
LAB_00e69f50:
          uVar9 = local_c6c + 0xc;
          local_1290 = 0;
          if ((int)uVar9 <= (int)local_c70) {
LAB_00e6a27a:
            lVar12 = (long)((int)local_c6c >> 5);
            uVar15 = 0x20 - (local_c6c & 0x1f);
            sVar6 = (sbyte)(local_c6c & 0x1f);
            if ((int)uVar15 < 0xd) {
              local_128c = (*(int *)(basic_game + (ulong)uVar15 * 4 + 0x7e34) << sVar6 &
                           local_c78[lVar12]) >> sVar6;
              if (uVar15 != 0xc) {
                local_128c = local_128c &
                             ~(*(uint *)(basic_game + (ulong)(0xc - uVar15) * 4 + 0x7e34) <<
                              ((byte)uVar15 & 0x1f)) |
                             (local_c78[lVar12 + 1] &
                             *(uint *)(basic_game + (ulong)(0xc - uVar15) * 4 + 0x7e34)) <<
                             ((byte)uVar15 & 0x1f);
              }
            }
            else {
              local_128c = (basic_game._32356_4_ << sVar6 & local_c78[lVar12]) >> sVar6;
            }
            local_c6c = uVar9;
            goto LAB_00e6a1d9;
          }
          local_128c = 0;
          if (basic_game._32304_4_ != 1) goto LAB_00e6a378;
LAB_00e69f7a:
          if (DAT_03117e74 != '\0') goto LAB_00e69f83;
          goto LAB_00e69f8b;
        }
        iVar10 = (int)local_c6c >> 5;
        uVar9 = local_c6c + 1;
        bVar5 = (byte)local_c6c & 0x1f;
        local_c6c = uVar9;
        if ((basic_game._32312_4_ << bVar5 & local_c78[iVar10]) >> bVar5 != 1) goto LAB_00e69f50;
        local_1290 = 0;
        if ((int)(uVar9 + DAT_044de7f8) <= (int)local_c70) {
          uVar15 = 0x20 - (uVar9 & 0x1f);
          if ((int)DAT_044de7f8 < (int)uVar15) {
            uVar15 = DAT_044de7f8;
          }
          sVar6 = (sbyte)(uVar9 & 0x1f);
          uVar3 = (*(int *)(basic_game + (ulong)uVar15 * 4 + 0x7e34) << sVar6 &
                  local_c78[(int)uVar9 >> 5]) >> sVar6;
          if (uVar15 < DAT_044de7f8) {
            uVar3 = uVar3 & ~(*(uint *)(basic_game + (ulong)(DAT_044de7f8 - uVar15) * 4 + 0x7e34) <<
                             ((byte)uVar15 & 0x1f)) |
                    (local_c78[(long)((int)uVar9 >> 5) + 1] &
                    *(uint *)(basic_game + (ulong)(DAT_044de7f8 - uVar15) * 4 + 0x7e34)) <<
                    ((byte)uVar15 & 0x1f);
          }
          if (((int)DAT_044de7f8 < 0) && (uVar3 >> ((byte)DAT_044de7f8 - 1 & 0x1f) != 0)) {
            uVar3 = uVar3 | *(int *)(basic_game + (long)(int)-DAT_044de7f8 * 4 + 0x7e34) <<
                            ((byte)DAT_044de7f8 & 0x1f);
          }
          local_1290 = uVar3 - 1;
          local_c6c = uVar9 + DAT_044de7f8;
        }
        uVar9 = local_c6c + 0xc;
        if ((int)uVar9 <= (int)local_c70) goto LAB_00e6a27a;
        local_128c = 0;
LAB_00e6a1d9:
        if (local_1290 < 0xfa) {
          if (basic_game._32304_4_ == 1) goto LAB_00e69f7a;
LAB_00e69f83:
          if (local_1290 == 0) {
LAB_00e6a378:
            puVar17 = &multiplayer_data;
            iVar10 = 0;
            iVar18 = -1;
            do {
              if (puVar17[0x56] == 1) {
                if (puVar17[0x6b] == local_128c) goto LAB_00e6a3c4;
              }
              else if (((puVar17[0x56] == 2) &&
                       (dVar20 = (double)DXUtil_Timer(5), dVar20 < *(double *)(puVar17 + 0x5c) + 5.0
                       )) && (puVar17[0x6b] == local_128c)) {
LAB_00e6a3c4:
                if ((char)puVar17[0x6c] == (char)param_1[3]) {
                  if (puVar17[0x6c] == param_1[3]) {
                    local_1290 = iVar10;
                    goto LAB_00e6a43e;
                  }
                  iVar18 = iVar10;
                }
              }
              iVar10 = iVar10 + 1;
              puVar17 = puVar17 + 0x40f2;
            } while (iVar10 != 0xfa);
            iVar10 = iVar18;
LAB_00e6a43e:
            if (local_1290 != 0) goto LAB_00e69f8b;
            local_1290 = Multiplayer_data::add_new_player
                                   ((Multiplayer_data *)&multiplayer_data,&local_128c,
                                    (MBNetAddress *)(param_1 + 3));
            if (local_1290 < 0) goto joined_r0x00e6a5c5;
            if (iVar10 != -1) {
              *(undefined8 *)(&DAT_031274a0 + (long)local_1290 * 0x103c8) =
                   *(undefined8 *)(&DAT_031274a0 + (long)iVar10 * 0x103c8);
            }
            if (basic_game._32304_4_ == 1) goto LAB_00e69f8b;
            MPL_event::MPL_event(local_648);
            Network_manager::get_connect_event
                      ((Network_manager *)&network_manager,local_648,&local_1290);
            lVar12 = (long)local_1290;
            piVar4 = &DAT_03117f78 + lVar12 * 0x40f2;
            if (((&DAT_03117f98)[lVar12 * 0x103c8] == '\0') &&
               ((basic_game._32304_4_ == 1 || ((&DAT_03117f78)[lVar12 * 0x40f2] != 0)))) {
              puVar1 = (undefined8 *)(&DAT_03127388)[lVar12 * 0x2079];
              if (puVar1 == (undefined8 *)(&DAT_03127390)[lVar12 * 0x2079]) {
                    /* try { // try from 00e6a812 to 00e6a816 has its CatchHandler @ 00e6a83d */
                std::vector<MPL_event,std::allocator<MPL_event>>::
                _M_emplace_back_aux<MPL_event_const&>
                          ((vector<MPL_event,std::allocator<MPL_event>> *)
                           (&DAT_03127380 + lVar12 * 0x103c8),local_648);
                lVar12 = (long)local_1290;
                piVar4 = &DAT_03117f78 + lVar12 * 0x40f2;
              }
              else {
                if (puVar1 != (undefined8 *)0x0) {
                  pMVar13 = local_648;
                  puVar14 = puVar1;
                  for (lVar7 = 0x45; lVar7 != 0; lVar7 = lVar7 + -1) {
                    *puVar14 = *(undefined8 *)pMVar13;
                    pMVar13 = pMVar13 + (ulong)bVar19 * -0x10 + 8;
                    puVar14 = puVar14 + (ulong)bVar19 * -2 + 1;
                  }
                }
                (&DAT_03127388)[lVar12 * 0x2079] = puVar1 + 0x45;
              }
            }
          }
          else {
LAB_00e69f8b:
            lVar12 = (long)local_1290;
            piVar4 = &DAT_03117f78 + lVar12 * 0x40f2;
          }
          if ((*piVar4 != 0) && ((&DAT_03117fcc)[lVar12 * 0x40f2] == local_128c)) {
            (&DAT_03117fd0)[lVar12 * 0x40f2] = param_1[3];
            *(undefined2 *)(&DAT_03117fd4 + lVar12 * 0x103c8) = *(undefined2 *)(param_1 + 4);
            if ((int)local_c70 < 0xc) {
LAB_00e6a58d:
              local_c6c = 0x18;
LAB_00e6a592:
              if ((int)local_c6c < (int)local_c70) {
                uVar9 = local_c6c + 1;
                bVar5 = (byte)local_c6c & 0x1f;
                if ((basic_game._32312_4_ << bVar5 & local_c78[(int)local_c6c >> 5]) >> bVar5 == 0)
                {
                  if (*param_2 == '\0') {
                    (&DAT_03127498)[lVar12 * 0x103c8] = 0;
                    iVar10 = 0;
                    if (0.0 < (float)(local_c68 - *(double *)(&DAT_031274a0 + lVar12 * 0x103c8))) {
                      iVar10 = (int)((float)(local_c68 -
                                            *(double *)(&DAT_031274a0 + lVar12 * 0x103c8)) * 1000.0)
                      ;
                    }
                    *(int *)(&DAT_03127490 + lVar12 * 0x103c8) =
                         *(int *)(&DAT_03127490 + lVar12 * 0x103c8) + iVar10;
                    *(int *)(&DAT_03127494 + lVar12 * 0x103c8) =
                         *(int *)(&DAT_03127494 + lVar12 * 0x103c8) + 1;
                    local_c6c = uVar9;
                  }
                  else {
                    (&DAT_03127498)[lVar12 * 0x103c8] = 1;
                    local_c6c = uVar9;
                  }
                }
                else {
                  local_c58 = 0;
                  local_c54 = 12000;
                  local_670 = (void *)0x0;
                  local_658 = 0;
                  local_c50[0] = 0;
                  local_65c = 0x11;
                  local_660 = 0x11;
                  local_c6c = uVar9;
                  local_668 = local_c50;
                    /* try { // try from 00e6a6e4 to 00e6a6e8 has its CatchHandler @ 00e6a8dd */
                  Network_buffer::Network_buffer
                            ((Network_buffer *)local_648,(Network_buffer *)&local_c58,
                             &DAT_03117fcc + lVar12 * 0x40f2,
                             (ushort *)(&DAT_03117fc8 + lVar12 * 0x103c8));
                  local_1278 = local_58;
                  local_1270 = (long)(int)(((int)local_50 >> 3) + (uint)((local_50 & 7) != 0));
                    /* try { // try from 00e6a727 to 00e6a72b has its CatchHandler @ 00e6a8ad */
                  iVar10 = mbnet_socket_send(*param_1,&DAT_03117fd0 + lVar12 * 0x40f2,&local_1278);
                  if (-1 < iVar10) {
                    _DAT_044deabc = _DAT_044deabc + (int)local_1270;
                    (&DAT_031274d4)[(long)local_1290 * 0x40f2] =
                         (&DAT_031274d4)[(long)local_1290 * 0x40f2] + (int)local_1270;
                    (&DAT_03127450)[(long)local_1290 * 0x2079] = local_48;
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
            else {
              if ((*local_c78 & basic_game._32312_4_ << 0xb) == 0) {
                if ((int)local_c70 < 0x28) goto LAB_00e6a58d;
                uVar8 = (ushort)((local_c78[1] & basic_game._32340_4_) << 8) |
                        (ushort)(byte)(basic_game[0x7e54] & (byte)(*local_c78 >> 0x18)) &
                        ~(ushort)(basic_game._32340_4_ << 8);
                local_c6c = 0x28;
              }
              else {
                local_c6c = 0x20;
                if ((int)local_c70 < 0x30) goto LAB_00e6a592;
                uVar8 = (ushort)local_c78[1] & basic_game._32372_2_;
                local_c6c = 0x30;
              }
              if (uVar8 == 0) goto LAB_00e6a592;
              MBNetPeer::add_to_receive_queue
                        ((MBNetPeer *)(&DAT_03117fc8 + lVar12 * 0x103c8),
                         (Network_buffer *)&local_1268);
            }
            iVar10 = local_1290;
            uVar21 = DXUtil_Timer(5);
            *(undefined8 *)(&DAT_03127448 + (long)iVar10 * 0x103c8) = uVar21;
          }
        }
joined_r0x00e6a5c5:
        if (local_c80 != (uint *)0x0) {
          operator_delete(local_c80);
        }
        uVar11 = *(ulong *)(param_1 + 0x406);
      }
      uVar21 = 1;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar21;
}

