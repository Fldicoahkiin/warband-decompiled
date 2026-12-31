// communicate_as_client(void*)  Linux 0x1021d80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* communicate_as_client(void*) */

undefined8 communicate_as_client(void *param_1)

{
  rglString *prVar1;
  rglString *prVar2;
  rglString *this;
  rglString *this_00;
  long lVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  FILE *pFVar8;
  long *plVar9;
  rglString *this_01;
  char *pcVar10;
  uint uVar11;
  long lVar12;
  rglString *prVar13;
  undefined8 *puVar14;
  long in_FS_OFFSET;
  byte bVar15;
  rglString *local_dc8;
  int local_db8;
  int local_db4;
  int local_db0;
  int local_dac;
  timespec local_da8;
  rglString local_d98 [160];
  rglString local_cf8 [160];
  rglString local_c58 [160];
  rglString local_bb8 [160];
  rglString local_b18 [160];
  rglString local_a78 [160];
  rglString local_9d8 [160];
  rglString local_938 [160];
  rglString local_898 [160];
  rglString local_7f8 [160];
  rglString local_758 [160];
  rglString local_6b8 [160];
  rglString local_618 [160];
  rglString local_578 [160];
  rglString local_4d8 [160];
  rglString local_438 [160];
  rglString local_398 [160];
  rglString local_2f8 [560];
  char local_c8 [136];
  long local_40;
  
  bVar15 = 0;
  this = *(rglString **)param_1;
  this_00 = *(rglString **)((long)param_1 + 0x10);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_db8 = **(int **)((long)param_1 + 8);
  lVar12 = **(long **)((long)param_1 + 0x18);
  uVar7 = rglString::char_p(this);
  mbnet_address_set_host(&DAT_040f3d84,uVar7);
  _DAT_044de89c = 1;
  DAT_040f3d88 = (undefined2)local_db8;
  if (lVar12 != 0) {
    plVar9 = (long *)SteamUser();
    DAT_040f3d7c = (**(code **)(*plVar9 + 0x18))
                             (plVar9,&DAT_040f3579,0x800,lVar12,
                              DAT_040f3d84 >> 0x18 | (DAT_040f3d84 & 0xff0000) >> 8 |
                              (DAT_040f3d84 & 0xff00) << 8 | DAT_040f3d84 << 0x18,DAT_040f3d88,1);
    if (DAT_040f3d7c == 0) {
      DAT_044de819 = '\0';
      DAT_044de898 = 8;
      _DAT_044de89c = 0;
      goto LAB_01021e04;
    }
    DAT_040f3d80 = 1;
  }
  if (DAT_044de819 != '\0') {
    rglString::rglString(local_d98);
                    /* try { // try from 01022090 to 010220f7 has its CatchHandler @ 01022ba0 */
    cVar4 = rglString::operator==((rglString *)selected_module_name,"Napoleonic Wars");
    if (cVar4 == '\0') {
      cVar4 = rglString::operator==((rglString *)selected_module_name,"Viking Conquest");
      if (cVar4 == '\0') {
                    /* try { // try from 010229cb to 01022a03 has its CatchHandler @ 01022ba0 */
        pFVar8 = (FILE *)Basic_game::open_personal_common_file
                                   ((Basic_game *)basic_game,"serial_key","r");
        if (pFVar8 != (FILE *)0x0) {
          fscanf(pFVar8,"%s",local_c8);
          rglString::rglString(local_bb8,local_c8);
                    /* try { // try from 01022a12 to 01022a16 has its CatchHandler @ 01022ba8 */
          rglString::append(local_d98,local_bb8);
          rglString::~rglString(local_bb8);
                    /* try { // try from 01022a26 to 01022a2a has its CatchHandler @ 01022ba0 */
          fclose(pFVar8);
        }
      }
      else {
        pFVar8 = (FILE *)Basic_game::open_personal_common_file
                                   ((Basic_game *)basic_game,"serial_key_vc","r");
        if (pFVar8 != (FILE *)0x0) {
          fscanf(pFVar8,"%s",local_c8);
          rglString::rglString(local_c58,local_c8);
                    /* try { // try from 01022106 to 0102210a has its CatchHandler @ 01022b6d */
          rglString::append(local_d98,local_c58);
          rglString::~rglString(local_c58);
                    /* try { // try from 0102211a to 0102212f has its CatchHandler @ 01022ba0 */
          fclose(pFVar8);
        }
      }
    }
    else {
                    /* try { // try from 01022459 to 01022491 has its CatchHandler @ 01022ba0 */
      pFVar8 = (FILE *)Basic_game::open_personal_common_file
                                 ((Basic_game *)basic_game,"serial_key_nw","r");
      if (pFVar8 != (FILE *)0x0) {
        fscanf(pFVar8,"%s",local_c8);
        rglString::rglString(local_cf8,local_c8);
                    /* try { // try from 010224a0 to 010224a4 has its CatchHandler @ 01022ab3 */
        rglString::append(local_d98,local_cf8);
        rglString::~rglString(local_cf8);
                    /* try { // try from 010224b4 to 010224b8 has its CatchHandler @ 01022ba0 */
        fclose(pFVar8);
      }
    }
    rglString::rglString(local_b18,"&serial=");
                    /* try { // try from 0102213e to 01022153 has its CatchHandler @ 01022b65 */
    rglString::append(local_b18,local_d98);
    rglString::rglString(local_a78,"&ip=");
                    /* try { // try from 01022162 to 01022166 has its CatchHandler @ 01022b51 */
    rglString::append(local_b18,local_a78);
    rglString::~rglString(local_a78);
                    /* try { // try from 0102217d to 0102219e has its CatchHandler @ 01022b65 */
    rglString::append(local_b18,this);
    if (local_db8 != 0x1c48) {
      rglString::rglString(local_9d8,":");
                    /* try { // try from 010221ad to 010221b1 has its CatchHandler @ 01022b3d */
      rglString::append(local_b18,local_9d8);
      rglString::~rglString(local_9d8);
                    /* try { // try from 010221cc to 010221f8 has its CatchHandler @ 01022b65 */
      rglString::append(local_b18,&local_db8);
    }
    cVar4 = rglString::operator==((rglString *)selected_module_name,"Napoleonic Wars");
    if (cVar4 == '\0') {
                    /* try { // try from 0102297f to 0102299c has its CatchHandler @ 01022b65 */
      cVar4 = rglString::operator==((rglString *)selected_module_name,"Viking Conquest");
      if (cVar4 != '\0') {
        rglString::rglString(local_898,"&gametype=vc");
                    /* try { // try from 010229ab to 010229af has its CatchHandler @ 01022bbc */
        rglString::append(local_b18,local_898);
        rglString::~rglString(local_898);
      }
    }
    else {
      rglString::rglString(local_938,"&gametype=nw");
                    /* try { // try from 01022207 to 0102220b has its CatchHandler @ 01022b29 */
      rglString::append(local_b18,local_938);
      rglString::~rglString(local_938);
    }
    _DAT_044de89c = 2;
                    /* try { // try from 01022229 to 0102222d has its CatchHandler @ 01022b65 */
    rglString::rglString(local_7f8);
    if (rgl_config._316_4_ == 0) goto LAB_01022598;
                    /* try { // try from 01022248 to 0102224c has its CatchHandler @ 01022b21 */
    rglString::rglString(local_758,"chkserial");
                    /* try { // try from 01022262 to 01022266 has its CatchHandler @ 01022b1c */
    send_https_message_to_server(local_6b8,local_758,local_b18);
                    /* try { // try from 01022275 to 01022279 has its CatchHandler @ 01022afc */
    rglString::operator=(local_7f8,local_6b8);
    rglString::~rglString(local_6b8);
    rglString::~rglString(local_758);
LAB_01022292:
                    /* try { // try from 01022299 to 010222b1 has its CatchHandler @ 01022b21 */
    rglString::trim(local_7f8);
    rglString::rglString(local_2f8,"Main server response: ");
                    /* try { // try from 010222ba to 010222be has its CatchHandler @ 01022aec */
    rglString::append((rglString *)&DAT_0449efd0,local_2f8);
    rglString::~rglString(local_2f8);
                    /* try { // try from 010222d3 to 010222d7 has its CatchHandler @ 01022b21 */
    rglString::rglString(local_398," ");
                    /* try { // try from 010222e4 to 010222e8 has its CatchHandler @ 01022ad8 */
    rglString::append((rglString *)&DAT_0449efd0,local_398);
    rglString::~rglString(local_398);
    pFVar8 = DAT_0449f068;
    if (DAT_0449efc4 != '\0') {
      if (DAT_0449f072 == '\0') {
        if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
          iVar5 = DAT_0449efe4 - DAT_0449efc8;
                    /* try { // try from 0102263d to 0102277e has its CatchHandler @ 01022b21 */
          lVar12 = rglString::char_p((rglString *)&DAT_0449efd0);
          fwrite((void *)(lVar12 + DAT_0449efc8),1,(long)iVar5,pFVar8);
          DAT_0449efc8 = DAT_0449efe4;
          fflush(DAT_0449f068);
        }
      }
      else {
        rglString::clear((rglString *)&DAT_0449efd0);
      }
    }
                    /* try { // try from 01022315 to 01022336 has its CatchHandler @ 01022b21 */
    plVar9 = (long *)(**(code **)(rgl_log + 0x18))(&rgl_log,local_7f8);
    (**(code **)(*plVar9 + 0x20))(plVar9,"\n");
    rglString::rglString(local_4d8,"-1");
                    /* try { // try from 01022345 to 01022349 has its CatchHandler @ 01022ac4 */
    cVar4 = rglString::same_as(local_7f8,local_4d8);
    rglString::~rglString(local_4d8);
    if (cVar4 == '\0') {
                    /* try { // try from 010224cc to 010224d0 has its CatchHandler @ 01022b21 */
      rglString::rglString(local_438,"0|0");
                    /* try { // try from 010224df to 010224e3 has its CatchHandler @ 01022aa2 */
      cVar4 = rglString::same_as(local_7f8,local_438);
      rglString::~rglString(local_438);
      if (cVar4 != '\0') {
        DAT_044de819 = '\0';
        DAT_044de898 = 0xb;
        _DAT_044de89c = 0;
        goto LAB_010223b3;
      }
      local_da8.tv_sec = CONCAT71(local_da8.tv_sec._1_7_,0x7c);
                    /* try { // try from 01022519 to 010225a8 has its CatchHandler @ 01022b21 */
      this_01 = (rglString *)rglString::subdivide(local_7f8,(char *)&local_da8,&local_db4);
      if (local_db4 == 2) {
        _DAT_044de89c = 7;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        uVar11 = vc_rand_seed >> 0x10 & 0x7fff;
        local_da8.tv_sec =
             CONCAT44(local_da8.tv_sec._4_4_,
                      uVar11 + (uint)((ulong)((long)(int)uVar11 * 0x10624dd3) >> 0x28) * -4000 + 1);
        Multiplayer_data::add_new_player
                  ((Multiplayer_data *)&multiplayer_data,(uint *)&local_da8,
                   (MBNetAddress *)&DAT_040f3d84);
        pcVar10 = (char *)rglString::char_p(this_01 + 0x98);
        sscanf(pcVar10,"%lld",&local_da8);
        rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
                    /* try { // try from 01022782 to 0102288d has its CatchHandler @ 01022a42 */
        MPL_event::MPL_event((MPL_event *)local_2f8);
        local_db0 = 0;
        if (rgl_config._212_4_ != 0) {
          local_db0 = rgl_config._32_4_;
        }
        local_dc8 = (rglString *)((long)multiplayer_data * 0x118 + DAT_03117e28);
        prVar13 = local_dc8 + 0xa0;
        prVar1 = local_dc8 + 0x9c;
        prVar2 = local_dc8 + 0x98;
        if ((basic_game[0x7f6c] != '\0') && (0 < (int)basic_game._32948_4_)) {
          cVar4 = Basic_game::is_valid_username
                            ((Basic_game *)basic_game,(rglString *)(basic_game + 0x80a0));
          local_dc8 = (rglString *)(basic_game + 0x80a0);
          if (cVar4 == '\0') {
            local_dc8 = (rglString *)((long)multiplayer_data * 0x118 + DAT_03117e28);
          }
        }
        pcVar10 = (char *)rglString::char_p(this_01);
        sscanf(pcVar10,"%d",&local_dac);
        Network_manager::get_request_to_join_event
                  ((Network_manager *)&network_manager,(MPL_event *)local_2f8,&local_dac,
                   &local_da8.tv_sec,local_dc8,this_00,(int *)prVar2,(int *)prVar1,
                   (ulonglong *)prVar13,&local_db0,(int *)(rgl_config + 0x28));
        if ((DAT_03117f98 == '\0') && ((basic_game._32304_4_ == 1 || (DAT_03117f78 != 0)))) {
          if (DAT_03127388 == DAT_03127390) {
                    /* try { // try from 01022a38 to 01022a3c has its CatchHandler @ 01022a42 */
            std::vector<MPL_event,std::allocator<MPL_event>>::_M_emplace_back_aux<MPL_event_const&>
                      ((vector<MPL_event,std::allocator<MPL_event>> *)&DAT_03127380,
                       (MPL_event *)local_2f8);
          }
          else {
            if (DAT_03127388 != (undefined8 *)0x0) {
              prVar13 = local_2f8;
              puVar14 = DAT_03127388;
              for (lVar12 = 0x45; lVar12 != 0; lVar12 = lVar12 + -1) {
                *puVar14 = *(undefined8 *)prVar13;
                prVar13 = prVar13 + (ulong)bVar15 * -0x10 + 8;
                puVar14 = puVar14 + (ulong)bVar15 * -2 + 1;
              }
            }
            DAT_03127388 = DAT_03127388 + 0x45;
          }
        }
        rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
        if (this_01 != (rglString *)0x0) {
          prVar13 = this_01 + *(long *)(this_01 + -8) * 0x98;
          while (this_01 != prVar13) {
            prVar13 = prVar13 + -0x98;
            rglString::~rglString(prVar13);
          }
          operator_delete__(this_01 + -8);
        }
        goto LAB_010223b3;
      }
      if (this_01 != (rglString *)0x0) {
        prVar13 = this_01 + *(long *)(this_01 + -8) * 0x98;
        while (this_01 != prVar13) {
          prVar13 = prVar13 + -0x98;
          rglString::~rglString(prVar13);
        }
        operator_delete__(this_01 + -8);
      }
      if (rgl_config._316_4_ != 0) goto code_r0x0102258e;
      DAT_044de819 = '\0';
      DAT_044de898 = 8;
    }
    else {
      DAT_044de819 = '\0';
      DAT_044de898 = 6;
                    /* try { // try from 0102237b to 010223a8 has its CatchHandler @ 01022b21 */
      cVar4 = rglString::operator==((rglString *)selected_module_name,"Napoleonic Wars");
      if (cVar4 == '\0') {
        cVar4 = rglString::operator==((rglString *)selected_module_name,"Viking Conquest");
        if (cVar4 == '\0') {
          pFVar8 = (FILE *)Basic_game::open_personal_common_file
                                     ((Basic_game *)basic_game,"serial_key","w");
        }
        else {
          pFVar8 = (FILE *)Basic_game::open_personal_common_file
                                     ((Basic_game *)basic_game,"serial_key_vc","w");
        }
      }
      else {
        pFVar8 = (FILE *)Basic_game::open_personal_common_file
                                   ((Basic_game *)basic_game,"serial_key_nw","w");
      }
      if (pFVar8 != (FILE *)0x0) {
        fclose(pFVar8);
      }
    }
    _DAT_044de89c = 0;
LAB_010223b3:
    rglString::~rglString(local_7f8);
    rglString::~rglString(local_b18);
    rglString::~rglString(local_d98);
  }
