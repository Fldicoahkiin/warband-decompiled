// communicate_as_server_search(void*)  Linux 0x10240c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* communicate_as_server_search(void*) */

undefined8 communicate_as_server_search(void *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  double dVar3;
  Server_info *pSVar4;
  rglString *prVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  long lVar13;
  rglString *prVar14;
  char *pcVar15;
  undefined8 uVar16;
  long *plVar17;
  long lVar18;
  undefined *puVar19;
  undefined2 uVar20;
  Server_info *pSVar21;
  long lVar22;
  void *pvVar23;
  long lVar24;
  Server_info *pSVar25;
  Server_info *pSVar26;
  MPL_event *pMVar27;
  undefined8 *puVar28;
  ulong uVar29;
  rglString *prVar30;
  long in_FS_OFFSET;
  byte bVar31;
  double dVar32;
  rglString *local_1378;
  timespec local_1338;
  timespec local_1328;
  timespec local_1318;
  timespec local_1308;
  timespec local_12f8;
  timespec local_12e8;
  timespec local_12d8;
  timespec local_12c8;
  timespec local_12b8;
  timespec local_12a8;
  timespec local_1298;
  rglString *local_1288;
  undefined8 local_1278;
  undefined4 *local_1270;
  undefined4 *local_1268;
  rglString local_1258 [160];
  rglString local_11b8 [160];
  rglString local_1118 [160];
  rglString local_1078 [160];
  rglString local_fd8 [160];
  rglString local_f38 [160];
  rglString local_e98 [160];
  rglString local_df8 [160];
  rglString local_d58 [160];
  rglString local_cb8 [160];
  rglString local_c18 [160];
  rglString local_b78 [160];
  rglString local_ad8 [160];
  rglString local_a38 [160];
  MPL_event local_998 [152];
  undefined4 local_900;
  undefined4 local_8fc;
  undefined4 local_8f8;
  undefined4 local_8f4;
  undefined8 local_8f0;
  rglString local_8e8 [152];
  rglString local_850 [152];
  rglString local_7b8 [152];
  rglString local_720 [152];
  undefined4 local_688;
  undefined4 local_684;
  undefined4 local_680;
  undefined4 local_67c;
  undefined4 local_678;
  undefined4 local_674;
  void *local_670;
  undefined8 local_668;
  undefined8 local_660;
  undefined4 local_658;
  undefined4 local_654;
  undefined4 local_648;
  undefined4 local_644;
  undefined1 local_640 [1504];
  void *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  long local_40;
  
  bVar31 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_58 = local_640;
  local_648 = 0;
  local_644 = 12000;
  local_60 = (void *)0x0;
  local_4c = 0;
  local_50 = 0;
  local_48 = 0;
                    /* try { // try from 01024145 to 01024149 has its CatchHandler @ 01024655 */
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  local_1278 = (void *)((ulong)local_1278._6_2_ << 0x30);
  local_1298.tv_sec = (ulong)local_1298.tv_sec._4_4_ << 0x20;
                    /* try { // try from 0102417f to 010241ba has its CatchHandler @ 0102463e */
  Multiplayer_data::add_new_player
            ((Multiplayer_data *)&multiplayer_data,(uint *)&local_1298,(MBNetAddress *)&local_1278);
  Network_player::set_active_state((Network_player *)&DAT_03117f78,2);
  DAT_03117e70 = 0;
  if (DAT_03117e74 <= (param_1 != (void *)0x3)) {
    rglString::operator=((rglString *)&DAT_044dead0,"");
  }
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  prVar30 = DAT_03117e60;
  prVar14 = DAT_03117e58;
  if (DAT_03117e74 == 0) {
LAB_01024540:
    pvVar23 = (void *)0x0;
    goto LAB_01024542;
  }
  if (param_1 != (void *)0x0) {
    if (param_1 == (void *)0x1) {
      _DAT_044de89c = 3;
                    /* try { // try from 01025bd6 to 01025bda has its CatchHandler @ 0102601c */
      rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
      pSVar25 = DAT_03117e48;
      pSVar4 = DAT_03117e40;
      for (pSVar21 = DAT_03117e40; pSVar21 != pSVar25; pSVar21 = pSVar21 + 0x348) {
        Server_info::~Server_info(pSVar21);
      }
      DAT_03117e48 = pSVar4;
      rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
      local_1270 = (undefined4 *)&DAT_044deb80;
      local_1278 = (void *)0x500;
      iVar7 = socket(2,2,0);
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("sd >= 0","/home/taleworlds/Develop/MBExp/Program/src/network_manager.cpp",
                      0xa21,"void get_local_ips_to_search(unsigned int*, unsigned int*, int&)");
      }
      iVar10 = ioctl(iVar7,0x8912,&local_1278);
      if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("r == 0","/home/taleworlds/Develop/MBExp/Program/src/network_manager.cpp",
                      0xa3b,"void get_local_ips_to_search(unsigned int*, unsigned int*, int&)");
      }
      iVar10 = (int)((ulong)(long)(int)(uint)local_1278 / 0x28);
      if (0 < iVar10) {
        puVar19 = &DAT_044deb80;
        lVar22 = 0;
        do {
          uVar11 = *(undefined4 *)(puVar19 + 0x14);
          puVar19 = puVar19 + 0x28;
          *(undefined4 *)(local_ad8 + lVar22) = uVar11;
          *(undefined4 *)(local_a38 + lVar22) = uVar11;
          lVar22 = lVar22 + 4;
        } while (lVar22 != (ulong)(iVar10 - 1) * 4 + 4);
      }
                    /* try { // try from 01025cdb to 01025cdf has its CatchHandler @ 010269be */
      close(iVar7);
LAB_01025d04:
      if (DAT_03117e74 != 0) {
                    /* try { // try from 01025d11 to 01025d15 has its CatchHandler @ 010269b9 */
        dVar3 = (double)DXUtil_Timer(5);
        prVar5 = DAT_03117e60;
        prVar30 = DAT_03117e58;
        for (prVar14 = DAT_03117e58; prVar14 != prVar5; prVar14 = prVar14 + 0x348) {
          if (*(void **)(prVar14 + 0x328) != (void *)0x0) {
            operator_delete(*(void **)(prVar14 + 0x328));
          }
          rglString::~rglString(prVar14 + 0x278);
          rglString::~rglString(prVar14 + 0x1e0);
          rglString::~rglString(prVar14 + 0x148);
          rglString::~rglString(prVar14 + 0xb0);
          rglString::~rglString(prVar14);
        }
        DAT_03117e60 = prVar30;
        if (iVar10 < 1) {
LAB_01026055:
          do {
            if (DAT_03117e74 == 0) goto LAB_0102600d;
            if (DAT_03117f18 < 2) goto LAB_010260b4;
                    /* try { // try from 01026071 to 01026075 has its CatchHandler @ 0102668f */
            rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
            uVar16 = DAT_044de890;
            local_1278 = (void *)((ulong)local_1278 & 0xffffffffffffff00);
            iVar7 = 0;
                    /* try { // try from 010260a2 to 010260a6 has its CatchHandler @ 010266e7 */
            while ((iVar9 = mbnet_protocol_receive_incoming_commands(uVar16,&local_1278),
                   iVar7 < 1000 && (0 < iVar9))) {
              iVar7 = iVar7 + 1;
            }
            rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
            local_1308.tv_sec = 0;
            local_1308.tv_nsec = 1000000;
                    /* try { // try from 01026050 to 01026054 has its CatchHandler @ 0102668a */
            nanosleep(&local_1308,(timespec *)0x0);
          } while( true );
        }
        if (DAT_03117e74 != 0) {
          uVar29 = 0;
          do {
            if ((rgl_config._324_4_ != 0) || ((char)*(uint *)(local_ad8 + uVar29 * 4) != '\x7f')) {
              pcVar15 = inet_ntoa((in_addr)(~*(uint *)(local_a38 + uVar29 * 4) |
                                           *(uint *)(local_ad8 + uVar29 * 4)));
              if (rgl_config._320_4_ == DAT_03117f18) {
                do {
                  if (DAT_03117e74 == 0) break;
                    /* try { // try from 01025e0f to 01025e13 has its CatchHandler @ 010266b6 */
                  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
                  uVar16 = DAT_044de890;
                  local_1278 = (void *)((ulong)local_1278 & 0xffffffffffffff00);
                    /* try { // try from 01025e46 to 01025e4a has its CatchHandler @ 01026694 */
                  for (iVar7 = 0;
                      (iVar9 = mbnet_protocol_receive_incoming_commands(uVar16,&local_1278),
                      0 < iVar9 && (iVar7 < 1000)); iVar7 = iVar7 + 1) {
                  }
                  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
                  local_1318.tv_sec = 0;
                  local_1318.tv_nsec = 1000000;
                    /* try { // try from 01025e77 to 01025e7b has its CatchHandler @ 010269ff */
                  nanosleep(&local_1318,(timespec *)0x0);
                } while (DAT_03117f18 == rgl_config._320_4_);
              }
                    /* try { // try from 01025e99 to 01025e9d has its CatchHandler @ 010266e2 */
              mbnet_address_set_host(&local_1298,pcVar15);
              local_1298.tv_sec._0_6_ = CONCAT24(0x1c48,(int)local_1298.tv_sec);
                    /* try { // try from 01025eb7 to 01025ebb has its CatchHandler @ 010266dd */
              rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              uVar12 = vc_rand_seed >> 0x10 & 0x7fff;
              local_1278 = (void *)CONCAT44(local_1278._4_4_,
                                            uVar12 + (uint)((ulong)((long)(int)uVar12 * 0x10624dd3)
                                                           >> 0x28) * -4000 + 1);
                    /* try { // try from 01025f0c to 01025f76 has its CatchHandler @ 010266bb */
              iVar7 = Multiplayer_data::add_new_player
                                ((Multiplayer_data *)&multiplayer_data,(uint *)&local_1278,
                                 (MBNetAddress *)&local_1298);
              local_12a8.tv_sec = CONCAT44(local_12a8.tv_sec._4_4_,iVar7);
              if (-1 < iVar7) {
                local_1278 = (void *)DXUtil_Timer(5);
                send_ping_packet(DAT_044de890,&local_12a8,&local_1278);
                MPL_event::MPL_event(local_998);
                local_1278 = (void *)((ulong)local_1278 & 0xffffffff00000000);
                Network_manager::get_request_server_info_event
                          ((Network_manager *)&network_manager,local_998,(int *)&local_1278);
                lVar22 = (long)(int)local_12a8.tv_sec;
                if (((&DAT_03117f98)[lVar22 * 0x103c8] == '\0') &&
                   ((basic_game._32304_4_ == 1 || ((&DAT_03117f78)[lVar22 * 0x40f2] != 0)))) {
                  puVar2 = (undefined8 *)(&DAT_03127388)[lVar22 * 0x2079];
                  if (puVar2 == (undefined8 *)(&DAT_03127390)[lVar22 * 0x2079]) {
                    /* try { // try from 01026632 to 01026636 has its CatchHandler @ 010266bb */
                    std::vector<MPL_event,std::allocator<MPL_event>>::
                    _M_emplace_back_aux<MPL_event_const&>
                              ((vector<MPL_event,std::allocator<MPL_event>> *)
                               (&DAT_03127380 + lVar22 * 0x103c8),local_998);
                  }
                  else {
                    if (puVar2 != (undefined8 *)0x0) {
                      pMVar27 = local_998;
                      puVar28 = puVar2;
                      for (lVar24 = 0x45; lVar24 != 0; lVar24 = lVar24 + -1) {
                        *puVar28 = *(undefined8 *)pMVar27;
                        pMVar27 = pMVar27 + (ulong)bVar31 * -0x10 + 8;
                        puVar28 = puVar28 + (ulong)bVar31 * -2 + 1;
                      }
                    }
                    (&DAT_03127388)[lVar22 * 0x2079] = puVar2 + 0x45;
                  }
                }
              }
              rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
            }
            if (iVar10 - 1 == uVar29) goto LAB_01026055;
            uVar29 = uVar29 + 1;
            if (DAT_03117e74 == 0) break;
          } while( true );
        }
LAB_0102600d:
        DAT_040f33e4 = 0;
      }
      goto LAB_01025176;
    }
    pSVar21 = (Server_info *)DAT_03117e58;
    if (param_1 == (void *)0x2) {
      for (; pSVar21 != (Server_info *)prVar30; pSVar21 = pSVar21 + 0x348) {
        Server_info::~Server_info(pSVar21);
      }
      DAT_03117e60 = prVar14;
                    /* try { // try from 01025a5f to 01025a63 has its CatchHandler @ 01026939 */
      rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
      pSVar25 = DAT_03117e48;
      pSVar4 = DAT_03117e40;
      for (pSVar21 = DAT_03117e40; pSVar21 != pSVar25; pSVar21 = pSVar21 + 0x348) {
        Server_info::~Server_info(pSVar21);
      }
      DAT_03117e48 = pSVar4;
      lVar22 = (long)multiplayer_data * 0x118 + DAT_03117e28;
      _DAT_044de89c = 5;
      iVar7 = (int)(*(long *)(lVar22 + 200) - *(long *)(lVar22 + 0xc0) >> 3) * -0x27027027;
      DAT_044de8a0 = iVar7;
      rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
      if (iVar7 < 1) {
LAB_0102685e:
        while ((DAT_03117e74 != 0 && (1 < DAT_03117f18))) {
                    /* try { // try from 01026882 to 01026886 has its CatchHandler @ 01026915 */
          rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
          uVar16 = DAT_044de890;
          local_1278 = (void *)((ulong)local_1278 & 0xffffffffffffff00);
          iVar7 = 0;
                    /* try { // try from 010268ac to 010268b0 has its CatchHandler @ 010268fb */
          while ((iVar10 = mbnet_protocol_receive_incoming_commands(uVar16,&local_1278),
                 iVar7 < 1000 && (0 < iVar10))) {
            iVar7 = iVar7 + 1;
          }
          rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
          local_12c8.tv_sec = 0;
          local_12c8.tv_nsec = 1000000;
                    /* try { // try from 01026859 to 0102685d has its CatchHandler @ 01026943 */
          nanosleep(&local_12c8,(timespec *)0x0);
        }
      }
      else if (DAT_03117e74 != 0) {
        lVar24 = 0;
        do {
          while ((DAT_03117f18 == rgl_config._320_4_ && (DAT_03117e74 != 0))) {
                    /* try { // try from 01025b49 to 01025b4d has its CatchHandler @ 01026934 */
            rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
            uVar16 = DAT_044de890;
            local_1278 = (void *)((ulong)local_1278 & 0xffffffffffffff00);
                    /* try { // try from 01025b7e to 01025b82 has its CatchHandler @ 0102691a */
            for (iVar10 = 0;
                (iVar9 = mbnet_protocol_receive_incoming_commands(uVar16,&local_1278), 0 < iVar9 &&
                (iVar10 < 1000)); iVar10 = iVar10 + 1) {
            }
            rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
            local_12d8.tv_sec = 0;
            local_12d8.tv_nsec = 1000000;
                    /* try { // try from 01025bb8 to 01025bbc has its CatchHandler @ 0102693e */
            nanosleep(&local_12d8,(timespec *)0x0);
          }
                    /* try { // try from 010243ab to 010243af has its CatchHandler @ 010268f6 */
          uVar16 = rglString::char_p((rglString *)(lVar24 + *(long *)(lVar22 + 0xc0)));
                    /* try { // try from 010243bb to 010243bf has its CatchHandler @ 010268f1 */
          mbnet_address_set_host(&local_1298,uVar16);
          lVar13 = lVar24 + *(long *)(lVar22 + 0xc0);
          local_1298.tv_sec._0_6_ =
               CONCAT24((short)*(undefined4 *)(lVar13 + 0x9c),(int)local_1298.tv_sec);
          piVar1 = (int *)(lVar13 + 0x344);
          *piVar1 = *piVar1 + 1;
                    /* try { // try from 010243ea to 010243ee has its CatchHandler @ 010268ec */
          rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          uVar12 = vc_rand_seed >> 0x10 & 0x7fff;
          local_1278 = (void *)CONCAT44(local_1278._4_4_,
                                        uVar12 + (uint)((ulong)((long)(int)uVar12 * 0x10624dd3) >>
                                                       0x28) * -4000 + 1);
                    /* try { // try from 0102443f to 0102449e has its CatchHandler @ 010268d2 */
          iVar10 = Multiplayer_data::add_new_player
                             ((Multiplayer_data *)&multiplayer_data,(uint *)&local_1278,
                              (MBNetAddress *)&local_1298);
          local_12a8.tv_sec = CONCAT44(local_12a8.tv_sec._4_4_,iVar10);
          if (-1 < iVar10) {
            local_1278 = (void *)DXUtil_Timer(5);
            send_ping_packet(DAT_044de890,&local_12a8,&local_1278);
            MPL_event::MPL_event(local_998);
            Network_manager::get_request_server_info_event
                      ((Network_manager *)&network_manager,local_998,(int *)&local_12a8);
            lVar13 = (long)(int)local_12a8.tv_sec;
            if (((&DAT_03117f98)[lVar13 * 0x103c8] == '\0') &&
               ((basic_game._32304_4_ == 1 || ((&DAT_03117f78)[lVar13 * 0x40f2] != 0)))) {
              puVar2 = (undefined8 *)(&DAT_03127388)[lVar13 * 0x2079];
              if (puVar2 == (undefined8 *)(&DAT_03127390)[lVar13 * 0x2079]) {
                    /* try { // try from 010268c8 to 010268cc has its CatchHandler @ 010268d2 */
                std::vector<MPL_event,std::allocator<MPL_event>>::
                _M_emplace_back_aux<MPL_event_const&>
                          ((vector<MPL_event,std::allocator<MPL_event>> *)
                           (&DAT_03127380 + lVar13 * 0x103c8),local_998);
              }
              else {
                if (puVar2 != (undefined8 *)0x0) {
                  pMVar27 = local_998;
                  puVar28 = puVar2;
                  for (lVar18 = 0x45; lVar18 != 0; lVar18 = lVar18 + -1) {
                    *puVar28 = *(undefined8 *)pMVar27;
                    pMVar27 = pMVar27 + (ulong)bVar31 * -0x10 + 8;
                    puVar28 = puVar28 + (ulong)bVar31 * -2 + 1;
                  }
                }
                (&DAT_03127388)[lVar13 * 0x2079] = puVar2 + 0x45;
              }
            }
          }
          rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
          if ((ulong)(iVar7 - 1) * 0x348 == lVar24) goto LAB_0102685e;
          lVar24 = lVar24 + 0x348;
        } while (DAT_03117e74 != 0);
      }
      DAT_03117e70 = DAT_03117e70 + 1;
      goto LAB_01024540;
    }
    if (param_1 != &DAT_00000004) {
      pvVar23 = (void *)0x0;
      if (param_1 != (void *)0x3) goto LAB_01024542;
      for (; pSVar21 != (Server_info *)prVar30; pSVar21 = pSVar21 + 0x348) {
        Server_info::~Server_info(pSVar21);
      }
      DAT_03117e60 = prVar14;
      local_1298.tv_sec = 0;
      local_1298.tv_nsec = 0;
      local_1288 = (rglString *)0x0;
      local_1278 = (void *)0x0;
      local_1270 = (undefined4 *)0x0;
      local_1268 = (undefined4 *)0x0;
                    /* try { // try from 01024704 to 01024708 has its CatchHandler @ 0102533e */
      rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
      _DAT_044de89c = 5;
      iVar7 = (int)((long)DAT_03117e48 - (long)DAT_03117e40 >> 3) * -0x27027027;
      DAT_044de8a0 = iVar7;
                    /* try { // try from 01024749 to 0102481b has its CatchHandler @ 0102522f */
      cVar6 = rglString::operator==((rglString *)&DAT_044dead0,"");
      if (cVar6 == '\0') {
        local_12e8.tv_sec = local_12e8.tv_sec & 0xffffffff00000000;
        local_12a8.tv_sec = CONCAT71(local_12a8.tv_sec._1_7_,0x7c);
                    /* try { // try from 01024c9c to 01024cda has its CatchHandler @ 0102522f */
        prVar14 = (rglString *)
                  rglString::subdivide
                            ((rglString *)&DAT_044dead0,(char *)&local_12a8,(int *)&local_12e8);
        if ((0 < (int)local_12e8.tv_sec) && (DAT_03117e74 != 0)) {
          iVar10 = 0;
          local_1378 = prVar14;
          do {
            rglString::rglString((rglString *)local_998,local_1378);
            local_12d8.tv_sec = CONCAT44(local_12d8.tv_sec._4_4_,0x1c48);
            local_12a8.tv_sec = CONCAT71(local_12a8.tv_sec._1_7_,0x3a);
                    /* try { // try from 01024cf6 to 01024d54 has its CatchHandler @ 010251b2 */
            iVar9 = rglString::search_char((rglString *)local_998,(char *)&local_12a8,0);
            if (0 < iVar9) {
              local_12f8.tv_sec = CONCAT71(local_12f8.tv_sec._1_7_,0x3a);
              iVar9 = rglString::search_char((rglString *)local_998,(char *)&local_12f8,0);
              local_12c8.tv_sec = CONCAT44(local_12c8.tv_sec._4_4_,iVar9 + 1);
              rglString::get_substring
                        (local_c18,(rglString *)local_998,(int *)&local_12c8,(int *)&local_12b8);
                    /* try { // try from 01024d5d to 01024d61 has its CatchHandler @ 01025361 */
              pcVar15 = (char *)rglString::char_p(local_c18);
              sscanf(pcVar15,"%d",(int *)&local_12a8);
              local_12d8.tv_sec = CONCAT44(local_12d8.tv_sec._4_4_,(int)local_12a8.tv_sec);
              rglString::~rglString(local_c18);
              local_12c8.tv_sec = CONCAT71(local_12c8.tv_sec._1_7_,0x3a);
                    /* try { // try from 01024da4 to 01024dd8 has its CatchHandler @ 010251b2 */
              uVar11 = rglString::search_char((rglString *)local_998,(char *)&local_12c8,0);
              local_12a8.tv_sec = CONCAT44(local_12a8.tv_sec._4_4_,uVar11);
              local_12b8.tv_sec = (ulong)local_12b8.tv_sec._4_4_ << 0x20;
              rglString::get_substring
                        (local_b78,(rglString *)local_998,(int *)&local_12b8,(int *)&local_12a8);
                    /* try { // try from 01024ddf to 01024de3 has its CatchHandler @ 0102534e */
              rglString::operator=((rglString *)local_998,local_b78);
              rglString::~rglString(local_b78);
            }
            if ((rglString *)local_1298.tv_nsec == local_1288) {
              std::vector<rglString,std::allocator<rglString>>::
              _M_emplace_back_aux<rglString_const&>
                        ((vector<rglString,std::allocator<rglString>> *)&local_1298,
                         (rglString *)local_998);
            }
            else {
              if ((rglString *)local_1298.tv_nsec != (rglString *)0x0) {
                    /* try { // try from 01024e0a to 01024e0e has its CatchHandler @ 010251b2 */
                rglString::rglString((rglString *)local_1298.tv_nsec,(rglString *)local_998);
              }
              local_1298.tv_nsec = local_1298.tv_nsec + 0x98;
            }
            if (local_1270 == local_1268) {
                    /* try { // try from 01025193 to 010251ac has its CatchHandler @ 010251b2 */
              std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int_const&>
                        ((vector<int,std::allocator<int>> *)&local_1278,(int *)&local_12d8);
            }
            else {
              if (local_1270 != (undefined4 *)0x0) {
                *local_1270 = (undefined4)local_12d8.tv_sec;
              }
              local_1270 = local_1270 + 1;
            }
            iVar10 = iVar10 + 1;
            rglString::~rglString((rglString *)local_998);
          } while ((iVar10 < (int)local_12e8.tv_sec) &&
                  (local_1378 = local_1378 + 0x98, DAT_03117e74 != 0));
        }
        if (prVar14 != (rglString *)0x0) {
          prVar30 = prVar14 + *(long *)(prVar14 + -8) * 0x98;
          while (prVar14 != prVar30) {
            prVar30 = prVar30 + -0x98;
            rglString::~rglString(prVar30);
          }
          operator_delete__(prVar14 + -8);
        }
        pSVar21 = DAT_03117e40;
        if (DAT_03117e40 != DAT_03117e48) goto LAB_01024ecc;
LAB_01024ee6:
        rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
        if (iVar7 < 1) goto LAB_0102526e;
LAB_01024f05:
        if (DAT_03117e74 != 0) {
          lVar22 = 0;
          iVar10 = 0;
          do {
            if (rgl_config._320_4_ == DAT_03117f18) {
              do {
                if (DAT_03117e74 == 0) break;
                    /* try { // try from 01024f41 to 01024f45 has its CatchHandler @ 0102533e */
                rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
                uVar16 = DAT_044de890;
                local_12a8.tv_sec = local_12a8.tv_sec & 0xffffffffffffff00;
                    /* try { // try from 01024f76 to 01024f7a has its CatchHandler @ 010252e5 */
                for (iVar9 = 0;
                    (iVar8 = mbnet_protocol_receive_incoming_commands(uVar16,&local_12a8), 0 < iVar8
                    && (iVar9 < 1000)); iVar9 = iVar9 + 1) {
                }
                rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
                local_12b8.tv_sec = 0;
                local_12b8.tv_nsec = 1000000;
                    /* try { // try from 01024fb0 to 01025012 has its CatchHandler @ 0102533e */
                nanosleep(&local_12b8,(timespec *)0x0);
              } while (DAT_03117f18 == rgl_config._320_4_);
            }
            uVar16 = rglString::char_p((rglString *)(local_1298.tv_sec + lVar22 * 0x26));
            mbnet_address_set_host(&local_12b8,uVar16);
            local_12b8.tv_sec._0_6_ =
                 CONCAT24((short)*(undefined4 *)((long)local_1278 + lVar22),(int)local_12b8.tv_sec);
            rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            uVar12 = vc_rand_seed >> 0x10 & 0x7fff;
            local_12a8.tv_sec =
                 CONCAT44(local_12a8.tv_sec._4_4_,
                          uVar12 + (uint)((ulong)((long)(int)uVar12 * 0x10624dd3) >> 0x28) * -4000 +
                          1);
                    /* try { // try from 01025067 to 010250ef has its CatchHandler @ 010252ce */
            iVar9 = Multiplayer_data::add_new_player
                              ((Multiplayer_data *)&multiplayer_data,(uint *)&local_12a8,
                               (MBNetAddress *)&local_12b8);
            local_12c8.tv_sec = CONCAT44(local_12c8.tv_sec._4_4_,iVar9);
            if (-1 < iVar9) {
              local_12a8.tv_sec = DXUtil_Timer(5);
              send_ping_packet(DAT_044de890,&local_12c8,&local_12a8);
              MPL_event::MPL_event(local_998);
              Network_manager::get_request_server_info_event
                        ((Network_manager *)&network_manager,local_998,(int *)&local_12c8);
              Network_player::add_event_to_send_include_semi_active
                        ((Network_player *)(&DAT_03117f78 + (long)(int)local_12c8.tv_sec * 0x40f2),
                         local_998);
            }
            iVar10 = iVar10 + 1;
            rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
            if (iVar7 <= iVar10) goto LAB_0102526e;
            lVar22 = lVar22 + 4;
          } while (DAT_03117e74 != 0);
        }
      }
      else {
        pSVar21 = DAT_03117e40;
        if (0 < iVar7) {
          lVar22 = 0;
          lVar24 = ((ulong)(iVar7 - 1) + 1) * 0x348;
          do {
            while( true ) {
              prVar14 = (rglString *)(pSVar21 + lVar22);
              if ((rglString *)local_1298.tv_nsec == local_1288) {
                std::vector<rglString,std::allocator<rglString>>::
                _M_emplace_back_aux<rglString_const&>
                          ((vector<rglString,std::allocator<rglString>> *)&local_1298,prVar14);
                prVar14 = (rglString *)(DAT_03117e40 + lVar22);
                pSVar21 = DAT_03117e40;
              }
              else {
                if ((rglString *)local_1298.tv_nsec != (rglString *)0x0) {
                  rglString::rglString((rglString *)local_1298.tv_nsec,prVar14);
                  prVar14 = (rglString *)(DAT_03117e40 + lVar22);
                  pSVar21 = DAT_03117e40;
                }
                local_1298.tv_nsec = local_1298.tv_nsec + 0x98;
              }
              if (local_1270 == local_1268) break;
              if (local_1270 != (undefined4 *)0x0) {
                *local_1270 = *(undefined4 *)(prVar14 + 0x9c);
              }
              lVar22 = lVar22 + 0x348;
              local_1270 = local_1270 + 1;
              if (lVar24 == lVar22) goto LAB_01024c4d;
            }
                    /* try { // try from 01024c2e to 01024c32 has its CatchHandler @ 0102522f */
            std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int_const&>
                      ((vector<int,std::allocator<int>> *)&local_1278,(int *)(prVar14 + 0x9c));
            lVar22 = lVar22 + 0x348;
            pSVar21 = DAT_03117e40;
          } while (lVar24 != lVar22);
LAB_01024c4d:
          if (DAT_03117e48 != pSVar21) goto LAB_01024ecc;
          rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
          goto LAB_01024f05;
        }
        if (DAT_03117e40 != DAT_03117e48) {
LAB_01024ecc:
          pSVar4 = DAT_03117e48;
          pSVar25 = pSVar21;
          do {
            pSVar26 = pSVar25 + 0x348;
            Server_info::~Server_info(pSVar25);
            pSVar25 = pSVar26;
          } while (pSVar26 != pSVar4);
          DAT_03117e48 = pSVar21;
          goto LAB_01024ee6;
        }
        rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
LAB_0102526e:
        while ((DAT_03117e74 != 0 && (1 < DAT_03117f18))) {
          rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
          uVar16 = DAT_044de890;
          local_12a8.tv_sec = local_12a8.tv_sec & 0xffffffffffffff00;
                    /* try { // try from 010252c0 to 010252c4 has its CatchHandler @ 010252fc */
          for (iVar7 = 0;
              (iVar10 = mbnet_protocol_receive_incoming_commands(uVar16,&local_12a8), 0 < iVar10 &&
              (iVar7 < 1000)); iVar7 = iVar7 + 1) {
          }
          rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
          local_12a8.tv_sec = 0;
          local_12a8.tv_nsec = 1000000;
                    /* try { // try from 01025269 to 01025296 has its CatchHandler @ 0102533e */
          nanosleep(&local_12a8,(timespec *)0x0);
        }
      }
      DAT_03117e70 = DAT_03117e70 + 1;
      if (local_1278 != (void *)0x0) {
        operator_delete(local_1278);
      }
      lVar22 = local_1298.tv_nsec;
      prVar14 = (rglString *)local_1298.tv_nsec;
      prVar30 = (rglString *)local_1298.tv_sec;
      if (local_1298.tv_nsec != local_1298.tv_sec) {
        do {
          prVar14 = prVar30 + 0x98;
          rglString::~rglString(prVar30);
          prVar30 = prVar14;
        } while ((rglString *)lVar22 != prVar14);
        prVar14 = (rglString *)local_1298.tv_sec;
      }
      if (prVar14 != (rglString *)0x0) {
        operator_delete(prVar14);
      }
LAB_01025176:
      pvVar23 = local_60;
      goto LAB_01024542;
    }
    for (; pSVar21 != (Server_info *)prVar30; pSVar21 = pSVar21 + 0x348) {
      Server_info::~Server_info(pSVar21);
    }
    DAT_03117e60 = prVar14;
                    /* try { // try from 01024951 to 01024955 has its CatchHandler @ 0102548c */
    rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
    pSVar25 = DAT_03117e48;
    pSVar4 = DAT_03117e40;
    for (pSVar21 = DAT_03117e40; pSVar21 != pSVar25; pSVar21 = pSVar21 + 0x348) {
      Server_info::~Server_info(pSVar21);
    }
    DAT_03117e48 = pSVar4;
    _DAT_044de89c = 5;
    DAT_044de8a0 = 1;
    rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
    local_1278 = (void *)CONCAT71(local_1278._1_7_,0x3a);
                    /* try { // try from 010249c1 to 010249c5 has its CatchHandler @ 01025487 */
    uVar11 = rglString::search_char((rglString *)(basic_game + 0x7f70),(char *)&local_1278,0);
    local_12b8.tv_sec = CONCAT44(local_12b8.tv_sec._4_4_,uVar11);
                    /* try { // try from 010249d8 to 010249dc has its CatchHandler @ 01025480 */
    rglString::rglString(local_a38);
    if ((int)local_12b8.tv_sec < 0) {
                    /* try { // try from 01025476 to 0102547a has its CatchHandler @ 01025485 */
      rglString::operator=(local_a38,(rglString *)(basic_game + 0x7f70));
LAB_01024a4e:
      uVar20 = 0x1c48;
    }
    else {
      local_1278 = (void *)((ulong)local_1278 & 0xffffffff00000000);
                    /* try { // try from 01024a14 to 01024a18 has its CatchHandler @ 0102544b */
      rglString::get_substring
                (local_d58,(rglString *)(basic_game + 0x7f70),(int *)&local_1278,(int *)&local_12b8)
      ;
                    /* try { // try from 01024a24 to 01024a28 has its CatchHandler @ 01025431 */
      rglString::operator=(local_a38,local_d58);
      rglString::~rglString(local_d58);
      if ((int)basic_game._32644_4_ <= (int)local_12b8.tv_sec + 1) goto LAB_01024a4e;
      local_1278 = (void *)CONCAT44(local_1278._4_4_,basic_game._32644_4_);
      local_1298.tv_sec = CONCAT44(local_1298.tv_sec._4_4_,(int)local_12b8.tv_sec + 1);
                    /* try { // try from 010253fc to 01025400 has its CatchHandler @ 0102546c */
      rglString::get_substring
                (local_cb8,(rglString *)(basic_game + 0x7f70),(int *)&local_1298,(int *)&local_1278)
      ;
                    /* try { // try from 01025409 to 0102540d has its CatchHandler @ 01025452 */
      pcVar15 = (char *)rglString::char_p(local_cb8);
      lVar22 = strtol(pcVar15,(char **)0x0,10);
      uVar20 = (undefined2)lVar22;
      rglString::~rglString(local_cb8);
    }
                    /* try { // try from 01024a56 to 01024a5a has its CatchHandler @ 010253cf */
    uVar16 = rglString::char_p(local_a38);
                    /* try { // try from 01024a69 to 01024a6d has its CatchHandler @ 010253cd */
    mbnet_address_set_host(&local_12a8,uVar16);
    local_12a8.tv_sec._0_6_ = CONCAT24(uVar20,(int)local_12a8.tv_sec);
                    /* try { // try from 01024a80 to 01024a84 has its CatchHandler @ 010253cb */
    rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    uVar12 = vc_rand_seed >> 0x10 & 0x7fff;
    local_1278 = (void *)CONCAT44(local_1278._4_4_,
                                  uVar12 + (uint)((ulong)((long)(int)uVar12 * 0x10624dd3) >> 0x28) *
                                           -4000 + 1);
                    /* try { // try from 01024ad4 to 01024b55 has its CatchHandler @ 010253ac */
    iVar7 = Multiplayer_data::add_new_player
                      ((Multiplayer_data *)&multiplayer_data,(uint *)&local_1278,
                       (MBNetAddress *)&local_12a8);
    local_1298.tv_sec = CONCAT44(local_1298.tv_sec._4_4_,iVar7);
    if (-1 < iVar7) {
      local_1278 = (void *)DXUtil_Timer(5);
      send_ping_packet(DAT_044de890,&local_1298,&local_1278);
      MPL_event::MPL_event(local_998);
      Network_manager::get_request_server_info_event
                ((Network_manager *)&network_manager,local_998,(int *)&local_1298);
      Network_player::add_event_to_send_include_semi_active
                ((Network_player *)(&DAT_03117f78 + (long)(int)local_1298.tv_sec * 0x40f2),local_998
                );
    }
    rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
    while ((DAT_03117e74 != 0 && (1 < DAT_03117f18))) {
                    /* try { // try from 01024b89 to 01024b8d has its CatchHandler @ 010253a8 */
      rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
      uVar16 = DAT_044de890;
      local_1278 = (void *)((ulong)local_1278 & 0xffffffffffffff00);
      iVar7 = 0;
                    /* try { // try from 01024bb3 to 01024bb7 has its CatchHandler @ 01025376 */
      while ((iVar10 = mbnet_protocol_receive_incoming_commands(uVar16,&local_1278), iVar7 < 1000 &&
             (0 < iVar10))) {
        iVar7 = iVar7 + 1;
      }
      rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
      local_1298.tv_sec = 0;
      local_1298.tv_nsec = 1000000;
                    /* try { // try from 01024bf1 to 01024bf5 has its CatchHandler @ 010253aa */
      nanosleep(&local_1298,(timespec *)0x0);
    }
    DAT_03117e70 = DAT_03117e70 + 1;
    rglString::~rglString(local_a38);
    pvVar23 = local_60;
    goto LAB_01024542;
  }
  _DAT_044de89c = 4;
  for (pSVar21 = (Server_info *)DAT_03117e58; pSVar21 != (Server_info *)prVar30;
      pSVar21 = pSVar21 + 0x348) {
    Server_info::~Server_info(pSVar21);
  }
  DAT_03117e60 = prVar14;
                    /* try { // try from 01024225 to 01024229 has its CatchHandler @ 01025510 */
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  pSVar25 = DAT_03117e48;
  pSVar4 = DAT_03117e40;
  for (pSVar21 = DAT_03117e40; pSVar21 != pSVar25; pSVar21 = pSVar21 + 0x348) {
    Server_info::~Server_info(pSVar21);
  }
  DAT_03117e48 = pSVar4;
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
                    /* try { // try from 01024277 to 0102427b has its CatchHandler @ 010254bd */
  rglString::rglString(local_c18,(rglString *)(basic_game + 0x98));
                    /* try { // try from 01024289 to 0102428d has its CatchHandler @ 010254b8 */
  rglString::rglString(local_1258,"handlerservers.ashx?type=list");
                    /* try { // try from 0102429e to 010242a2 has its CatchHandler @ 010254c7 */
  rglString::append(local_c18,local_1258);
  rglString::~rglString(local_1258);
                    /* try { // try from 010242ba to 010242be has its CatchHandler @ 010254c2 */
  cVar6 = rglString::operator==((rglString *)selected_module_name,"Napoleonic Wars");
  if (cVar6 == '\0') {
                    /* try { // try from 010248d0 to 010248d4 has its CatchHandler @ 01026802 */
    cVar6 = rglString::operator==((rglString *)selected_module_name,"Viking Conquest");
    if (cVar6 != '\0') {
                    /* try { // try from 010248ea to 010248ee has its CatchHandler @ 0102681f */
      rglString::rglString(local_1118,"&gametype=vc");
                    /* try { // try from 010248ff to 01024903 has its CatchHandler @ 01026807 */
      rglString::append(local_c18,local_1118);
      rglString::~rglString(local_1118);
    }
  }
  else {
                    /* try { // try from 010242d4 to 010242d8 has its CatchHandler @ 010248aa */
    rglString::rglString(local_11b8,"&gametype=nw");
                    /* try { // try from 010242e9 to 010242ed has its CatchHandler @ 0102549e */
    rglString::append(local_c18,local_11b8);
    rglString::~rglString(local_11b8);
  }
                    /* try { // try from 0102430b to 0102430f has its CatchHandler @ 01025491 */
  rglString::rglString(local_b78,"ERROR");
  for (iVar7 = 0; (DAT_03117e74 != 0 && (iVar7 < 3)); iVar7 = iVar7 + 1) {
                    /* try { // try from 0102483d to 01024841 has its CatchHandler @ 0102671e */
    rglString::rglString(local_1078,"ERROR");
                    /* try { // try from 0102484d to 01024851 has its CatchHandler @ 010254fe */
    cVar6 = rglString::same_as(local_b78,local_1078);
    rglString::~rglString(local_1078);
    if (cVar6 == '\0') break;
                    /* try { // try from 01024880 to 01024884 has its CatchHandler @ 0102671e */
    Network_manager::send_http_request(local_fd8);
                    /* try { // try from 01024890 to 01024894 has its CatchHandler @ 010254e1 */
    rglString::operator=(local_b78,local_fd8);
    rglString::~rglString(local_fd8);
  }
                    /* try { // try from 01024331 to 01024335 has its CatchHandler @ 0102671e */
  rglString::rglString(local_f38,"ERROR");
                    /* try { // try from 01024341 to 01024345 has its CatchHandler @ 01026709 */
  cVar6 = rglString::same_as(local_b78,local_f38);
  rglString::~rglString(local_f38);
  if (cVar6 == '\0') {
    local_12b8.tv_sec = local_12b8.tv_sec & 0xffffffff00000000;
    local_1278 = (void *)CONCAT71(local_1278._1_7_,0x7c);
                    /* try { // try from 0102553b to 010255c3 has its CatchHandler @ 0102671e */
    prVar14 = (rglString *)rglString::subdivide(local_b78,(char *)&local_1278,(int *)&local_12b8);
    if (((int)local_12b8.tv_sec == 1) && (0x1c < *(int *)(prVar14 + 0x14) - 2U)) {
                    /* try { // try from 01026745 to 01026749 has its CatchHandler @ 0102671e */
      rglString::rglString(local_a38,"Main server search response:");
                    /* try { // try from 01026752 to 01026756 has its CatchHandler @ 010267f2 */
      rglString::append((rglString *)&DAT_0449efd0,local_a38);
      rglString::~rglString(local_a38);
                    /* try { // try from 0102676f to 01026773 has its CatchHandler @ 0102671e */
      rglString::rglString(local_ad8," ");
                    /* try { // try from 0102677c to 01026780 has its CatchHandler @ 010267e2 */
      rglString::append((rglString *)&DAT_0449efd0,local_ad8);
      rglString::~rglString(local_ad8);
      if (DAT_0449efc4 != '\0') {
        rglIO_Output_text_file_stream::flush((rglIO_Output_text_file_stream *)&rgl_log);
      }
                    /* try { // try from 010267a1 to 010267df has its CatchHandler @ 0102671e */
      plVar17 = (long *)(**(code **)(rgl_log + 0x18))(&rgl_log,local_b78);
      (**(code **)(*plVar17 + 0x20))(plVar17,"\n");
      local_12b8.tv_sec = local_12b8.tv_sec & 0xffffffff00000000;
      _DAT_044de89c = 5;
      DAT_044de8a0 = 0;
LAB_010258d2:
      prVar30 = prVar14 + *(long *)(prVar14 + -8) * 0x98;
      while (prVar14 != prVar30) {
        prVar30 = prVar30 + -0x98;
        rglString::~rglString(prVar30);
      }
      operator_delete__(prVar14 + -8);
    }
    else {
      rglString::operator=((rglString *)&DAT_044dead0,local_b78);
      _DAT_044de89c = 5;
      DAT_044de8a0 = (int)local_12b8.tv_sec;
      if (0 < (int)local_12b8.tv_sec) {
        if (DAT_03117e74 != 0) {
          iVar7 = 0;
          prVar30 = prVar14;
          do {
            if ((int)rgl_config._320_4_ <= DAT_03117f18) {
              do {
                if (DAT_03117e74 == 0) break;
                rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
                uVar16 = DAT_044de890;
                local_1278 = (void *)((ulong)local_1278 & 0xffffffffffffff00);
                iVar10 = 0;
                    /* try { // try from 010255f2 to 010255f6 has its CatchHandler @ 010259e8 */
                while ((iVar9 = mbnet_protocol_receive_incoming_commands(uVar16,&local_1278),
                       iVar10 < 1000 && (0 < iVar9))) {
                  iVar10 = iVar10 + 1;
                }
                rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
                local_1338.tv_sec = 0;
                local_1338.tv_nsec = 1000000;
                    /* try { // try from 01025627 to 0102564d has its CatchHandler @ 0102671e */
                nanosleep(&local_1338,(timespec *)0x0);
              } while ((int)rgl_config._320_4_ <= DAT_03117f18);
            }
            rglString::rglString(local_a38,prVar30);
            local_1278 = (void *)CONCAT71(local_1278._1_7_,0x3a);
                    /* try { // try from 01025668 to 010256d3 has its CatchHandler @ 010259e3 */
            iVar10 = rglString::search_char(local_a38,(char *)&local_1278,0);
            if (iVar10 < 1) {
              uVar20 = 0x1c48;
            }
            else {
              local_12c8.tv_sec = CONCAT71(local_12c8.tv_sec._1_7_,0x3a);
              iVar10 = rglString::search_char(local_a38,(char *)&local_12c8,0);
              local_12a8.tv_sec = CONCAT44(local_12a8.tv_sec._4_4_,iVar10 + 1);
              rglString::get_substring(local_e98,local_a38,(int *)&local_12a8,(int *)&local_1298);
                    /* try { // try from 010256dc to 010256e0 has its CatchHandler @ 010259c7 */
              pcVar15 = (char *)rglString::char_p(local_e98);
              sscanf(pcVar15,"%d",(int *)&local_1278);
              uVar20 = (undefined2)local_1278;
              rglString::~rglString(local_e98);
              local_12a8.tv_sec = CONCAT71(local_12a8.tv_sec._1_7_,0x3a);
                    /* try { // try from 01025721 to 0102575c has its CatchHandler @ 010259e3 */
              uVar11 = rglString::search_char(local_a38,(char *)&local_12a8,0);
              local_1278 = (void *)CONCAT44(local_1278._4_4_,uVar11);
              local_1298.tv_sec = (ulong)local_1298.tv_sec._4_4_ << 0x20;
              rglString::get_substring(local_df8,local_a38,(int *)&local_1298,(int *)&local_1278);
                    /* try { // try from 0102576d to 01025771 has its CatchHandler @ 010259b5 */
              rglString::operator=(local_a38,local_df8);
              rglString::~rglString(local_df8);
            }
                    /* try { // try from 01025787 to 010257b2 has its CatchHandler @ 010259e3 */
            uVar16 = rglString::char_p(local_a38);
            mbnet_address_set_host(&local_1298,uVar16);
            local_1298.tv_sec._0_6_ = CONCAT24(uVar20,(int)local_1298.tv_sec);
            rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            uVar12 = vc_rand_seed >> 0x10 & 0x7fff;
            local_1278 = (void *)CONCAT44(local_1278._4_4_,
                                          uVar12 + (uint)((ulong)((long)(int)uVar12 * 0x10624dd3) >>
                                                         0x28) * -4000 + 1);
                    /* try { // try from 01025807 to 01025886 has its CatchHandler @ 01025991 */
            iVar10 = Multiplayer_data::add_new_player
                               ((Multiplayer_data *)&multiplayer_data,(uint *)&local_1278,
                                (MBNetAddress *)&local_1298);
            local_12a8.tv_sec = CONCAT44(local_12a8.tv_sec._4_4_,iVar10);
            if (-1 < iVar10) {
              local_1278 = (void *)DXUtil_Timer(5);
              send_ping_packet(DAT_044de890,&local_12a8,&local_1278);
              MPL_event::MPL_event(local_998);
              Network_manager::get_request_server_info_event
                        ((Network_manager *)&network_manager,local_998,(int *)&local_12a8);
              Network_player::add_event_to_send_include_semi_active
                        ((Network_player *)(&DAT_03117f78 + (long)(int)local_12a8.tv_sec * 0x40f2),
                         local_998);
            }
            iVar7 = iVar7 + 1;
            rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
            rglString::~rglString(local_a38);
            if ((int)local_12b8.tv_sec <= iVar7) goto LAB_010259ff;
            prVar30 = prVar30 + 0x98;
          } while (DAT_03117e74 != 0);
        }
        if (prVar14 == (rglString *)0x0) goto LAB_01024371;
        goto LAB_010258d2;
      }
LAB_010259ff:
      if (prVar14 != (rglString *)0x0) goto LAB_010258d2;
    }
    while ((DAT_03117e74 != 0 && (1 < DAT_03117f18))) {
                    /* try { // try from 01025928 to 0102592c has its CatchHandler @ 0102671e */
      rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
      uVar16 = DAT_044de890;
      local_1278 = (void *)((ulong)local_1278 & 0xffffffffffffff00);
      iVar7 = 0;
                    /* try { // try from 01025952 to 01025956 has its CatchHandler @ 01025a0d */
      while ((iVar10 = mbnet_protocol_receive_incoming_commands(uVar16,&local_1278), iVar7 < 1000 &&
             (0 < iVar10))) {
        iVar7 = iVar7 + 1;
      }
      rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
      local_1328.tv_sec = 0;
      local_1328.tv_nsec = 1000000;
                    /* try { // try from 01025987 to 0102598b has its CatchHandler @ 0102671e */
      nanosleep(&local_1328,(timespec *)0x0);
    }
  }
  else {
    DAT_044de898 = 10;
    _DAT_044de89c = 0;
  }
