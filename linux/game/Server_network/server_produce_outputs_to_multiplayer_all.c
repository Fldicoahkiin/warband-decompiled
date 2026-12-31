// Server_network::server_produce_outputs_to_multiplayer_all()  Linux 0xea7010

/* Server_network::server_produce_outputs_to_multiplayer_all() */

void __thiscall Server_network::server_produce_outputs_to_multiplayer_all(Server_network *this)

{
  long *__src;
  FILE *pFVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  undefined1 *puVar6;
  Packet_contents_rec *pPVar7;
  long *__dest;
  void *__dest_00;
  sbyte sVar8;
  uint uVar9;
  long lVar10;
  void *__src_00;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long lVar14;
  int iVar15;
  MPL_event *pMVar16;
  ulong uVar17;
  ulong uVar18;
  size_t sVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  long in_FS_OFFSET;
  byte bVar25;
  float fVar26;
  double local_b00;
  short local_ad2;
  int local_ad0;
  int local_acc;
  double local_ac8;
  Packet_contents_rec *local_ac0;
  Packet_contents_rec *local_ab8;
  Packet_contents_rec *local_ab0;
  rglString local_aa8 [160];
  rglString local_a08 [160];
  rglString local_968 [160];
  rglString local_8c8 [160];
  rglString local_828 [160];
  rglString local_788 [160];
  rglString local_6e8 [160];
  int local_648;
  int local_644;
  undefined1 local_640 [1504];
  undefined1 *local_60;
  undefined1 *local_58;
  uint local_50;
  uint local_4c;
  undefined8 local_48;
  long local_40;
  
  bVar25 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglCritical_section::enter((rglCritical_section *)&DAT_044de820,true);
                    /* try { // try from 00ea704d to 00ea70e8 has its CatchHandler @ 00ea8188 */
  local_ac8 = (double)DXUtil_Timer(5);
  local_ad0 = 1;
  do {
    lVar14 = (long)local_ad0;
    lVar5 = lVar14 * 0x103c8;
    if ((&DAT_03117f78)[lVar14 * 0x40f2] != 0) {
      local_b00 = 0.10000000149011612;
      if ((&DAT_03117f78)[lVar14 * 0x40f2] == 2) {
        if (*(char *)(lVar5 + 0x31272f8) == '\0') {
          local_b00 = (double)*(float *)(&DAT_031274b0 + lVar5);
        }
        else {
          fVar26 = ((float)*(ushort *)(&DAT_0312748e + lVar5) / 0.001) * 0.7;
          uVar4 = -(uint)(fVar26 <= 0.1);
          fVar26 = (float)((uint)fVar26 & uVar4 | ~uVar4 & 0x3dcccccd);
          if (*(float *)(&DAT_031274b0 + lVar5) <= fVar26) {
            local_b00 = (double)fVar26;
          }
          else {
            local_b00 = (double)*(float *)(&DAT_031274b0 + lVar5);
          }
        }
      }
      if (*(double *)(&DAT_031274c0 + lVar14 * 0x103c8) <= local_ac8 - local_b00) {
        local_acc = Network_common::get_minimum_event_first_sent_packet_no(&local_ad0);
        if (DAT_040f33e0 < local_acc + 8000U) {
          lVar5 = lVar14 * 0x103c8;
          if (((*(long *)(&DAT_031273a0 + lVar5) - *(long *)(&DAT_03127398 + lVar5) >> 3) *
               -0xed7303b5cc0ed73 != 0) &&
             (*(double *)(&DAT_031273b0 + lVar5) <= local_ac8 &&
              local_ac8 != *(double *)(&DAT_031273b0 + lVar5))) {
            lVar23 = 0;
            uVar22 = 0;
            do {
              if (((&DAT_03117f98)[lVar5] == '\0') &&
                 ((basic_game._32304_4_ == 1 || ((&DAT_03117f78)[lVar14 * 0x40f2] != 0)))) {
                puVar13 = (undefined8 *)(&DAT_03127388)[lVar14 * 0x2079];
                if (puVar13 == (undefined8 *)(&DAT_03127390)[lVar14 * 0x2079]) {
                    /* try { // try from 00ea7945 to 00ea795d has its CatchHandler @ 00ea8188 */
                  std::vector<MPL_event,std::allocator<MPL_event>>::
                  _M_emplace_back_aux<MPL_event_const&>
                            ((vector<MPL_event,std::allocator<MPL_event>> *)(&DAT_03127380 + lVar5),
                             (MPL_event *)(lVar23 + *(long *)(&DAT_03127398 + lVar5)));
                }
                else {
                  if (puVar13 != (undefined8 *)0x0) {
                    pMVar16 = (MPL_event *)(lVar23 + *(long *)(&DAT_03127398 + lVar5));
                    puVar12 = puVar13;
                    for (lVar10 = 0x45; lVar10 != 0; lVar10 = lVar10 + -1) {
                      *puVar12 = *(undefined8 *)pMVar16;
                      pMVar16 = pMVar16 + (ulong)bVar25 * -0x10 + 8;
                      puVar12 = puVar12 + (ulong)bVar25 * -2 + 1;
                    }
                  }
                  (&DAT_03127388)[lVar14 * 0x2079] = puVar13 + 0x45;
                }
              }
              uVar22 = uVar22 + 1;
              lVar23 = lVar23 + 0x228;
            } while (uVar22 < (ulong)((*(long *)(&DAT_031273a0 + lVar5) -
                                       *(long *)(&DAT_03127398 + lVar5) >> 3) * -0xed7303b5cc0ed73))
            ;
            iVar15 = (&DAT_03117f78)[lVar14 * 0x40f2];
            *(long *)(&DAT_031273a0 + lVar5) = *(long *)(&DAT_03127398 + lVar5);
            if (iVar15 != 0) {
              Multiplayer_data::disconnect_player_later
                        ((Multiplayer_data *)&multiplayer_data,&local_ad0);
            }
          }
          local_648 = 0;
          local_644 = 12000;
          local_60 = (undefined1 *)0x0;
          local_4c = 0;
          local_50 = 0;
          local_48 = 0;
          local_58 = local_640;
                    /* try { // try from 00ea7275 to 00ea74ec has its CatchHandler @ 00ea815c */
          Network_common::packet_add_id(&local_ad0,(Network_buffer *)&local_648);
          iVar15 = (&DAT_031272d8)[(long)local_ad0 * 0x40f2];
          if (local_644 < (int)(local_50 + 0x10)) {
            do {
              local_644 = local_644 * 2;
            } while (local_644 < (int)(local_50 + 0x10));
            puVar6 = operator_new__((long)(local_644 >> 3));
            memcpy(puVar6,local_58,
                   (long)(int)((((int)local_50 >> 3) + 1) - (uint)((local_50 & 7) == 0)));
            if (local_60 != (undefined1 *)0x0) {
              ::operator_delete(local_60);
            }
            local_60 = puVar6;
            local_58 = puVar6;
          }
          else {
          }
          if (iVar15 < 1) {
            iVar15 = 1;
          }
          uVar4 = (int)local_4c >> 5;
          uVar9 = local_4c & 0x1f;
          uVar20 = (iVar15 - 1U) % 0xffdc + 1 & 0xffff;
          if (uVar9 == 0) {
            *(uint *)(local_58 + (ulong)uVar4 * 4) = uVar20;
          }
          else {
            uVar11 = 0x20 - uVar9;
            sVar8 = (sbyte)uVar9;
            if (uVar11 < 0x11) {
              *(uint *)(local_58 + (ulong)uVar4 * 4) =
                   ~(*(int *)(basic_game + (ulong)uVar11 * 4 + 0x7e34) << sVar8) &
                   *(uint *)(local_58 + (ulong)uVar4 * 4) | uVar20 << sVar8;
              if (uVar11 != 0x10) {
                *(uint *)(local_58 + (ulong)(uVar4 + 1) * 4) =
                     (uVar20 & *(uint *)(basic_game + (ulong)(0x10 - uVar11) * 4 + 0x7e34) <<
                               ((byte)uVar11 & 0x1f)) >> ((byte)uVar11 & 0x1f) |
                     ~*(uint *)(basic_game + (ulong)(0x10 - uVar11) * 4 + 0x7e34) &
                     *(uint *)(local_58 + (ulong)(uVar4 + 1) * 4);
              }
            }
            else {
              *(uint *)(local_58 + (ulong)uVar4 * 4) =
                   uVar20 << sVar8 |
                   ~(basic_game._32372_4_ << sVar8) & *(uint *)(local_58 + (ulong)uVar4 * 4);
            }
          }
          local_4c = local_4c + 0x10;
          uVar4 = local_50 + 0x10;
          local_ad2 = 0;
          lVar5 = lVar14 * 0x103c8;
          __src_00 = *(void **)(lVar5 + 0x31273b8);
          local_50 = uVar4;
          if (*(void **)(lVar5 + 0x31273c0) == __src_00) {
            pPVar7 = ::operator_new(0xc400);
            lVar23 = lVar14 * 0x103c8;
            *(undefined4 *)(pPVar7 + 0x10) = 0;
            *(undefined4 *)(pPVar7 + 0x14) = 0;
            *(undefined4 *)pPVar7 = 0;
            *(undefined8 *)(pPVar7 + 8) = 0;
            puVar13 = *(undefined8 **)(lVar23 + 0x31273d8);
            local_ab8 = pPVar7;
            if (puVar13 == *(undefined8 **)(&DAT_031273e0 + lVar23)) {
              std::vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>>::
              _M_emplace_back_aux<Packet_contents_rec*const&>
                        ((vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>> *)
                         (&DAT_031273d0 + lVar23),&local_ab8);
              pPVar7 = local_ab8;
            }
            else {
              if (puVar13 == (undefined8 *)0x0) {
                lVar23 = 0;
              }
              else {
                *puVar13 = pPVar7;
                lVar23 = *(long *)(lVar23 + 0x31273d8);
              }
              *(long *)(lVar14 * 0x103c8 + 0x31273d8) = lVar23 + 8;
            }
          }
          else {
            puVar13 = *(undefined8 **)(lVar5 + 0x31273c0);
            uVar21 = ((long)*(void **)(lVar5 + 0x31273c0) - (long)__src_00 >> 3) - 1;
            local_ac0 = *(Packet_contents_rec **)((long)__src_00 + uVar21 * 8);
            sVar19 = (long)puVar13 - (long)__src_00;
            uVar22 = (long)sVar19 >> 3;
            if (uVar22 < uVar21) {
              uVar21 = uVar21 - uVar22;
              if ((ulong)(*(long *)(lVar5 + 0x31273c8) - (long)puVar13 >> 3) < uVar21) {
                uVar17 = (long)puVar13 - (long)__src_00 >> 3;
                if (0x1fffffffffffffff - uVar17 < uVar21) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ea8152 to 00ea8156 has its CatchHandler @ 00ea815c */
                  std::__throw_length_error("vector::_M_default_append");
                }
                uVar24 = uVar17;
                if (uVar17 <= uVar21) {
                  uVar24 = uVar21;
                }
                uVar18 = uVar17 + uVar24;
                if ((CARRY8(uVar17,uVar24)) || (0x1fffffffffffffff < uVar18)) {
                  uVar18 = 0xfffffffffffffff8;
LAB_00ea8099:
                  __dest_00 = ::operator_new(uVar18);
                  lVar23 = uVar18 + (long)__dest_00;
                  __src_00 = *(void **)(lVar14 * 0x103c8 + 0x31273b8);
                  sVar19 = *(long *)(lVar14 * 0x103c8 + 0x31273c0) - (long)__src_00;
                  uVar22 = (long)sVar19 >> 3;
                }
                else {
                  lVar23 = 0;
                  __dest_00 = (void *)0x0;
                  if (uVar18 != 0) {
                    uVar18 = uVar18 * 8;
                    goto LAB_00ea8099;
                  }
                }
                if (uVar22 != 0) {
                  __dest_00 = memmove(__dest_00,__src_00,sVar19);
                }
                uVar22 = uVar21;
                puVar13 = (undefined8 *)(sVar19 + (long)__dest_00);
                do {
                  *puVar13 = 0;
                  puVar13 = puVar13 + 1;
                  uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                if (__src_00 != (void *)0x0) {
                  ::operator_delete(__src_00);
                }
                lVar10 = lVar14 * 0x103c8;
                *(void **)(lVar10 + 0x31273b8) = __dest_00;
                *(undefined8 **)(lVar10 + 0x31273c0) =
                     (undefined8 *)(sVar19 + (long)__dest_00) + uVar21;
                *(long *)(lVar10 + 0x31273c8) = lVar23;
              }
              else {
                uVar22 = uVar21;
                puVar12 = puVar13;
                do {
                  *puVar12 = 0;
                  puVar12 = puVar12 + 1;
                  uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                *(undefined8 **)(lVar14 * 0x103c8 + 0x31273c0) = puVar13 + uVar21;
              }
            }
            else if (uVar21 < uVar22) {
              *(void **)(lVar5 + 0x31273c0) = (void *)((long)__src_00 + uVar21 * 8);
            }
            lVar23 = lVar14 * 0x103c8;
            puVar13 = *(undefined8 **)(lVar23 + 0x31273d8);
            if (puVar13 == *(undefined8 **)(&DAT_031273e0 + lVar23)) {
                    /* try { // try from 00ea7f54 to 00ea812b has its CatchHandler @ 00ea815c */
              std::vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>>::
              _M_emplace_back_aux<Packet_contents_rec*const&>
                        ((vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>> *)
                         (&DAT_031273d0 + lVar23),&local_ac0);
              pPVar7 = local_ac0;
            }
            else {
              lVar10 = 0;
              if (puVar13 != (undefined8 *)0x0) {
                *puVar13 = local_ac0;
                lVar10 = *(long *)(lVar23 + 0x31273d8);
              }
              *(long *)(lVar14 * 0x103c8 + 0x31273d8) = lVar10 + 8;
              pPVar7 = local_ac0;
            }
          }
          *(undefined4 *)(pPVar7 + 0x10) = 0;
          *(undefined4 *)(pPVar7 + 0x14) = 0;
          *(undefined4 *)pPVar7 = 0;
          *(undefined8 *)(pPVar7 + 8) = 0;
          bVar2 = Network_common::packet_add_events
                            (&local_ad0,(Network_buffer *)&local_648,&local_acc,pPVar7,&local_ac8,
                             &local_ad2);
          if (((&DAT_03117f78)[lVar14 * 0x40f2] == 1) && (local_ad2 == 0)) {
            __dest = *(long **)(&DAT_031273d0 + lVar5);
            lVar23 = *(long *)(lVar5 + 0x31273d8) - (long)__dest >> 3;
            if (lVar23 != 0) {
              if ((Packet_contents_rec *)*__dest != pPVar7) {
                lVar10 = 0;
                do {
                  __dest = __dest + 1;
                  if (lVar10 == lVar23 + -1) goto LAB_00ea77a6;
                  lVar10 = lVar10 + 1;
                } while ((Packet_contents_rec *)*__dest != pPVar7);
              }
              lVar23 = lVar14 * 0x103c8;
              __src = __dest + 1;
              local_ab0 = pPVar7;
              if (__src == *(long **)(lVar23 + 0x31273d8)) {
                sVar19 = 0;
              }
              else {
                sVar19 = (long)*(long **)(lVar23 + 0x31273d8) - (long)__src;
                if ((long)sVar19 >> 3 != 0) {
                  __dest = memmove(__dest,__src,sVar19);
                  sVar19 = *(long *)(lVar23 + 0x31273d8) - (long)__src;
                }
              }
              lVar10 = lVar14 * 0x103c8;
              *(size_t *)(lVar23 + 0x31273d8) = (long)__dest + sVar19;
              puVar13 = *(undefined8 **)(lVar10 + 0x31273c0);
              if (puVar13 == *(undefined8 **)(lVar10 + 0x31273c8)) {
                std::vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>>::
                _M_emplace_back_aux<Packet_contents_rec*const&>
                          ((vector<Packet_contents_rec*,std::allocator<Packet_contents_rec*>> *)
                           (lVar5 + 0x31273b8),&local_ab0);
              }
              else {
                lVar5 = 0;
                if (puVar13 != (undefined8 *)0x0) {
                  *puVar13 = local_ab0;
                  lVar5 = *(long *)(lVar10 + 0x31273c0);
                }
                *(long *)(lVar14 * 0x103c8 + 0x31273c0) = lVar5 + 8;
              }
            }
          }
          else {
            lVar5 = lVar14 * 0x103c8;
            *(byte *)(lVar5 + 0x31272f8) = bVar2 ^ 1;
            *(int *)(lVar5 + 0x31274dc) = *(int *)(lVar5 + 0x31274dc) + 1;
            *(double *)(pPVar7 + 8) = local_ac8;
            *(int *)pPVar7 = local_648;
            *(int *)(lVar5 + 0x31274b4) =
                 (int)((float)*(int *)(lVar5 + 0x31274b4) * 0.9 +
                      (float)(int)(local_50 - uVar4) * 0.1);
            if (0x578 < (int)(((int)local_50 >> 3) + (uint)((local_50 & 7) != 0))) {
              rglString::rglString(local_a08,"Packet size exceeded 1400 bytes: ");
                    /* try { // try from 00ea74fa to 00ea74fe has its CatchHandler @ 00ea818d */
              rglString::append((rglString *)&DAT_0449efd0,local_a08);
              rglString::~rglString(local_a08);
                    /* try { // try from 00ea7516 to 00ea751a has its CatchHandler @ 00ea815c */
              rglString::rglString(local_aa8," ");
                    /* try { // try from 00ea7525 to 00ea7529 has its CatchHandler @ 00ea819f */
              rglString::append((rglString *)&DAT_0449efd0,local_aa8);
              rglString::~rglString(local_aa8);
              pFVar1 = DAT_0449f068;
              if (DAT_0449efc4 != '\0') {
                if (DAT_0449f072 == '\0') {
                  if (DAT_0449f071 != '\0') {
                    if (DAT_0449efc8 < DAT_0449efe4) {
                      iVar15 = DAT_0449efe4 - DAT_0449efc8;
                      lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
                      fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar15,pFVar1);
                      DAT_0449efc8 = DAT_0449efe4;
                      fflush(DAT_0449f068);
                    }
                  }
                }
                else {
                  rglString::clear((rglString *)&DAT_0449efd0);
                }
              }
              local_ab0 = (Packet_contents_rec *)
                          CONCAT44(local_ab0._4_4_,
                                   ((int)local_50 >> 3) + (uint)((local_50 & 7) != 0));
                    /* try { // try from 00ea756d to 00ea76bc has its CatchHandler @ 00ea815c */
              (**(code **)(rgl_log + 0x30))(&rgl_log,&local_ab0);
            }
            append_player_movement_data(this,(Network_buffer *)&local_648,local_ad0);
            if (0x578 < (int)(((int)local_50 >> 3) + (uint)((local_50 & 7) != 0))) {
              rglString::rglString(local_8c8,"Packet size exceeded 1400 bytes: ");
                    /* try { // try from 00ea7be7 to 00ea7beb has its CatchHandler @ 00ea81c0 */
              rglString::append((rglString *)&DAT_0449efd0,local_8c8);
              rglString::~rglString(local_8c8);
                    /* try { // try from 00ea7c06 to 00ea7c0a has its CatchHandler @ 00ea815c */
              rglString::rglString(local_968," ");
                    /* try { // try from 00ea7c18 to 00ea7c1c has its CatchHandler @ 00ea81d2 */
              rglString::append((rglString *)&DAT_0449efd0,local_968);
              rglString::~rglString(local_968);
              pFVar1 = DAT_0449f068;
              if (DAT_0449efc4 != '\0') {
                if (DAT_0449f072 == '\0') {
                  if (DAT_0449f071 != '\0') {
                    if (DAT_0449efc8 < DAT_0449efe4) {
                      iVar15 = DAT_0449efe4 - DAT_0449efc8;
                      lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
                      fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar15,pFVar1);
                      DAT_0449efc8 = DAT_0449efe4;
                      fflush(DAT_0449f068);
                    }
                  }
                }
                else {
                  rglString::clear((rglString *)&DAT_0449efd0);
                }
              }
              local_ab0 = (Packet_contents_rec *)
                          CONCAT44(local_ab0._4_4_,
                                   ((int)local_50 >> 3) + (uint)((local_50 & 7) != 0));
                    /* try { // try from 00ea7c63 to 00ea7e57 has its CatchHandler @ 00ea815c */
              (**(code **)(rgl_log + 0x30))(&rgl_log,&local_ab0);
            }
            if ((bVar2 == 0) || ((&DAT_03127310)[(long)local_ad0 * 0x40f2] != 1)) {
              iVar15 = 2;
              do {
                if (local_644 < (int)(local_50 + 5)) {
                  do {
                    local_644 = local_644 * 2;
                  } while (local_644 < (int)(local_50 + 5));
                    /* try { // try from 00ea797b to 00ea7bd9 has its CatchHandler @ 00ea815c */
                  puVar6 = operator_new__((long)(local_644 >> 3));
                  memcpy(puVar6,local_58,
                         (long)(int)((((int)local_50 >> 3) + 1) - (uint)((local_50 & 7) == 0)));
                  if (local_60 != (undefined1 *)0x0) {
                    ::operator_delete(local_60);
                  }
                  local_60 = puVar6;
                  local_58 = puVar6;
                }
                else {
                }
                uVar9 = (int)local_4c >> 5;
                uVar4 = local_4c & 0x1f;
                if (uVar4 == 0) {
                  *(undefined4 *)(local_58 + (ulong)uVar9 * 4) = 0;
                }
                else {
                  uVar20 = 0x20 - uVar4;
                  if (uVar20 < 5) {
                    *(uint *)(local_58 + (ulong)uVar9 * 4) =
                         *(uint *)(local_58 + (ulong)uVar9 * 4) &
                         ~(*(int *)(basic_game + (ulong)uVar20 * 4 + 0x7e34) << (sbyte)uVar4);
                    if (uVar20 != 4) {
                      *(uint *)(local_58 + (ulong)(uVar9 + 1) * 4) =
                           *(uint *)(local_58 + (ulong)(uVar9 + 1) * 4) &
                           ~*(uint *)(basic_game + (ulong)(4 - uVar20) * 4 + 0x7e34);
                    }
                  }
                  else {
                    *(uint *)(local_58 + (ulong)uVar9 * 4) =
                         *(uint *)(local_58 + (ulong)uVar9 * 4) &
                         ~(basic_game._32324_4_ << (sbyte)uVar4);
                  }
                }
                uVar22 = (ulong)(uint)((int)(local_4c + 4) >> 5);
                uVar4 = local_4c + 4 & 0x1f;
                if (uVar4 == 0) {
                  *(undefined4 *)(local_58 + uVar22 * 4) = 0;
                }
                else {
                  *(uint *)(local_58 + uVar22 * 4) =
                       *(uint *)(local_58 + uVar22 * 4) & ~(basic_game._32312_4_ << (sbyte)uVar4);
                }
                local_4c = local_4c + 5;
                local_50 = local_50 + 5;
                iVar15 = iVar15 + -1;
              } while (iVar15 != 0);
            }
            else {
              append_replication_data_to_packet
                        ((Network_buffer *)this,&local_648,(Packet_contents_rec *)&local_ad0,
                         (rglStable_vector *)pPVar7,(Network_player *)(cur_mission + 8));
            }
            if (0x578 < (int)(((int)local_50 >> 3) + (uint)((local_50 & 7) != 0))) {
              rglString::rglString(local_788,"Packet size exceeded 1400 bytes: ");
                    /* try { // try from 00ea76ca to 00ea76ce has its CatchHandler @ 00ea81ae */
              rglString::append((rglString *)&DAT_0449efd0,local_788);
              rglString::~rglString(local_788);
                    /* try { // try from 00ea76e9 to 00ea76ed has its CatchHandler @ 00ea815c */
              rglString::rglString(local_828," ");
                    /* try { // try from 00ea76fb to 00ea76ff has its CatchHandler @ 00ea8211 */
              rglString::append((rglString *)&DAT_0449efd0,local_828);
              rglString::~rglString(local_828);
              pFVar1 = DAT_0449f068;
              if (DAT_0449efc4 != '\0') {
                if (DAT_0449f072 == '\0') {
                  if (DAT_0449f071 != '\0') {
                    if (DAT_0449efc8 < DAT_0449efe4) {
                      iVar15 = DAT_0449efe4 - DAT_0449efc8;
                      lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
                      fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar15,pFVar1);
                      DAT_0449efc8 = DAT_0449efe4;
                      fflush(DAT_0449f068);
                    }
                  }
                }
                else {
                  rglString::clear((rglString *)&DAT_0449efd0);
                }
              }
              local_ab0 = (Packet_contents_rec *)
                          CONCAT44(local_ab0._4_4_,
                                   ((int)local_50 >> 3) + (uint)((local_50 & 7) != 0));
                    /* try { // try from 00ea7746 to 00ea77df has its CatchHandler @ 00ea815c */
              (**(code **)(rgl_log + 0x30))(&rgl_log,&local_ab0);
            }
            cVar3 = Network_manager::send_unreliable_packet_to_player
                              ((Network_manager *)&network_manager,&local_ad0,
                               (Network_buffer *)&local_648);
            if (cVar3 == '\0') {
              disconnect_player_immediate(this,&local_ad0);
            }
            else {
              fVar26 = (float)(*(double *)(&DAT_031274c0 + lVar14 * 0x103c8) + local_b00);
              if ((float)(*(double *)(&DAT_031274c0 + lVar14 * 0x103c8) + local_b00) <=
                  (float)(local_ac8 - local_b00)) {
                fVar26 = (float)(local_ac8 - local_b00);
              }
              *(double *)(&DAT_031274c0 + lVar14 * 0x103c8) = (double)fVar26;
            }
          }
LAB_00ea77a6:
          if (local_60 != (undefined1 *)0x0) {
            ::operator_delete(local_60);
          }
        }
        else {
                    /* try { // try from 00ea78ca to 00ea78fb has its CatchHandler @ 00ea8188 */
          disconnect_player_immediate(this,&local_ad0);
        }
      }
    }
    local_ad0 = local_ad0 + 1;
    if (0xf9 < local_ad0) {
      iVar15 = mbnet_protocol_send_outgoing_commands(DAT_044de890);
      if (iVar15 == -1) {
                    /* try { // try from 00ea7e6a to 00ea7e6e has its CatchHandler @ 00ea8188 */
        rglString::rglString((rglString *)&local_648,"Error sending outgoing packets\n");
                    /* try { // try from 00ea7e7c to 00ea7e80 has its CatchHandler @ 00ea81e7 */
        rglString::append((rglString *)&DAT_0449efd0,(rglString *)&local_648);
        rglString::~rglString((rglString *)&local_648);
                    /* try { // try from 00ea7e9b to 00ea7e9f has its CatchHandler @ 00ea8188 */
        rglString::rglString(local_6e8," ");
                    /* try { // try from 00ea7ead to 00ea7eb1 has its CatchHandler @ 00ea81fc */
        rglString::append((rglString *)&DAT_0449efd0,local_6e8);
        rglString::~rglString(local_6e8);
        pFVar1 = DAT_0449f068;
        if (DAT_0449efc4 != '\0') {
          if (DAT_0449f072 == '\0') {
            if (DAT_0449f071 != '\0') {
              if (DAT_0449efc8 < DAT_0449efe4) {
                iVar15 = DAT_0449efe4 - DAT_0449efc8;
                    /* try { // try from 00ea7f0b to 00ea7f42 has its CatchHandler @ 00ea8188 */
                lVar5 = rglString::char_p((rglString *)&DAT_0449efd0);
                fwrite((void *)(lVar5 + DAT_0449efc8),1,(long)iVar15,pFVar1);
                DAT_0449efc8 = DAT_0449efe4;
                fflush(DAT_0449f068);
              }
            }
          }
          else {
                    /* try { // try from 00ea8143 to 00ea8147 has its CatchHandler @ 00ea8188 */
            rglString::clear((rglString *)&DAT_0449efd0);
          }
        }
      }
      rglCritical_section::leave((rglCritical_section *)&DAT_044de820,true);
      if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

