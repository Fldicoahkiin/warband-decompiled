// Client_network::send_actions_to_server(int const&, bool, Control_rec const&)  Linux 0xe92170

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Client_network::send_actions_to_server(int const&, bool, Control_rec const&) */

undefined8 __thiscall
Client_network::send_actions_to_server
          (Client_network *this,int *param_1,bool param_2,Control_rec *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  FILE *__s;
  char cVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  int *piVar10;
  void *pvVar11;
  short *psVar12;
  size_t __n;
  void *__dest;
  uint *puVar13;
  sbyte sVar14;
  sbyte sVar15;
  long lVar16;
  float *pfVar17;
  byte *pbVar18;
  ulong uVar19;
  uint uVar20;
  undefined8 uVar21;
  int iVar22;
  uint uVar23;
  MPL_event *pMVar24;
  undefined8 *puVar25;
  undefined2 *puVar26;
  undefined8 *puVar27;
  uint uVar28;
  uint uVar29;
  ulong uVar30;
  long lVar31;
  long lVar32;
  long in_FS_OFFSET;
  bool bVar33;
  byte bVar34;
  float fVar35;
  float fVar36;
  double dVar37;
  double dVar38;
  float local_f10;
  float *local_ef0;
  float *local_ee0;
  short local_ed6;
  ushort local_ed4;
  ushort local_ed2;
  int local_ed0;
  int local_ecc;
  int local_ec8;
  int local_ec4;
  int local_ec0;
  int local_ebc;
  uint local_eb8;
  float local_eb4;
  double local_eb0;
  undefined8 local_ea8;
  int *local_ea0;
  int *local_e98;
  MPL_event local_e88 [8];
  undefined2 local_e80;
  uint local_c58;
  int local_c54;
  uint local_c50 [376];
  uint *local_670;
  uint *local_668;
  uint local_660;
  uint local_65c;
  undefined8 local_658;
  undefined8 local_648;
  undefined8 local_640 [188];
  void *local_60;
  undefined8 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  long local_40;
  
  bVar34 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_eb0 = (double)DXUtil_Timer(5);
  lVar9 = (long)*param_1;
  bVar33 = true;
  if (DAT_040f3450 == *(int *)(param_3 + 0x20)) {
    bVar33 = DAT_040f344c != *(int *)(param_3 + 0x1c);
  }
  fVar36 = *(float *)(&DAT_031274b0 + lVar9 * 0x103c8);
  if (DAT_03117f10 < 0) {
    fVar36 = 0.1;
  }
  lVar32 = lVar9 * 0x103c8;
  if (((*(long *)(&DAT_031273a0 + lVar32) - *(long *)(&DAT_03127398 + lVar32) >> 3) *
       -0xed7303b5cc0ed73 != 0) &&
     (*(double *)(&DAT_031273b0 + lVar32) <= local_eb0 &&
      local_eb0 != *(double *)(&DAT_031273b0 + lVar32))) {
    lVar31 = 0;
    uVar30 = 0;
    do {
      if (((&DAT_03117f98)[lVar32] == '\0') &&
         ((basic_game._32304_4_ == 1 || ((&DAT_03117f78)[lVar9 * 0x40f2] != 0)))) {
        puVar27 = (&DAT_03127388)[lVar9 * 0x2079];
        if (puVar27 == (&DAT_03127390)[lVar9 * 0x2079]) {
          std::vector<MPL_event,std::allocator<MPL_event>>::_M_emplace_back_aux<MPL_event_const&>
                    ((vector<MPL_event,std::allocator<MPL_event>> *)(&DAT_03127380 + lVar32),
                     (MPL_event *)(lVar31 + *(long *)(&DAT_03127398 + lVar32)));
        }
        else {
          if (puVar27 != (undefined8 *)0x0) {
            pMVar24 = (MPL_event *)(lVar31 + *(long *)(&DAT_03127398 + lVar32));
            puVar25 = puVar27;
            for (lVar16 = 0x45; lVar16 != 0; lVar16 = lVar16 + -1) {
              *puVar25 = *(undefined8 *)pMVar24;
              pMVar24 = pMVar24 + (ulong)bVar34 * -0x10 + 8;
              puVar25 = puVar25 + (ulong)bVar34 * -2 + 1;
            }
          }
          (&DAT_03127388)[lVar9 * 0x2079] = puVar27 + 0x45;
        }
      }
      uVar30 = uVar30 + 1;
      lVar31 = lVar31 + 0x228;
    } while (uVar30 < (ulong)((*(long *)(&DAT_031273a0 + lVar32) - *(long *)(&DAT_03127398 + lVar32)
                              >> 3) * -0xed7303b5cc0ed73));
    *(long *)(&DAT_031273a0 + lVar32) = *(long *)(&DAT_03127398 + lVar32);
  }
  if ((bVar33) || (*(double *)(&DAT_031274c0 + lVar9 * 0x103c8) <= local_eb0 - (double)fVar36)) {
    if (basic_game[0x7f60] == '\0') {
      if (DAT_03117f10 < 0) {
LAB_00e92382:
        if ((((long)(&DAT_03127388)[lVar9 * 0x2079] - *(long *)(&DAT_03127380 + lVar9 * 0x103c8) >>
             3) * -0xed7303b5cc0ed73 == 0) && (DAT_044deaa8 == '\0')) goto LAB_00e92319;
      }
      else {
LAB_00e92372:
        if ((&DAT_03127310)[(long)DAT_03117f10 * 0x40f2] != 1) goto LAB_00e92382;
      }
      local_ed0 = Network_common::get_minimum_event_first_sent_packet_no(param_1);
      if (local_ed0 + 8000U <= DAT_040f33e0) {
        uVar21 = 0;
        goto LAB_00e9231e;
      }
      local_668 = local_c50;
      local_c58 = 0;
      local_c54 = 12000;
      local_670 = (uint *)0x0;
      local_65c = 0;
      local_660 = 0;
      local_658 = 0;
      if (this[0x178] != (Client_network)0x0) {
        local_ea8 = (void *)0x0;
        local_ea0 = (int *)0x0;
        local_e98 = (int *)0x0;
        fVar35 = (float)rgl_cur_msec / 100000.0;
        fVar36 = *(float *)(this + 0x15c);
        if ((fVar36 == 0.0) || ((fVar36 != -1.0 && (fVar35 - 3.0 <= fVar36)))) {
          uVar23 = (uint)NAN(fVar36);
          if (fVar36 != 0.0) {
            uVar23 = 1;
          }
        }
        else {
          local_ec4 = -1;
          std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                    ((vector<int,std::allocator<int>> *)&local_ea8,&local_ec4);
          uVar23 = 0;
          *(float *)(this + 0x15c) = fVar35;
        }
        local_ecc = 0;
        lVar31 = *(long *)(this + 0x168);
        lVar32 = *(long *)(this + 0x160);
        piVar10 = local_ea0;
        if (lVar31 - lVar32 >> 2 != 0) {
          uVar30 = 0;
          do {
            fVar36 = *(float *)(lVar32 + uVar30 * 4);
            if (fVar36 <= 0.0) {
LAB_00e92a83:
              lVar32 = *(long *)(this + 0x160);
            }
            else {
              if (fVar35 - 3.0 <= fVar36) {
                uVar23 = uVar23 + 1;
                goto LAB_00e92a83;
              }
              if (local_e98 == piVar10) {
                    /* try { // try from 00e9386e to 00e93872 has its CatchHandler @ 00e93907 */
                std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                          ((vector<int,std::allocator<int>> *)&local_ea8,&local_ecc);
                lVar31 = *(long *)(this + 0x168);
              }
              else {
                if (piVar10 != (int *)0x0) {
                  *piVar10 = local_ecc;
                }
                local_ea0 = piVar10 + 1;
              }
              lVar32 = *(long *)(this + 0x160);
              *(float *)(lVar32 + (long)local_ecc * 4) = fVar35;
              piVar10 = local_ea0;
            }
            local_ecc = local_ecc + 1;
            uVar30 = (ulong)local_ecc;
          } while (uVar30 < (ulong)(lVar31 - lVar32 >> 2));
        }
        while ((lVar32 = (long)piVar10 - (long)local_ea8 >> 2, (ulong)(lVar32 + (int)uVar23) < 0x12
               && (*(int *)(this + 0x158) == 0))) {
          pfVar17 = *(float **)(this + 0x168);
          local_ec8 = (int)((long)pfVar17 - *(long *)(this + 0x160) >> 2);
          if (local_e98 == piVar10) {
            std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                      ((vector<int,std::allocator<int>> *)&local_ea8,&local_ec8);
            pfVar17 = *(float **)(this + 0x168);
          }
          else {
            if (piVar10 != (int *)0x0) {
              *piVar10 = local_ec8;
            }
            local_ea0 = piVar10 + 1;
          }
          if (*(float **)(this + 0x170) == pfVar17) {
            pvVar11 = *(void **)(this + 0x160);
            __n = (long)pfVar17 - (long)pvVar11;
            uVar30 = (long)__n >> 2;
            if (uVar30 == 0) {
              uVar30 = 4;
LAB_00e93640:
                    /* try { // try from 00e93643 to 00e93723 has its CatchHandler @ 00e93907 */
              __dest = ::operator_new(uVar30);
              lVar32 = uVar30 + (long)__dest;
              pvVar11 = *(void **)(this + 0x160);
              __n = *(long *)(this + 0x168) - (long)pvVar11;
              uVar30 = (long)__n >> 2;
            }
            else {
              uVar19 = uVar30 * 2;
              if ((uVar19 < uVar30) || (0x3fffffffffffffff < uVar19)) {
                uVar30 = 0xfffffffffffffffc;
                goto LAB_00e93640;
              }
              if (uVar19 != 0) {
                uVar30 = uVar30 << 3;
                goto LAB_00e93640;
              }
              lVar32 = 0;
              __dest = (void *)0x0;
            }
            pfVar17 = (float *)((long)__dest + __n);
            if (pfVar17 != (float *)0x0) {
              *pfVar17 = fVar35;
            }
            if (uVar30 == 0) {
              if (pvVar11 != (void *)0x0) goto LAB_00e93697;
            }
            else {
              memmove(__dest,pvVar11,__n);
LAB_00e93697:
              ::operator_delete(pvVar11);
            }
            *(void **)(this + 0x160) = __dest;
            *(float **)(this + 0x168) = pfVar17 + 1;
            *(long *)(this + 0x170) = lVar32;
          }
          else {
            if (pfVar17 != (float *)0x0) {
              *pfVar17 = fVar35;
            }
            *(float **)(this + 0x168) = pfVar17 + 1;
          }
          piVar10 = local_ea0;
        }
        uVar30 = 0;
        if (lVar32 != 0) {
          do {
                    /* try { // try from 00e93428 to 00e93486 has its CatchHandler @ 00e93907 */
            MPL_event::MPL_event((MPL_event *)&local_648);
            Network_manager::get_request_scene_event
                      ((Network_manager *)&network_manager,(MPL_event *)&local_648,&DAT_040f30dc,
                       (int *)((long)local_ea8 + uVar30 * 4));
            if ((DAT_03117f98 == '\0') && ((basic_game._32304_4_ == 1 || (DAT_03117f78 != 0)))) {
              if (DAT_03127388 == DAT_03127390) {
                std::vector<MPL_event,std::allocator<MPL_event>>::
                _M_emplace_back_aux<MPL_event_const&>
                          ((vector<MPL_event,std::allocator<MPL_event>> *)&DAT_03127380,
                           (MPL_event *)&local_648);
              }
              else {
                if (DAT_03127388 != (undefined8 *)0x0) {
                  pMVar24 = (MPL_event *)&local_648;
                  puVar27 = DAT_03127388;
                  for (lVar32 = 0x45; lVar32 != 0; lVar32 = lVar32 + -1) {
                    *puVar27 = *(undefined8 *)pMVar24;
                    pMVar24 = pMVar24 + (ulong)bVar34 * -0x10 + 8;
                    puVar27 = puVar27 + (ulong)bVar34 * -2 + 1;
                  }
                }
                DAT_03127388 = DAT_03127388 + 0x45;
              }
            }
            uVar30 = uVar30 + 1;
          } while (uVar30 < (ulong)((long)local_ea0 - (long)local_ea8 >> 2));
        }
        if (local_ea8 != (void *)0x0) {
          ::operator_delete(local_ea8);
        }
      }
      if (param_2) {
        MPL_event::MPL_event(local_e88);
        local_648 = 0x2ee000000000;
        local_58 = local_640;
        local_e80 = 1;
        local_60 = (void *)0x0;
        local_4c = 0;
        local_50 = 0;
        local_48 = 0;
        local_ea8 = (void *)((ulong)local_ea8 & 0xffffffff00000000);
        local_eb4 = 4.48416e-44;
                    /* try { // try from 00e92939 to 00e9295d has its CatchHandler @ 00e938bf */
        Network_buffer::append_uint
                  ((Network_buffer *)&local_648,(uint *)(param_3 + 0x1c),(int *)&local_eb4,
                   (int *)&local_ea8);
        MPL_event::append_buffer(local_e88,(Network_buffer *)&local_648);
        Network_player::add_event_to_send
                  ((Network_player *)(&DAT_03117f78 + lVar9 * 0x40f2),local_e88);
        lVar32 = lVar9 * 0x103c8;
        uVar30 = ((long)(&DAT_03127388)[lVar9 * 0x2079] - *(long *)(&DAT_03127380 + lVar32) >> 3) *
                 -0xed7303b5cc0ed73;
        if (0x14 < uVar30) {
          lVar31 = *(long *)(&DAT_03127380 + lVar32);
          uVar19 = 0;
          psVar12 = (short *)(lVar31 + 8);
          do {
            if ((*psVar12 != 1) &&
               ((*(uint *)(psVar12 + 0x104) == 0 ||
                (DAT_040f33e0 - 0xf < *(uint *)(psVar12 + 0x104))))) goto LAB_00e929c6;
            uVar19 = uVar19 + 1;
            psVar12 = psVar12 + 0x114;
          } while (uVar30 != uVar19);
          std::vector<MPL_event,std::allocator<MPL_event>>::_M_erase
                    ((vector<MPL_event,std::allocator<MPL_event>> *)(&DAT_03127380 + lVar32),lVar31,
                     lVar31 + -0x2b20 +
                     ((long)(&DAT_03127388)[lVar9 * 0x2079] - *(long *)(&DAT_03127380 + lVar32)));
        }
LAB_00e929c6:
        if (local_60 != (void *)0x0) {
          ::operator_delete(local_60);
        }
      }
      local_ee0 = (float *)&local_ea8;
      local_ea8 = (void *)((ulong)local_ea8 & 0xffffffff00000000);
                    /* try { // try from 00e924ae to 00e924b2 has its CatchHandler @ 00e938ee */
      Network_common::packet_add_id((int *)local_ee0,(Network_buffer *)&local_c58);
      iVar7 = local_660 + DAT_044de814;
      lVar32 = *(long *)(&DAT_031273f0 + lVar9 * 0x103c8) -
               *(long *)(&DAT_031273e8 + lVar9 * 0x103c8) >> 2;
      uVar23 = (uint)lVar32;
      if ((int)uVar23 < 0x1e) {
        if (local_c54 < iVar7) goto LAB_00e92820;
LAB_00e92502:
        local_eb4 = (float)(uVar23 & 0xffff);
        local_ea8 = (void *)CONCAT44(local_ea8._4_4_,DAT_044de814);
        append_bits_from_uint32_to_buffer
                  (local_668,(int *)&local_65c,(uint *)&local_eb4,(uint *)local_ee0);
        local_660 = local_660 + DAT_044de814;
        if (0 < (int)uVar23) goto LAB_00e9253f;
      }
      else {
        if (local_c54 < iVar7) {
          lVar32 = 0x1e;
LAB_00e92820:
          do {
            uVar23 = (uint)lVar32;
            local_c54 = local_c54 * 2;
          } while (local_c54 < iVar7);
          puVar13 = operator_new__((long)(local_c54 >> 3));
          memcpy(puVar13,local_668,
                 (long)(int)((((int)local_660 >> 3) + 1) - (uint)((local_660 & 7) == 0)));
          if (local_670 != (uint *)0x0) {
            ::operator_delete(local_670);
          }
          local_670 = puVar13;
          local_668 = puVar13;
          goto LAB_00e92502;
        }
        local_ea8 = (void *)CONCAT44(local_ea8._4_4_,DAT_044de814);
        local_eb4 = 4.2039e-44;
        uVar23 = 0x1e;
        append_bits_from_uint32_to_buffer
                  (local_668,(int *)&local_65c,(uint *)&local_eb4,(uint *)local_ee0);
        local_660 = local_660 + DAT_044de814;
LAB_00e9253f:
        local_ef0 = &local_eb4;
        lVar32 = 0;
        uVar29 = 0;
        iVar7 = 0;
        piVar10 = *(int **)(&DAT_031273e8 + lVar9 * 0x103c8);
        do {
          if (uVar29 != 0) {
            uVar20 = *(int *)((long)piVar10 + lVar32) - iVar7;
            if (uVar20 < 0x10) {
              iVar7 = local_660 + 5;
              if (iVar7 <= local_c54) {
                iVar22 = 5;
                goto LAB_00e925bb;
              }
              iVar22 = 5;
            }
            else {
              iVar22 = 5;
              uVar8 = uVar20;
              do {
                uVar8 = uVar8 >> 4;
                iVar22 = iVar22 + 5;
              } while (0xf < uVar8);
              iVar7 = local_660 + iVar22;
              if (iVar7 <= local_c54) {
                goto LAB_00e925bb;
              }
            }
            do {
              local_c54 = local_c54 * 2;
            } while (local_c54 < iVar7);
                    /* try { // try from 00e927b3 to 00e928a3 has its CatchHandler @ 00e938ee */
            pvVar11 = operator_new__((long)(local_c54 >> 3));
            puVar13 = memcpy(pvVar11,local_668,
                             (long)(int)((((int)local_660 >> 3) + 1) - (uint)((local_660 & 7) == 0))
                            );
            if (local_670 != (uint *)0x0) {
              ::operator_delete(local_670);
            }
            local_670 = puVar13;
            local_668 = puVar13;
LAB_00e925bb:
            uVar30 = (ulong)(uint)((int)local_65c >> 5);
            uVar8 = local_65c & 0x1f;
            if (uVar8 == 0) goto LAB_00e926b5;
            do {
              uVar28 = 0x20 - uVar8;
              sVar14 = (sbyte)uVar8;
              if (uVar28 < 5) {
                local_668[uVar30] =
                     ~(*(int *)(basic_game + (ulong)uVar28 * 4 + 0x7e34) << sVar14) &
                     local_668[uVar30] | uVar20 << sVar14;
                if (uVar28 != 4) {
                  local_668[(int)uVar30 + 1] =
                       ~*(uint *)(basic_game + (ulong)(4 - uVar28) * 4 + 0x7e34) &
                       local_668[(int)uVar30 + 1] |
                       (*(uint *)(basic_game + (ulong)(4 - uVar28) * 4 + 0x7e34) <<
                        ((byte)uVar28 & 0x1f) & uVar20) >> ((byte)uVar28 & 0x1f);
                }
              }
              else {
                local_668[uVar30] =
                     ~(basic_game._32324_4_ << sVar14) & local_668[uVar30] | uVar20 << sVar14;
              }
              while( true ) {
                uVar20 = uVar20 >> 4;
                uVar8 = local_65c + 4;
                uVar28 = (int)uVar8 >> 5;
                if (uVar20 == 0) {
                  if ((uVar8 & 0x1f) == 0) {
                    local_668[uVar28] = 0;
                  }
                  else {
                    local_668[uVar28] =
                         local_668[uVar28] & ~(basic_game._32312_4_ << (sbyte)(uVar8 & 0x1f));
                  }
                  local_65c = local_65c + 5;
                  local_660 = local_660 + iVar22;
                  goto LAB_00e92b37;
                }
                if ((uVar8 & 0x1f) == 0) {
                  local_668[uVar28] = 1;
                }
                else {
                  sVar14 = (sbyte)(uVar8 & 0x1f);
                  local_668[uVar28] =
                       ~(basic_game._32312_4_ << sVar14) & local_668[uVar28] | 1 << sVar14;
                }
                local_65c = local_65c + 5;
                uVar30 = (ulong)(uint)((int)local_65c >> 5);
                uVar8 = local_65c & 0x1f;
                if (uVar8 != 0) break;
LAB_00e926b5:
                local_668[uVar30] = uVar20;
              }
            } while( true );
          }
          if (*piVar10 == 0) {
            local_ed2 = 0;
            local_eb8 = 0;
            local_eb4 = 2.24208e-44;
                    /* try { // try from 00e9396d to 00e939d1 has its CatchHandler @ 00e938ee */
            Network_buffer::append_uint16
                      ((Network_buffer *)&local_c58,&local_ed2,(int *)local_ef0,(int *)&local_eb8);
          }
          else {
            uVar20 = *piVar10 - 1;
            local_ec0 = 0;
            local_ebc = 0x10;
            local_ed4 = (short)uVar20 + (short)(uVar20 / 0xffdc) * 0x24 + 1;
            Network_buffer::append_uint16
                      ((Network_buffer *)&local_c58,&local_ed4,&local_ebc,&local_ec0);
          }
LAB_00e92b37:
          piVar10 = *(int **)(&DAT_031273e8 + lVar9 * 0x103c8);
          uVar29 = uVar29 + 1;
          iVar7 = *(int *)((long)piVar10 + lVar32);
          lVar32 = lVar32 + 4;
        } while (uVar29 != uVar23);
      }
      local_ef0 = &local_eb4;
      local_ed6 = 0;
                    /* try { // try from 00e92b74 to 00e932a7 has its CatchHandler @ 00e938ee */
      Network_common::packet_add_events
                (param_1,(Network_buffer *)&local_c58,&local_ed0,(Packet_contents_rec *)0x0,
                 &local_eb0,&local_ed6);
      if ((DAT_03117f10 < 1) && (local_ed6 < 1)) {
LAB_00e93260:
        uVar21 = 1;
      }
      else {
        lVar32 = lVar9 * 0x103c8;
        puVar13 = *(uint **)(&DAT_03127408 + lVar32);
        uVar30 = (long)puVar13 - *(long *)(&DAT_03127400 + lVar32) >> 2;
        uVar19 = uVar30 & 0xffffffff;
        if ((int)uVar30 < (int)uVar23) {
          while( true ) {
            if (*(uint **)(&DAT_03127410 + lVar32) == puVar13) {
              std::vector<unsigned_int,std::allocator<unsigned_int>>::
              _M_emplace_back_aux<unsigned_int_const&>
                        ((vector<unsigned_int,std::allocator<unsigned_int>> *)
                         (&DAT_03127400 + lVar32),&local_c58);
            }
            else {
              if (puVar13 != (uint *)0x0) {
                *puVar13 = local_c58;
              }
              *(uint **)(&DAT_03127408 + lVar32) = puVar13 + 1;
            }
            if ((int)uVar19 + 1U == uVar23) break;
            uVar19 = (ulong)((int)uVar19 + 1);
            puVar13 = *(uint **)(&DAT_03127408 + lVar32);
          }
        }
        if (cur_mission == 0) {
          local_ea8 = (void *)0x0;
          uVar30 = 0;
          iVar7 = 0x18;
LAB_00e92c54:
          iVar22 = local_660 + iVar7;
          if (local_c54 < iVar22) {
LAB_00e93172:
            do {
              local_c54 = local_c54 * 2;
            } while (local_c54 < iVar22);
            puVar13 = operator_new__((long)(local_c54 >> 3));
            memcpy(puVar13,local_668,
                   (long)(int)((((int)local_660 >> 3) + 1) - (uint)((local_660 & 7) == 0)));
            if (local_670 != (uint *)0x0) {
              ::operator_delete(local_670);
            }
            local_670 = puVar13;
            local_668 = puVar13;
          }
        }
        else {
          uVar30 = *(ulong *)(cur_mission + 0x59d00) >> 6;
          local_ea8 = (void *)uVar30;
          if (0x7fffff < uVar30) {
            iVar7 = 0x18;
            do {
              local_ea8 = (void *)((ulong)local_ea8 >> 0x17);
              iVar7 = iVar7 + 0x18;
            } while (0x7fffff < local_ea8);
            goto LAB_00e92c54;
          }
          iVar22 = local_660 + 0x18;
          if (local_c54 < iVar22) {
            iVar7 = 0x18;
            goto LAB_00e93172;
          }
          iVar7 = 0x18;
        }
        local_ea8 = (void *)uVar30;
        local_eb8 = 1;
        puVar13 = local_670;
        puVar1 = local_668;
        uVar29 = local_660;
        uVar23 = local_65c;
        uVar21 = local_658;
        uVar2 = local_648;
        pvVar11 = local_60;
        puVar27 = local_58;
        uVar3 = local_50;
        uVar4 = local_4c;
        uVar5 = local_48;
        lVar32 = local_40;
        while( true ) {
          if ((uVar23 & 7) == 0) {
            puVar26 = (undefined2 *)((long)puVar1 + (long)((int)uVar23 >> 3));
            *puVar26 = (undefined2)local_ea8;
            local_ea8._2_1_ = (undefined1)((ulong)local_ea8 >> 0x10);
            *(undefined1 *)(puVar26 + 1) = local_ea8._2_1_;
            uVar23 = uVar23 + 0x17;
            local_ea8 = (void *)(uVar30 >> 0x17);
          }
          else {
            uVar20 = 0x17;
            local_65c = uVar23;
            uVar23 = 0;
            do {
              uVar8 = 8 - (local_65c & 7);
              if ((int)uVar20 < (int)uVar8) {
                uVar8 = uVar20;
              }
              uVar28 = 8 - (uVar23 & 7);
              if (uVar28 < uVar8) {
                uVar8 = uVar28;
              }
              uVar20 = uVar20 - uVar8;
              sVar14 = (sbyte)(uVar23 & 7);
              pbVar18 = (byte *)((long)((int)local_65c >> 3) + (long)puVar1);
              sVar15 = (sbyte)(local_65c & 7);
              *pbVar18 = ~(byte)(*(int *)(basic_game + (ulong)uVar8 * 4 + 0x7e34) << sVar15) &
                         *pbVar18 |
                         (byte)(((*(int *)(basic_game + (ulong)uVar8 * 4 + 0x7e34) << sVar14 &
                                 (uint)(byte)local_e88[(long)((int)uVar23 >> 3) + -0x20]) >> sVar14)
                               << sVar15);
              local_65c = local_65c + uVar8;
              uVar23 = uVar23 + uVar8;
            } while (0 < (int)uVar20);
            local_ea8 = (void *)(uVar30 >> 0x17);
            uVar23 = local_65c;
          }
          uVar30 = uVar30 >> 0x17;
          local_ea8 = (void *)uVar30;
          local_670 = puVar13;
          local_668 = puVar1;
          local_658 = uVar21;
          local_60 = pvVar11;
          local_58 = puVar27;
          local_50 = uVar3;
          local_4c = uVar4;
          local_48 = uVar5;
          local_40 = lVar32;
          if (uVar30 == 0) break;
          local_eb4 = 1.4013e-45;
          local_660 = uVar29;
          local_65c = uVar23;
          local_648 = uVar2;
          append_bits_from_uint32_to_buffer(puVar1,(int *)&local_65c,&local_eb8,(uint *)local_ef0);
          puVar13 = local_670;
          puVar1 = local_668;
          uVar29 = local_660;
          uVar23 = local_65c;
          uVar21 = local_658;
          uVar2 = local_648;
          pvVar11 = local_60;
          puVar27 = local_58;
          uVar3 = local_50;
          uVar4 = local_4c;
          uVar5 = local_48;
          lVar32 = local_40;
        }
        if ((uVar23 & 0x1f) == 0) {
          puVar1[(uint)((int)uVar23 >> 5)] = 0;
        }
        else {
          puVar1[(uint)((int)uVar23 >> 5)] =
               puVar1[(uint)((int)uVar23 >> 5)] & ~(basic_game._32312_4_ << (sbyte)(uVar23 & 0x1f));
        }
        local_660 = iVar7 + uVar29;
        iVar7 = iVar7 + uVar29 + 0x60;
        local_65c = uVar23 + 1;
        local_648 = *(undefined8 *)(param_3 + 4);
        local_640[0] = *(undefined8 *)(param_3 + 0xc);
        if (local_c54 < iVar7) {
          do {
            local_c54 = local_c54 * 2;
          } while (local_c54 < iVar7);
          puVar13 = operator_new__((long)(local_c54 >> 3));
          memcpy(puVar13,local_668,
                 (long)(int)((((int)local_660 >> 3) + 1) - (uint)((local_660 & 7) == 0)));
          if (local_670 != (uint *)0x0) {
            ::operator_delete(local_670);
          }
          local_670 = puVar13;
          local_668 = puVar13;
        }
        if ((local_65c & 7) == 0) {
          puVar27 = (undefined8 *)((long)local_668 + (long)((int)local_65c >> 3));
          *puVar27 = local_648;
          *(undefined4 *)(puVar27 + 1) = (undefined4)local_640[0];
          local_65c = local_65c + 0x60;
        }
        else {
          uVar29 = 0x60;
          uVar23 = 0;
          do {
            uVar20 = 8 - (local_65c & 7);
            if ((int)uVar29 < (int)uVar20) {
              uVar20 = uVar29;
            }
            uVar8 = 8 - (uVar23 & 7);
            if (uVar20 <= uVar8) {
              uVar8 = uVar20;
            }
            uVar29 = uVar29 - uVar8;
            sVar14 = (sbyte)(uVar23 & 7);
            pbVar18 = (byte *)((long)((int)local_65c >> 3) + (long)local_668);
            sVar15 = (sbyte)(local_65c & 7);
            *pbVar18 = ~(byte)(*(int *)(basic_game + (ulong)uVar8 * 4 + 0x7e34) << sVar15) &
                       *pbVar18 |
                       (byte)(((*(int *)(basic_game + (ulong)uVar8 * 4 + 0x7e34) << sVar14 &
                               (uint)*(byte *)((long)local_640 + (long)((int)uVar23 >> 3) + -8)) >>
                              sVar14) << sVar15);
            local_65c = local_65c + uVar8;
            uVar23 = uVar23 + uVar8;
          } while (0 < (int)uVar29);
        }
        local_660 = local_660 + 0x60;
        local_ea8 = (void *)((ulong)local_ea8 & 0xffffffff00000000);
        local_eb4 = 4.48416e-44;
        Network_buffer::append_uint
                  ((Network_buffer *)&local_c58,(uint *)(param_3 + 0x20),(int *)local_ef0,
                   (int *)local_ee0);
        if ((DAT_03117e74 == '\0') &&
           ((((uVar23 = *(uint *)(cur_mission + 0xd0), (int)uVar23 < 0 ||
              (*(int *)(cur_mission + 0xc) <= (int)uVar23)) ||
             (lVar32 = (ulong)(uVar23 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar23 >> 4) * 8),
             *(int *)(lVar32 + 8) == 0)) || (*(int *)(lVar32 + 0x34) != 1)))) {
          local_ea8 = (void *)((ulong)local_ea8._4_4_ << 0x20);
          local_eb4 = 1.4013e-45;
          local_eb8 = 1;
          Network_buffer::append_uint
                    ((Network_buffer *)&local_c58,&local_eb8,(int *)local_ef0,(int *)local_ee0);
          local_ea8 = (void *)((ulong)local_ea8 & 0xffffffff00000000);
          local_eb4 = 0.0;
          local_eb8 = 0x20;
          Network_buffer::append_vec3
                    ((Network_buffer *)&local_c58,(rglVec3 *)(cur_mission + 0xd91c),
                     (int *)&local_eb8,local_ef0,local_ee0);
        }
        else {
          local_ea8 = (void *)((ulong)local_ea8._4_4_ << 0x20);
          local_eb4 = 1.4013e-45;
          local_eb8 = 0;
          Network_buffer::append_uint
                    ((Network_buffer *)&local_c58,&local_eb8,(int *)local_ef0,(int *)local_ee0);
        }
        dVar37 = (double)DXUtil_Timer(5);
        if (*(double *)this <= 0.0) {
          if ((int)(local_660 + 10) <= local_c54) goto LAB_00e93557;
LAB_00e935a8:
          do {
            local_c54 = local_c54 * 2;
          } while (local_c54 < (int)(local_660 + 10));
                    /* try { // try from 00e935bb to 00e935bf has its CatchHandler @ 00e938ee */
          puVar13 = operator_new__((long)(local_c54 >> 3));
          memcpy(puVar13,local_668,
                 (long)(int)((((int)local_660 >> 3) + 1) - (uint)((local_660 & 7) == 0)));
          if (local_670 != (uint *)0x0) {
            ::operator_delete(local_670);
          }
          local_670 = puVar13;
          local_668 = puVar13;
LAB_00e9355f:
          local_eb4 = 0.0;
          local_ea8 = (void *)CONCAT44(local_ea8._4_4_,10);
          append_bits_from_uint32_to_buffer
                    (local_668,(int *)&local_65c,(uint *)local_ef0,(uint *)local_ee0);
        }
        else {
          dVar38 = dVar37 - *(double *)this;
          if (dVar38 <= 0.0) {
            if (local_c54 < (int)(local_660 + 10)) goto LAB_00e935a8;
LAB_00e93557:
            goto LAB_00e9355f;
          }
          local_f10 = (float)dVar38;
          iVar7 = local_660 + 10;
          if (local_f10 < 1.0) {
            if (local_c54 < iVar7) goto LAB_00e937cd;
LAB_00e93772:
            puVar13 = local_668;
            fVar36 = floorf(local_f10 / 0.001);
            local_eb4 = (float)(int)fVar36;
            if (0.5 < local_f10 / 0.001 - fVar36) {
              local_eb4 = (float)((int)fVar36 + 1);
            }
          }
          else {
            if (local_c54 < iVar7) {
              local_f10 = 1.0;
LAB_00e937cd:
              do {
                local_c54 = local_c54 * 2;
              } while (local_c54 < iVar7);
                    /* try { // try from 00e937e0 to 00e937e4 has its CatchHandler @ 00e938ee */
              puVar13 = operator_new__((long)(local_c54 >> 3));
              memcpy(puVar13,local_668,
                     (long)(int)((((int)local_660 >> 3) + 1) - (uint)((local_660 & 7) == 0)));
              if (local_670 != (uint *)0x0) {
                ::operator_delete(local_670);
              }
              local_670 = puVar13;
              local_668 = puVar13;
              goto LAB_00e93772;
            }
            local_eb4 = 1.4013e-42;
            puVar13 = local_668;
          }
          local_ea8 = (void *)CONCAT44(local_ea8._4_4_,10);
          append_bits_from_uint32_to_buffer
                    (puVar13,(int *)&local_65c,(uint *)local_ef0,(uint *)local_ee0);
        }
        local_660 = local_660 + 10;
        _DAT_040f3430 = *(undefined8 *)param_3;
        _DAT_040f3438 = *(undefined8 *)(param_3 + 8);
        _DAT_040f3440 = *(undefined8 *)(param_3 + 0x10);
        _DAT_040f3448 = *(undefined8 *)(param_3 + 0x18);
        DAT_040f3450 = *(int *)(param_3 + 0x20);
        DAT_040f3454 = param_3[0x24];
        lVar32 = lVar9 * 0x103c8;
        dVar37 = dVar37 - (double)*(float *)(&DAT_031274b0 + lVar32);
        dVar38 = *(double *)(&DAT_031274c0 + lVar32) + (double)*(float *)(&DAT_031274b0 + lVar32);
        if (dVar38 <= dVar37) {
          dVar38 = dVar37;
        }
        *(double *)(&DAT_031274c0 + lVar32) = dVar38;
        cVar6 = Network_manager::send_unreliable_packet_to_player
                          ((Network_manager *)&network_manager,param_1,(Network_buffer *)&local_c58)
        ;
        uVar21 = 0;
        if ((cVar6 != '\0') &&
           ((*(int *)(&DAT_031272dc + lVar9 * 0x103c8) == 0 ||
            (local_c58 < *(int *)(&DAT_031272dc + lVar9 * 0x103c8) + 10000U)))) goto LAB_00e93260;
      }
      if (local_670 != (uint *)0x0) {
        ::operator_delete(local_670);
      }
      goto LAB_00e9231e;
    }
    if (DAT_044deaa8 != '\0') {
      if (-1 < DAT_03117f10) goto LAB_00e92372;
      goto LAB_00e92382;
    }
  }
