// Server_network::network_server_process_received_event(int const&, Network_buffer&, unsigned int const&, unsigned int const&, Control_rec&)  Linux 0xea40b0

/* Server_network::network_server_process_received_event(int const&, Network_buffer&, unsigned int
   const&, unsigned int const&, Control_rec&) */

void __thiscall
Server_network::network_server_process_received_event
          (Server_network *this,int *param_1,Network_buffer *param_2,uint *param_3,uint *param_4,
          Control_rec *param_5)

{
  Network_buffer *pNVar1;
  int iVar2;
  undefined8 *puVar3;
  bool bVar4;
  Game *pGVar5;
  char cVar6;
  byte bVar7;
  char cVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  FILE *__stream;
  size_t sVar19;
  long lVar20;
  int *piVar21;
  char *pcVar22;
  sbyte sVar23;
  sbyte sVar24;
  uint *puVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  long lVar30;
  rglString *prVar31;
  Site *this_00;
  Network_player *pNVar32;
  Network_player *pNVar33;
  float *pfVar34;
  MPL_event *pMVar35;
  byte *pbVar36;
  undefined8 *puVar37;
  Site *this_01;
  uint uVar38;
  uint uVar39;
  int *piVar40;
  int *piVar41;
  uint uVar42;
  uint uVar43;
  ulong uVar44;
  long in_FS_OFFSET;
  float fVar45;
  float fVar46;
  double dVar47;
  float fVar48;
  int *piVar49;
  rglString *local_e70;
  int local_e48;
  int local_e44;
  uint local_e40;
  uint local_e3c;
  ulong local_e38;
  ulonglong local_e30;
  undefined8 local_e28;
  undefined8 local_e20;
  rglString local_e18 [160];
  rglString local_d78 [160];
  rglString local_cd8 [32];
  rglString arStack_cb8 [128];
  rglString local_c38 [160];
  rglString local_b98 [20];
  int local_b84;
  undefined8 local_af8;
  ulong local_af0;
  undefined8 local_ae8;
  undefined8 local_ae0;
  undefined8 local_ad8;
  undefined8 local_ad0;
  char local_8c8 [64];
  char local_888 [64];
  byte local_848 [2056];
  long local_40;
  
  bVar7 = 0;
  uVar29 = *(uint *)(param_2 + 0x5fc);
  iVar10 = *(int *)(param_2 + 0x5f8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar16 = (long)*param_1;
  uVar13 = uVar29 + 6;
  pNVar32 = (Network_player *)(&DAT_03117f78 + lVar16 * 0x40f2);
  uVar9 = 0;
  if ((int)uVar13 <= iVar10) {
    lVar20 = *(long *)(param_2 + 0x5f0);
    lVar30 = (long)((int)uVar29 >> 5);
    uVar43 = 0x20 - (uVar29 & 0x1f);
    sVar23 = (sbyte)(uVar29 & 0x1f);
    if ((int)uVar43 < 7) {
      uVar9 = (ushort)((*(int *)(basic_game + (ulong)uVar43 * 4 + 0x7e34) << sVar23 &
                       *(uint *)(lVar20 + lVar30 * 4)) >> sVar23);
      if (uVar43 != 6) {
        uVar9 = uVar9 & ~(ushort)(*(uint *)(basic_game + (ulong)(6 - uVar43) * 4 + 0x7e34) <<
                                 ((byte)uVar43 & 0x1f)) |
                (ushort)((*(uint *)(lVar20 + 4 + lVar30 * 4) &
                         *(uint *)(basic_game + (ulong)(6 - uVar43) * 4 + 0x7e34)) <<
                        ((byte)uVar43 & 0x1f));
      }
    }
    else {
      uVar9 = (ushort)((basic_game._32332_4_ << sVar23 & *(uint *)(lVar20 + lVar30 * 4)) >> sVar23);
    }
    *(uint *)(param_2 + 0x5fc) = uVar13;
    uVar29 = uVar13;
  }
  uVar13 = *param_4;
  uVar43 = 0;
  if ((int)(uVar13 + uVar29) <= iVar10) {
    uVar38 = 0x20 - (uVar29 & 0x1f);
    if ((int)uVar13 < (int)uVar38) {
      uVar38 = uVar13;
    }
    sVar23 = (sbyte)(uVar29 & 0x1f);
    uVar43 = (*(int *)(basic_game + (ulong)uVar38 * 4 + 0x7e34) << sVar23 &
             *(uint *)(*(long *)(param_2 + 0x5f0) + (long)((int)uVar29 >> 5) * 4)) >> sVar23;
    if (uVar38 < uVar13) {
      uVar43 = uVar43 & ~(*(uint *)(basic_game + (ulong)(uVar13 - uVar38) * 4 + 0x7e34) <<
                         ((byte)uVar38 & 0x1f)) |
               (*(uint *)(*(long *)(param_2 + 0x5f0) + 4 + (long)((int)uVar29 >> 5) * 4) &
               *(uint *)(basic_game + (ulong)(uVar13 - uVar38) * 4 + 0x7e34)) <<
               ((byte)uVar38 & 0x1f);
    }
    if (((int)uVar13 < 0) && (uVar43 >> ((byte)uVar13 - 1 & 0x1f) != 0)) {
      uVar43 = uVar43 | *(int *)(basic_game + (long)(int)-uVar13 * 4 + 0x7e34) <<
                        ((byte)uVar13 & 0x1f);
    }
    *(uint *)(param_2 + 0x5fc) = uVar13 + uVar29;
  }
  uVar43 = *(int *)param_2 - uVar43;
  *(int *)(cur_game + 0xa0) = *(int *)(cur_game + 0xa0) + 1;
  switch(uVar9) {
  case 0:
    local_e20 = 0;
    if (iVar10 < (int)(*(uint *)(param_2 + 0x5fc) + 0x40)) {
      local_e28 = 0;
    }
    else {
      lVar20 = *(long *)(param_2 + 0x5f0);
      uVar13 = *(uint *)(param_2 + 0x5fc);
      uVar29 = 0;
      do {
        uVar38 = 8 - (uVar13 & 7);
        uVar39 = 8 - (uVar29 & 7);
        if ((int)uVar39 < (int)uVar38) {
          uVar38 = uVar39;
        }
        if ((int)(0x40 - uVar29) < (int)uVar38) {
          uVar38 = 0x40 - uVar29;
        }
        iVar26 = *(int *)(basic_game + (ulong)uVar38 * 4 + 0x7e34);
        uVar39 = uVar13 + uVar38;
        bVar7 = *(byte *)(lVar20 + ((int)uVar13 >> 3));
        *(uint *)(param_2 + 0x5fc) = uVar39;
        sVar23 = (sbyte)(uVar13 & 7);
        uVar38 = uVar29 + uVar38;
        sVar24 = (sbyte)(uVar29 & 7);
        local_e18[(long)((int)uVar29 >> 3) + -8] =
             (rglString)
             (~(byte)(iVar26 << sVar24) & (byte)local_e18[(long)((int)uVar29 >> 3) + -8] |
             (byte)((((uint)bVar7 & iVar26 << sVar23) >> sVar23) << sVar24));
        uVar13 = uVar39;
        uVar29 = uVar38;
      } while (uVar38 < 0x40);
      local_e28 = local_e20;
      if ((int)(uVar39 + 0x40) <= iVar10) {
        uVar13 = 0;
        do {
          uVar29 = 8 - (uVar39 & 7);
          uVar38 = 8 - (uVar13 & 7);
          if ((int)uVar38 < (int)uVar29) {
            uVar29 = uVar38;
          }
          if ((int)(0x40 - uVar13) < (int)uVar29) {
            uVar29 = 0x40 - uVar13;
          }
          iVar10 = *(int *)(basic_game + (ulong)uVar29 * 4 + 0x7e34);
          bVar7 = *(byte *)(lVar20 + ((int)uVar39 >> 3));
          *(uint *)(param_2 + 0x5fc) = uVar39 + uVar29;
          sVar23 = (sbyte)(uVar39 & 7);
          uVar38 = uVar13 + uVar29;
          sVar24 = (sbyte)(uVar13 & 7);
          local_e18[(long)((int)uVar13 >> 3) + -8] =
               (rglString)
               (~(byte)(iVar10 << sVar24) & (byte)local_e18[(long)((int)uVar13 >> 3) + -8] |
               (byte)((((uint)bVar7 & iVar10 << sVar23) >> sVar23) << sVar24));
          uVar39 = uVar39 + uVar29;
          uVar13 = uVar38;
        } while (uVar38 < 0x40);
      }
    }
    local_e20 = 0;
    local_e30 = local_e30 & 0xffffffff00000000;
    local_e38._0_4_ = 0x20;
    local_e40 = Network_buffer::read_uint(param_2,(int *)&local_e38,(int *)&local_e30);
    uVar13 = *(uint *)(param_2 + 0x5fc);
    local_e3c = 0;
    if ((int)(uVar13 + 0x10) <= *(int *)(param_2 + 0x5f8)) {
      lVar20 = *(long *)(param_2 + 0x5f0);
      lVar30 = (long)((int)uVar13 >> 5);
      uVar29 = 0x20 - (uVar13 & 0x1f);
      sVar23 = (sbyte)(uVar13 & 0x1f);
      if ((int)uVar29 < 0x11) {
        local_e3c = (*(int *)(basic_game + (ulong)uVar29 * 4 + 0x7e34) << sVar23 &
                    *(uint *)(lVar20 + lVar30 * 4)) >> sVar23;
        if (uVar29 != 0x10) {
          local_e3c = local_e3c &
                      ~(*(uint *)(basic_game + (ulong)(0x10 - uVar29) * 4 + 0x7e34) <<
                       ((byte)uVar29 & 0x1f)) |
                      (*(uint *)(lVar20 + 4 + lVar30 * 4) &
                      *(uint *)(basic_game + (ulong)(0x10 - uVar29) * 4 + 0x7e34)) <<
                      ((byte)uVar29 & 0x1f);
        }
      }
      else {
        local_e3c = (basic_game._32372_4_ << sVar23 & *(uint *)(lVar20 + lVar30 * 4)) >> sVar23;
      }
      *(uint *)(param_2 + 0x5fc) = uVar13 + 0x10;
      local_e3c = local_e3c & 0xffff;
    }
    uVar12 = Network_buffer::read_uint(param_2,(int *)&DAT_044de800,(int *)&DAT_0141f1fc);
    local_e38 = CONCAT44(local_e38._4_4_,uVar12);
    uVar12 = Network_buffer::read_uint(param_2,(int *)&DAT_044de800,(int *)&DAT_0141f1fc);
    local_e30 = CONCAT44(local_e30._4_4_,uVar12);
    if ((*param_3 < uVar43) && ((&DAT_03117f78)[lVar16 * 0x40f2] == 2)) {
      cVar6 = check_map_info_validity
                        (this,&local_e28,&local_e20,&local_e40,(int *)&local_e3c,(int *)&local_e38,
                         (int *)&local_e30);
      if (cVar6 == '\0') {
        if (DAT_040f30f0 == '\0') {
          MPL_event::MPL_event((MPL_event *)&local_af8);
          piVar41 = &DAT_03117f34;
          piVar49 = &DAT_03117f48;
          piVar40 = &DAT_040f30d8;
          puVar25 = &DAT_040f30cc;
          piVar21 = &DAT_040f30c8;
        }
        else {
          MPL_event::MPL_event((MPL_event *)&local_af8);
          piVar49 = &DAT_040f30ec;
          piVar41 = &DAT_040f30e8;
          piVar40 = &DAT_040f30e4;
          puVar25 = &DAT_040f30e0;
          piVar21 = &DAT_040f30dc;
        }
        Network_manager::get_map_info_event
                  ((Network_manager *)&network_manager,(MPL_event *)&local_af8,piVar21,puVar25,
                   piVar40,piVar41,piVar49,(rglString *)&DAT_03117e78);
        Network_player::add_event_to_send_include_semi_active(pNVar32,(MPL_event *)&local_af8);
      }
      else {
        (&DAT_03127310)[lVar16 * 0x40f2] = 1;
        MPL_event::MPL_event((MPL_event *)&local_af8);
        Network_manager::get_server_settings_event
                  ((Network_manager *)&network_manager,(MPL_event *)&local_af8,&DAT_044de7d4,
                   &network_manager,&DAT_044de7dc);
        Network_player::add_event_to_send(pNVar32,(MPL_event *)&local_af8);
        *(undefined8 *)(&DAT_03127298 + lVar16 * 0x103c8) =
             *(undefined8 *)(&DAT_03127290 + lVar16 * 0x103c8);
        send_existing_objects_to_player(this,param_1);
        MPL_event::MPL_event((MPL_event *)&local_af8);
        lVar16 = (long)*param_1;
        lVar20 = lVar16 * 0x103c8;
        Network_manager::get_create_new_player_event
                  ((MPL_event *)&network_manager,(int *)&local_af8,(rglString *)param_1,
                   (uint *)(&DAT_03127130 + lVar20),&DAT_03127260 + lVar16 * 0x40f2,
                   (ulonglong *)(&DAT_03127264 + lVar20),(int *)(&DAT_03127268 + lVar20),
                   &DAT_03127304 + lVar16 * 0x40f2,(ulonglong *)(&DAT_03127308 + lVar16 * 0x40f2));
        pNVar32 = (Network_player *)&DAT_03128340;
        do {
          pNVar33 = pNVar32 + 0x103c8;
          Network_player::add_event_to_send(pNVar32,(MPL_event *)&local_af8);
          pNVar32 = pNVar33;
        } while (pNVar33 != (Network_player *)&DAT_040f30c8);
        if (basic_game._32304_4_ - 2 < 2) {
          basic_game._1984_8_ = SEXT48(*param_1);
          lVar16 = (long)*(int *)(cur_mission + 0xc858) * 0x208 + mission_templates;
          if (0 < *(int *)(lVar16 + 0x1f0)) {
            lVar20 = 0;
            iVar10 = 0;
            do {
              pfVar34 = (float *)(lVar20 + *(long *)(lVar16 + 0x1f8));
              fVar45 = pfVar34[3];
              if (fVar45 == 2.8026e-45) {
                if (pfVar34[2] <=
                    (float)((&rgl_cur_msec)[(int)pfVar34[0x60]] - *(long *)(pfVar34 + 0x62)) /
                    100000.0) {
                  pfVar34[3] = 0.0;
                  *(long *)(pfVar34 + 0x5a) = (&rgl_cur_msec)[(int)pfVar34[0x58]];
                  goto LAB_00ea6890;
                }
              }
              else if (fVar45 == 0.0) {
LAB_00ea6890:
                fVar45 = *pfVar34;
                if (fVar45 <= -0.1) {
                  fVar46 = floorf(fVar45);
                  iVar26 = (int)fVar46 + 1;
                  if (fVar45 - fVar46 <= 0.5) {
                    iVar26 = (int)fVar46;
                  }
                  if (iVar26 == -0xf) {
                    cVar6 = Statement_block::run((Statement_block *)(pfVar34 + 4),-0xf);
                    if (cVar6 == '\0') {
                      fVar45 = pfVar34[3];
                      goto LAB_00ea67f9;
                    }
                    uVar17 = (&rgl_cur_msec)[(int)pfVar34[0x60]];
                    pfVar34[3] = 2.8026e-45;
                    *(undefined8 *)(pfVar34 + 0x62) = uVar17;
                    Statement_block::run((Statement_block *)(pfVar34 + 0x2e),-0xf);
                  }
                }
              }
              else {
LAB_00ea67f9:
                if ((fVar45 == 1.4013e-45) &&
                   (pfVar34[1] <=
                    (float)((&rgl_cur_msec)[(int)pfVar34[0x5c]] - *(long *)(pfVar34 + 0x5e)) /
                    100000.0)) {
                  uVar17 = (&rgl_cur_msec)[(int)pfVar34[0x60]];
                  pfVar34[3] = 2.8026e-45;
                  *(undefined8 *)(pfVar34 + 0x62) = uVar17;
                  Statement_block::run((Statement_block *)(pfVar34 + 0x2e),-0xf);
                }
              }
              lVar20 = lVar20 + 400;
              iVar10 = iVar10 + 1;
            } while (iVar10 < *(int *)(lVar16 + 0x1f0));
          }
        }
      }
    }
    break;
  case 1:
    local_e20 = (ulong)local_e20._4_4_ << 0x20;
    local_e28 = CONCAT44(local_e28._4_4_,0x20);
    uVar13 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    if ((*param_3 < uVar43) && ((&DAT_03117f78)[lVar16 * 0x40f2] == 2)) {
      *(uint *)(param_5 + 0x1c) = *(uint *)(param_5 + 0x1c) | uVar13;
    }
    break;
  case 2:
    uVar12 = Network_buffer::read_int(param_2,(int *)&DAT_0141f1f4,(int *)&DAT_0141f1f0);
    local_e20 = CONCAT44(local_e20._4_4_,uVar12);
    if ((*param_3 < uVar43) && ((&DAT_03117f78)[lVar16 * 0x40f2] == 2)) {
      process_pick_up_item_event(this,&DAT_031272fc + lVar16 * 0x40f2,(int *)&local_e20);
    }
    break;
  case 3:
    if ((*param_3 < uVar43) && ((&DAT_03117f78)[lVar16 * 0x40f2] == 2)) {
      process_drop_item_event(this,&DAT_031272fc + lVar16 * 0x40f2);
    }
    break;
  case 4:
    local_e20 = (ulong)local_e20._4_4_ << 0x20;
    local_e28 = CONCAT44(local_e28._4_4_,10);
    uVar12 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    if ((*param_3 < uVar43) && ((&DAT_03117f78)[lVar16 * 0x40f2] == 2)) {
      (&DAT_031274cc)[lVar16 * 0x40f2] = uVar12;
      uVar13 = (&DAT_031272fc)[lVar16 * 0x40f2];
      if ((-1 < (int)uVar13) &&
         (((int)uVar13 < *(int *)(cur_mission + 0xc) &&
          (lVar16 = (ulong)(uVar13 & 0xf) * 0x94c0 +
                    *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar13 >> 4) * 8),
          *(int *)(lVar16 + 8) != 0)))) {
        *(undefined1 *)(lVar16 + 0x40) = 1;
      }
    }
    break;
  case 5:
    local_e20 = (ulong)local_e20._4_4_ << 0x20;
    local_e28._0_4_ = 2;
    uVar12 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    local_e20 = local_e20 & 0xffffffff00000000;
    local_e28 = CONCAT44(local_e28._4_4_,1);
    uVar14 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    if ((*param_3 < uVar43) && ((&DAT_03117f78)[lVar16 * 0x40f2] == 2)) {
      *(undefined4 *)(&DAT_03127288 + lVar16 * 0x103c8) = uVar12;
      *(undefined4 *)(&DAT_0312728c + lVar16 * 0x103c8) = uVar14;
    }
    break;
  case 6:
    local_e20 = (ulong)local_e20._4_4_ << 0x20;
    local_e28 = CONCAT44(local_e28._4_4_,7);
    iVar11 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    if ((uVar43 <= *param_3) || ((&DAT_03117f78)[lVar16 * 0x40f2] != 2)) break;
    uVar28 = 0;
    uVar38 = 0;
    uVar29 = 0;
    uVar39 = 0;
    goto LAB_00ea4e9f;
  case 7:
    local_e20 = (ulong)local_e20._4_4_ << 0x20;
    local_e28 = CONCAT44(local_e28._4_4_,7);
    iVar11 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    uVar13 = *(uint *)(param_2 + 0x5fc);
    uVar39 = 0;
    if ((int)(uVar13 + 0x20) <= *(int *)(param_2 + 0x5f8)) {
      uVar29 = 0x20 - (uVar13 & 0x1f);
      sVar23 = (sbyte)(uVar13 & 0x1f);
      uVar39 = (*(int *)(basic_game + (ulong)uVar29 * 4 + 0x7e34) << sVar23 &
               *(uint *)(*(long *)(param_2 + 0x5f0) + (long)((int)uVar13 >> 5) * 4)) >> sVar23;
      if (uVar29 != 0x20) {
        uVar39 = uVar39 & ~(*(uint *)(basic_game + (ulong)(0x20 - uVar29) * 4 + 0x7e34) <<
                           ((byte)uVar29 & 0x1f)) |
                 (*(uint *)(*(long *)(param_2 + 0x5f0) + 4 + (long)((int)uVar13 >> 5) * 4) &
                 *(uint *)(basic_game + (ulong)(0x20 - uVar29) * 4 + 0x7e34)) <<
                 ((byte)uVar29 & 0x1f);
      }
      *(uint *)(param_2 + 0x5fc) = uVar13 + 0x20;
    }
    if ((uVar43 <= *param_3) || ((&DAT_03117f78)[lVar16 * 0x40f2] != 2)) break;
    uVar28 = 0;
    uVar29 = 0;
    uVar38 = 0;
    goto LAB_00ea4e9f;
  case 8:
    local_e20 = (ulong)local_e20._4_4_ << 0x20;
    local_e28 = CONCAT44(local_e28._4_4_,7);
    iVar11 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    uVar13 = *(uint *)(param_2 + 0x5fc);
    iVar26 = *(int *)(param_2 + 0x5f8);
    iVar10 = uVar13 + 0x20;
    if (iVar26 < iVar10) {
      uVar39 = 0;
LAB_00ea5ef3:
      uVar38 = 0;
    }
    else {
      uVar29 = 0x20 - (uVar13 & 0x1f);
      lVar20 = *(long *)(param_2 + 0x5f0);
      sVar23 = (sbyte)(uVar13 & 0x1f);
      uVar39 = (*(int *)(basic_game + ((ulong)uVar29 + 0x1f8c) * 4 + 4) << sVar23 &
               *(uint *)(lVar20 + (long)((int)uVar13 >> 5) * 4)) >> sVar23;
      iVar27 = iVar10 >> 5;
      if (uVar29 == 0x20) {
        *(int *)(param_2 + 0x5fc) = iVar10;
        if (iVar26 < (int)(uVar13 + 0x40)) goto LAB_00ea5ef3;
        uVar38 = (basic_game._32436_4_ << sVar23 & *(uint *)(lVar20 + (long)iVar27 * 4)) >> sVar23;
      }
      else {
        lVar30 = (ulong)(0x20 - uVar29) + 0x1f8c;
        uVar38 = *(uint *)(basic_game + lVar30 * 4 + 4);
        uVar15 = *(uint *)(lVar20 + 4 + (long)((int)uVar13 >> 5) * 4);
        iVar2 = *(int *)(basic_game + lVar30 * 4 + 4);
        *(int *)(param_2 + 0x5fc) = iVar10;
        bVar7 = (byte)uVar29;
        uVar39 = uVar39 & ~(iVar2 << (bVar7 & 0x1f)) | (uVar38 & uVar15) << (bVar7 & 0x1f);
        if (iVar26 < (int)(uVar13 + 0x40)) goto LAB_00ea5ef3;
        uVar38 = (*(uint *)(lVar20 + 4 + (long)iVar27 * 4) & *(uint *)(basic_game + lVar30 * 4 + 4))
                 << (bVar7 & 0x1f) |
                 ~(*(uint *)(basic_game + lVar30 * 4 + 4) << (bVar7 & 0x1f)) &
                 (*(int *)(basic_game + ((ulong)uVar29 + 0x1f8c) * 4 + 4) << sVar23 &
                 *(uint *)(lVar20 + (long)iVar27 * 4)) >> sVar23;
      }
      *(uint *)(param_2 + 0x5fc) = uVar13 + 0x40;
    }
    if ((uVar43 <= *param_3) || ((&DAT_03117f78)[lVar16 * 0x40f2] != 2)) break;
    uVar28 = 0;
    uVar29 = 0;
    goto LAB_00ea4e9f;
  case 9:
    local_e20 = (ulong)local_e20._4_4_ << 0x20;
    local_e28._0_4_ = 7;
    iVar11 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    uVar13 = *(uint *)(param_2 + 0x5fc);
    iVar26 = *(int *)(param_2 + 0x5f8);
    iVar10 = uVar13 + 0x20;
    if (iVar26 < iVar10) {
      uVar39 = 0;
LAB_00ea5efe:
      uVar38 = 0;
    }
    else {
      uVar29 = 0x20 - (uVar13 & 0x1f);
      lVar20 = *(long *)(param_2 + 0x5f0);
      sVar23 = (sbyte)(uVar13 & 0x1f);
      uVar39 = (*(int *)(basic_game + ((ulong)uVar29 + 0x1f8c) * 4 + 4) << sVar23 &
               *(uint *)(lVar20 + (long)((int)uVar13 >> 5) * 4)) >> sVar23;
      iVar27 = iVar10 >> 5;
      if (uVar29 == 0x20) {
        *(int *)(param_2 + 0x5fc) = iVar10;
        if (iVar26 < (int)(uVar13 + 0x40)) goto LAB_00ea5efe;
        uVar38 = (basic_game._32436_4_ << sVar23 & *(uint *)(lVar20 + (long)iVar27 * 4)) >> sVar23;
      }
      else {
        lVar30 = (ulong)(0x20 - uVar29) + 0x1f8c;
        uVar38 = *(uint *)(basic_game + lVar30 * 4 + 4);
        uVar15 = *(uint *)(lVar20 + 4 + (long)((int)uVar13 >> 5) * 4);
        iVar2 = *(int *)(basic_game + lVar30 * 4 + 4);
        *(int *)(param_2 + 0x5fc) = iVar10;
        bVar7 = (byte)uVar29;
        uVar39 = uVar39 & ~(iVar2 << (bVar7 & 0x1f)) | (uVar38 & uVar15) << (bVar7 & 0x1f);
        if (iVar26 < (int)(uVar13 + 0x40)) goto LAB_00ea5efe;
        uVar38 = (*(uint *)(lVar20 + 4 + (long)iVar27 * 4) & *(uint *)(basic_game + lVar30 * 4 + 4))
                 << (bVar7 & 0x1f) |
                 (*(int *)(basic_game + ((ulong)uVar29 + 0x1f8c) * 4 + 4) << sVar23 &
                 *(uint *)(lVar20 + (long)iVar27 * 4)) >> sVar23 &
                 ~(*(uint *)(basic_game + lVar30 * 4 + 4) << (bVar7 & 0x1f));
      }
      *(uint *)(param_2 + 0x5fc) = uVar13 + 0x40;
    }
    local_e20 = CONCAT44(local_e20._4_4_,0x80000000);
    local_e28 = CONCAT44(local_e28._4_4_,0x20);
    uVar29 = Network_buffer::read_int(param_2,(int *)&local_e28,(int *)&local_e20);
    if ((uVar43 <= *param_3) || ((&DAT_03117f78)[lVar16 * 0x40f2] != 2)) break;
    uVar28 = 0;
    goto LAB_00ea4e9f;
  case 10:
    local_e20 = (ulong)local_e20._4_4_ << 0x20;
    local_e28 = CONCAT44(local_e28._4_4_,7);
    iVar11 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    uVar13 = *(uint *)(param_2 + 0x5fc);
    iVar26 = *(int *)(param_2 + 0x5f8);
    iVar10 = uVar13 + 0x20;
    if (iVar26 < iVar10) {
      uVar29 = 0;
      uVar39 = 0;
      uVar38 = 0;
LAB_00ea5f0e:
      uVar28 = 0;
    }
    else {
      lVar20 = *(long *)(param_2 + 0x5f0);
      uVar29 = 0x20 - (uVar13 & 0x1f);
      sVar23 = (sbyte)(uVar13 & 0x1f);
      uVar39 = (*(int *)(basic_game + ((ulong)uVar29 + 0x1f8c) * 4 + 4) << sVar23 &
               *(uint *)(lVar20 + (long)((int)uVar13 >> 5) * 4)) >> sVar23;
      iVar27 = iVar10 >> 5;
      if (uVar29 == 0x20) {
        *(int *)(param_2 + 0x5fc) = iVar10;
        if ((int)(uVar13 + 0x40) <= iVar26) {
          uVar38 = (basic_game._32436_4_ << sVar23 & *(uint *)(lVar20 + (long)iVar27 * 4)) >> sVar23
          ;
          goto LAB_00ea5559;
        }
      }
      else {
        lVar30 = (ulong)(0x20 - uVar29) + 0x1f8c;
        uVar38 = *(uint *)(basic_game + lVar30 * 4 + 4);
        uVar15 = *(uint *)(lVar20 + 4 + (long)((int)uVar13 >> 5) * 4);
        iVar2 = *(int *)(basic_game + lVar30 * 4 + 4);
        *(int *)(param_2 + 0x5fc) = iVar10;
        bVar7 = (byte)uVar29;
        uVar39 = uVar39 & ~(iVar2 << (bVar7 & 0x1f)) | (uVar38 & uVar15) << (bVar7 & 0x1f);
        if ((int)(uVar13 + 0x40) <= iVar26) {
          uVar38 = (*(uint *)(lVar20 + 4 + (long)iVar27 * 4) &
                   *(uint *)(basic_game + lVar30 * 4 + 4)) << (bVar7 & 0x1f) |
                   (*(int *)(basic_game + ((ulong)uVar29 + 0x1f8c) * 4 + 4) << sVar23 &
                   *(uint *)(lVar20 + (long)iVar27 * 4)) >> sVar23 &
                   ~(*(uint *)(basic_game + lVar30 * 4 + 4) << (bVar7 & 0x1f));
LAB_00ea5559:
          uVar28 = uVar13 + 0x40;
          uVar15 = uVar13 + 0x60;
          *(uint *)(param_2 + 0x5fc) = uVar28;
          if (iVar26 < (int)uVar15) {
            uVar29 = 0;
            uVar28 = 0;
          }
          else {
            uVar42 = 0x20 - (uVar28 & 0x1f);
            sVar23 = (sbyte)(uVar28 & 0x1f);
            uVar29 = (*(int *)(basic_game + (ulong)uVar42 * 4 + 0x7e34) << sVar23 &
                     *(uint *)(lVar20 + (long)((int)uVar28 >> 5) * 4)) >> sVar23;
            if (uVar42 != 0x20) {
              uVar29 = (*(uint *)(lVar20 + 4 + (long)((int)uVar28 >> 5) * 4) &
                       *(uint *)(basic_game + (ulong)(0x20 - uVar42) * 4 + 0x7e34)) <<
                       ((byte)uVar42 & 0x1f) |
                       ~(*(uint *)(basic_game + (ulong)(0x20 - uVar42) * 4 + 0x7e34) <<
                        ((byte)uVar42 & 0x1f)) & uVar29;
            }
            *(uint *)(param_2 + 0x5fc) = uVar15;
            if (iVar26 < (int)(uVar13 + 0x80)) goto LAB_00ea5f0e;
            uVar42 = 0x20 - (uVar15 & 0x1f);
            sVar23 = (sbyte)(uVar15 & 0x1f);
            uVar28 = (*(int *)(basic_game + (ulong)uVar42 * 4 + 0x7e34) << sVar23 &
                     *(uint *)(lVar20 + (long)((int)uVar15 >> 5) * 4)) >> sVar23;
            if (uVar42 != 0x20) {
              uVar28 = uVar28 & ~(*(uint *)(basic_game + (ulong)(0x20 - uVar42) * 4 + 0x7e34) <<
                                 ((byte)uVar42 & 0x1f)) |
                       (*(uint *)(lVar20 + 4 + (long)((int)uVar15 >> 5) * 4) &
                       *(uint *)(basic_game + (ulong)(0x20 - uVar42) * 4 + 0x7e34)) <<
                       ((byte)uVar42 & 0x1f);
            }
            *(uint *)(param_2 + 0x5fc) = uVar13 + 0x80;
          }
          goto LAB_00ea567a;
        }
      }
      uVar29 = 0;
      uVar38 = 0;
      uVar28 = 0;
    }
LAB_00ea567a:
    if ((uVar43 <= *param_3) || ((&DAT_03117f78)[lVar16 * 0x40f2] != 2)) break;
LAB_00ea4e9f:
    Game::run_game_script_6_vals(cur_game,0x27,*param_1,iVar11,uVar39,uVar38,uVar29,uVar28);
    break;
  case 0xb:
    local_e20 = (ulong)local_e20._4_4_ << 0x20;
    local_e28 = CONCAT44(local_e28._4_4_,7);
    iVar10 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    if (*(int *)(param_2 + 0x5fc) + 0xf < *(int *)(param_2 + 0x5f8)) {
      FUN_00e9e970(param_2,local_848,300);
    }
    if ((*param_3 < uVar43) && ((&DAT_03117f78)[lVar16 * 0x40f2] == 2)) {
      rglString::operator=((rglString *)(basic_game + 0x2cc0),(char *)local_848);
      local_af8 = (ulong)*param_1;
      local_ae8 = 0;
      local_ae0 = 0;
      local_ad8 = 0;
      local_ad0 = 0;
      local_af0 = (long)iVar10;
      if (*(int *)(cur_game + 0x194f4) != 0) {
        rglString::same_as((rglString *)(script_manager + 0x3338),(rglString *)(cur_game + 0x194f8))
        ;
      }
      local_e20 = CONCAT44(local_e20._4_4_,6);
      if (-1 < DAT_040f3e4c) {
        Statement_block::run_aux
                  (DAT_040f3e4c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,&local_e20,
                   (int)&local_af8);
      }
    }
    break;
  case 0xc:
    if (*(int *)(param_2 + 0x5fc) + 0xf < iVar10) {
      FUN_00e9e970(param_2,local_848,300);
    }
    if (((uVar43 <= *param_3) || ((&DAT_03117f78)[lVar16 * 0x40f2] != 2)) ||
       ((&DAT_03127319)[lVar16 * 0x103c8] != '\0')) break;
    rglString::rglString(local_b98,(char *)local_848);
    local_e28 = CONCAT71(local_e28._1_7_,0x3c);
                    /* try { // try from 00ea5a66 to 00ea5a6a has its CatchHandler @ 00ea6d20 */
    iVar10 = rglString::search_char(local_b98,(char *)&local_e28,0);
    if (iVar10 == -1) {
      local_e20 = CONCAT71(local_e20._1_7_,0x3e);
                    /* try { // try from 00ea5a8b to 00ea5a8f has its CatchHandler @ 00ea6d0f */
      iVar10 = rglString::search_char(local_b98,(char *)&local_e20,0);
      if (iVar10 == -1) {
                    /* try { // try from 00ea5aaa to 00ea5aae has its CatchHandler @ 00ea6d20 */
        rglString::remove_capped_parts((rglString *)&local_af8,local_b98);
                    /* try { // try from 00ea5ab8 to 00ea5abc has its CatchHandler @ 00ea6cf0 */
        process_send_message_team_event(this,param_1,(rglString *)&local_af8);
LAB_00ea5abd:
        rglString::~rglString((rglString *)&local_af8);
      }
    }
    goto LAB_00ea4d24;
  case 0xd:
    if (*(int *)(param_2 + 0x5fc) + 0xf < iVar10) {
      FUN_00e9e970(param_2,local_848,300);
    }
    if (((uVar43 <= *param_3) || ((&DAT_03117f78)[lVar16 * 0x40f2] != 2)) ||
       ((&DAT_03127319)[lVar16 * 0x103c8] != '\0')) break;
    rglString::rglString(local_b98,(char *)local_848);
    local_e28 = CONCAT71(local_e28._1_7_,0x3c);
                    /* try { // try from 00ea4d16 to 00ea4d1a has its CatchHandler @ 00ea6d22 */
    iVar10 = rglString::search_char(local_b98,(char *)&local_e28,0);
    if (iVar10 == -1) {
      local_e20 = CONCAT71(local_e20._1_7_,0x3e);
                    /* try { // try from 00ea6b57 to 00ea6b5b has its CatchHandler @ 00ea6dc8 */
      iVar10 = rglString::search_char(local_b98,(char *)&local_e20,0);
      if (iVar10 == -1) {
                    /* try { // try from 00ea6b76 to 00ea6b7a has its CatchHandler @ 00ea6d22 */
        rglString::remove_capped_parts((rglString *)&local_af8,local_b98);
                    /* try { // try from 00ea6b84 to 00ea6b88 has its CatchHandler @ 00ea6dc3 */
        process_send_message_all_event(this,param_1,(rglString *)&local_af8);
        goto LAB_00ea5abd;
      }
    }
LAB_00ea4d24:
    local_e70 = local_b98;
    rglString::~rglString(local_e70);
    break;
  case 0xe:
    if (iVar10 < *(int *)(param_2 + 0x5fc) + 0x33) {
      fVar45 = 0.0;
      fVar46 = 0.0;
      fVar48 = 0.0;
    }
    else {
      pNVar1 = param_2 + 0x5fc;
      local_af8 = 0;
      local_af0 = local_af0 & 0xffffffff00000000;
      local_e20 = (ulong)local_e20._4_4_ << 0x20;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_2 + 0x5f0),(int *)pNVar1,(uint *)&local_af8,(int *)&DAT_0141f1f8,
                 (int *)&local_e20);
      local_e20 = local_e20 & 0xffffffff00000000;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_2 + 0x5f0),(int *)pNVar1,(uint *)((long)&local_af8 + 4),
                 (int *)&DAT_0141f1f8,(int *)&local_e20);
      local_e20 = local_e20 & 0xffffffff00000000;
      read_bits_from_buffer_to_uint32
                (*(uint **)(param_2 + 0x5f0),(int *)pNVar1,(uint *)&local_af0,(int *)&DAT_0141f1f8,
                 (int *)&local_e20);
      fVar48 = (float)(local_af8 & 0xffffffff) * 0.01 - 50.0;
      fVar46 = (float)(local_af8 >> 0x20) * 0.01 - 50.0;
      fVar45 = (float)(local_af0 & 0xffffffff) * 0.01 - 50.0;
    }
    local_af8 = CONCAT44(fVar46,fVar48);
    local_af0 = (ulong)(uint)fVar45;
    if (((((*param_3 < uVar43) && ((&DAT_03117f78)[lVar16 * 0x40f2] == 2)) &&
         (uVar13 = (&DAT_031272fc)[lVar16 * 0x40f2], -1 < (int)uVar13)) &&
        (((int)uVar13 < *(int *)(cur_mission + 0xc) &&
         (lVar20 = (ulong)(uVar13 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar13 >> 4) * 8),
         *(int *)(lVar20 + 8) != 0)))) && (*(int *)(lVar20 + 0x34) == 1)) {
      process_order_hold_position_event(this,&DAT_031272fc + lVar16 * 0x40f2,(rglVec3 *)&local_af8);
    }
    break;
  case 0xf:
    local_e20 = (ulong)local_e20._4_4_ << 0x20;
    local_e28 = CONCAT44(local_e28._4_4_,1);
    iVar10 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    if ((*param_3 < uVar43) && ((&DAT_03117f78)[lVar16 * 0x40f2] == 2)) {
      (&DAT_031274d0)[(long)*param_1 * 0x103c8] = iVar10 != 0;
    }
    break;
  case 0x10:
    uVar12 = Network_buffer::read_int(param_2,(int *)&DAT_0141f1f4,(int *)&DAT_0141f1f0);
    local_e38 = CONCAT44(local_e38._4_4_,uVar12);
    local_e20 = local_e20 & 0xffffffff00000000;
    local_e28 = CONCAT44(local_e28._4_4_,1);
    uVar12 = Network_buffer::read_int(param_2,(int *)&local_e28,(int *)&local_e20);
    local_e30 = CONCAT44(local_e30._4_4_,uVar12);
    if ((*param_3 < uVar43) && ((&DAT_03117f78)[lVar16 * 0x40f2] == 2)) {
      process_start_stop_using_item_event
                (this,&DAT_031272fc + lVar16 * 0x40f2,(int *)&local_e38,(int *)&local_e30);
    }
    break;
  case 0x11:
    Network_manager::mbnet_address_to_string((MBNetAddress *)local_c38);
                    /* try { // try from 00ea4710 to 00ea47ff has its CatchHandler @ 00ea6d5d */
    cVar6 = Network_manager::is_local_ip_address((Network_manager *)&network_manager,local_c38);
    local_e20 = (ulong)local_e20._4_4_ << 0x20;
    local_e28._0_4_ = 0x20;
    iVar11 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    iVar10 = *(int *)(param_2 + 0x5fc);
    iVar26 = *(int *)(param_2 + 0x5f8);
    local_e30 = CONCAT44(local_e30._4_4_,0x40);
    local_e20 = 0;
    if (iVar10 + 0x40 <= iVar26) {
      local_e28._0_4_ = 0x40;
      read_bits_from_buffer
                (*(uchar **)(param_2 + 0x5f0),(int *)(param_2 + 0x5fc),&local_e20,(int *)&local_e30,
                 (int *)&local_e28);
      iVar10 = *(int *)(param_2 + 0x5fc);
      iVar26 = *(int *)(param_2 + 0x5f8);
    }
    local_e38 = local_e20;
    if (iVar10 + 0xf < iVar26) {
      FUN_00e9e970(param_2,local_8c8,0x32);
    }
    rglString::rglString(local_b98,local_8c8);
                    /* try { // try from 00ea4803 to 00ea4807 has its CatchHandler @ 00ea6d74 */
    rglString::convert_to_lowercase(local_b98);
    if (*(int *)(param_2 + 0x5fc) + 0xf < *(int *)(param_2 + 0x5f8)) {
      FUN_00e9e970(param_2,local_888,0x32);
    }
    local_e20 = local_e20 & 0xffffffff00000000;
    local_e28._0_4_ = 1;
    uVar12 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    local_e48 = Network_buffer::read_int(param_2,(int *)&DAT_0141f204,(int *)&DAT_0141f200);
    iVar10 = *(int *)(param_2 + 0x5f8);
    prVar31 = local_cd8;
    do {
      if ((int)(*(uint *)(param_2 + 0x5fc) + 0x40) <= iVar10) {
        lVar20 = *(long *)(param_2 + 0x5f0);
        uVar13 = *(uint *)(param_2 + 0x5fc);
        uVar29 = 0;
        do {
          uVar38 = 8 - (uVar13 & 7);
          uVar39 = 8 - (uVar29 & 7);
          if ((int)uVar39 < (int)uVar38) {
            uVar38 = uVar39;
          }
          if ((int)(0x40 - uVar29) < (int)uVar38) {
            uVar38 = 0x40 - uVar29;
          }
          iVar26 = *(int *)(basic_game + (ulong)uVar38 * 4 + 0x7e34);
          bVar7 = *(byte *)(lVar20 + ((int)uVar13 >> 3));
          *(uint *)(param_2 + 0x5fc) = uVar13 + uVar38;
          sVar23 = (sbyte)(uVar13 & 7);
          uVar39 = uVar29 + uVar38;
          sVar24 = (sbyte)(uVar29 & 7);
          pbVar36 = (byte *)((long)((int)uVar29 >> 3) + (long)&local_e20);
          *pbVar36 = ~(byte)(iVar26 << sVar24) & *pbVar36 |
                     (byte)((((uint)bVar7 & iVar26 << sVar23) >> sVar23) << sVar24);
          uVar13 = uVar13 + uVar38;
          uVar29 = uVar39;
        } while (uVar39 < 0x40);
      }
      *(ulonglong *)prVar31 = 0;
      prVar31 = prVar31 + 8;
    } while (prVar31 != arStack_cb8);
    local_e20 = 0;
    local_e28._0_4_ = 2;
    uVar13 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    local_e20 = local_e20 & 0xffffffff00000000;
    local_e28._0_4_ = 1;
    uVar29 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    if ((int)(*(uint *)(param_2 + 0x5fc) + 0x40) <= *(int *)(param_2 + 0x5f8)) {
      lVar20 = *(long *)(param_2 + 0x5f0);
      uVar38 = *(uint *)(param_2 + 0x5fc);
      uVar39 = 0;
      do {
        uVar15 = 8 - (uVar38 & 7);
        uVar28 = 8 - (uVar39 & 7);
        if ((int)uVar28 < (int)uVar15) {
          uVar15 = uVar28;
        }
        if ((int)(0x40 - uVar39) < (int)uVar15) {
          uVar15 = 0x40 - uVar39;
        }
        iVar10 = *(int *)(basic_game + (ulong)uVar15 * 4 + 0x7e34);
        bVar7 = *(byte *)(lVar20 + ((int)uVar38 >> 3));
        *(uint *)(param_2 + 0x5fc) = uVar38 + uVar15;
        sVar23 = (sbyte)(uVar38 & 7);
        uVar28 = uVar39 + uVar15;
        sVar24 = (sbyte)(uVar39 & 7);
        pbVar36 = (byte *)((long)((int)uVar39 >> 3) + (long)&local_e20);
        *pbVar36 = ~(byte)(iVar10 << sVar24) & *pbVar36 |
                   (byte)((((uint)bVar7 & iVar10 << sVar23) >> sVar23) << sVar24);
        uVar38 = uVar38 + uVar15;
        uVar39 = uVar28;
      } while (uVar28 < 0x40);
    }
    local_e30 = 0;
    local_e20 = 0;
    local_e28 = CONCAT44(local_e28._4_4_,0xb);
    local_e44 = Network_buffer::read_uint(param_2,(int *)&local_e28,(int *)&local_e20);
    if (0 < local_e44) {
      pbVar36 = local_848;
      iVar10 = *(int *)(param_2 + 0x5f8);
      do {
        uVar38 = *(uint *)(param_2 + 0x5fc);
        bVar7 = 0;
        if ((int)(uVar38 + 8) <= iVar10) {
          lVar20 = *(long *)(param_2 + 0x5f0);
          lVar30 = (long)((int)uVar38 >> 5);
          uVar39 = 0x20 - (uVar38 & 0x1f);
          sVar23 = (sbyte)(uVar38 & 0x1f);
          if ((int)uVar39 < 9) {
            bVar7 = (byte)((*(int *)(basic_game + (ulong)uVar39 * 4 + 0x7e34) << sVar23 &
                           *(uint *)(lVar20 + lVar30 * 4)) >> sVar23);
            if (uVar39 != 8) {
              bVar7 = bVar7 & ~(byte)(*(uint *)(basic_game + (ulong)(8 - uVar39) * 4 + 0x7e34) <<
                                     ((byte)uVar39 & 0x1f)) |
                      (byte)((*(uint *)(lVar20 + 4 + lVar30 * 4) &
                             *(uint *)(basic_game + (ulong)(8 - uVar39) * 4 + 0x7e34)) <<
                            ((byte)uVar39 & 0x1f));
            }
          }
          else {
            bVar7 = (byte)((basic_game._32340_4_ << sVar23 & *(uint *)(lVar20 + lVar30 * 4)) >>
                          sVar23);
          }
          *(uint *)(param_2 + 0x5fc) = uVar38 + 8;
        }
        *pbVar36 = bVar7;
        pbVar36 = pbVar36 + 1;
      } while (pbVar36 != local_848 + (ulong)(local_e44 - 1) + 1);
    }
    if (*param_3 < uVar43) {
      local_e40 = 0;
      local_e3c = 0;
      lVar20 = DAT_044de8d8 - DAT_044de8d0 >> 2;
      if (lVar20 != 0) {
        lVar30 = 0;
        do {
          if (((long)*(int *)(DAT_044de8d0 + lVar30 * 4) == (ulong)((uint)local_e38 & 0xffffff)) &&
             ((float)rgl_cur_msec / 100000.0 < *(float *)(DAT_044de8e8 + lVar30 * 4))) {
            bVar4 = true;
            goto LAB_00ea5c33;
          }
          lVar30 = lVar30 + 1;
        } while (lVar20 != lVar30);
      }
      bVar4 = false;
LAB_00ea5c33:
                    /* try { // try from 00ea5c3f to 00ea64f2 has its CatchHandler @ 00ea6d74 */
      cVar8 = Basic_game::is_valid_username((Basic_game *)basic_game,local_b98);
      if (((cVar8 == '\0') || (local_b84 == 0)) || (bVar4)) {
        local_e3c = 0xb;
LAB_00ea5ca4:
        if (0 < (int)local_e40) goto LAB_00ea5cb2;
LAB_00ea5ed7:
        if (local_e40 != 0) goto LAB_00ea5d43;
      }
      else {
        if (cVar6 == '\0') {
          piVar21 = &DAT_044de900;
          do {
            if ((iVar11 == *piVar21) && (0 < *piVar21)) {
              if (0 < (long)local_e38) goto LAB_00ea65ed;
              break;
            }
            piVar21 = piVar21 + 1;
          } while (piVar21 != (int *)&DAT_044de928);
LAB_00ea5c9a:
          local_e3c = 5;
          goto LAB_00ea5ca4;
        }
LAB_00ea65ed:
        if ((DAT_044de7ec != 0) && ((local_e30 == 0 || (local_e44 == 0)))) goto LAB_00ea5c9a;
        if (DAT_040f322c < 1) {
LAB_00ea6953:
          if (0 < DAT_040f32c4) {
                    /* try { // try from 00ea6966 to 00ea696a has its CatchHandler @ 00ea6d74 */
            pcVar22 = (char *)rglString::char_p((rglString *)&DAT_040f32b0);
            iVar10 = strcmp(pcVar22,local_888);
            if (iVar10 == 0) {
              local_e40 = 2;
              goto LAB_00ea5cb2;
            }
          }
          if (DAT_040f335c != 0) {
                    /* try { // try from 00ea6c29 to 00ea6c58 has its CatchHandler @ 00ea6d74 */
            pcVar22 = (char *)rglString::char_p((rglString *)&DAT_040f3348);
            iVar10 = strcmp(pcVar22,local_888);
            if (iVar10 != 0) {
              if (0 < DAT_040f335c) {
                pcVar22 = (char *)rglString::char_p((rglString *)&DAT_040f3348);
                iVar10 = strcmp(pcVar22,local_888);
                if (iVar10 != 0) {
                  local_e3c = 4;
                  goto LAB_00ea5ca4;
                }
              }
              local_e3c = 2;
              goto LAB_00ea5ca4;
            }
          }
          local_e40 = 1;
        }
        else {
                    /* try { // try from 00ea662a to 00ea662e has its CatchHandler @ 00ea6d74 */
          pcVar22 = (char *)rglString::char_p((rglString *)&DAT_040f3218);
          iVar10 = strcmp(pcVar22,local_888);
          if (iVar10 != 0) goto LAB_00ea6953;
          local_e40 = 3;
        }
LAB_00ea5cb2:
        prVar31 = (rglString *)&DAT_031271c8;
        do {
          if ((*(int *)(prVar31 + -0xf250) == 2) &&
             (cVar6 = rglString::same_as(prVar31,local_b98), cVar6 != '\0')) {
            local_e40 = 0;
            local_e3c = 7;
            goto LAB_00ea5d0b;
          }
          prVar31 = prVar31 + 0x103c8;
        } while (prVar31 != (rglString *)(game_variables_ini + 0x2c78));
        if ((int)local_e40 < 1) goto LAB_00ea5ed7;
        local_e20 = CONCAT44(local_e20._4_4_,uVar12);
        rglString::rglString((rglString *)&local_af8,local_8c8);
                    /* try { // try from 00ea6547 to 00ea654b has its CatchHandler @ 00ea6db6 */
        cVar6 = Multiplayer_data::activate_player
                          ((Multiplayer_data *)&multiplayer_data,&local_e30,local_848,&local_e44,
                           param_1,(int *)&local_e40,(longlong *)&local_e38,(rglString *)&local_af8,
                           (uint *)&local_e20,&local_e48,(ulonglong *)local_cd8,uVar13,uVar29);
        rglString::~rglString((rglString *)&local_af8);
        if (cVar6 != '\0') {
          MPL_event::MPL_event((MPL_event *)&local_af8);
          this_00 = (Site *)((long)DAT_040f30c8 * 0x8328 + *(long *)(cur_game + 0x14208));
          if (this_00[0x340] == (Site)0x0) {
            local_e28 = local_e28 & 0xffffffffffffff00;
            local_e20 = local_e20 & 0xffffffff00000000;
            Site::load_scene_objects(this_00,(int *)&local_e20,(bool *)&local_e28);
            this_01 = (Site *)((long)DAT_040f30c8 * 0x8328 + *(long *)(cur_game + 0x14208));
          }
          else {
            this_01 = this_00;
          }
          local_e20 = *(ulong *)(this_00 + 0x20);
          local_e28 = Site::get_scene_checksum(this_01);
          Network_manager::get_request_to_join_granted_event
                    ((Network_manager *)&network_manager,(MPL_event *)&local_af8,param_1,
                     (int *)&local_e40,&DAT_040f30c8,&DAT_040f30cc,&DAT_040f30d8,&DAT_03117f34,
                     &DAT_03117f48,&DAT_031274cc + lVar16 * 0x40f2,(rglString *)&DAT_03117e78,
                     (rglString *)
                     ((long)DAT_040f30c8 * 0x8328 + *(long *)(cur_game + 0x14208) + 0x28),&local_e28
                     ,&local_e20);
          Network_player::add_event_to_send_include_semi_active(pNVar32,(MPL_event *)&local_af8);
          if (local_e40 == 3) {
                    /* try { // try from 00ea6bd1 to 00ea6bd5 has its CatchHandler @ 00ea6d74 */
            dVar47 = (double)DXUtil_Timer(5);
            fVar46 = (float)((dVar47 - 300.0) + 10.0);
            fVar45 = (float)DAT_044de8c0;
            if (fVar46 <= (float)DAT_044de8c0) {
              fVar45 = fVar46;
            }
          }
          else {
            dVar47 = (double)DXUtil_Timer(5);
            fVar46 = (float)((dVar47 - 300.0) + 40.0);
            fVar45 = (float)DAT_044de8c0;
            if (fVar46 <= (float)DAT_044de8c0) {
              fVar45 = fVar46;
            }
          }
          DAT_044de8c0 = (double)fVar45;
          goto LAB_00ea5ed7;
        }
        if (((int)local_e40 < 2) && (DAT_03117f1c != DAT_03117f20)) {
          local_e3c = 3;
        }
        else {
          local_e3c = 2;
        }
        local_e40 = 0;
      }
LAB_00ea5d0b:
      MPL_event::MPL_event((MPL_event *)&local_af8);
      Network_manager::get_request_to_join_denied_event
                ((Network_manager *)&network_manager,(MPL_event *)&local_af8,(int *)&local_e3c);
      Network_player::add_event_to_send_include_semi_active(pNVar32,(MPL_event *)&local_af8);
      Multiplayer_data::disconnect_player_later_with_notification
                ((Multiplayer_data *)&multiplayer_data,param_1);
    }
