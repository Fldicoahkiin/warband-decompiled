// communicate_as_server_enlister(void*)  Linux 0x1022bd0

/* communicate_as_server_enlister(void*) */

undefined8 communicate_as_server_enlister(void *param_1)

{
  uint uVar1;
  ulong *puVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined4 *puVar8;
  rglString *this;
  long *plVar9;
  ulong uVar10;
  int iVar11;
  ulong uVar12;
  rglString *prVar13;
  char *pcVar14;
  int iVar15;
  longlong *plVar16;
  long in_FS_OFFSET;
  double dVar17;
  undefined4 uStack_f8c;
  void *local_f88;
  longlong *local_f80;
  longlong *local_f78;
  timespec local_f68;
  ulong *local_f58;
  int local_f50;
  ulong *local_f48;
  rglString local_f38 [160];
  rglString local_e98 [160];
  rglString local_df8 [160];
  rglString local_d58 [160];
  rglString local_cb8 [160];
  rglString local_c18 [160];
  rglString local_b78 [160];
  rglString local_ad8 [160];
  rglString local_a38 [160];
  rglString local_998 [160];
  rglString local_8f8 [160];
  rglString local_858 [160];
  rglString local_7b8 [160];
  rglString local_718 [160];
  rglString local_678 [160];
  rglString local_5d8 [160];
  rglString local_538 [160];
  rglString local_498 [160];
  rglString local_3f8 [160];
  rglString local_358 [160];
  rglString local_2b8 [160];
  rglString local_218 [20];
  int local_204;
  rglString local_178 [20];
  int local_164;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_f38,"");
  if (DAT_044de8b4 != 0x1c48) {
                    /* try { // try from 01022c1c to 01022c20 has its CatchHandler @ 01023d37 */
    rglString::rglString(local_e98,"&port=");
                    /* try { // try from 01022c2e to 01022c32 has its CatchHandler @ 01023d7b */
    rglString::append(local_f38,local_e98);
    rglString::~rglString(local_e98);
                    /* try { // try from 01022c4a to 01022c7e has its CatchHandler @ 01023d37 */
    rglString::append(local_f38,&DAT_044de8b4);
  }
  do {
    if (DAT_044de819 == '\0') {
      if (0.0 < DAT_044de8c0) {
                    /* try { // try from 01023a24 to 01023a28 has its CatchHandler @ 01023d37 */
        rglString::rglString(local_178,"remove");
                    /* try { // try from 01023a41 to 01023a45 has its CatchHandler @ 01023d3f */
        FUN_01020250(local_218,local_178,local_f38);
        rglString::~rglString(local_178);
                    /* try { // try from 01023a6b to 01023a6f has its CatchHandler @ 01023d54 */
        rglString::rglString(local_d8,"ERROR");
                    /* try { // try from 01023a76 to 01023a7a has its CatchHandler @ 01023d09 */
        cVar3 = rglString::same_as(local_218,local_d8);
        rglString::~rglString(local_d8);
        if (cVar3 == '\0') {
          DAT_044de8c8 = 0;
          DAT_044de8c0 = -1000.0;
        }
        rglString::~rglString(local_218);
      }
      rglString::~rglString(local_f38);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return 0;
    }
    local_f68.tv_sec = 0;
    local_f68.tv_nsec = 100000000;
    nanosleep(&local_f68,(timespec *)0x0);
    if ((DAT_044de7d8 != 0) && (DAT_040f3498 - DAT_040f3490 >> 3 != 0)) {
      local_f88 = (void *)0x0;
      local_f80 = (longlong *)0x0;
      local_f78 = (longlong *)0x0;
      local_f68.tv_sec = 0;
      local_f68.tv_nsec = local_f68.tv_nsec & 0xffffffff00000000;
      local_f58 = (ulong *)0x0;
      local_f50 = 0;
      local_f48 = (ulong *)0x0;
                    /* try { // try from 01022cfa to 01022cfe has its CatchHandler @ 01023d90 */
      rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
      uVar12 = 0;
      if (DAT_040f3498 - DAT_040f3490 >> 3 != 0) {
        do {
          plVar16 = (longlong *)(DAT_040f3490 + uVar12 * 8);
          if (local_f80 == local_f78) {
            std::vector<long_long,std::allocator<long_long>>::_M_emplace_back_aux<long_long_const&>
                      ((vector<long_long,std::allocator<long_long>> *)&local_f88,plVar16);
          }
          else {
            if (local_f80 != (longlong *)0x0) {
              *local_f80 = *plVar16;
            }
            local_f80 = local_f80 + 1;
          }
          iVar4 = local_f50;
          puVar2 = local_f58;
          uVar5 = 1L << ((byte)uVar12 & 0x3f) & *(ulong *)(DAT_040f34a8 + (uVar12 >> 6) * 8);
          if (local_f58 == local_f48) {
                    /* try { // try from 01022dff to 01022e19 has its CatchHandler @ 01023d98 */
            std::vector<bool,std::allocator<bool>>::_M_insert_aux
                      (&local_f68,local_f58,CONCAT44(uStack_f8c,local_f50),uVar5 != 0);
          }
          else {
            if (local_f50 == 0x3f) {
              local_f58 = local_f58 + 1;
              local_f50 = 0;
            }
            else {
              local_f50 = local_f50 + 1;
            }
            uVar10 = 1L << ((byte)iVar4 & 0x3f);
            if (uVar5 == 0) {
              *puVar2 = *puVar2 & ~uVar10;
            }
            else {
              *puVar2 = *puVar2 | uVar10;
            }
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < (ulong)(DAT_040f3498 - DAT_040f3490 >> 3));
      }
      DAT_040f34b8 = DAT_040f34a8;
      DAT_040f34c0 = DAT_040f34b0;
      iVar4 = (int)((long)local_f80 - (long)local_f88 >> 3) * 3;
      DAT_040f3498 = DAT_040f3490;
      rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
      if (0 < iVar4) {
        iVar15 = 0;
        iVar11 = 0;
        do {
                    /* try { // try from 01022e7d to 01022e81 has its CatchHandler @ 01023d90 */
          rglString::rglString(local_178,"&key=");
                    /* try { // try from 01022e96 to 01022eac has its CatchHandler @ 01023b51 */
          rglString::append(local_178,(longlong *)((long)local_f88 + (long)iVar11 * 8));
          rglString::rglString(local_df8,"&temp=");
                    /* try { // try from 01022ebd to 01022ec1 has its CatchHandler @ 01023b84 */
          rglString::append(local_178,local_df8);
          rglString::~rglString(local_df8);
          pcVar14 = "1";
          if ((*(ulong *)(local_f68.tv_sec + ((ulong)(long)iVar11 >> 6) * 8) &
              1L << ((byte)iVar11 & 0x3f)) == 0) {
            pcVar14 = "0";
          }
                    /* try { // try from 01022efc to 01022f00 has its CatchHandler @ 01023b51 */
          rglString::rglString(local_d58,pcVar14);
                    /* try { // try from 01022f11 to 01022f15 has its CatchHandler @ 01023b96 */
          rglString::append(local_178,local_d58);
          rglString::~rglString(local_d58);
                    /* try { // try from 01022f30 to 01022f46 has its CatchHandler @ 01023b51 */
          rglString::append(local_178,local_f38);
          rglString::rglString(local_cb8,"addban");
                    /* try { // try from 01022f5f to 01022f63 has its CatchHandler @ 01023ba8 */
          FUN_01020250(local_d8,local_cb8,local_178);
          rglString::~rglString(local_cb8);
                    /* try { // try from 01022f7e to 01022f82 has its CatchHandler @ 01023bba */
          rglString::rglString(local_c18,"ERROR");
                    /* try { // try from 01022f93 to 01022f97 has its CatchHandler @ 01023bcc */
          cVar3 = rglString::same_as(local_d8,local_c18);
          rglString::~rglString(local_c18);
          iVar11 = iVar11 + (uint)(cVar3 == '\0');
          iVar15 = iVar15 + 1;
          rglString::~rglString(local_d8);
          rglString::~rglString(local_178);
        } while (iVar4 != iVar15);
      }
      if ((void *)local_f68.tv_sec != (void *)0x0) {
        operator_delete((void *)local_f68.tv_sec);
      }
      if (local_f88 != (void *)0x0) {
        operator_delete(local_f88);
      }
    }
                    /* try { // try from 01022ffb to 0102303c has its CatchHandler @ 01023d37 */
    dVar17 = (double)DXUtil_Timer(5);
    if (DAT_044de7d8 == 0) {
      if (0.0 < DAT_044de8c0) {
        rglString::rglString(local_2b8,"remove");
                    /* try { // try from 0102305d to 01023061 has its CatchHandler @ 01023daf */
        FUN_01020250(local_d8,local_2b8,local_f38);
        rglString::~rglString(local_2b8);
                    /* try { // try from 0102307f to 01023083 has its CatchHandler @ 01023d59 */
        rglString::rglString(local_218,"ERROR");
                    /* try { // try from 0102308a to 0102308e has its CatchHandler @ 01023d6b */
        cVar3 = rglString::same_as(local_d8,local_218);
        rglString::~rglString(local_218);
        if (cVar3 == '\0') {
          DAT_044de8c8 = 0;
          DAT_044de8c0 = -1000.0;
        }
        rglString::~rglString(local_d8);
      }
    }
    else {
      puVar8 = &multiplayer_data;
      do {
        if ((puVar8[0x4148] == 2) &&
           (*(double *)(puVar8 + 0x4158) <= dVar17 - 300.0 &&
            dVar17 - 300.0 != *(double *)(puVar8 + 0x4158))) {
          if (300.0 < dVar17 - DAT_044de8c0) goto LAB_0102322d;
          goto LAB_01023327;
        }
        puVar8 = puVar8 + 0x40f2;
      } while (puVar8 != (undefined4 *)&DAT_040e2ba8);
      if (300.0 < dVar17 - DAT_044de8c0) {
LAB_0102322d:
                    /* try { // try from 0102323d to 01023241 has its CatchHandler @ 01023d37 */
        rglString::rglString(local_218,"&keys=");
                    /* try { // try from 0102324c to 010233a4 has its CatchHandler @ 01023b41 */
        cVar3 = rglString::operator==((rglString *)selected_module_name,"Napoleonic Wars");
        if (cVar3 == '\0') {
                    /* try { // try from 01023468 to 01023498 has its CatchHandler @ 01023b41 */
          cVar3 = rglString::operator==((rglString *)selected_module_name,"Viking Conquest");
          if (cVar3 != '\0') {
            rglString::operator=(local_218,"&gametype=vc&keys=");
          }
        }
        else {
          rglString::operator=(local_218,"&gametype=nw&keys=");
        }
        iVar4 = DAT_044de8c8 + 1;
        if (iVar4 < 0xfa) {
          iVar11 = 0;
          plVar16 = (longlong *)(&DAT_03117fb0 + (long)iVar4 * 0x103c8);
          do {
            if (((int)plVar16[-7] == 2) &&
               (*(double *)(&DAT_03117fb8 + (long)iVar4 * 0x103c8) <= dVar17 - 300.0 &&
                dVar17 - 300.0 != *(double *)(&DAT_03117fb8 + (long)iVar4 * 0x103c8))) {
              rglString::append(local_218,plVar16);
              rglString::append(local_218,'|');
              iVar11 = iVar11 + 1;
            }
            iVar4 = iVar4 + 1;
            plVar16 = plVar16 + 0x2079;
          } while ((iVar4 < 0xfa) && (iVar11 < 0x15));
          if (iVar11 < 0x14) goto LAB_0102344f;
          DAT_044de8c8 = iVar4;
        }
        else {
LAB_0102344f:
          DAT_044de8c8 = 0;
        }
        if (0 < local_204) {
          local_f68.tv_sec = CONCAT44(local_f68.tv_sec._4_4_,local_204);
          local_f88 = (void *)CONCAT44(local_f88._4_4_,local_204 + -1);
          rglString::remove(local_218,(int *)&local_f88,(int *)&local_f68);
        }
        rglString::append(local_218,local_f38);
        if (DAT_044de7f0 == 0) {
          rglString::rglString(local_ad8,"&hidden=false");
                    /* try { // try from 010234a4 to 010234a8 has its CatchHandler @ 01023c34 */
          rglString::append(local_218,local_ad8);
          rglString::~rglString(local_ad8);
        }
        else {
          rglString::rglString(local_b78,"&hidden=true");
                    /* try { // try from 010233b0 to 010233b4 has its CatchHandler @ 01023bde */
          rglString::append(local_218,local_b78);
          rglString::~rglString(local_b78);
        }
                    /* try { // try from 010233cf to 010233d3 has its CatchHandler @ 01023b41 */
        rglString::rglString(local_a38,"ping");
                    /* try { // try from 010233e7 to 010233eb has its CatchHandler @ 01023bf3 */
        FUN_01020250(local_178,local_a38,local_218);
        rglString::~rglString(local_a38);
                    /* try { // try from 01023406 to 0102340a has its CatchHandler @ 01023c08 */
        rglString::rglString(local_998,"ERROR");
                    /* try { // try from 0102341b to 0102341f has its CatchHandler @ 01023c1d */
        cVar3 = rglString::same_as(local_178,local_998);
        if (cVar3 == '\0') {
                    /* try { // try from 01023514 to 01023518 has its CatchHandler @ 01023c1d */
          rglString::rglString(local_8f8,"-1");
                    /* try { // try from 01023529 to 0102352d has its CatchHandler @ 01023c49 */
          cVar3 = rglString::same_as(local_178,local_8f8);
          rglString::~rglString(local_8f8);
          rglString::~rglString(local_998);
          if ((cVar3 == '\0') && (0 < local_164)) {
            local_f68.tv_sec = CONCAT71(local_f68.tv_sec._1_7_,0x7c);
                    /* try { // try from 01023579 to 010235c8 has its CatchHandler @ 01023c5b */
            this = (rglString *)rglString::subdivide(local_178,(char *)&local_f68,(int *)&local_f88)
            ;
            pcVar14 = (char *)rglString::char_p(this);
            sscanf(pcVar14,"%d",(int *)&local_f68);
            Server_network::add_auth_code((Server_network *)&DAT_044de8b0,(int *)&local_f68);
            rglString::rglString(local_d8,local_f38);
                    /* try { // try from 010235d3 to 010235f1 has its CatchHandler @ 01023c5d */
            cVar3 = rglString::operator==((rglString *)selected_module_name,"Napoleonic Wars");
            if (cVar3 == '\0') {
                    /* try { // try from 01023913 to 01023931 has its CatchHandler @ 01023c5d */
              cVar3 = rglString::operator==((rglString *)selected_module_name,"Viking Conquest");
              if (cVar3 != '\0') {
                rglString::rglString(local_7b8,"&gametype=vc");
                    /* try { // try from 0102393f to 01023943 has its CatchHandler @ 01023cf4 */
                rglString::append(local_d8,local_7b8);
                rglString::~rglString(local_7b8);
              }
            }
            else {
              rglString::rglString(local_858,"&gametype=nw");
                    /* try { // try from 010235fd to 01023601 has its CatchHandler @ 01023c6c */
              rglString::append(local_d8,local_858);
              rglString::~rglString(local_858);
            }
                    /* try { // try from 0102361c to 01023620 has its CatchHandler @ 01023c5d */
            rglString::rglString(local_718,"&rand=");
                    /* try { // try from 01023631 to 01023635 has its CatchHandler @ 01023c7e */
            rglString::append(local_d8,local_718);
            rglString::~rglString(local_718);
                    /* try { // try from 01023649 to 0102366d has its CatchHandler @ 01023c5d */
            rglString::append(local_d8,this);
            if (DAT_044de7f0 == 0) {
                    /* try { // try from 010238e0 to 010238e4 has its CatchHandler @ 01023c5d */
              rglString::rglString(local_5d8,"&hidden=false");
                    /* try { // try from 010238f2 to 010238f6 has its CatchHandler @ 01023cdf */
              rglString::append(local_d8,local_5d8);
              rglString::~rglString(local_5d8);
            }
            else {
              rglString::rglString(local_678,"&hidden=true");
                    /* try { // try from 01023679 to 0102367d has its CatchHandler @ 01023c90 */
              rglString::append(local_d8,local_678);
              rglString::~rglString(local_678);
            }
                    /* try { // try from 01023698 to 0102369c has its CatchHandler @ 01023c5d */
            rglString::rglString(local_538,"confirmping");
                    /* try { // try from 010236b2 to 010236b6 has its CatchHandler @ 01023ca2 */
            FUN_01020250(local_498,local_538,local_d8);
                    /* try { // try from 010236c7 to 010236cb has its CatchHandler @ 01023cb4 */
            rglString::operator=(local_178,local_498);
            rglString::~rglString(local_498);
            rglString::~rglString(local_538);
                    /* try { // try from 010236f3 to 010236f7 has its CatchHandler @ 01023cc6 */
            rglString::rglString(local_3f8,"ERROR");
                    /* try { // try from 01023708 to 0102370c has its CatchHandler @ 01023cc8 */
            cVar3 = rglString::same_as(local_178,local_3f8);
            if (cVar3 == '\0') {
                    /* try { // try from 01023963 to 01023967 has its CatchHandler @ 01023cc8 */
              rglString::rglString(local_358,"-1");
                    /* try { // try from 01023978 to 0102397c has its CatchHandler @ 01023dc4 */
              cVar3 = rglString::same_as(local_178,local_358);
              rglString::~rglString(local_358);
              rglString::~rglString(local_3f8);
              if (cVar3 == '\0') {
                DAT_044de8c0 = dVar17;
              }
            }
            else {
              rglString::~rglString(local_3f8);
            }
            if (1 < (int)local_f88) {
                    /* try { // try from 01023739 to 010237a8 has its CatchHandler @ 01023c5d */
              plVar9 = operator_new__((long)((int)local_f88 + -1) << 3);
              iVar4 = 1;
              plVar7 = plVar9;
              prVar13 = this;
              if (1 < (int)local_f88) {
                do {
                  pcVar14 = (char *)rglString::char_p(prVar13 + 0x98);
                  iVar4 = iVar4 + 1;
                  sscanf(pcVar14,"%lld",&local_f68);
                  *plVar7 = local_f68.tv_sec;
                  plVar7 = plVar7 + 1;
                  prVar13 = prVar13 + 0x98;
                } while (iVar4 < (int)local_f88);
              }
              rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
              local_f68.tv_sec = CONCAT44(local_f68.tv_sec._4_4_,1);
              iVar4 = 1;
              do {
                while( true ) {
                  if ((&DAT_03117f78)[(long)iVar4 * 0x40f2] == 2) break;
LAB_010237c0:
                  iVar4 = (int)local_f68.tv_sec + 1;
                  local_f68.tv_sec = CONCAT44(local_f68.tv_sec._4_4_,iVar4);
                  if (0xf9 < iVar4) goto LAB_01023848;
                }
                if (1 < (int)local_f88) {
                  if (*plVar9 != *(long *)(&DAT_03117fb0 + (long)iVar4 * 0x103c8)) {
                    plVar7 = plVar9;
                    do {
                      plVar7 = plVar7 + 1;
                      if (plVar7 == plVar9 + (ulong)((int)local_f88 - 2) + 1) goto LAB_01023823;
                    } while (*plVar7 != *(long *)(&DAT_03117fb0 + (long)iVar4 * 0x103c8));
                  }
                  if (DAT_040f3480 == DAT_040f3488) {
                    /* try { // try from 01023aeb to 01023aef has its CatchHandler @ 01023d20 */
                    std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int_const&>
                              ((vector<int,std::allocator<int>> *)&DAT_040f3478,(int *)&local_f68);
                  }
                  else {
                    if (DAT_040f3480 != (int *)0x0) {
                      *DAT_040f3480 = iVar4;
                    }
                    DAT_040f3480 = DAT_040f3480 + 1;
                  }
                  goto LAB_010237c0;
                }
LAB_01023823:
                lVar6 = (long)(int)local_f68.tv_sec;
                iVar4 = (int)local_f68.tv_sec + 1;
                local_f68.tv_sec = CONCAT44(local_f68.tv_sec._4_4_,iVar4);
                *(undefined1 *)(lVar6 * 0x103c8 + 0x3117fc0) = 1;
              } while (iVar4 < 0xfa);
LAB_01023848:
              rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
            }
            if (this != (rglString *)0x0) {
              prVar13 = this + *(long *)(this + -8) * 0x98;
              while (this != prVar13) {
                prVar13 = prVar13 + -0x98;
                rglString::~rglString(prVar13);
              }
              operator_delete__(this + -8);
            }
            rglString::~rglString(local_d8);
          }
        }
        else {
          rglString::~rglString(local_998);
        }
        rglString::~rglString(local_178);
        rglString::~rglString(local_218);
      }
      else if (0 < DAT_044de8c8) {
LAB_01023327:
        if (10.0 < dVar17 - DAT_044de8c0) goto LAB_0102322d;
      }
    }
                    /* try { // try from 010230d0 to 01023191 has its CatchHandler @ 01023d37 */
    if ((DAT_044de7ec != 0) && (lVar6 = SteamGameServer(), lVar6 != 0)) {
      local_f88 = (void *)CONCAT44(local_f88._4_4_,1);
      iVar4 = 1;
      do {
        if ((((&DAT_03117f78)[(long)iVar4 * 0x40f2] == 2) &&
            (*(char *)((long)iVar4 * 0x103c8 + 0x312833c) == '\0')) &&
           (lVar6 = SteamGameServer(), lVar6 != 0)) {
          local_f68.tv_sec = (&DAT_03127b30)[(long)(int)local_f88 * 0x2079];
          plVar7 = (long *)SteamGameServer();
          lVar6 = (long)(int)local_f88 * 0x103c8;
          uVar1 = (&DAT_03117fd0)[(long)(int)local_f88 * 0x40f2];
          cVar3 = (**(code **)(*plVar7 + 0xc0))
                            (plVar7,uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8
                                    | uVar1 << 0x18,lVar6 + 0x3127b38,
                             *(undefined4 *)(&DAT_03128338 + lVar6),&local_f68);
          if (cVar3 == '\0') {
            rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
            if (DAT_040f3480 == DAT_040f3488) {
                    /* try { // try from 01023aff to 01023b03 has its CatchHandler @ 01023b1d */
              std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int_const&>
                        ((vector<int,std::allocator<int>> *)&DAT_040f3478,(int *)&local_f88);
            }
            else {
              if (DAT_040f3480 != (int *)0x0) {
                *DAT_040f3480 = (int)local_f88;
              }
              DAT_040f3480 = DAT_040f3480 + 1;
            }
            rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
          }
          else {
                    /* try { // try from 010234bb to 010234e3 has its CatchHandler @ 01023d37 */
            plVar7 = (long *)SteamGameServer();
            iVar4 = (**(code **)(*plVar7 + 0x100))
                              (plVar7,(&DAT_03127b30)[(long)(int)local_f88 * 0x2079],0xbe3c);
            if (iVar4 != 0) {
                    /* try { // try from 010239be to 010239c2 has its CatchHandler @ 01023d37 */
              rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
              if (DAT_040f3480 == DAT_040f3488) {
                    /* try { // try from 01023b13 to 01023b17 has its CatchHandler @ 01023dd9 */
                std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int_const&>
                          ((vector<int,std::allocator<int>> *)&DAT_040f3478,(int *)&local_f88);
              }
              else {
                if (DAT_040f3480 != (int *)0x0) {
                  *DAT_040f3480 = (int)local_f88;
                }
                DAT_040f3480 = DAT_040f3480 + 1;
              }
              rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
              goto LAB_010230f0;
            }
            *(undefined1 *)((long)(int)local_f88 * 0x103c8 + 0x312833c) = 1;
          }
        }
        else {
LAB_010230f0:
        }
        iVar4 = (int)local_f88 + 1;
        local_f88 = (void *)CONCAT44(local_f88._4_4_,iVar4);
      } while (iVar4 < 0xfa);
    }
  } while( true );
}