LAB_00e92319:
  uVar21 = 1;
LAB_00e9231e:
  iVar7 = mbnet_protocol_send_outgoing_commands(DAT_044de890);
  if (iVar7 == -1) {
    rglString::rglString((rglString *)&local_648,"Error sending outgoing packets\n");
                    /* try { // try from 00e926d7 to 00e926db has its CatchHandler @ 00e938f3 */
    rglString::append((rglString *)&DAT_0449efd0,(rglString *)&local_648);
    rglString::~rglString((rglString *)&local_648);
    rglString::rglString((rglString *)&local_648," ");
                    /* try { // try from 00e926f9 to 00e926fd has its CatchHandler @ 00e93900 */
    rglString::append((rglString *)&DAT_0449efd0,(rglString *)&local_648);
    uVar21 = 0;
    rglString::~rglString((rglString *)&local_648);
    __s = DAT_0449f068;
    iVar22 = DAT_0449efe4;
    iVar7 = DAT_0449efc8;
    if (DAT_0449efc4 != '\0') {
      if (DAT_0449f072 == '\0') {
        if ((DAT_0449f071 != '\0') && (DAT_0449efc8 < DAT_0449efe4)) {
          lVar9 = rglString::char_p((rglString *)&DAT_0449efd0);
          fwrite((void *)(lVar9 + DAT_0449efc8),1,(long)(iVar22 - iVar7),__s);
          DAT_0449efc8 = DAT_0449efe4;
          fflush(DAT_0449f068);
        }
      }
      else {
        rglString::clear((rglString *)&DAT_0449efd0);
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar21;
}