LAB_01024371:
  DAT_03117e70 = DAT_03117e70 + 1;
  rglString::~rglString(local_b78);
  rglString::~rglString(local_c18);
  pvVar23 = local_60;
LAB_01024542:
                    /* try { // try from 0102454c to 01024550 has its CatchHandler @ 01024605 */
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  local_1278 = (void *)((ulong)local_1278 & 0xffffffff00000000);
  iVar7 = 0;
  do {
    if ((&DAT_03117f78)[(long)iVar7 * 0x40f2] != 0) {
                    /* try { // try from 01024598 to 010245a8 has its CatchHandler @ 01024622 */
      Client_network::disconnect_player_immediate
                ((Client_network *)&DAT_044de930,(int *)&local_1278);
    }
    iVar7 = (uint)local_1278 + 1;
    local_1278 = (void *)CONCAT44(local_1278._4_4_,iVar7);
  } while (iVar7 < 0xfa);
  Network_manager::reset_network((Network_manager *)&network_manager);
  DAT_03117e74 = 0;
  DAT_044de819 = 0;
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  DAT_044de8a8 = 0;
  if (pvVar23 != (void *)0x0) {
    operator_delete(pvVar23);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
LAB_010260b4:
  DAT_040f33e4 = 0;
  do {
    local_12f8.tv_sec = 0;
    local_12f8.tv_nsec = 1000000;
                    /* try { // try from 010260e0 to 010260e4 has its CatchHandler @ 010269fa */
    nanosleep(&local_12f8,(timespec *)0x0);
    if (DAT_03117e74 == 0) goto LAB_01025176;
  } while (DAT_040f33e4 == 0);
                    /* try { // try from 01026106 to 0102610a has its CatchHandler @ 010269f5 */
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
  pSVar25 = DAT_03117e48;
  pSVar4 = DAT_03117e40;
  for (pSVar21 = DAT_03117e40; pSVar21 != pSVar25; pSVar21 = pSVar21 + 0x348) {
    Server_info::~Server_info(pSVar21);
  }
  DAT_03117e48 = pSVar4;
  if (((long)DAT_03117e60 - (long)DAT_03117e58 >> 3) * -0x7027027027027027 != 0) {
    lVar22 = 0;
    uVar29 = 0;
    do {
      rglString::rglString((rglString *)local_998);
                    /* try { // try from 01026489 to 0102648d has its CatchHandler @ 01026995 */
      rglString::rglString(local_8e8);
                    /* try { // try from 01026492 to 01026496 has its CatchHandler @ 01026685 */
      rglString::rglString(local_850);
                    /* try { // try from 0102649c to 010264a0 has its CatchHandler @ 01026641 */
      rglString::rglString(local_7b8);
                    /* try { // try from 010264a6 to 010264aa has its CatchHandler @ 01026948 */
      rglString::rglString(local_720);
      prVar14 = (rglString *)DAT_03117e48;
      local_670 = (void *)0x0;
      local_668 = 0;
      local_660 = 0;
      local_900 = 0;
      local_8fc = 0xffffffff;
      local_8f8 = 0xffffffff;
      local_8f0 = 0;
      local_8f4 = 0xffffffff;
      local_688 = 0;
      local_684 = 0;
      local_680 = 0;
      local_67c = 0;
      local_678 = 0;
      local_674 = 0;
      local_658 = 0;
      local_654 = 0;
      if (DAT_03117e48 == (Server_info *)DAT_03117e50) {
                    /* try { // try from 0102657b to 0102657f has its CatchHandler @ 010269b4 */
        std::vector<Server_info,std::allocator<Server_info>>::_M_emplace_back_aux<Server_info>
                  ((vector<Server_info,std::allocator<Server_info>> *)&DAT_03117e40,
                   (Server_info *)local_998);
        if (local_670 != (void *)0x0) {
          operator_delete(local_670);
        }
      }
      else {
        if (DAT_03117e48 != (Server_info *)0x0) {
                    /* try { // try from 010261a5 to 010261a9 has its CatchHandler @ 010269b4 */
          rglString::rglString((rglString *)DAT_03117e48,(rglString *)local_998);
          *(undefined4 *)(prVar14 + 0x98) = local_900;
          *(undefined4 *)(prVar14 + 0x9c) = local_8fc;
          *(undefined4 *)(prVar14 + 0xa0) = local_8f8;
          *(undefined4 *)(prVar14 + 0xa4) = local_8f4;
          *(undefined8 *)(prVar14 + 0xa8) = local_8f0;
                    /* try { // try from 01026201 to 01026205 has its CatchHandler @ 010269af */
          rglString::rglString(prVar14 + 0xb0,local_8e8);
                    /* try { // try from 01026214 to 01026218 has its CatchHandler @ 010269aa */
          rglString::rglString(prVar14 + 0x148,local_850);
                    /* try { // try from 01026228 to 0102622c has its CatchHandler @ 010269a5 */
          rglString::rglString(prVar14 + 0x1e0,local_7b8);
                    /* try { // try from 01026239 to 0102623d has its CatchHandler @ 0102695d */
          rglString::rglString(prVar14 + 0x278,local_720);
          *(undefined4 *)(prVar14 + 0x310) = local_688;
          *(undefined4 *)(prVar14 + 0x314) = local_684;
          *(undefined4 *)(prVar14 + 0x318) = local_680;
          *(undefined4 *)(prVar14 + 0x31c) = local_67c;
          *(undefined4 *)(prVar14 + 800) = local_678;
          *(undefined8 *)(prVar14 + 0x328) = 0;
          *(undefined8 *)(prVar14 + 0x330) = 0;
          *(undefined8 *)(prVar14 + 0x338) = 0;
          *(undefined4 *)(prVar14 + 0x324) = local_674;
          *(void **)(prVar14 + 0x328) = local_670;
          *(undefined8 *)(prVar14 + 0x330) = local_668;
          *(undefined4 *)(prVar14 + 0x340) = local_658;
          *(undefined8 *)(prVar14 + 0x338) = local_660;
          *(undefined4 *)(prVar14 + 0x344) = local_654;
        }
        DAT_03117e48 = DAT_03117e48 + 0x348;
      }
      rglString::~rglString(local_720);
      rglString::~rglString(local_7b8);
      rglString::~rglString(local_850);
      rglString::~rglString(local_8e8);
      rglString::~rglString((rglString *)local_998);
      pSVar21 = DAT_03117e48;
      prVar14 = DAT_03117e58 + lVar22;
                    /* try { // try from 0102635a to 01026483 has its CatchHandler @ 0102699d */
      rglString::operator=((rglString *)(DAT_03117e48 + -0x348),prVar14);
      *(undefined4 *)(pSVar21 + -0x2b0) = *(undefined4 *)(prVar14 + 0x98);
      *(undefined4 *)(pSVar21 + -0x2ac) = *(undefined4 *)(prVar14 + 0x9c);
      *(undefined4 *)(pSVar21 + -0x2a8) = *(undefined4 *)(prVar14 + 0xa0);
      *(undefined4 *)(pSVar21 + -0x2a4) = *(undefined4 *)(prVar14 + 0xa4);
      *(undefined8 *)(pSVar21 + -0x2a0) = *(undefined8 *)(prVar14 + 0xa8);
      rglString::operator=((rglString *)(pSVar21 + -0x298),prVar14 + 0xb0);
      rglString::operator=((rglString *)(pSVar21 + -0x200),prVar14 + 0x148);
      rglString::operator=((rglString *)(pSVar21 + -0x168),prVar14 + 0x1e0);
      rglString::operator=((rglString *)(pSVar21 + -0xd0),prVar14 + 0x278);
      *(undefined4 *)(pSVar21 + -0x38) = *(undefined4 *)(prVar14 + 0x310);
      *(undefined4 *)(pSVar21 + -0x34) = *(undefined4 *)(prVar14 + 0x314);
      *(undefined4 *)(pSVar21 + -0x30) = *(undefined4 *)(prVar14 + 0x318);
      *(undefined4 *)(pSVar21 + -0x2c) = *(undefined4 *)(prVar14 + 0x31c);
      *(undefined4 *)(pSVar21 + -0x28) = *(undefined4 *)(prVar14 + 800);
      *(undefined4 *)(pSVar21 + -0x24) = *(undefined4 *)(prVar14 + 0x324);
      std::vector<int,std::allocator<int>>::operator=
                ((vector<int,std::allocator<int>> *)(pSVar21 + -0x20),(vector *)(prVar14 + 0x328));
      uVar11 = *(undefined4 *)(prVar14 + 0x344);
      uVar29 = uVar29 + 1;
      lVar22 = lVar22 + 0x348;
      *(undefined4 *)(pSVar21 + -8) = *(undefined4 *)(prVar14 + 0x340);
      *(undefined4 *)(pSVar21 + -4) = uVar11;
    } while (uVar29 < (ulong)(((long)DAT_03117e60 - (long)DAT_03117e58 >> 3) * -0x7027027027027027))
    ;
  }
  DAT_03117e70 = DAT_03117e70 + 1;
  rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
  if (DAT_03117e74 == 0) goto LAB_01025176;
                    /* try { // try from 010265d6 to 010265da has its CatchHandler @ 0102663c */
  while (dVar32 = (double)DXUtil_Timer(5), dVar32 < dVar3 + 5.0) {
    local_12e8.tv_sec = 0;
    local_12e8.tv_nsec = (long)&DAT_02faf080;
                    /* try { // try from 01026614 to 01026618 has its CatchHandler @ 01026a04 */
    nanosleep(&local_12e8,(timespec *)0x0);
    if (DAT_03117e74 == 0) goto LAB_01025176;
  }
  goto LAB_01025d04;
}