LAB_00ea5d43:
    rglString::~rglString(local_b98);
    rglString::~rglString(local_c38);
    break;
  case 0x12:
    uVar13 = *(uint *)(param_2 + 0x5fc);
    if (iVar10 < (int)(uVar13 + 0x10)) {
      if (uVar43 <= *param_3) break;
      uVar9 = 0;
    }
    else {
      lVar20 = *(long *)(param_2 + 0x5f0);
      lVar30 = (long)((int)uVar13 >> 5);
      uVar29 = 0x20 - (uVar13 & 0x1f);
      sVar23 = (sbyte)(uVar13 & 0x1f);
      if ((int)uVar29 < 0x11) {
        uVar9 = (ushort)((*(int *)(basic_game + (ulong)uVar29 * 4 + 0x7e34) << sVar23 &
                         *(uint *)(lVar20 + lVar30 * 4)) >> sVar23);
        if (uVar29 != 0x10) {
          uVar9 = uVar9 & ~(ushort)(*(uint *)(basic_game + (ulong)(0x10 - uVar29) * 4 + 0x7e34) <<
                                   ((byte)uVar29 & 0x1f)) |
                  (ushort)((*(uint *)(lVar20 + 4 + lVar30 * 4) &
                           *(uint *)(basic_game + (ulong)(0x10 - uVar29) * 4 + 0x7e34)) <<
                          ((byte)uVar29 & 0x1f));
        }
      }
      else {
        uVar9 = (ushort)((basic_game._32372_4_ << sVar23 & *(uint *)(lVar20 + lVar30 * 4)) >> sVar23
                        );
      }
      *(uint *)(param_2 + 0x5fc) = uVar13 + 0x10;
      if ((uVar43 <= *param_3) || (0xf9 < uVar9)) break;
    }
    lVar20 = lVar16 * 0x103c8;
    *(ushort *)(&DAT_03117fc8 + lVar20) = uVar9;
    (&DAT_03127388)[lVar16 * 0x2079] = *(undefined8 *)(&DAT_03127380 + lVar20);
    MPL_event::MPL_event((MPL_event *)&local_af8);
    Network_manager::get_server_info_event
              ((Network_manager *)&network_manager,(MPL_event *)&local_af8,
               (double *)(param_2 + 0x600));
    cVar6 = (&DAT_03117f98)[lVar20];
    goto joined_r0x00ea4577;
  case 0x13:
    if (*param_3 < uVar43) {
      if (DAT_040f3468 == DAT_040f3470) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int_const&>
                  ((vector<int,std::allocator<int>> *)&DAT_040f3460,param_1);
      }
      else {
        if (DAT_040f3468 != (int *)0x0) {
          *DAT_040f3468 = *param_1;
        }
        DAT_040f3468 = DAT_040f3468 + 1;
      }
    }
    break;
  case 0x14:
    uVar13 = *(uint *)(param_2 + 0x5fc);
    if (iVar10 < (int)(uVar13 + 0x10)) {
      if (uVar43 <= *param_3) break;
      uVar9 = 0;
    }
    else {
      lVar20 = *(long *)(param_2 + 0x5f0);
      lVar30 = (long)((int)uVar13 >> 5);
      uVar29 = 0x20 - (uVar13 & 0x1f);
      sVar23 = (sbyte)(uVar13 & 0x1f);
      if ((int)uVar29 < 0x11) {
        uVar9 = (ushort)((*(int *)(basic_game + (ulong)uVar29 * 4 + 0x7e34) << sVar23 &
                         *(uint *)(lVar20 + lVar30 * 4)) >> sVar23);
        if (uVar29 != 0x10) {
          uVar9 = uVar9 & ~(ushort)(*(uint *)(basic_game + (ulong)(0x10 - uVar29) * 4 + 0x7e34) <<
                                   ((byte)uVar29 & 0x1f)) |
                  (ushort)((*(uint *)(lVar20 + 4 + lVar30 * 4) &
                           *(uint *)(basic_game + (ulong)(0x10 - uVar29) * 4 + 0x7e34)) <<
                          ((byte)uVar29 & 0x1f));
        }
      }
      else {
        uVar9 = (ushort)((basic_game._32372_4_ << sVar23 & *(uint *)(lVar20 + lVar30 * 4)) >> sVar23
                        );
      }
      *(uint *)(param_2 + 0x5fc) = uVar13 + 0x10;
      if ((uVar43 <= *param_3) || (0xf9 < uVar9)) break;
    }
    lVar20 = lVar16 * 0x103c8;
    *(ushort *)(&DAT_03117fc8 + lVar20) = uVar9;
    (&DAT_03127388)[lVar16 * 0x2079] = *(undefined8 *)(&DAT_03127380 + lVar20);
    MPL_event::MPL_event((MPL_event *)&local_af8);
    Network_manager::get_server_info_new_event
              ((Network_manager *)&network_manager,(MPL_event *)&local_af8,
               (double *)(param_2 + 0x600));
    cVar6 = (&DAT_03117f98)[lVar20];