LAB_01021e04:
  if (this != (rglString *)0x0) {
    rglString::~rglString(this);
    operator_delete(this);
  }
  operator_delete(*(void **)((long)param_1 + 8));
  if (this_00 != (rglString *)0x0) {
    rglString::~rglString(this_00);
    operator_delete(this_00);
  }
  operator_delete(*(void **)((long)param_1 + 0x18));
  operator_delete(param_1);
  lVar12 = cur_mission;
  while (cur_mission = lVar12, DAT_044de819 != '\0') {
    rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
    lVar12 = cur_mission;
    if (DAT_03117f78 == 0) {
      if ((cur_mission != 0) &&
         ((lVar3 = (&rgl_cur_msec)[*(int *)(cur_mission + 0xcd80)],
          *(char *)(cur_mission + 0xcd90) == '\0' ||
          ((float)(lVar3 - *(long *)(cur_mission + 0xcd88)) / 100000.0 < 0.0)))) {
        *(undefined1 *)(cur_mission + 0xcd90) = 1;
        *(long *)(lVar12 + 0xcd88) = lVar3;
      }
      DAT_044de819 = '\0';
      _DAT_044de89c = 0;
      if (DAT_044de938 == '\0') {
        DAT_044de898 = 9;
      }
      else {
        DAT_044de898 = 0xc;
      }
    }
    else {
                    /* try { // try from 01021f60 to 01021fc9 has its CatchHandler @ 01022b81 */
      cVar4 = SteamAPI_IsSteamRunning();
      if (cVar4 == '\0') {
        rgl_error("Steam not running!");
      }
      uVar7 = DAT_044de890;
      local_da8.tv_sec = local_da8.tv_sec & 0xffffffffffffff00;
      for (iVar5 = 0;
          (iVar6 = mbnet_protocol_receive_incoming_commands(uVar7,&local_da8), 0 < iVar6 &&
          (iVar5 < 1000)); iVar5 = iVar5 + 1) {
      }
      if (DAT_03117e74 == '\0') {
        mbnet_protocol_send_keep_alives_and_ping(DAT_044de890);
      }
    }
    rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
    local_da8.tv_sec = 0;
    local_da8.tv_nsec = 10000000;
    nanosleep(&local_da8,(timespec *)0x0);
    lVar12 = cur_mission;
  }
  if ((lVar12 != 0) &&
     ((lVar3 = (&rgl_cur_msec)[*(int *)(lVar12 + 0xcd80)], *(char *)(lVar12 + 0xcd90) == '\0' ||
      ((float)(lVar3 - *(long *)(lVar12 + 0xcd88)) / 100000.0 < 0.0)))) {
    *(undefined1 *)(lVar12 + 0xcd90) = 1;
    *(long *)(lVar12 + 0xcd88) = lVar3;
  }
  rglString::operator=((rglString *)&DAT_03117e78,"");
  Network_manager::reset_network((Network_manager *)&network_manager);
  DAT_044de8a8 = 0;
  basic_game[0x7f6c] = 0;
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
code_r0x0102258e:
  rgl_config._316_4_ = 0;
LAB_01022598:
  rglString::rglString(local_618,"chkserial");
                    /* try { // try from 010225be to 010225c2 has its CatchHandler @ 01022a9d */
  FUN_01020250(local_578,local_618,local_b18);
                    /* try { // try from 010225d1 to 010225d5 has its CatchHandler @ 01022a80 */
  rglString::operator=(local_7f8,local_578);
  rglString::~rglString(local_578);
  rglString::~rglString(local_618);
  goto LAB_01022292;
}

