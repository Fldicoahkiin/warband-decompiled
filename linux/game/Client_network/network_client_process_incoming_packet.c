// Client_network::network_client_process_incoming_packet(int const&, Network_buffer&, bool const&)  Linux 0xe989a0

/* Client_network::network_client_process_incoming_packet(int const&, Network_buffer&, bool const&)
    */

void __thiscall
Client_network::network_client_process_incoming_packet
          (Client_network *this,int *param_1,Network_buffer *param_2,bool *param_3)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  undefined4 *__dest;
  void *pvVar10;
  uint uVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  Network_buffer *__src;
  long lVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  uint uVar20;
  long in_FS_OFFSET;
  vector<unsigned_int,std::allocator<unsigned_int>> *local_98;
  uint *local_90;
  ulong local_80;
  int local_74;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  long local_40;
  
  *(undefined4 *)(param_2 + 0x5fc) = 0xb;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar13 = *(int *)(param_2 + 0x5f8);
  local_4c = 1;
  local_48 = 0;
  if (iVar13 < 0xc) {
LAB_00e989f4:
    *(undefined4 *)(param_2 + 0x5fc) = 0x18;
    iVar17 = 0x28;
  }
  else {
    local_44 = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_2 + 0x5f0),(int *)(param_2 + 0x5fc),&local_48,&local_4c,
               (int *)&local_44);
    if (local_48 == 0) {
      iVar13 = *(int *)(param_2 + 0x5f8);
      goto LAB_00e989f4;
    }
    *(undefined4 *)(param_2 + 0x5fc) = 0x20;
    iVar13 = *(int *)(param_2 + 0x5f8);
    iVar17 = 0x30;
  }
  lVar15 = (long)*param_1;
  local_4c = 0x10;
  local_48 = 0;
  local_50 = (&DAT_031272d8)[lVar15 * 0x40f2];
  if (iVar13 < iVar17) {
    *(undefined4 *)param_2 = 0;
    uVar20 = 0;
LAB_00e98a3e:
    local_48 = 0;
    local_4c = 0x10;
    uVar11 = 0;
  }
  else {
    local_44 = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_2 + 0x5f0),(int *)(param_2 + 0x5fc),&local_48,&local_4c,
               (int *)&local_44);
    uVar20 = local_48 & 0xffff;
    if ((short)local_48 != 0) {
      if (local_50 != 0) {
        local_48 = local_48 & 0xffff;
        uVar14 = (local_50 - 1) / 0xffdc;
        iVar13 = uVar14 * 0xffdc;
        uVar7 = (local_50 - 1) % 0xffdc + 1;
        uVar11 = uVar7 - local_48;
        if (uVar7 < local_48) {
          uVar11 = uVar20 - uVar7;
        }
        if (uVar11 < 0x7fef) {
          uVar20 = local_48 + iVar13;
        }
        else if (uVar7 < 0x7fee) {
          uVar20 = (uVar20 - 0xffdc) + iVar13;
        }
        else {
          uVar20 = uVar20 + (uVar14 + 1) * 0xffdc;
        }
      }
      if (uVar20 - 1 < 0x7fed) {
        uVar20 = uVar20 + 0xffdc;
      }
    }
    *(uint *)param_2 = uVar20;
    local_4c = 0x10;
    local_48 = 0;
    if (*(int *)(param_2 + 0x5f8) < *(int *)(param_2 + 0x5fc) + 0x10) goto LAB_00e98a3e;
    local_44 = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_2 + 0x5f0),(int *)(param_2 + 0x5fc),&local_48,&local_4c,
               (int *)&local_44);
    uVar11 = local_48 & 0xffff;
    if ((short)local_48 != 0) {
      if (DAT_040f33e0 != 0) {
        uVar11 = local_48 & 0xffff;
        uVar14 = (DAT_040f33e0 - 1U) / 0xffdc;
        iVar13 = uVar14 * 0xffdc;
        uVar8 = (DAT_040f33e0 - 1U) % 0xffdc + 1;
        uVar7 = uVar8 - uVar11;
        if (uVar8 < uVar11) {
          uVar7 = uVar11 - uVar8;
        }
        if (uVar7 < 0x7fef) {
          uVar11 = uVar11 + iVar13;
        }
        else if (uVar8 < 0x7fee) {
          uVar11 = ((local_48 & 0xffff) - 0xffdc) + iVar13;
        }
        else {
          uVar11 = (local_48 & 0xffff) + (uVar14 + 1) * 0xffdc;
        }
      }
      if (uVar11 - 1 < 0x7fed) {
        uVar11 = uVar11 + 0xffdc;
      }
    }
  }
  *(undefined8 *)this = *(undefined8 *)(param_2 + 0x600);
  lVar9 = lVar15 * 0x103c8;
  if (uVar20 <= (uint)(&DAT_031272d8)[lVar15 * 0x40f2]) goto LAB_00e98a6d;
  uVar14 = uVar11;
  if (uVar11 <= *(uint *)(&DAT_031272dc + lVar9)) {
    uVar14 = *(uint *)(&DAT_031272dc + lVar9);
  }
  (&DAT_031272d8)[lVar15 * 0x40f2] = uVar20;
  *(uint *)(&DAT_031272dc + lVar9) = uVar14;
  lVar9 = *(long *)(&DAT_03127380 + lVar9);
  uVar16 = ((&DAT_03127388)[lVar15 * 0x2079] - lVar9 >> 3) * -0xed7303b5cc0ed73;
  if (((uVar16 != 0) && (*(uint *)(lVar9 + 0x210) <= uVar11)) &&
     (uVar12 = 0, *(uint *)(lVar9 + 0x210) != 0)) {
    while (uVar12 = (ulong)((int)uVar12 + 1), uVar12 < uVar16) {
      uVar20 = *(uint *)(lVar9 + 0x210 + uVar12 * 0x228);
      if ((uVar11 < uVar20) || (uVar20 == 0)) goto LAB_00e98d0c;
    }
    uVar12 = uVar16 & 0xffffffff;
LAB_00e98d0c:
    if ((int)uVar12 != 0) {
      std::vector<MPL_event,std::allocator<MPL_event>>::_M_erase
                ((vector<MPL_event,std::allocator<MPL_event>> *)(&DAT_03127380 + lVar15 * 0x103c8),
                 lVar9,uVar12 * 0x228 + lVar9);
    }
  }
  lVar18 = lVar15 * 0x103c8;
  lVar9 = *(long *)(&DAT_03127408 + lVar18) - *(long *)(&DAT_03127400 + lVar18) >> 2;
  if (lVar9 == 0) {
LAB_00e9931f:
    local_98 = (vector<unsigned_int,std::allocator<unsigned_int>> *)(&DAT_031273e8 + lVar18);
  }
  else {
    lVar19 = 0;
    if (*(uint *)(&DAT_031272dc + lVar18) < **(uint **)(&DAT_03127400 + lVar18)) goto LAB_00e9931f;
    do {
      iVar13 = (int)lVar19;
      if (lVar19 == lVar9 + -1) break;
      lVar19 = lVar19 + 1;
    } while ((*(uint **)(&DAT_03127400 + lVar18))[lVar19] <= *(uint *)(&DAT_031272dc + lVar18));
    lVar9 = (long)iVar13 * 4 + 4;
    local_98 = (vector<unsigned_int,std::allocator<unsigned_int>> *)
               (&DAT_031273e8 + lVar15 * 0x103c8);
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_erase
              (local_98,*(long *)(&DAT_031273e8 + lVar15 * 0x103c8),
               *(long *)(&DAT_031273e8 + lVar15 * 0x103c8) + lVar9);
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_erase
              ((vector<unsigned_int,std::allocator<unsigned_int>> *)(&DAT_03127400 + lVar18),
               *(long *)(&DAT_03127400 + lVar18),*(long *)(&DAT_03127400 + lVar18) + lVar9);
  }
  puVar5 = *(undefined4 **)(&DAT_031273f0 + lVar15 * 0x103c8);
  if (puVar5 == *(undefined4 **)(&DAT_031273f8 + lVar15 * 0x103c8)) {
    std::vector<unsigned_int,std::allocator<unsigned_int>>::_M_emplace_back_aux<unsigned_int_const&>
              (local_98,&DAT_031272d8 + lVar15 * 0x40f2);
  }
  else {
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = (&DAT_031272d8)[lVar15 * 0x40f2];
    }
    *(undefined4 **)(&DAT_031273f0 + lVar15 * 0x103c8) = puVar5 + 1;
  }
  local_48 = 0;
  if (*(int *)(param_2 + 0x5f8) < DAT_020fcc18 + *(int *)(param_2 + 0x5fc)) {
    local_74 = 0;
  }
  else {
    local_44 = 0;
    read_bits_from_buffer_to_uint32
              (*(uint **)(param_2 + 0x5f0),(int *)(param_2 + 0x5fc),&local_48,&DAT_020fcc18,
               (int *)&local_44);
    local_74 = (int)(short)((short)local_48 + -1);
    if (local_74 == -1) {
      puVar5 = (undefined4 *)(&DAT_03127420)[lVar15 * 0x2079];
      if (puVar5 == *(undefined4 **)(&DAT_03127428 + lVar15 * 0x103c8)) {
        std::vector<Network_buffer,std::allocator<Network_buffer>>::
        _M_emplace_back_aux<Network_buffer_const&>
                  ((vector<Network_buffer,std::allocator<Network_buffer>> *)
                   (&DAT_03127418 + lVar15 * 0x103c8),param_2);
      }
      else {
        lVar9 = 0;
        if (puVar5 != (undefined4 *)0x0) {
          uVar4 = *(undefined4 *)(param_2 + 0x5fc);
          uVar3 = *(undefined8 *)(param_2 + 0x600);
          *puVar5 = *(undefined4 *)param_2;
          iVar13 = *(int *)(param_2 + 4);
          puVar5[0x17f] = uVar4;
          uVar20 = *(uint *)(param_2 + 0x5f8);
          *(undefined8 *)(puVar5 + 0x180) = uVar3;
          puVar5[1] = iVar13;
          puVar5[0x17e] = uVar20;
          if (*(long *)(param_2 + 0x5e8) == 0) {
            *(undefined8 *)(puVar5 + 0x17a) = 0;
            __dest = puVar5 + 2;
            __src = param_2 + 8;
          }
          else {
            __dest = operator_new__((long)(iVar13 >> 3));
            *(undefined4 **)(puVar5 + 0x17a) = __dest;
            __src = *(Network_buffer **)(param_2 + 0x5e8);
          }
          pvVar10 = memcpy(__dest,__src,
                           (long)(int)((((int)uVar20 >> 3) + 1) - (uint)((uVar20 & 7) == 0)));
          *(void **)(puVar5 + 0x17c) = pvVar10;
          lVar9 = (&DAT_03127420)[lVar15 * 0x2079];
        }
        (&DAT_03127420)[lVar15 * 0x2079] = lVar9 + 0x608;
      }
      puVar6 = *(uint **)(&DAT_03127438 + lVar15 * 0x103c8);
      if (puVar6 == *(uint **)(&DAT_03127440 + lVar15 * 0x103c8)) {
        std::vector<unsigned_int,std::allocator<unsigned_int>>::
        _M_emplace_back_aux<unsigned_int_const&>
                  ((vector<unsigned_int,std::allocator<unsigned_int>> *)
                   (&DAT_03127430 + lVar15 * 0x2079),&local_50);
      }
      else {
        if (puVar6 != (uint *)0x0) {
          *puVar6 = local_50;
        }
        *(uint **)(&DAT_03127438 + lVar15 * 0x103c8) = puVar6 + 1;
      }
      goto LAB_00e98a6d;
    }
  }
  if (*param_3 != false) {
    lVar18 = lVar15 * 0x103c8;
    plVar1 = (long *)(&DAT_03127418 + lVar18);
    lVar9 = *(long *)(&DAT_03127418 + lVar18);
    if (((&DAT_03127420)[lVar15 * 0x2079] - lVar9 >> 3) * 0x70bf015390948f41 != 0) {
      lVar19 = 0;
      local_80 = 0;
      do {
        local_90 = &local_48;
        lVar9 = lVar9 + lVar19;
        local_48 = 0;
        iVar13 = 0;
        if (DAT_020fcc18 + *(int *)(lVar9 + 0x5fc) <= *(int *)(lVar9 + 0x5f8)) {
          local_44 = 0;
          read_bits_from_buffer_to_uint32
                    (*(uint **)(lVar9 + 0x5f0),(int *)(lVar9 + 0x5fc),local_90,&DAT_020fcc18,
                     (int *)&local_44);
          iVar13 = (int)(short)((short)local_48 + -1);
        }
        lVar9 = *plVar1;
        local_4c = 4;
        local_44 = 0;
        local_48 = 0;
        lVar2 = lVar9 + lVar19;
        if (*(int *)(lVar2 + 0x5fc) + 4 <= *(int *)(lVar2 + 0x5f8)) {
          local_44 = 0;
          read_bits_from_buffer_to_uint32
                    (*(uint **)(lVar2 + 0x5f0),(int *)(lVar2 + 0x5fc),local_90,&local_4c,
                     (int *)&local_44);
          lVar9 = *plVar1;
          local_44 = local_48 + 1;
        }
        if (0 < iVar13) {
          iVar17 = 0;
          do {
            iVar17 = iVar17 + 1;
            local_48 = CONCAT31(local_48._1_3_,1);
            network_client_process_received_event
                      ((int *)this,(Network_buffer *)param_1,(uint *)(lVar9 + lVar19),
                       (uint *)(local_80 * 4 + (&DAT_03127430)[lVar15 * 0x2079]),(bool *)&local_44);
            lVar9 = *plVar1;
          } while (iVar17 != iVar13);
        }
        local_80 = local_80 + 1;
        lVar19 = lVar19 + 0x608;
      } while (local_80 <
               (ulong)(((&DAT_03127420)[lVar15 * 0x2079] - lVar9 >> 3) * 0x70bf015390948f41));
    }
    local_98 = (vector<unsigned_int,std::allocator<unsigned_int>> *)&local_44;
    local_44 = 1;
    local_48 = 4;
    local_4c = Network_buffer::read_uint(param_2,(int *)&local_48,(int *)local_98);
    if (0 < local_74) {
      iVar13 = 0;
      do {
        iVar13 = iVar13 + 1;
        local_44 = local_44 & 0xffffff00;
        network_client_process_received_event
                  ((int *)this,(Network_buffer *)param_1,(uint *)param_2,&local_50,(bool *)&local_4c
                  );
      } while (iVar13 != local_74);
    }
    lVar9 = (&DAT_03127420)[lVar15 * 0x2079];
    if ((lVar9 - *(long *)(&DAT_03127418 + lVar18) >> 3) * 0x70bf015390948f41 != 0) {
      lVar18 = *(long *)(&DAT_03127418 + lVar15 * 0x103c8);
      for (lVar19 = lVar18; lVar19 != lVar9; lVar19 = lVar19 + 0x608) {
        if (*(void **)(lVar19 + 0x5e8) != (void *)0x0) {
          ::operator_delete(*(void **)(lVar19 + 0x5e8));
        }
      }
      (&DAT_03127420)[lVar15 * 0x2079] = lVar18;
      *(undefined8 *)(&DAT_03127438 + lVar15 * 0x103c8) = (&DAT_03127430)[lVar15 * 0x2079];
    }
    if ((*param_1 == 0) && (*(int *)(param_2 + 0x5fc) < *(int *)(param_2 + 0x5f8))) {
      read_player_movement_data(this,param_2);
      local_48 = 0;
      do {
        local_44 = *(int *)(basic_game + (long)(int)local_48 * 4 + 0x829c) * 200;
        Network_manager::ensure_client_table_size
                  ((Network_manager *)&network_manager,(int *)&local_48,(int *)local_98);
        local_48 = local_48 + 1;
      } while ((int)local_48 < 2);
      get_data_from_server
                ((Network_buffer *)this,(rglStable_vector *)param_2,
                 (Network_player *)(cur_mission + 8));
      if ((*(char *)(cur_mission + 0x59cf8) != '\0') && (DAT_040f33f8 != 0)) {
        FUN_00e91960();
      }
    }
  }
LAB_00e98a6d:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

