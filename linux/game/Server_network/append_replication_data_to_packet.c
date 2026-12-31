// Server_network::append_replication_data_to_packet(Network_buffer&, int const&, Packet_contents_rec&, rglStable_vector<Agent> const&, Network_player const*)  Linux 0xe7e020

/* Server_network::append_replication_data_to_packet(Network_buffer&, int const&,
   Packet_contents_rec&, rglStable_vector<Agent> const&, Network_player const*) */

void Server_network::append_replication_data_to_packet
               (Network_buffer *param_1,int *param_2,Packet_contents_rec *param_3,
               rglStable_vector *param_4,Network_player *param_5)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  bool bVar6;
  bool bVar7;
  long lVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  void *pvVar15;
  byte bVar16;
  sbyte sVar17;
  long lVar18;
  uint *puVar19;
  float fVar20;
  long lVar21;
  int *piVar22;
  int iVar23;
  ulong uVar24;
  long *plVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  int iVar30;
  bool bVar31;
  int iVar32;
  long lVar33;
  int iVar34;
  long lVar35;
  long in_FS_OFFSET;
  float fVar36;
  float fVar37;
  ulong local_a0;
  int local_54;
  int local_50;
  float local_4c;
  float local_48;
  float local_44;
  long local_40;
  
  lVar8 = rgl_cur_msec;
  iVar34 = *(int *)param_3;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((DAT_020fcc08 == '\0') && (iVar32 = __cxa_guard_acquire(&DAT_020fcc08), iVar32 != 0)) {
    DAT_020cbec0 = 0.0;
    DAT_020fcc04 = 0;
    __cxa_guard_release(&DAT_020fcc08);
  }
  DAT_020cbec0 = 0.0;
  DAT_020fcc04 = 0;
  local_48 = 0.0;
  local_44 = (float)((int)(DAT_040f3128 - DAT_040f3120 >> 4) * -0x55555555);
  Network_manager::ensure_server_player_table_size
            ((Network_manager *)&network_manager,(int *)param_3,(int *)&local_48,(int *)&local_44);
  local_44 = (float)((ulong)((DAT_040f3128 - DAT_040f3120 >> 4) * -0x5555555555555555) /
                    (ulong)(long)(int)basic_game._33436_4_);
  Network_manager::ensure_server_player_agent_data_size
            ((Network_manager *)&network_manager,(int *)param_3,(int *)&local_44);
  local_44 = 0.0;
  lVar12 = (long)iVar34;
  if ((DAT_040f3128 - DAT_040f3120 >> 4) * -0x5555555555555555 != 0) {
    uVar24 = 0;
    iVar34 = 0;
    plVar25 = (long *)(&DAT_031272a8 + lVar12 * 0x103c8);
    do {
      lVar13 = *plVar25;
      lVar33 = uVar24 * 200;
      lVar21 = lVar13 + lVar33;
      *(undefined1 *)(lVar21 + 8) = 0;
      if (*(int *)(lVar21 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar21 + 0x10),"position");
        lVar13 = *plVar25;
      }
      fVar36 = (float)(&DAT_031272fc)[lVar12 * 0x40f2];
      if ((fVar36 != local_44) &&
         (((((int)fVar36 < 0 || (*(int *)(cur_mission + 0xc) <= (int)fVar36)) ||
           (lVar21 = (ulong)((uint)fVar36 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar36 >> 4) * 8),
           *(int *)(lVar21 + 8) == 0)) || (local_44 != *(float *)(lVar21 + 0x120))))) {
        lVar21 = lVar13 + lVar33;
        if (*(uint *)(lVar21 + 4) < *(uint *)(DAT_040f3120 + 0x2c + uVar24 * 0x30)) {
          if (*(long *)(lVar21 + 0xb8) == 0) {
            *(long *)(lVar21 + 0xb8) = lVar8;
          }
          fVar36 = (float)get_agent_priority_multiplier
                                    ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
          fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                    ((Server_player_data_cell *)(lVar33 + *plVar25),
                                     *(uint *)(DAT_040f3120 + 0x2c + uVar24 * 0x30));
          lVar21 = (long)(int)DAT_020cbec0;
          DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
          (&DAT_020cbec8)[lVar21 * 4] = 0x27;
          (&DAT_020cbecc)[lVar21 * 4] = 0;
          (&DAT_020cbed0)[lVar21 * 4] = iVar34;
          (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 95.0 * fVar37;
          lVar13 = *plVar25;
        }
      }
      iVar32 = iVar34 + 1;
      lVar33 = (long)iVar32 * 200;
      lVar21 = lVar13 + lVar33;
      *(undefined1 *)(lVar21 + 8) = 0;
      if (*(int *)(lVar21 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar21 + 0x10),"movement_dirf");
        lVar13 = *plVar25;
      }
      fVar36 = (float)(&DAT_031272fc)[lVar12 * 0x40f2];
      if ((fVar36 != local_44) &&
         ((((int)fVar36 < 0 || (*(int *)(cur_mission + 0xc) <= (int)fVar36)) ||
          ((lVar21 = (ulong)((uint)fVar36 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar36 >> 4) * 8),
           *(int *)(lVar21 + 8) == 0 || (local_44 != *(float *)(lVar21 + 0x120))))))) {
        lVar21 = lVar13 + lVar33;
        lVar35 = (long)iVar32 * 0x30;
        if (*(uint *)(lVar21 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar35)) {
          if (*(long *)(lVar21 + 0xb8) == 0) {
            *(long *)(lVar21 + 0xb8) = lVar8;
          }
          fVar36 = (float)get_agent_priority_multiplier
                                    ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
          fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                    ((Server_player_data_cell *)(lVar33 + *plVar25),
                                     *(uint *)(DAT_040f3120 + 0x2c + lVar35));
          lVar21 = (long)(int)DAT_020cbec0;
          DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
          (&DAT_020cbec8)[lVar21 * 4] = 0xf;
          (&DAT_020cbecc)[lVar21 * 4] = 0;
          (&DAT_020cbed0)[lVar21 * 4] = iVar32;
          (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 90.0 * fVar37;
          lVar13 = *plVar25;
        }
      }
      lVar21 = lVar33 + 200;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"speed.y");
        lVar13 = *plVar25;
      }
      fVar36 = (float)(&DAT_031272fc)[lVar12 * 0x40f2];
      if ((fVar36 != local_44) &&
         ((((int)fVar36 < 0 || (*(int *)(cur_mission + 0xc) <= (int)fVar36)) ||
          ((lVar35 = (ulong)((uint)fVar36 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar36 >> 4) * 8),
           *(int *)(lVar35 + 8) == 0 || (local_44 != *(float *)(lVar35 + 0x120))))))) {
        lVar35 = lVar13 + lVar21;
        lVar18 = (long)(iVar34 + 2) * 0x30;
        if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18)) {
          if (*(long *)(lVar35 + 0xb8) == 0) {
            *(long *)(lVar35 + 0xb8) = lVar8;
          }
          fVar36 = (float)get_agent_priority_multiplier
                                    ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
          fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                    ((Server_player_data_cell *)(lVar21 + *plVar25),
                                     *(uint *)(DAT_040f3120 + 0x2c + lVar18));
          lVar21 = (long)(int)DAT_020cbec0;
          DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
          (&DAT_020cbec8)[lVar21 * 4] = 0xf;
          (&DAT_020cbecc)[lVar21 * 4] = 0;
          (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 2;
          (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 80.0 * fVar37;
          lVar13 = *plVar25;
        }
      }
      lVar21 = lVar33 + 400;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"walk_state");
        lVar13 = *plVar25;
      }
      fVar36 = (float)(&DAT_031272fc)[lVar12 * 0x40f2];
      if ((fVar36 != local_44) &&
         (((((int)fVar36 < 0 || (*(int *)(cur_mission + 0xc) <= (int)fVar36)) ||
           (lVar35 = (ulong)((uint)fVar36 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar36 >> 4) * 8),
           *(int *)(lVar35 + 8) == 0)) || (local_44 != *(float *)(lVar35 + 0x120))))) {
        lVar35 = lVar13 + lVar21;
        lVar18 = (long)(iVar34 + 3) * 0x30;
        if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18)) {
          if (*(long *)(lVar35 + 0xb8) == 0) {
            *(long *)(lVar35 + 0xb8) = lVar8;
          }
          fVar36 = (float)get_agent_priority_multiplier
                                    ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
          fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                    ((Server_player_data_cell *)(lVar21 + *plVar25),
                                     *(uint *)(DAT_040f3120 + 0x2c + lVar18));
          lVar21 = (long)(int)DAT_020cbec0;
          DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
          (&DAT_020cbec8)[lVar21 * 4] = 0xd;
          (&DAT_020cbecc)[lVar21 * 4] = 0;
          (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 3;
          (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 100.0 * fVar37;
          lVar13 = *plVar25;
        }
      }
      lVar21 = lVar33 + 600;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"action_channels[0].next_action");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      lVar18 = (long)(iVar34 + 4) * 0x30;
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0xf;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 4;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 50.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 800;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"action_channels[1].next_action");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x30)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x30));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0xf;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 5;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 10.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 1000;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"control.look_dirf");
        lVar13 = *plVar25;
      }
      fVar36 = (float)(&DAT_031272fc)[lVar12 * 0x40f2];
      if ((fVar36 != local_44) &&
         ((((int)fVar36 < 0 || (*(int *)(cur_mission + 0xc) <= (int)fVar36)) ||
          ((lVar35 = (ulong)((uint)fVar36 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar36 >> 4) * 8),
           *(int *)(lVar35 + 8) == 0 || (local_44 != *(float *)(lVar35 + 0x120))))))) {
        lVar35 = lVar13 + lVar21;
        if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x60)) {
          if (*(long *)(lVar35 + 0xb8) == 0) {
            *(long *)(lVar35 + 0xb8) = lVar8;
          }
          fVar36 = (float)get_agent_priority_multiplier
                                    ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
          fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                    ((Server_player_data_cell *)(lVar21 + *plVar25),
                                     *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x60));
          lVar21 = (long)(int)DAT_020cbec0;
          DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
          (&DAT_020cbec8)[lVar21 * 4] = 0xf;
          (&DAT_020cbecc)[lVar21 * 4] = 0;
          (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 6;
          (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 90.0 * fVar37;
          lVar13 = *plVar25;
        }
      }
      lVar21 = lVar33 + 0x4b0;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"control.look_dir.z");
        lVar13 = *plVar25;
      }
      fVar36 = (float)(&DAT_031272fc)[lVar12 * 0x40f2];
      if ((fVar36 != local_44) &&
         ((((int)fVar36 < 0 || (*(int *)(cur_mission + 0xc) <= (int)fVar36)) ||
          ((lVar35 = (ulong)((uint)fVar36 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar36 >> 4) * 8),
           *(int *)(lVar35 + 8) == 0 || (local_44 != *(float *)(lVar35 + 0x120))))))) {
        lVar35 = lVar13 + lVar21;
        if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x90)) {
          if (*(long *)(lVar35 + 0xb8) == 0) {
            *(long *)(lVar35 + 0xb8) = lVar8;
          }
          fVar36 = (float)get_agent_priority_multiplier
                                    ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
          fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                    ((Server_player_data_cell *)(lVar21 + *plVar25),
                                     *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x90));
          lVar21 = (long)(int)DAT_020cbec0;
          DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
          (&DAT_020cbec8)[lVar21 * 4] = 0xe;
          (&DAT_020cbecc)[lVar21 * 4] = 0;
          (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 7;
          (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 10.0 * fVar37;
          lVar13 = *plVar25;
        }
      }
      lVar21 = lVar33 + 0x578;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"wielded_item[0]");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0xc0)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0xc0));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 8;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 8;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 150.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0x640;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"wielded_item[1]");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0xf0)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0xf0));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 8;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 9;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 150.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0x708;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"acceleration_state");
        lVar13 = *plVar25;
      }
      fVar36 = (float)(&DAT_031272fc)[lVar12 * 0x40f2];
      if ((fVar36 != local_44) &&
         (((((int)fVar36 < 0 || (*(int *)(cur_mission + 0xc) <= (int)fVar36)) ||
           (lVar35 = (ulong)((uint)fVar36 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar36 >> 4) * 8),
           *(int *)(lVar35 + 8) == 0)) || (local_44 != *(float *)(lVar35 + 0x120))))) {
        lVar35 = lVar13 + lVar21;
        if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x120)) {
          if (*(long *)(lVar35 + 0xb8) == 0) {
            *(long *)(lVar35 + 0xb8) = lVar8;
          }
          fVar36 = (float)get_agent_priority_multiplier
                                    ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
          fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                    ((Server_player_data_cell *)(lVar21 + *plVar25),
                                     *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x120));
          lVar21 = (long)(int)DAT_020cbec0;
          DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
          (&DAT_020cbec8)[lVar21 * 4] = 7;
          (&DAT_020cbecc)[lVar21 * 4] = 0;
          (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 10;
          (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 100.0 * fVar37;
          lVar13 = *plVar25;
        }
      }
      lVar21 = lVar33 + 2000;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"strafe_state");
        lVar13 = *plVar25;
      }
      fVar36 = (float)(&DAT_031272fc)[lVar12 * 0x40f2];
      if ((fVar36 != local_44) &&
         ((((int)fVar36 < 0 || (*(int *)(cur_mission + 0xc) <= (int)fVar36)) ||
          ((lVar35 = (ulong)((uint)fVar36 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar36 >> 4) * 8),
           *(int *)(lVar35 + 8) == 0 || (local_44 != *(float *)(lVar35 + 0x120))))))) {
        lVar35 = lVar13 + lVar21;
        if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x150)) {
          if (*(long *)(lVar35 + 0xb8) == 0) {
            *(long *)(lVar35 + 0xb8) = lVar8;
          }
          fVar36 = (float)get_agent_priority_multiplier
                                    ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
          fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                    ((Server_player_data_cell *)(lVar21 + *plVar25),
                                     *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x150));
          lVar21 = (long)(int)DAT_020cbec0;
          DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
          (&DAT_020cbec8)[lVar21 * 4] = 7;
          (&DAT_020cbecc)[lVar21 * 4] = 0;
          (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0xb;
          (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 100.0 * fVar37;
          lVar13 = *plVar25;
        }
      }
      lVar21 = lVar33 + 0x898;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"horse_turn_state");
        lVar13 = *plVar25;
      }
      fVar36 = (float)(&DAT_031272fc)[lVar12 * 0x40f2];
      if ((fVar36 != local_44) &&
         ((((int)fVar36 < 0 || (*(int *)(cur_mission + 0xc) <= (int)fVar36)) ||
          ((lVar35 = (ulong)((uint)fVar36 & 0xf) * 0x94c0 +
                     *(long *)(*(long *)(cur_mission + 0x28) + (ulong)((uint)fVar36 >> 4) * 8),
           *(int *)(lVar35 + 8) == 0 || (local_44 != *(float *)(lVar35 + 0x120))))))) {
        lVar35 = lVar13 + lVar21;
        if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x180)) {
          if (*(long *)(lVar35 + 0xb8) == 0) {
            *(long *)(lVar35 + 0xb8) = lVar8;
          }
          fVar36 = (float)get_agent_priority_multiplier
                                    ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
          fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                    ((Server_player_data_cell *)(lVar21 + *plVar25),
                                     *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x180));
          lVar21 = (long)(int)DAT_020cbec0;
          DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
          (&DAT_020cbec8)[lVar21 * 4] = 8;
          (&DAT_020cbecc)[lVar21 * 4] = 0;
          (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0xc;
          (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 100.0 * fVar37;
          lVar13 = *plVar25;
        }
      }
      lVar21 = lVar33 + 0x960;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"hit_points_int");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x1b0)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x1b0));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0x10;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0xd;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 10.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0xa28;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"items[0].item_flags");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x1e0)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x1e0));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0x25;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0xe;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 30.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0xaf0;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"items[1].item_flags");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x210)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x210));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0x25;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0xf;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 30.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 3000;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"items[2].item_flags");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x240)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x240));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0x25;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x10;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 30.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0xc80;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"items[3].item_flags");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x270)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x270));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0x25;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x11;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 30.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0xd48;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"items[0].id");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x2a0)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x2a0));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0x13;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x12;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 200.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0xe10;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"items[1].id");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x2d0)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x2d0));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0x13;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x13;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 200.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0xed8;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"items[2].id");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x300)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x300));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0x13;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x14;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 200.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 4000;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"items[3].id");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x330)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x330));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0x13;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x15;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 200.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0x1068;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"item_alternative_usages[0]");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x360)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x360));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 6;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x16;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 100.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0x1130;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"item_alternative_usages[1]");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x390)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x390));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 6;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x17;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 100.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0x11f8;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"item_alternative_usages[2]");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x3c0)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x3c0));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 6;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x18;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 100.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0x12c0;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"item_alternative_usages[3]");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x3f0)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x3f0));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 6;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x19;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 100.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 5000;
      lVar35 = lVar13 + lVar21;
      *(undefined1 *)(lVar35 + 8) = 0;
      if (*(int *)(lVar35 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar35 + 0x10),"couched_lance_mode");
        lVar13 = *plVar25;
        lVar35 = lVar13 + lVar21;
      }
      if (*(uint *)(lVar35 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x420)) {
        if (*(long *)(lVar35 + 0xb8) == 0) {
          *(long *)(lVar35 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x420));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 6;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x1a;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 100.0 * fVar37;
        lVar13 = *plVar25;
      }
      lVar21 = lVar33 + 0x1450;
      lVar13 = lVar13 + lVar21;
      *(undefined1 *)(lVar13 + 8) = 0;
      if (*(int *)(lVar13 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar13 + 0x10),"group_no");
        lVar13 = lVar21 + *plVar25;
      }
      if (*(uint *)(lVar13 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x450)) {
        if (*(long *)(lVar13 + 0xb8) == 0) {
          *(long *)(lVar13 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_agent_priority_multiplier
                                  ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x450));
        lVar21 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar21 * 4] = 0xd;
        (&DAT_020cbecc)[lVar21 * 4] = 0;
        (&DAT_020cbed0)[lVar21 * 4] = iVar34 + 0x1b;
        (&DAT_020cbec4)[lVar21 * 4] = fVar36 * 100.0 * fVar37;
      }
      if ((int)basic_game._33436_4_ < 0x1d) {
        lVar21 = DAT_040f3120;
      }
      else {
        lVar33 = lVar33 + 0x1518;
        lVar21 = lVar33 + *plVar25;
        *(undefined1 *)(lVar21 + 8) = 0;
        if (*(int *)(lVar21 + 0x24) == 0) {
          rglString::operator=((rglString *)(lVar21 + 0x10),"crouch_mode");
          lVar21 = lVar33 + *plVar25;
        }
        if (*(uint *)(lVar21 + 4) < *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x480)) {
          if (*(long *)(lVar21 + 0xb8) == 0) {
            *(long *)(lVar21 + 0xb8) = lVar8;
          }
          fVar36 = (float)get_agent_priority_multiplier
                                    ((Server_network *)param_1,(int *)&local_44,(int *)param_3);
          fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                    ((Server_player_data_cell *)(lVar33 + *plVar25),
                                     *(uint *)(DAT_040f3120 + 0x2c + lVar18 + 0x480));
          lVar21 = DAT_040f3120;
          lVar13 = (long)(int)DAT_020cbec0;
          DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
          (&DAT_020cbec8)[lVar13 * 4] = 6;
          (&DAT_020cbecc)[lVar13 * 4] = 0;
          (&DAT_020cbed0)[lVar13 * 4] = iVar34 + 0x1c;
          (&DAT_020cbec4)[lVar13 * 4] = fVar36 * 500.0 * fVar37;
        }
        else {
          lVar21 = DAT_040f3120;
        }
      }
      iVar34 = iVar34 + basic_game._33436_4_;
      local_44 = (float)((int)local_44 + 1);
      uVar24 = (ulong)iVar34;
    } while (uVar24 < (ulong)((DAT_040f3128 - lVar21 >> 4) * -0x5555555555555555));
  }
  local_48 = 1.4013e-45;
  local_44 = (float)((int)(DAT_040f3140 - DAT_040f3138 >> 4) * -0x55555555);
  Network_manager::ensure_server_player_table_size
            ((Network_manager *)&network_manager,(int *)param_3,(int *)&local_48,(int *)&local_44);
  local_44 = 0.0;
  if ((DAT_040f3140 - DAT_040f3138 >> 4) * -0x5555555555555555 != 0) {
    uVar24 = 0;
    lVar21 = 0;
    plVar25 = (long *)(&DAT_031272c0 + lVar12 * 0x103c8);
    do {
      lVar33 = *plVar25;
      lVar13 = lVar33 + lVar21;
      *(undefined1 *)(lVar13 + 8) = 0;
      if (*(int *)(lVar13 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar13 + 0x10),"score");
        lVar33 = *plVar25;
        lVar13 = lVar33 + lVar21;
      }
      lVar35 = uVar24 * 0x30;
      if (*(uint *)(lVar13 + 4) < *(uint *)(DAT_040f3138 + 0x2c + lVar35)) {
        if (*(long *)(lVar13 + 0xb8) == 0) {
          *(long *)(lVar13 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_network_player_priority_multiplier((int *)param_1,(int *)&local_44);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar21 + *plVar25),
                                   *(uint *)(DAT_040f3138 + 0x2c + lVar35));
        lVar13 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec8)[lVar13 * 4] = 0x12;
        (&DAT_020cbecc)[lVar13 * 4] = 1;
        (&DAT_020cbed0)[lVar13 * 4] = (int)uVar24;
        (&DAT_020cbec4)[lVar13 * 4] = fVar36 * 150.0 * fVar37;
        lVar33 = *plVar25;
      }
      lVar13 = lVar21 + 200;
      lVar33 = lVar33 + lVar13;
      *(undefined1 *)(lVar33 + 8) = 0;
      if (*(int *)(lVar33 + 0x24) == 0) {
        rglString::operator=((rglString *)(lVar33 + 0x10),"ping_time");
        lVar33 = lVar13 + *plVar25;
      }
      lVar18 = DAT_040f3138;
      if (*(uint *)(lVar33 + 4) < *(uint *)(DAT_040f3138 + 0x2c + lVar35 + 0x30)) {
        if (*(long *)(lVar33 + 0xb8) == 0) {
          *(long *)(lVar33 + 0xb8) = lVar8;
        }
        fVar36 = (float)get_network_player_priority_multiplier((int *)param_1,(int *)&local_44);
        fVar37 = (float)Server_player_data_cell::get_priority_multiplier
                                  ((Server_player_data_cell *)(lVar13 + *plVar25),
                                   *(uint *)(DAT_040f3138 + 0x2c + lVar35 + 0x30));
        lVar18 = DAT_040f3138;
        lVar13 = (long)(int)DAT_020cbec0;
        DAT_020cbec0 = (float)((int)DAT_020cbec0 + 1);
        (&DAT_020cbec4)[lVar13 * 4] = fVar37 * fVar36;
        (&DAT_020cbec8)[lVar13 * 4] = 0xf;
        (&DAT_020cbecc)[lVar13 * 4] = 1;
        (&DAT_020cbed0)[lVar13 * 4] = (int)uVar24 + 1;
      }
      uVar24 = uVar24 + 2;
      lVar21 = lVar21 + 400;
      local_44 = (float)((int)local_44 + 1);
    } while (uVar24 < (ulong)((DAT_040f3140 - lVar18 >> 4) * -0x5555555555555555));
  }
  fVar36 = DAT_020cbec0;
  local_54 = *(int *)(&DAT_031274b8 + lVar12 * 0x103c8) * 8;
  if (local_54 <= param_2[0x17e] + 499) {
    local_54 = 0x2a30;
  }
  local_54 = local_54 - param_2[0x17e];
  if ((int)DAT_020cbec0 < 1) {
    iVar34 = DAT_020fcc04;
  }
  else {
    uVar24 = (ulong)((int)DAT_020cbec0 - 1);
    lVar21 = 0;
    do {
      (&DAT_020c2280)[lVar21] = (int)lVar21;
      lVar21 = lVar21 + 1;
    } while (lVar21 != uVar24 + 1);
    iVar34 = 0;
    local_50 = 0;
    if (fVar36 != 1.4013e-45) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      iVar34 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)(int)fVar36);
    }
    local_4c = 0.0;
    bVar7 = false;
    iVar34 = (&DAT_020c2280)[iVar34];
    bVar31 = true;
    iVar32 = 0;
    uVar14 = uVar24;
    for (fVar37 = 0.0; -1 < (int)uVar14 - (int)fVar37; fVar37 = (float)((int)fVar37 + 1)) {
      while( true ) {
        iVar10 = (int)uVar14;
        fVar11 = (float)(&DAT_020cbec4)[(long)iVar34 * 4];
        iVar30 = (&DAT_020c2280)[iVar10];
        bVar6 = fVar11 != (float)(&DAT_020cbec4)[(long)iVar30 * 4];
        if ((float)(&DAT_020cbec4)[(long)iVar30 * 4] <= fVar11 && bVar6) break;
        if (bVar6) {
          bVar31 = false;
        }
        uVar14 = (ulong)(iVar10 - 1U);
        iVar32 = iVar32 + (&DAT_020cbec8)[(long)iVar30 * 4];
        if ((int)((iVar10 - 1U) - (int)fVar37) < 0) goto LAB_00e80516;
      }
      iVar23 = (&DAT_020c2280)[(int)fVar37];
      if (fVar11 < (float)(&DAT_020cbec4)[(long)iVar23 * 4] ||
          fVar11 == (float)(&DAT_020cbec4)[(long)iVar23 * 4]) {
        (&DAT_020c2280)[(int)fVar37] = iVar30;
        (&DAT_020c2280)[iVar10] = iVar23;
        uVar14 = (ulong)(iVar10 - 1);
        iVar32 = iVar32 + (&DAT_020cbec8)[(long)iVar23 * 4];
      }
      bVar7 = true;
    }