joined_r0x00ea4577:
    if ((cVar6 == '\0') && ((basic_game._32304_4_ == 1 || ((&DAT_03117f78)[lVar16 * 0x40f2] != 0))))
    {
      lVar20 = lVar16 * 0x103c8;
      puVar3 = *(undefined8 **)(&DAT_031273a0 + lVar20);
      if (puVar3 == *(undefined8 **)(&DAT_031273a8 + lVar20)) {
        std::vector<MPL_event,std::allocator<MPL_event>>::_M_emplace_back_aux<MPL_event_const&>
                  ((vector<MPL_event,std::allocator<MPL_event>> *)(&DAT_03127398 + lVar20),
                   (MPL_event *)&local_af8);
      }
      else {
        if (puVar3 != (undefined8 *)0x0) {
          pMVar35 = (MPL_event *)&local_af8;
          puVar37 = puVar3;
          for (lVar20 = 0x45; lVar20 != 0; lVar20 = lVar20 + -1) {
            *puVar37 = *(undefined8 *)pMVar35;
            pMVar35 = pMVar35 + (ulong)bVar7 * -0x10 + 8;
            puVar37 = puVar37 + (ulong)bVar7 * -2 + 1;
          }
        }
        *(undefined8 **)(&DAT_031273a0 + lVar16 * 0x103c8) = puVar3 + 0x45;
      }
      dVar47 = (double)DXUtil_Timer(5);
      *(double *)(&DAT_031273b0 + lVar16 * 0x103c8) = dVar47 + 0.2;
    }
    break;
  case 0x15:
    uVar13 = *(uint *)(param_2 + 0x5fc);
    if (iVar10 < (int)(uVar13 + 0x10)) {
      uVar29 = 0;
      uVar44 = 0;
      iVar10 = 0;
    }
    else {
      puVar25 = *(uint **)(param_2 + 0x5f0);
      uVar29 = 0x20 - (uVar13 & 0x1f);
      lVar16 = (long)((int)uVar13 >> 5);
      sVar23 = (sbyte)(uVar13 & 0x1f);
      if ((int)uVar29 < 0x11) {
        uVar38 = (*(int *)(basic_game + (ulong)uVar29 * 4 + 0x7e34) << sVar23 & puVar25[lVar16]) >>
                 sVar23;
        if (uVar29 != 0x10) {
          uVar38 = (puVar25[lVar16 + 1] &
                   *(uint *)(basic_game + (ulong)(0x10 - uVar29) * 4 + 0x7e34)) <<
                   ((byte)uVar29 & 0x1f) |
                   ~(*(uint *)(basic_game + (ulong)(0x10 - uVar29) * 4 + 0x7e34) <<
                    ((byte)uVar29 & 0x1f)) & uVar38;
        }
      }
      else {
        uVar38 = (basic_game._32372_4_ << sVar23 & puVar25[lVar16]) >> sVar23;
      }
      *(uint *)(param_2 + 0x5fc) = uVar13 + 0x10;
      uVar29 = uVar38 & 0xffff;
      uVar44 = (ulong)uVar38;
      local_e30 = CONCAT44(local_e30._4_4_,0x10);
      local_e28 = (ulong)local_e28._4_4_ << 0x20;
      if (iVar10 < (int)(uVar13 + 0x20)) {
        iVar10 = 0;
      }
      else {
        local_e20 = (ulong)local_e20._4_4_ << 0x20;
        read_bits_from_buffer_to_uint32
                  (puVar25,(int *)(param_2 + 0x5fc),(uint *)&local_e28,(int *)&local_e30,
                   (int *)&local_e20);
        iVar10 = (int)(short)((short)local_e28 + -1);
      }
    }
    pGVar5 = cur_game;
    local_e38 = CONCAT44(local_e38._4_4_,iVar10);
    if ((uVar43 <= *param_3) || (*(int *)(cur_game + 0x14210) <= (int)uVar29)) break;
    if (iVar10 < 0) {
      Site::get_file_string
                (local_b98,(Site *)((uVar44 & 0xffff) * 0x8328 + *(long *)(cur_game + 0x14208)));
                    /* try { // try from 00ea6a7f to 00ea6aec has its CatchHandler @ 00ea6e76 */
      uVar17 = rglString::char_p(local_b98);
      rgl_snprintf((char *)local_848,0x1c2,"%s",uVar17);
      MPL_event::MPL_event((MPL_event *)&local_af8);
      local_e20 = CONCAT44(local_e20._4_4_,local_b84 + 1);
      Network_manager::get_send_scene_event
                ((Network_manager *)&network_manager,(MPL_event *)&local_af8,(int *)&local_e38,
                 local_848,(int *)&local_e20);
      Network_player::add_event_to_send_include_semi_active(pNVar32,(MPL_event *)&local_af8);
      rglString::~rglString(local_b98);
      break;
    }
    rglString::rglString(local_e18,"SceneObj/");
                    /* try { // try from 00ea41ea to 00ea4202 has its CatchHandler @ 00ea6ddd */
    rglString::append(local_e18,
                      (rglString *)((long)(int)uVar29 * 0x8328 + *(long *)(pGVar5 + 0x14208) + 0x28)
                     );
    rglString::rglString((rglString *)&local_af8,".sco");
                    /* try { // try from 00ea420d to 00ea4211 has its CatchHandler @ 00ea6dcd */
    rglString::append(local_e18,(rglString *)&local_af8);
    rglString::~rglString((rglString *)&local_af8);
                    /* try { // try from 00ea4221 to 00ea4262 has its CatchHandler @ 00ea6d14 */
    uVar17 = rglString::char_p(local_e18);
    pGVar5 = cur_game;
    if (is_selected_module_from_steam == '\0') {
                    /* try { // try from 00ea6991 to 00ea69c0 has its CatchHandler @ 00ea6d14 */
      pcVar22 = (char *)get_base_path();
      rglString::operator=((rglString *)mod_dir,pcVar22);
      rglString::rglString(local_cd8,"Modules/");
                    /* try { // try from 00ea69c9 to 00ea69cd has its CatchHandler @ 00ea6df6 */
      rglString::append((rglString *)mod_dir,local_cd8);
      rglString::~rglString(local_cd8);
                    /* try { // try from 00ea69e5 to 00ea69fa has its CatchHandler @ 00ea6d14 */
      rglString::append((rglString *)mod_dir,(rglString *)(pGVar5 + 0xa8));
      rglString::rglString(local_d78,"/");
                    /* try { // try from 00ea6a07 to 00ea6a0b has its CatchHandler @ 00ea6de2 */
      rglString::append((rglString *)mod_dir,local_d78);
      rglString::~rglString(local_d78);
    }
    else {
      rglString::rglString(local_b98,(rglString *)(cur_game + 0xa8));
                    /* try { // try from 00ea4269 to 00ea426d has its CatchHandler @ 00ea6cc6 */
      get_path_of_workshop_item((rglString *)&local_af8,local_b98);
                    /* try { // try from 00ea4276 to 00ea427a has its CatchHandler @ 00ea6c9b */
      rglString::operator=((rglString *)mod_dir,(rglString *)&local_af8);
      rglString::~rglString((rglString *)&local_af8);
      rglString::~rglString(local_b98);
                    /* try { // try from 00ea42a4 to 00ea42a8 has its CatchHandler @ 00ea6d14 */
      rglString::rglString(local_c38,"/");
                    /* try { // try from 00ea42b1 to 00ea42b5 has its CatchHandler @ 00ea6cdf */
      rglString::append((rglString *)mod_dir,local_c38);
      rglString::~rglString(local_c38);
    }
    Game::mod_direct(char_const*)::directed_file_name[0] = 0;
                    /* try { // try from 00ea42ca to 00ea4396 has its CatchHandler @ 00ea6d14 */
    uVar18 = rglString::char_p((rglString *)mod_dir);
    __strcpy_chk(Game::mod_direct(char_const*)::directed_file_name,uVar18,0x100);
    __strcat_chk(Game::mod_direct(char_const*)::directed_file_name,uVar17,0x100);
    __stream = (FILE *)fcaseopen(Game::mod_direct(char_const*)::directed_file_name,"rb");
    if (__stream == (FILE *)0x0) {
                    /* try { // try from 00ea6b91 to 00ea6bcb has its CatchHandler @ 00ea6d14 */
      MPL_event::MPL_event((MPL_event *)&local_af8);
      local_e20 = CONCAT44(local_e20._4_4_,0xffffffff);
      Network_manager::get_send_scene_event
                ((Network_manager *)&network_manager,(MPL_event *)&local_af8,(int *)&local_e38,
                 (uchar *)0x0,(int *)&local_e20);
      Network_player::add_event_to_send_include_semi_active(pNVar32,(MPL_event *)&local_af8);
    }
    else {
      iVar10 = fseek(__stream,(long)((int)local_e38 * 0x1c2),0);
      if (iVar10 < 0) {
LAB_00ea6a20:
                    /* try { // try from 00ea6a20 to 00ea6a4b has its CatchHandler @ 00ea6d14 */
        MPL_event::MPL_event((MPL_event *)&local_af8);
        local_e20 = CONCAT44(local_e20._4_4_,0xffffffff);
        Network_manager::get_send_scene_event
                  ((Network_manager *)&network_manager,(MPL_event *)&local_af8,(int *)&local_e38,
                   (uchar *)0x0,(int *)&local_e20);
      }
      else {
        sVar19 = fread(local_848,1,0x1c2,__stream);
        local_e28 = CONCAT44(local_e28._4_4_,(int)sVar19);
        if ((int)sVar19 < 1) goto LAB_00ea6a20;
        MPL_event::MPL_event((MPL_event *)&local_af8);
        Network_manager::get_send_scene_event
                  ((Network_manager *)&network_manager,(MPL_event *)&local_af8,(int *)&local_e38,
                   local_848,(int *)&local_e28);
      }
      Network_player::add_event_to_send_include_semi_active(pNVar32,(MPL_event *)&local_af8);
      fclose(__stream);
    }
    rglString::~rglString(local_e18);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