LAB_00e80516:
    if (bVar7) {
      local_4c = fVar37;
    }
    if (local_54 < iVar32) {
      if ((fVar37 != 0.0) < bVar31) {
        piVar22 = &DAT_020c2280;
        iVar32 = 0;
        iVar34 = DAT_020fcc04 + (int)fVar36;
        do {
          iVar30 = *piVar22;
          iVar32 = iVar32 + (&DAT_020cbec8)[(long)iVar30 * 4];
          if (local_54 <= iVar32) {
            iVar34 = DAT_020fcc04;
            break;
          }
          lVar21 = (long)DAT_020fcc04;
          DAT_020fcc04 = DAT_020fcc04 + 1;
          piVar22 = piVar22 + 1;
          (&DAT_020f2fc4)[lVar21] = iVar30;
        } while (DAT_020fcc04 != iVar34);
      }
      else {
        iVar34 = DAT_020fcc04;
        if ((int)fVar37 < (int)fVar36) {
          iVar34 = 0;
          iVar32 = (int)fVar36 - (int)fVar37;
          if (1 < iVar32) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            iVar34 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar32);
          }
          bVar7 = false;
          local_a0._0_1_ = true;
          iVar30 = 0;
          iVar34 = (&DAT_020c2280)[iVar34 + (int)fVar37];
          for (fVar11 = fVar37; -1 < (int)uVar24 - (int)fVar11; fVar11 = (float)((int)fVar11 + 1)) {
            while( true ) {
              iVar23 = (int)uVar24;
              fVar20 = (float)(&DAT_020cbec4)[(long)iVar34 * 4];
              iVar10 = (&DAT_020c2280)[iVar23];
              bVar31 = fVar20 != (float)(&DAT_020cbec4)[(long)iVar10 * 4];
              if ((float)(&DAT_020cbec4)[(long)iVar10 * 4] <= fVar20 && bVar31) break;
              if (bVar31) {
                local_a0._0_1_ = false;
              }
              uVar24 = (ulong)(iVar23 - 1U);
              iVar30 = iVar30 + (&DAT_020cbec8)[(long)iVar10 * 4];
              if ((int)((iVar23 - 1U) - (int)fVar11) < 0) goto LAB_00e805e9;
            }
            iVar29 = (&DAT_020c2280)[(int)fVar11];
            if (fVar20 < (float)(&DAT_020cbec4)[(long)iVar29 * 4] ||
                fVar20 == (float)(&DAT_020cbec4)[(long)iVar29 * 4]) {
              (&DAT_020c2280)[(int)fVar11] = iVar10;
              (&DAT_020c2280)[iVar23] = iVar29;
              uVar24 = (ulong)(iVar23 - 1);
              iVar30 = iVar30 + (&DAT_020cbec8)[(long)iVar29 * 4];
            }
            bVar7 = true;
          }
LAB_00e805e9:
          local_48 = fVar37;
          if (bVar7) {
            local_48 = fVar11;
          }
          if (local_54 < iVar30) {
            if ((fVar37 != fVar11) < local_a0._0_1_) {
              lVar21 = (long)(&DAT_020c2280)[(int)fVar37];
              iVar32 = (&DAT_020cbec8)[lVar21 * 4];
              iVar34 = DAT_020fcc04;
              if (iVar32 < local_54) {
                iVar10 = (int)fVar36 + DAT_020fcc04;
                iVar30 = (int)fVar37 - DAT_020fcc04;
                do {
                  lVar13 = (long)iVar34;
                  iVar34 = iVar34 + 1;
                  (&DAT_020f2fc4)[lVar13] = (int)lVar21;
                  DAT_020fcc04 = iVar34;
                  if (iVar34 == iVar10 - (int)fVar37) break;
                  lVar21 = (long)(&DAT_020c2280)[iVar30 + iVar34];
                  iVar32 = iVar32 + (&DAT_020cbec8)[lVar21 * 4];
                } while (iVar32 < local_54);
              }
            }
            else {
              rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux
                        ((rglPriority_selector<Network_prioritized_object> *)&DAT_020c2280,&local_54
                         ,(int *)&local_48,(int *)&DAT_020cbec0);
              iVar34 = DAT_020fcc04;
            }
          }
          else {
            if ((int)fVar11 < (int)fVar36) {
              fVar20 = fVar11;
              do {
                lVar21 = (long)(int)fVar20;
                iVar34 = (DAT_020fcc04 - (int)fVar11) + (int)fVar20;
                fVar20 = (float)((int)fVar20 + 1);
                (&DAT_020f2fc4)[iVar34] = (&DAT_020c2280)[lVar21];
              } while (fVar20 != fVar36);
              DAT_020fcc04 = ((int)fVar20 + DAT_020fcc04) - (int)fVar11;
            }
            iVar34 = (int)((float)local_54 * 0.9);
            if (local_54 + -100 < (int)((float)local_54 * 0.9)) {
              iVar34 = local_54 + -100;
            }
            if ((iVar30 < iVar34) && (1 < iVar32)) {
              local_44 = (float)(local_54 - iVar30);
              rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux
                        ((rglPriority_selector<Network_prioritized_object> *)&DAT_020c2280,
                         (int *)&local_44,(int *)&local_4c,(int *)&local_48);
              iVar34 = DAT_020fcc04;
            }
            else {
              iVar34 = DAT_020fcc04;
              if ((int)fVar37 < (int)fVar11) {
                lVar21 = (long)(&DAT_020c2280)[(int)fVar37];
                iVar30 = iVar30 + (&DAT_020cbec8)[lVar21 * 4];
                if (iVar30 < local_54) {
                  iVar10 = DAT_020fcc04 - (int)fVar37;
                  iVar32 = (int)fVar37 - DAT_020fcc04;
                  do {
                    lVar13 = (long)iVar34;
                    iVar34 = iVar34 + 1;
                    (&DAT_020f2fc4)[lVar13] = (int)lVar21;
                    DAT_020fcc04 = iVar34;
                    if (iVar34 == (int)fVar11 + iVar10) break;
                    lVar21 = (long)(&DAT_020c2280)[iVar32 + iVar34];
                    iVar30 = iVar30 + (&DAT_020cbec8)[lVar21 * 4];
                  } while (iVar30 < local_54);
                }
              }
            }
          }
        }
      }
    }
    else {
      if ((int)fVar37 < (int)fVar36) {
        fVar11 = fVar37;
        do {
          lVar21 = (long)(int)fVar11;
          iVar34 = (DAT_020fcc04 - (int)fVar37) + (int)fVar11;
          fVar11 = (float)((int)fVar11 + 1);
          (&DAT_020f2fc4)[iVar34] = (&DAT_020c2280)[lVar21];
        } while (fVar11 != fVar36);
        DAT_020fcc04 = (DAT_020fcc04 + (int)fVar36) - (int)fVar37;
      }
      iVar34 = (int)((float)local_54 * 0.9);
      if (local_54 + -100 < (int)((float)local_54 * 0.9)) {
        iVar34 = local_54 + -100;
      }
      if ((iVar32 < iVar34) && (1 < (int)fVar36)) {
        local_44 = (float)(local_54 - iVar32);
        rglPriority_selector<Network_prioritized_object>::select_top_with_size_aux
                  ((rglPriority_selector<Network_prioritized_object> *)&DAT_020c2280,
                   (int *)&local_44,&local_50,(int *)&local_4c);
        iVar34 = DAT_020fcc04;
      }
      else {
        iVar34 = DAT_020fcc04;
        if (fVar37 != 0.0) {
          lVar21 = (long)DAT_020c2280;
          iVar32 = iVar32 + (&DAT_020cbec8)[lVar21 * 4];
          if (iVar32 < local_54) {
            piVar22 = &DAT_020c2284;
            iVar30 = (int)fVar37 + DAT_020fcc04;
            do {
              lVar13 = (long)iVar34;
              iVar34 = iVar34 + 1;
              (&DAT_020f2fc4)[lVar13] = (int)lVar21;
              DAT_020fcc04 = iVar34;
              if (iVar34 == iVar30) break;
              lVar21 = (long)*piVar22;
              piVar22 = piVar22 + 1;
              iVar32 = iVar32 + (&DAT_020cbec8)[lVar21 * 4];
            } while (iVar32 < local_54);
          }
        }
      }
    }
  }
  if (0 < iVar34) {
    piVar22 = &DAT_020f2fc4;
    do {
      iVar32 = *piVar22;
      piVar22 = piVar22 + 1;
      *(undefined1 *)
       (*(long *)(&DAT_031272a8 +
                 (long)(int)(&DAT_020cbecc)[(long)iVar32 * 4] * 0x18 + lVar12 * 0x103c8) +
        (long)(int)(&DAT_020cbed0)[(long)iVar32 * 4] * 200 + 8) = 1;
    } while (&DAT_020f2fc8 + (iVar34 - 1) != piVar22);
  }
  if ((DAT_040f3128 - DAT_040f3120 >> 4) * -0x5555555555555555 != 0) {
    iVar34 = -1;
    uVar24 = 0;
    iVar32 = 0;
    plVar25 = (long *)(&DAT_031272a8 + lVar12 * 0x103c8);
    do {
      lVar21 = *plVar25;
      puVar1 = (undefined4 *)(lVar21 + uVar24 * 200);
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 0x22;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)(iVar32 - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        lVar21 = uVar24 * 0x30 + DAT_040f3120;
        uVar4 = *(undefined8 *)(lVar21 + 0xc);
        uVar5 = *(undefined8 *)(lVar21 + 0x14);
        local_44 = 0.01;
        local_48 = -0.2;
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar32;
        *(undefined8 *)(param_4 + (long)iVar34 * 0x18 + 0x408) = uVar4;
        *(undefined8 *)(param_4 + (long)iVar34 * 0x18 + 0x410) = uVar5;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        local_4c = 1.54143e-44;
        local_50 = iVar32 / (int)basic_game._33436_4_;
        Network_buffer::append_position
                  ((Network_buffer *)param_2,&local_50,(rglVec3 *)(lVar21 + 0xc),(int *)&local_4c,
                   &local_48,&local_44);
        if (0x2a2f < param_2[0x17e]) break;
        lVar21 = *plVar25;
        iVar34 = iVar32;
      }
      iVar30 = iVar32 + 1;
      lVar13 = (long)iVar30 * 200;
      puVar1 = (undefined4 *)(lVar21 + lVar13);
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 10;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 1) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        lVar21 = (long)iVar30 * 0x30 + DAT_040f3120;
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 10) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 10);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        fVar37 = (*(float *)(lVar21 + 4) + 4.0) / 0.01;
        fVar36 = floorf(fVar37);
        uVar26 = (int)fVar36 + 1;
        if (fVar37 - fVar36 <= 0.5) {
          uVar26 = (int)fVar36;
        }
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          uVar27 = 0x20 - uVar9;
          sVar17 = (sbyte)uVar9;
          if (uVar27 < 0xb) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar26 << sVar17;
            if (uVar27 != 10) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar26 & *(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) <<
                                   ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = uVar26 << sVar17 | ~(basic_game._32348_4_ << sVar17) & *puVar19;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 10;
        param_2[0x17e] = iVar34 + 10;
        if (0x2a2f < iVar34 + 10) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 200 + lVar13);
      iVar30 = iVar32 + 2;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 10;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 2) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        lVar21 = (long)iVar30 * 0x30 + DAT_040f3120;
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 10) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 10);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        fVar37 = (*(float *)(lVar21 + 4) + 5.0) / 0.05;
        fVar36 = floorf(fVar37);
        uVar26 = (int)fVar36 + 1;
        if (fVar37 - fVar36 <= 0.5) {
          uVar26 = (int)fVar36;
        }
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          uVar27 = 0x20 - uVar9;
          sVar17 = (sbyte)uVar9;
          if (uVar27 < 0xb) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar26 << sVar17;
            if (uVar27 != 10) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar26 & *(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) <<
                                   ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = uVar26 << sVar17 | ~(basic_game._32348_4_ << sVar17) & *puVar19;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 10;
        param_2[0x17e] = iVar34 + 10;
        if (0x2a2f < iVar34 + 10) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 400 + lVar13);
      iVar30 = iVar32 + 3;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 8;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 3) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        puVar19 = (uint *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 8) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 8);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar26 = *puVar19;
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          uVar27 = 0x20 - uVar9;
          sVar17 = (sbyte)uVar9;
          if (uVar27 < 9) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar26 << sVar17;
            if (uVar27 != 8) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(8 - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar26 & *(uint *)(basic_game + (ulong)(8 - uVar27) * 4 + 0x7e34) <<
                                   ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = uVar26 << sVar17 | ~(basic_game._32340_4_ << sVar17) & *puVar19;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 8;
        param_2[0x17e] = iVar34 + 8;
        if (0x2a2f < iVar34 + 8) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 600 + lVar13);
      iVar30 = iVar32 + 4;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 10;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 4) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 10) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 10);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar9 = *piVar22 + 200;
        uVar28 = param_2[0x17f] >> 5;
        uVar26 = param_2[0x17f] & 0x1f;
        if (uVar26 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar9;
        }
        else {
          uVar27 = 0x20 - uVar26;
          sVar17 = (sbyte)uVar26;
          if (uVar27 < 0xb) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar9 << sVar17;
            if (uVar27 != 10) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar9 & *(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) <<
                                  ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = uVar9 << sVar17 | ~(basic_game._32348_4_ << sVar17) & *puVar19;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 10;
        param_2[0x17e] = iVar34 + 10;
        if (0x2a2f < iVar34 + 10) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 800 + lVar13);
      iVar30 = iVar32 + 5;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 10;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 5) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 10) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 10);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar9 = *piVar22 + 200;
        uVar28 = param_2[0x17f] >> 5;
        uVar26 = param_2[0x17f] & 0x1f;
        if (uVar26 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar9;
        }
        else {
          uVar27 = 0x20 - uVar26;
          sVar17 = (sbyte)uVar26;
          if (uVar27 < 0xb) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar9 << sVar17;
            if (uVar27 != 10) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar9 & *(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) <<
                                  ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = uVar9 << sVar17 | ~(basic_game._32348_4_ << sVar17) & *puVar19;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 10;
        param_2[0x17e] = iVar34 + 10;
        if (0x2a2f < iVar34 + 10) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 1000 + lVar13);
      iVar30 = iVar32 + 6;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 10;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 6) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        lVar21 = (long)iVar30 * 0x30 + DAT_040f3120;
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 10) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 10);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        fVar37 = (*(float *)(lVar21 + 4) + 4.0) / 0.01;
        fVar36 = floorf(fVar37);
        uVar26 = (int)fVar36 + 1;
        if (fVar37 - fVar36 <= 0.5) {
          uVar26 = (int)fVar36;
        }
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          uVar27 = 0x20 - uVar9;
          sVar17 = (sbyte)uVar9;
          if (uVar27 < 0xb) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar26 << sVar17;
            if (uVar27 != 10) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar26 & *(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) <<
                                   ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = uVar26 << sVar17 | ~(basic_game._32348_4_ << sVar17) & *puVar19;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 10;
        param_2[0x17e] = iVar34 + 10;
        if (0x2a2f < iVar34 + 10) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0x4b0 + lVar13);
      iVar30 = iVar32 + 7;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 9;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 7) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        lVar21 = (long)iVar30 * 0x30 + DAT_040f3120;
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 9) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 9);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        fVar37 = (*(float *)(lVar21 + 4) + 1.01) / 0.005;
        fVar36 = floorf(fVar37);
        uVar26 = (int)fVar36 + 1;
        if (fVar37 - fVar36 <= 0.5) {
          uVar26 = (int)fVar36;
        }
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          uVar27 = 0x20 - uVar9;
          sVar17 = (sbyte)uVar9;
          if (uVar27 < 10) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar26 << sVar17;
            if (uVar27 != 9) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(9 - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar26 & *(uint *)(basic_game + (ulong)(9 - uVar27) * 4 + 0x7e34) <<
                                   ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = uVar26 << sVar17 | ~(basic_game._32344_4_ << sVar17) & *puVar19;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 9;
        param_2[0x17e] = iVar34 + 9;
        if (0x2a2f < iVar34 + 9) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0x578 + lVar13);
      iVar30 = iVar32 + 8;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 3;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 8) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        puVar19 = (uint *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 3) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 3);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar26 = *puVar19;
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          uVar27 = 0x20 - uVar9;
          sVar17 = (sbyte)uVar9;
          if (uVar27 < 4) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar26 << sVar17;
            if (uVar27 != 3) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(3 - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar26 & *(uint *)(basic_game + (ulong)(3 - uVar27) * 4 + 0x7e34) <<
                                   ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = uVar26 << sVar17 | ~(basic_game._32320_4_ << sVar17) & *puVar19;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 3;
        param_2[0x17e] = iVar34 + 3;
        if (0x2a2f < iVar34 + 3) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0x640 + lVar13);
      iVar30 = iVar32 + 9;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 3;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 9) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        puVar19 = (uint *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 3) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 3);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar26 = *puVar19;
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          uVar27 = 0x20 - uVar9;
          sVar17 = (sbyte)uVar9;
          if (uVar27 < 4) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar26 << sVar17;
            if (uVar27 != 3) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(3 - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar26 & *(uint *)(basic_game + (ulong)(3 - uVar27) * 4 + 0x7e34) <<
                                   ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = uVar26 << sVar17 | ~(basic_game._32320_4_ << sVar17) & *puVar19;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 3;
        param_2[0x17e] = iVar34 + 3;
        if (0x2a2f < iVar34 + 3) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0x708 + lVar13);
      iVar30 = iVar32 + 10;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 2;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 10) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 2) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 2);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar9 = *piVar22 + 1;
        uVar28 = param_2[0x17f] >> 5;
        uVar26 = param_2[0x17f] & 0x1f;
        if (uVar26 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar9;
        }
        else {
          uVar27 = 0x20 - uVar26;
          sVar17 = (sbyte)uVar26;
          if (uVar27 < 3) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar9 << sVar17;
            if (uVar27 == 1) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~basic_game._32312_4_ & *puVar19 | (uVar9 & basic_game._32312_4_ * 2) >> 1;
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(basic_game._32316_4_ << sVar17) & *puVar19 | uVar9 << sVar17;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 2;
        param_2[0x17e] = iVar34 + 2;
        if (0x2a2f < iVar34 + 2) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 2000 + lVar13);
      iVar30 = iVar32 + 0xb;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 2;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0xb) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 2) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 2);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar9 = *piVar22 + 1;
        uVar28 = param_2[0x17f] >> 5;
        uVar26 = param_2[0x17f] & 0x1f;
        if (uVar26 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar9;
        }
        else {
          uVar27 = 0x20 - uVar26;
          sVar17 = (sbyte)uVar26;
          if (uVar27 < 3) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar9 << sVar17;
            if (uVar27 == 1) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~basic_game._32312_4_ & *puVar19 | (uVar9 & basic_game._32312_4_ * 2) >> 1;
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(basic_game._32316_4_ << sVar17) & *puVar19 | uVar9 << sVar17;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 2;
        param_2[0x17e] = iVar34 + 2;
        if (0x2a2f < iVar34 + 2) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0x898 + lVar13);
      iVar30 = iVar32 + 0xc;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 3;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0xc) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 3) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 3);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar9 = *piVar22 + 2;
        uVar28 = param_2[0x17f] >> 5;
        uVar26 = param_2[0x17f] & 0x1f;
        if (uVar26 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar9;
        }
        else {
          uVar27 = 0x20 - uVar26;
          sVar17 = (sbyte)uVar26;
          if (uVar27 < 4) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar9 << sVar17;
            if (uVar27 != 3) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(3 - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar9 & *(uint *)(basic_game + (ulong)(3 - uVar27) * 4 + 0x7e34) <<
                                  ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(basic_game._32320_4_ << sVar17) & *puVar19 | uVar9 << sVar17;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 3;
        param_2[0x17e] = iVar34 + 3;
        if (0x2a2f < iVar34 + 3) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0x960 + lVar13);
      iVar30 = iVar32 + 0xd;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 0xb;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0xd) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 0xb) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 0xb);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar9 = *piVar22 + 1;
        uVar28 = param_2[0x17f] >> 5;
        uVar26 = param_2[0x17f] & 0x1f;
        if (uVar26 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar9;
        }
        else {
          uVar27 = 0x20 - uVar26;
          sVar17 = (sbyte)uVar26;
          if (uVar27 < 0xc) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar9 << sVar17;
            if (uVar27 != 0xb) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(0xb - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar9 & *(uint *)(basic_game + (ulong)(0xb - uVar27) * 4 + 0x7e34) <<
                                  ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(basic_game._32352_4_ << sVar17) & *puVar19 | uVar9 << sVar17;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 0xb;
        param_2[0x17e] = iVar34 + 0xb;
        if (0x2a2f < iVar34 + 0xb) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0xa28 + lVar13);
      iVar30 = iVar32 + 0xe;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 0x20;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0xe) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        puVar19 = (uint *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 0x20) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 0x20);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar26 = *puVar19;
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
          *puVar19 = ~(*(int *)(basic_game + (ulong)(0x20 - uVar9) * 4 + 0x7e34) << (sbyte)uVar9) &
                     *puVar19 | uVar26 << (sbyte)uVar9;
          bVar16 = (byte)(0x20 - uVar9);
          puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
          *puVar19 = ~*(uint *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) & *puVar19 |
                     (uVar26 & *(uint *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << (bVar16 & 0x1f))
                     >> (bVar16 & 0x1f);
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 0x20;
        param_2[0x17e] = iVar34 + 0x20;
        if (0x2a2f < iVar34 + 0x20) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0xaf0 + lVar13);
      iVar30 = iVar32 + 0xf;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 0x20;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0xf) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        puVar19 = (uint *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 0x20) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 0x20);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar26 = *puVar19;
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
          *puVar19 = ~(*(int *)(basic_game + (ulong)(0x20 - uVar9) * 4 + 0x7e34) << (sbyte)uVar9) &
                     *puVar19 | uVar26 << (sbyte)uVar9;
          bVar16 = (byte)(0x20 - uVar9);
          puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
          *puVar19 = ~*(uint *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) & *puVar19 |
                     (uVar26 & *(uint *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << (bVar16 & 0x1f))
                     >> (bVar16 & 0x1f);
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 0x20;
        param_2[0x17e] = iVar34 + 0x20;
        if (0x2a2f < iVar34 + 0x20) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 3000 + lVar13);
      iVar30 = iVar32 + 0x10;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 0x20;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x10) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        puVar19 = (uint *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 0x20) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 0x20);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar26 = *puVar19;
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
          *puVar19 = ~(*(int *)(basic_game + (ulong)(0x20 - uVar9) * 4 + 0x7e34) << (sbyte)uVar9) &
                     *puVar19 | uVar26 << (sbyte)uVar9;
          bVar16 = (byte)(0x20 - uVar9);
          puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
          *puVar19 = ~*(uint *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) & *puVar19 |
                     (uVar26 & *(uint *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << (bVar16 & 0x1f))
                     >> (bVar16 & 0x1f);
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 0x20;
        param_2[0x17e] = iVar34 + 0x20;
        if (0x2a2f < iVar34 + 0x20) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0xc80 + lVar13);
      iVar30 = iVar32 + 0x11;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 0x20;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x11) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        puVar19 = (uint *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 0x20) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 0x20);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar26 = *puVar19;
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
          *puVar19 = ~(*(int *)(basic_game + (ulong)(0x20 - uVar9) * 4 + 0x7e34) << (sbyte)uVar9) &
                     *puVar19 | uVar26 << (sbyte)uVar9;
          bVar16 = (byte)(0x20 - uVar9);
          puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
          *puVar19 = ~*(uint *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) & *puVar19 |
                     (uVar26 & *(uint *)(basic_game + (ulong)uVar9 * 4 + 0x7e34) << (bVar16 & 0x1f))
                     >> (bVar16 & 0x1f);
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 0x20;
        param_2[0x17e] = iVar34 + 0x20;
        if (0x2a2f < iVar34 + 0x20) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0xd48 + lVar13);
      iVar30 = iVar32 + 0x12;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 0xe;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x12) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 0xe) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 0xe);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar9 = *piVar22 + 1;
        uVar28 = param_2[0x17f] >> 5;
        uVar26 = param_2[0x17f] & 0x1f;
        if (uVar26 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar9;
        }
        else {
          uVar27 = 0x20 - uVar26;
          sVar17 = (sbyte)uVar26;
          if (uVar27 < 0xf) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar9 << sVar17;
            if (uVar27 != 0xe) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(0xe - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar9 & *(uint *)(basic_game + (ulong)(0xe - uVar27) * 4 + 0x7e34) <<
                                  ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(basic_game._32364_4_ << sVar17) & *puVar19 | uVar9 << sVar17;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 0xe;
        param_2[0x17e] = iVar34 + 0xe;
        if (0x2a2f < iVar34 + 0xe) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0xe10 + lVar13);
      iVar30 = iVar32 + 0x13;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 0xe;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x13) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 0xe) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 0xe);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar9 = *piVar22 + 1;
        uVar28 = param_2[0x17f] >> 5;
        uVar26 = param_2[0x17f] & 0x1f;
        if (uVar26 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar9;
        }
        else {
          uVar27 = 0x20 - uVar26;
          sVar17 = (sbyte)uVar26;
          if (uVar27 < 0xf) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar9 << sVar17;
            if (uVar27 != 0xe) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(0xe - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar9 & *(uint *)(basic_game + (ulong)(0xe - uVar27) * 4 + 0x7e34) <<
                                  ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(basic_game._32364_4_ << sVar17) & *puVar19 | uVar9 << sVar17;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 0xe;
        param_2[0x17e] = iVar34 + 0xe;
        if (0x2a2f < iVar34 + 0xe) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0xed8 + lVar13);
      iVar30 = iVar32 + 0x14;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 0xe;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x14) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 0xe) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 0xe);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar9 = *piVar22 + 1;
        uVar28 = param_2[0x17f] >> 5;
        uVar26 = param_2[0x17f] & 0x1f;
        if (uVar26 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar9;
        }
        else {
          uVar27 = 0x20 - uVar26;
          sVar17 = (sbyte)uVar26;
          if (uVar27 < 0xf) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar9 << sVar17;
            if (uVar27 != 0xe) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(0xe - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar9 & *(uint *)(basic_game + (ulong)(0xe - uVar27) * 4 + 0x7e34) <<
                                  ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(basic_game._32364_4_ << sVar17) & *puVar19 | uVar9 << sVar17;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 0xe;
        param_2[0x17e] = iVar34 + 0xe;
        if (0x2a2f < iVar34 + 0xe) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 4000 + lVar13);
      iVar30 = iVar32 + 0x15;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 0xe;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x15) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        iVar34 = param_2[1];
        if (iVar34 < param_2[0x17e] + 0xe) {
          do {
            iVar34 = iVar34 * 2;
          } while (iVar34 < param_2[0x17e] + 0xe);
          param_2[1] = iVar34;
          pvVar15 = operator_new__((long)(iVar34 >> 3));
          pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                           (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                      (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        else {
          pvVar15 = *(void **)(param_2 + 0x17c);
        }
        uVar9 = *piVar22 + 1;
        uVar28 = param_2[0x17f] >> 5;
        uVar26 = param_2[0x17f] & 0x1f;
        if (uVar26 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar9;
        }
        else {
          uVar27 = 0x20 - uVar26;
          sVar17 = (sbyte)uVar26;
          if (uVar27 < 0xf) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar9 << sVar17;
            if (uVar27 != 0xe) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(0xe - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar9 & *(uint *)(basic_game + (ulong)(0xe - uVar27) * 4 + 0x7e34) <<
                                  ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(basic_game._32364_4_ << sVar17) & *puVar19 | uVar9 << sVar17;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 0xe;
        param_2[0x17e] = iVar34 + 0xe;
        if (0x2a2f < iVar34 + 0xe) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0x1068 + lVar13);
      iVar30 = iVar32 + 0x16;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 1;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x16) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        local_44 = 0.0;
        local_48 = 1.4013e-45;
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        Network_buffer::append_int
                  ((Network_buffer *)param_2,piVar22,(int *)&local_48,(int *)&local_44);
        if (0x2a2f < param_2[0x17e]) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0x1130 + lVar13);
      iVar30 = iVar32 + 0x17;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 1;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x17) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        local_44 = 0.0;
        local_48 = 1.4013e-45;
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        Network_buffer::append_int
                  ((Network_buffer *)param_2,piVar22,(int *)&local_48,(int *)&local_44);
        if (0x2a2f < param_2[0x17e]) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0x11f8 + lVar13);
      iVar30 = iVar32 + 0x18;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 1;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x18) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        local_44 = 0.0;
        local_48 = 1.4013e-45;
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        Network_buffer::append_int
                  ((Network_buffer *)param_2,piVar22,(int *)&local_48,(int *)&local_44);
        if (0x2a2f < param_2[0x17e]) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0x12c0 + lVar13);
      iVar30 = iVar32 + 0x19;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 1;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x19) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        local_44 = 0.0;
        local_48 = 1.4013e-45;
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        Network_buffer::append_int
                  ((Network_buffer *)param_2,piVar22,(int *)&local_48,(int *)&local_44);
        if (0x2a2f < param_2[0x17e]) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 5000 + lVar13);
      iVar30 = iVar32 + 0x1a;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 1;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x1a) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        local_44 = 0.0;
        local_48 = 1.4013e-45;
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        Network_buffer::append_int
                  ((Network_buffer *)param_2,piVar22,(int *)&local_48,(int *)&local_44);
        if (0x2a2f < param_2[0x17e]) break;
        lVar21 = *plVar25;
        iVar34 = iVar30;
      }
      puVar1 = (undefined4 *)(lVar21 + 0x1450 + lVar13);
      iVar30 = iVar32 + 0x1b;
      if (*(char *)(puVar1 + 2) != '\0') {
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x30] = puVar1[0x30] + 8;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        *puVar1 = uVar3;
        local_44 = (float)((iVar32 + 0x1b) - iVar34 & 0xffff);
        Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
        iVar34 = *(int *)(param_4 + 0x14);
        local_44 = -NAN;
        local_48 = 1.12104e-44;
        piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
        *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
        *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar34 + 1;
        Network_buffer::append_int
                  ((Network_buffer *)param_2,piVar22,(int *)&local_48,(int *)&local_44);
        if (0x2a2f < param_2[0x17e]) break;
        iVar34 = iVar30;
      }
      if (0x1c < (int)basic_game._33436_4_) {
        iVar30 = iVar32 + 0x1c;
        puVar1 = (undefined4 *)(*plVar25 + 0x1518 + lVar13);
        if (*(char *)(puVar1 + 2) != '\0') {
          puVar1[0x2c] = puVar1[0x2c] + 1;
          *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
          uVar3 = DAT_040f33e0;
          puVar1[0x30] = puVar1[0x30] + 1;
          *(undefined8 *)(puVar1 + 0x2e) = 0;
          *puVar1 = uVar3;
          local_44 = (float)((iVar32 + 0x1c) - iVar34 & 0xffff);
          Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
          iVar34 = *(int *)(param_4 + 0x14);
          local_44 = 0.0;
          local_48 = 1.4013e-45;
          piVar22 = (int *)((long)iVar30 * 0x30 + DAT_040f3120);
          *(undefined4 *)(param_4 + (long)iVar34 * 0x18 + 0x400) = 0;
          *(int *)(param_4 + (long)iVar34 * 0x18 + 0x404) = iVar30;
          *(int *)(param_4 + 0x14) = iVar34 + 1;
          Network_buffer::append_int
                    ((Network_buffer *)param_2,piVar22,(int *)&local_48,(int *)&local_44);
          if (0x2a2f < param_2[0x17e]) break;
          iVar34 = iVar30;
        }
      }
      iVar32 = iVar32 + basic_game._33436_4_;
      uVar24 = (ulong)iVar32;
    } while (uVar24 < (ulong)((DAT_040f3128 - DAT_040f3120 >> 4) * -0x5555555555555555));
  }
  local_44 = 0.0;
  Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
  if ((DAT_040f3140 - DAT_040f3138 >> 4) * -0x5555555555555555 != 0) {
    lVar13 = 0x30;
    lVar21 = 0;
    local_a0 = 0;
    iVar34 = -1;
    iVar32 = 1;
    do {
      iVar30 = (int)local_a0;
      lVar33 = *(long *)(&DAT_031272c0 + lVar12 * 0x103c8);
      puVar1 = (undefined4 *)(lVar33 + lVar21);
      if (*(char *)(puVar1 + 2) == '\0') {
        puVar1 = (undefined4 *)(lVar33 + 200 + lVar21);
        cVar2 = *(char *)(puVar1 + 2);
      }
      else {
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        puVar1[0x30] = puVar1[0x30] + 0xd;
        *puVar1 = uVar3;
        uVar26 = (uint)(ushort)local_a0 - iVar34 & 0xffff;
        if ((ushort)((uint)(ushort)local_a0 - iVar34) < 0x10) {
          iVar34 = param_2[1];
          iVar10 = param_2[0x17e] + 5;
          if (iVar34 < iVar10) {
            iVar23 = 5;
            goto LAB_00e83c78;
          }
          pvVar15 = *(void **)(param_2 + 0x17c);
          iVar23 = 5;
        }
        else {
          iVar23 = 5;
          uVar9 = uVar26;
          do {
            uVar9 = uVar9 >> 4;
            iVar23 = iVar23 + 5;
          } while (0xf < uVar9);
          iVar34 = param_2[1];
          iVar10 = param_2[0x17e] + iVar23;
          if (iVar34 < iVar10) {
LAB_00e83c78:
            do {
              iVar34 = iVar34 * 2;
            } while (iVar34 < iVar10);
            param_2[1] = iVar34;
            pvVar15 = operator_new__((long)(iVar34 >> 3));
            pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                             (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                        (uint)((param_2[0x17e] & 7U) == 0)));
            if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
              ::operator_delete(*(void **)(param_2 + 0x17a));
            }
            *(void **)(param_2 + 0x17a) = pvVar15;
            *(void **)(param_2 + 0x17c) = pvVar15;
          }
          else {
            pvVar15 = *(void **)(param_2 + 0x17c);
          }
        }
        uVar9 = param_2[0x17f];
        while( true ) {
          uVar28 = uVar9 & 0x1f;
          uVar24 = (ulong)(uint)((int)uVar9 >> 5);
          if (uVar28 == 0) {
            *(uint *)((long)pvVar15 + uVar24 * 4) = uVar26;
          }
          else {
            uVar27 = 0x20 - uVar28;
            sVar17 = (sbyte)uVar28;
            if (uVar27 < 5) {
              puVar19 = (uint *)((long)pvVar15 + uVar24 * 4);
              *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                         uVar26 << sVar17;
              if (uVar27 != 4) {
                puVar19 = (uint *)((long)pvVar15 + (ulong)(((int)uVar9 >> 5) + 1) * 4);
                *puVar19 = ~*(uint *)(basic_game + (ulong)(4 - uVar27) * 4 + 0x7e34) & *puVar19 |
                           (*(uint *)(basic_game + (ulong)(4 - uVar27) * 4 + 0x7e34) <<
                            ((byte)uVar27 & 0x1f) & uVar26) >> ((byte)uVar27 & 0x1f);
              }
            }
            else {
              puVar19 = (uint *)((long)pvVar15 + uVar24 * 4);
              *puVar19 = ~(basic_game._32324_4_ << sVar17) & *puVar19 | uVar26 << sVar17;
            }
          }
          uVar26 = uVar26 >> 4;
          uVar9 = param_2[0x17f] + 4;
          param_2[0x17f] = uVar9;
          uVar28 = (int)uVar9 >> 5;
          if (uVar26 == 0) break;
          if ((uVar9 & 0x1f) == 0) {
            *(undefined4 *)((long)pvVar15 + (ulong)uVar28 * 4) = 1;
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            sVar17 = (sbyte)(uVar9 & 0x1f);
            *puVar19 = ~(basic_game._32312_4_ << sVar17) & *puVar19 | 1 << sVar17;
          }
          uVar9 = param_2[0x17f] + 1;
          param_2[0x17f] = uVar9;
        }
        if ((uVar9 & 0x1f) == 0) {
          *(undefined4 *)((long)pvVar15 + (ulong)uVar28 * 4) = 0;
        }
        else {
          puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
          *puVar19 = *puVar19 & ~(basic_game._32312_4_ << (sbyte)(uVar9 & 0x1f));
        }
        param_2[0x17f] = param_2[0x17f] + 1;
        iVar34 = param_2[0x17e];
        iVar10 = *(int *)(param_4 + 0x14);
        iVar29 = param_2[1];
        param_2[0x17e] = iVar23 + iVar34;
        iVar34 = iVar23 + iVar34 + 0xd;
        *(undefined4 *)(param_4 + (long)iVar10 * 0x18 + 0x400) = 1;
        *(int *)(param_4 + (long)iVar10 * 0x18 + 0x404) = iVar30;
        *(int *)(param_4 + 0x14) = iVar10 + 1;
        uVar3 = *(undefined4 *)(DAT_040f3138 + -0x30 + lVar13);
        if (iVar29 < iVar34) {
          do {
            iVar29 = iVar29 * 2;
          } while (iVar29 < iVar34);
          param_2[1] = iVar29;
          pvVar15 = operator_new__((long)(iVar29 >> 3));
          memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                 (long)(int)(((param_2[0x17e] >> 3) + 1) - (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        uVar9 = (uint)(short)uVar3;
        uVar28 = param_2[0x17f] >> 5;
        uVar26 = param_2[0x17f] & 0x1f;
        if (uVar26 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar9;
        }
        else {
          uVar27 = 0x20 - uVar26;
          sVar17 = (sbyte)uVar26;
          if (uVar27 < 0xe) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar9 << sVar17;
            if (uVar27 != 0xd) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(0xd - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar9 & *(uint *)(basic_game + (ulong)(0xd - uVar27) * 4 + 0x7e34) <<
                                  ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = uVar9 << sVar17 | ~(basic_game._32360_4_ << sVar17) & *puVar19;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 0xd;
        param_2[0x17e] = iVar34 + 0xd;
        if (0x2a2f < iVar34 + 0xd) break;
        puVar1 = (undefined4 *)(*(long *)(&DAT_031272c0 + lVar12 * 0x103c8) + 200 + lVar21);
        cVar2 = *(char *)(puVar1 + 2);
        iVar34 = iVar30;
      }
      if (cVar2 != '\0') {
        *(long *)(puVar1 + 0x2a) = *(long *)(puVar1 + 0x2a) + (lVar8 - *(long *)(puVar1 + 0x2e));
        uVar3 = DAT_040f33e0;
        puVar1[0x2c] = puVar1[0x2c] + 1;
        *(undefined8 *)(puVar1 + 0x2e) = 0;
        puVar1[0x30] = puVar1[0x30] + 10;
        *puVar1 = uVar3;
        uVar26 = iVar32 - iVar34 & 0xffff;
        if ((ushort)(iVar32 - iVar34) < 0x10) {
          iVar34 = param_2[1];
          iVar30 = param_2[0x17e] + 5;
          if (iVar34 < iVar30) {
            iVar10 = 5;
            goto LAB_00e840c8;
          }
          pvVar15 = *(void **)(param_2 + 0x17c);
          iVar10 = 5;
        }
        else {
          iVar10 = 5;
          uVar9 = uVar26;
          do {
            uVar9 = uVar9 >> 4;
            iVar10 = iVar10 + 5;
          } while (0xf < uVar9);
          iVar34 = param_2[1];
          iVar30 = param_2[0x17e] + iVar10;
          if (iVar34 < iVar30) {
LAB_00e840c8:
            do {
              iVar34 = iVar34 * 2;
            } while (iVar34 < iVar30);
            param_2[1] = iVar34;
            pvVar15 = operator_new__((long)(iVar34 >> 3));
            pvVar15 = memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                             (long)(int)(((param_2[0x17e] >> 3) + 1) -
                                        (uint)((param_2[0x17e] & 7U) == 0)));
            if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
              ::operator_delete(*(void **)(param_2 + 0x17a));
            }
            *(void **)(param_2 + 0x17a) = pvVar15;
            *(void **)(param_2 + 0x17c) = pvVar15;
          }
          else {
            pvVar15 = *(void **)(param_2 + 0x17c);
          }
        }
        uVar9 = param_2[0x17f];
        while( true ) {
          uVar28 = uVar9 & 0x1f;
          uVar24 = (ulong)(uint)((int)uVar9 >> 5);
          if (uVar28 == 0) {
            *(uint *)((long)pvVar15 + uVar24 * 4) = uVar26;
          }
          else {
            uVar27 = 0x20 - uVar28;
            sVar17 = (sbyte)uVar28;
            if (uVar27 < 5) {
              puVar19 = (uint *)((long)pvVar15 + uVar24 * 4);
              *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                         uVar26 << sVar17;
              if (uVar27 != 4) {
                puVar19 = (uint *)((long)pvVar15 + (ulong)(((int)uVar9 >> 5) + 1) * 4);
                *puVar19 = ~*(uint *)(basic_game + (ulong)(4 - uVar27) * 4 + 0x7e34) & *puVar19 |
                           (*(uint *)(basic_game + (ulong)(4 - uVar27) * 4 + 0x7e34) <<
                            ((byte)uVar27 & 0x1f) & uVar26) >> ((byte)uVar27 & 0x1f);
              }
            }
            else {
              puVar19 = (uint *)((long)pvVar15 + uVar24 * 4);
              *puVar19 = ~(basic_game._32324_4_ << sVar17) & *puVar19 | uVar26 << sVar17;
            }
          }
          uVar26 = uVar26 >> 4;
          uVar9 = param_2[0x17f] + 4;
          param_2[0x17f] = uVar9;
          uVar24 = (ulong)(uint)((int)uVar9 >> 5);
          if (uVar26 == 0) break;
          if ((uVar9 & 0x1f) == 0) {
            *(undefined4 *)((long)pvVar15 + uVar24 * 4) = 1;
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + uVar24 * 4);
            sVar17 = (sbyte)(uVar9 & 0x1f);
            *puVar19 = ~(basic_game._32312_4_ << sVar17) & *puVar19 | 1 << sVar17;
          }
          uVar9 = param_2[0x17f] + 1;
          param_2[0x17f] = uVar9;
        }
        if ((uVar9 & 0x1f) == 0) {
          *(undefined4 *)((long)pvVar15 + uVar24 * 4) = 0;
        }
        else {
          puVar19 = (uint *)((long)pvVar15 + uVar24 * 4);
          *puVar19 = *puVar19 & ~(basic_game._32312_4_ << (sbyte)(uVar9 & 0x1f));
        }
        param_2[0x17f] = param_2[0x17f] + 1;
        iVar34 = param_2[0x17e];
        iVar30 = *(int *)(param_4 + 0x14);
        iVar23 = param_2[1];
        param_2[0x17e] = iVar10 + iVar34;
        iVar34 = iVar10 + iVar34 + 10;
        *(undefined4 *)(param_4 + (long)iVar30 * 0x18 + 0x400) = 1;
        *(int *)(param_4 + (long)iVar30 * 0x18 + 0x404) = iVar32;
        *(int *)(param_4 + 0x14) = iVar30 + 1;
        uVar26 = *(uint *)(DAT_040f3138 + 8 + lVar13);
        if (iVar23 < iVar34) {
          do {
            iVar23 = iVar23 * 2;
          } while (iVar23 < iVar34);
          param_2[1] = iVar23;
          pvVar15 = operator_new__((long)(iVar23 >> 3));
          memcpy(pvVar15,*(void **)(param_2 + 0x17c),
                 (long)(int)(((param_2[0x17e] >> 3) + 1) - (uint)((param_2[0x17e] & 7U) == 0)));
          if (*(void **)(param_2 + 0x17a) != (void *)0x0) {
            ::operator_delete(*(void **)(param_2 + 0x17a));
          }
          *(void **)(param_2 + 0x17a) = pvVar15;
          *(void **)(param_2 + 0x17c) = pvVar15;
        }
        uVar26 = uVar26 & 0xffff;
        uVar28 = param_2[0x17f] >> 5;
        uVar9 = param_2[0x17f] & 0x1f;
        if (uVar9 == 0) {
          *(uint *)((long)pvVar15 + (ulong)uVar28 * 4) = uVar26;
        }
        else {
          uVar27 = 0x20 - uVar9;
          sVar17 = (sbyte)uVar9;
          if (uVar27 < 0xb) {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = ~(*(int *)(basic_game + (ulong)uVar27 * 4 + 0x7e34) << sVar17) & *puVar19 |
                       uVar26 << sVar17;
            if (uVar27 != 10) {
              puVar19 = (uint *)((long)pvVar15 + (ulong)(uVar28 + 1) * 4);
              *puVar19 = ~*(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) & *puVar19 |
                         (uVar26 & *(uint *)(basic_game + (ulong)(10 - uVar27) * 4 + 0x7e34) <<
                                   ((byte)uVar27 & 0x1f)) >> ((byte)uVar27 & 0x1f);
            }
          }
          else {
            puVar19 = (uint *)((long)pvVar15 + (ulong)uVar28 * 4);
            *puVar19 = uVar26 << sVar17 | ~(basic_game._32348_4_ << sVar17) & *puVar19;
          }
        }
        iVar34 = param_2[0x17e];
        param_2[0x17f] = param_2[0x17f] + 10;
        param_2[0x17e] = iVar34 + 10;
        if (0x2a2f < iVar34 + 10) break;
        iVar34 = iVar32;
      }
      lVar21 = lVar21 + 400;
      local_a0 = local_a0 + 2;
      iVar32 = iVar32 + 2;
      lVar13 = lVar13 + 0x60;
    } while (local_a0 < (ulong)((DAT_040f3140 - DAT_040f3138 >> 4) * -0x5555555555555555));
  }
  local_44 = 0.0;
  Network_buffer::append_table_index_adder((Network_buffer *)param_2,(int *)&local_44);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

