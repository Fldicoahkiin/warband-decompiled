// Network_common::packet_add_events(int const&, Network_buffer&, int const&, Packet_contents_rec*, double const&, short&)  Linux 0x10774c0

/* Network_common::packet_add_events(int const&, Network_buffer&, int const&, Packet_contents_rec*,
   double const&, short&) */

char Network_common::packet_add_events
               (int *param_1,Network_buffer *param_2,int *param_3,Packet_contents_rec *param_4,
               double *param_5,short *param_6)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  MPL_event *pMVar8;
  MPL_event *pMVar9;
  ulong uVar10;
  void *pvVar11;
  sbyte sVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  uint uVar19;
  MPL_event *pMVar20;
  MPL_event *pMVar21;
  uint uVar22;
  char cVar23;
  long lVar24;
  short sVar25;
  long in_FS_OFFSET;
  bool bVar26;
  byte bVar27;
  double dVar28;
  uint local_44;
  long local_40;
  
  bVar27 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  iVar6 = *(int *)(param_2 + 0x5f8);
  uVar13 = *(int *)param_2 - *param_3;
  if (uVar13 == 0) {
    local_44 = 1;
  }
  else {
    local_44 = 1;
    while( true ) {
      uVar13 = uVar13 >> 1;
      if (uVar13 == 0) break;
      local_44 = local_44 + 1;
    }
  }
  iVar5 = *param_1;
  uVar16 = (ulong)iVar5;
  pMVar21 = (MPL_event *)(&DAT_03127388)[uVar16 * 0x2079];
  lVar24 = *(long *)(&DAT_03127380 + uVar16 * 0x103c8);
  if (((long)pMVar21 - lVar24 >> 3) * -0xed7303b5cc0ed73 == 0) {
    uVar13 = 1;
    bVar26 = true;
    sVar25 = 0;
    cVar23 = '\x01';
    *param_6 = 0;
  }
  else {
    sVar25 = 0;
    uVar7 = 0;
    iVar17 = 0;
    iVar4 = 0;
    uVar10 = uVar16;
    do {
      pMVar20 = (MPL_event *)(lVar24 + uVar7 * 0x228);
      if ((*(int *)(pMVar20 + 0x210) == 0) || (iVar2 = *(int *)(pMVar20 + 0x21c), iVar2 == 0)) {
LAB_01077670:
        if ((*(int *)(pMVar20 + 0x218) == 0) ||
           ((*(int *)(pMVar20 + 0x218) == 1 &&
            ((*(int *)(pMVar20 + 0x210) == 0 ||
             ((float)*(uint *)(pMVar20 + 0x214) <=
              (float)*(uint *)(&DAT_031272dc + uVar16 * 0x103c8))))))) {
          iVar5 = Network_buffer::get_event_size_in_bits(param_2,pMVar20);
          if ((sVar25 < 0xfa) && (iVar5 + iVar4 < 0x28a0 - iVar6)) {
            sVar25 = sVar25 + 1;
            cVar23 = '\x01';
            uVar10 = (ulong)(uint)*param_1;
            iVar4 = iVar5 + iVar4;
          }
          else {
            cVar23 = '\0';
            uVar10 = (ulong)(uint)*param_1;
          }
        }
        else {
          cVar23 = '\x01';
        }
      }
      else {
        dVar28 = *(double *)(pMVar20 + 0x220);
        if (iVar2 == 2) {
          dVar28 = dVar28 + 0.3;
        }
        else if (iVar2 == 3) {
          dVar28 = dVar28 + 0.15;
        }
        else if (iVar2 == 1) {
          dVar28 = dVar28 + 0.6;
        }
        if (*param_5 <= dVar28) goto LAB_01077670;
        pMVar8 = pMVar20 + 0x228;
        if ((pMVar21 != pMVar8) &&
           (lVar24 = ((long)pMVar21 - (long)pMVar8 >> 3) * -0xed7303b5cc0ed73, 0 < lVar24)) {
          do {
            pMVar9 = pMVar8 + 0x228;
            pMVar21 = pMVar8 + -0x228;
            for (lVar18 = 0x45; lVar18 != 0; lVar18 = lVar18 + -1) {
              *(undefined8 *)pMVar21 = *(undefined8 *)pMVar8;
              pMVar8 = pMVar8 + (ulong)bVar27 * -0x10 + 8;
              pMVar21 = pMVar21 + (ulong)bVar27 * -0x10 + 8;
            }
            pMVar8 = pMVar9;
          } while (pMVar9 != pMVar20 + (lVar24 + 1) * 0x228);
          uVar10 = (ulong)(uint)*param_1;
        }
        iVar17 = iVar17 + -1;
        cVar23 = '\x01';
        (&DAT_03127388)[(long)iVar5 * 0x2079] = (&DAT_03127388)[(long)iVar5 * 0x2079] + -0x228;
      }
      iVar5 = (int)uVar10;
      iVar17 = iVar17 + 1;
      uVar7 = (ulong)iVar17;
      pMVar21 = (MPL_event *)(&DAT_03127388)[(long)iVar5 * 0x2079];
      lVar24 = *(long *)(&DAT_03127380 + (long)iVar5 * 0x103c8);
      if ((ulong)(((long)pMVar21 - lVar24 >> 3) * -0xed7303b5cc0ed73) <= uVar7) {
        *param_6 = sVar25;
        if (cVar23 == '\0') goto LAB_01077759;
        bVar26 = sVar25 == 0;
        iVar6 = *(int *)(param_2 + 0x5f8);
        uVar13 = (int)sVar25 + 1;
        goto LAB_01077784;
      }
    } while (cVar23 != '\0');
    *param_6 = sVar25;
LAB_01077759:
    if (basic_game._32304_4_ - 2 < 2) {
      iVar6 = *(int *)(param_2 + 4);
      if (iVar6 < (int)(*(int *)(param_2 + 0x5f8) + DAT_044df0e4)) {
        do {
          iVar6 = iVar6 * 2;
        } while (iVar6 < (int)(*(int *)(param_2 + 0x5f8) + DAT_044df0e4));
        *(int *)(param_2 + 4) = iVar6;
        pvVar11 = operator_new__((long)(iVar6 >> 3));
        memcpy(pvVar11,*(void **)(param_2 + 0x5f0),
               (long)(int)((((int)*(uint *)(param_2 + 0x5f8) >> 3) + 1) -
                          (uint)((*(uint *)(param_2 + 0x5f8) & 7) == 0)));
        if (*(void **)(param_2 + 0x5e8) != (void *)0x0) {
          ::operator_delete(*(void **)(param_2 + 0x5e8));
        }
        *(void **)(param_2 + 0x5e8) = pvVar11;
        *(void **)(param_2 + 0x5f0) = pvVar11;
      }
      else {
        pvVar11 = *(void **)(param_2 + 0x5f0);
      }
      uVar13 = DAT_044df0e4;
      uVar22 = (int)*(uint *)(param_2 + 0x5fc) >> 5;
      uVar14 = *(uint *)(param_2 + 0x5fc) & 0x1f;
      if (uVar14 == 0) {
        *(undefined4 *)((long)pvVar11 + (ulong)uVar22 * 4) = 0;
      }
      else {
        uVar15 = 0x20 - uVar14;
        if ((int)DAT_044df0e4 < (int)(0x20 - uVar14)) {
          uVar15 = DAT_044df0e4;
        }
        puVar1 = (uint *)((long)pvVar11 + (ulong)uVar22 * 4);
        *puVar1 = *puVar1 & ~(*(int *)(basic_game + (ulong)uVar15 * 4 + 0x7e34) << (sbyte)uVar14);
        if (uVar15 < uVar13) {
          puVar1 = (uint *)((long)pvVar11 + (ulong)(uVar22 + 1) * 4);
          *puVar1 = *puVar1 & ~*(uint *)(basic_game + (ulong)(uVar13 - uVar15) * 4 + 0x7e34);
        }
      }
      uVar14 = DAT_044df0e4;
      *(uint *)(param_2 + 0x5fc) = *(int *)(param_2 + 0x5fc) + uVar13;
      iVar6 = *(int *)(param_2 + 0x5f8) + uVar14;
      bVar26 = sVar25 == 0;
      uVar13 = (int)sVar25 + 1;
      cVar23 = '\0';
      *(int *)(param_2 + 0x5f8) = iVar6;
      goto LAB_0107778a;
    }
    iVar6 = *(int *)(param_2 + 0x5f8);
    bVar26 = sVar25 == 0;
    uVar13 = (int)sVar25 + 1;
    cVar23 = '\0';
  }
LAB_01077784:
  uVar14 = DAT_044df0e4;
LAB_0107778a:
  iVar5 = *(int *)(param_2 + 4);
  if (iVar5 < (int)(iVar6 + uVar14)) {
    do {
      iVar5 = iVar5 * 2;
    } while (iVar5 < (int)(iVar6 + uVar14));
    *(int *)(param_2 + 4) = iVar5;
    pvVar11 = operator_new__((long)(iVar5 >> 3));
    memcpy(pvVar11,*(void **)(param_2 + 0x5f0),
           (long)(int)((((int)*(uint *)(param_2 + 0x5f8) >> 3) + 1) -
                      (uint)((*(uint *)(param_2 + 0x5f8) & 7) == 0)));
    if (*(void **)(param_2 + 0x5e8) != (void *)0x0) {
      ::operator_delete(*(void **)(param_2 + 0x5e8));
    }
    uVar22 = *(uint *)(param_2 + 0x5fc);
    *(void **)(param_2 + 0x5e8) = pvVar11;
    *(void **)(param_2 + 0x5f0) = pvVar11;
    uVar14 = DAT_044df0e4;
  }
  else {
    uVar22 = *(uint *)(param_2 + 0x5fc);
    pvVar11 = *(void **)(param_2 + 0x5f0);
  }
  uVar15 = uVar22 & 0x1f;
  uVar22 = (int)uVar22 >> 5;
  if (uVar15 == 0) {
    *(uint *)((long)pvVar11 + (ulong)uVar22 * 4) = uVar13;
  }
  else {
    puVar1 = (uint *)((long)pvVar11 + (ulong)uVar22 * 4);
    uVar19 = 0x20 - uVar15;
    if ((int)uVar14 < (int)(0x20 - uVar15)) {
      uVar19 = uVar14;
    }
    *puVar1 = ~(*(int *)(basic_game + (ulong)uVar19 * 4 + 0x7e34) << (sbyte)uVar15) & *puVar1 |
              uVar13 << (sbyte)uVar15;
    if (uVar19 < uVar14) {
      puVar1 = (uint *)((long)pvVar11 + (ulong)(uVar22 + 1) * 4);
      *puVar1 = ~*(uint *)(basic_game + (ulong)(uVar14 - uVar19) * 4 + 0x7e34) & *puVar1 |
                (uVar13 & *(uint *)(basic_game + (ulong)(uVar14 - uVar19) * 4 + 0x7e34) <<
                          ((byte)uVar19 & 0x1f)) >> ((byte)uVar19 & 0x1f);
    }
  }
  iVar5 = DAT_044df0e4 + *(int *)(param_2 + 0x5f8);
  uVar14 = uVar14 + *(int *)(param_2 + 0x5fc);
  iVar6 = *(int *)(param_2 + 4);
  *(int *)(param_2 + 0x5f8) = iVar5;
  iVar5 = iVar5 + 4;
  *(uint *)(param_2 + 0x5fc) = uVar14;
  if (iVar6 < iVar5) {
    do {
      iVar6 = iVar6 * 2;
    } while (iVar6 < iVar5);
    *(int *)(param_2 + 4) = iVar6;
    pvVar11 = operator_new__((long)(iVar6 >> 3));
    memcpy(pvVar11,*(void **)(param_2 + 0x5f0),
           (long)(int)((((int)*(uint *)(param_2 + 0x5f8) >> 3) + 1) -
                      (uint)((*(uint *)(param_2 + 0x5f8) & 7) == 0)));
    if (*(void **)(param_2 + 0x5e8) != (void *)0x0) {
      ::operator_delete(*(void **)(param_2 + 0x5e8));
    }
    *(void **)(param_2 + 0x5e8) = pvVar11;
    *(void **)(param_2 + 0x5f0) = pvVar11;
    uVar14 = *(uint *)(param_2 + 0x5fc);
  }
  uVar13 = local_44 - 1;
  uVar22 = (int)uVar14 >> 5;
  uVar14 = uVar14 & 0x1f;
  if (uVar14 == 0) {
    *(uint *)((long)pvVar11 + (ulong)uVar22 * 4) = uVar13;
  }
  else {
    uVar15 = 0x20 - uVar14;
    sVar12 = (sbyte)uVar14;
    if (uVar15 < 5) {
      puVar1 = (uint *)((long)pvVar11 + (ulong)uVar22 * 4);
      *puVar1 = ~(*(int *)(basic_game + (ulong)uVar15 * 4 + 0x7e34) << sVar12) & *puVar1 |
                uVar13 << sVar12;
      if (uVar15 != 4) {
        puVar1 = (uint *)((long)pvVar11 + (ulong)(uVar22 + 1) * 4);
        *puVar1 = ~*(uint *)(basic_game + (ulong)(4 - uVar15) * 4 + 0x7e34) & *puVar1 |
                  (uVar13 & *(uint *)(basic_game + (ulong)(4 - uVar15) * 4 + 0x7e34) <<
                            ((byte)uVar15 & 0x1f)) >> ((byte)uVar15 & 0x1f);
      }
    }
    else {
      puVar1 = (uint *)((long)pvVar11 + (ulong)uVar22 * 4);
      *puVar1 = uVar13 << sVar12 | ~(basic_game._32324_4_ << sVar12) & *puVar1;
    }
  }
  *(int *)(param_2 + 0x5fc) = *(int *)(param_2 + 0x5fc) + 4;
  *(int *)(param_2 + 0x5f8) = *(int *)(param_2 + 0x5f8) + 4;
  uVar10 = (ulong)*param_1;
  lVar24 = *(long *)(&DAT_03127380 + uVar10 * 0x103c8);
  if ((((&DAT_03127388)[uVar10 * 0x2079] - lVar24 >> 3) * -0xed7303b5cc0ed73 != 0) &&
     (lVar18 = 0, !bVar26)) {
    uVar7 = 1;
    do {
      pMVar21 = (MPL_event *)(lVar24 + lVar18);
      if (*(int *)(pMVar21 + 0x210) == 0) {
        uVar3 = *(undefined4 *)param_2;
        dVar28 = *param_5;
        sVar25 = sVar25 + -1;
        *(undefined4 *)(pMVar21 + 0x210) = uVar3;
        *(undefined4 *)(*(long *)(&DAT_03127380 + (long)*param_1 * 0x103c8) + 0x214 + lVar18) =
             uVar3;
        lVar24 = *(long *)(&DAT_03127380 + (long)*param_1 * 0x103c8);
        *(double *)((MPL_event *)(lVar18 + lVar24) + 0x220) = dVar28;
        Network_buffer::append_event
                  (param_2,(MPL_event *)(lVar18 + lVar24),(uint *)param_2,&local_44,param_4);
        uVar10 = (ulong)(uint)*param_1;
      }
      else {
        if (*(int *)(pMVar21 + 0x218) != 0) {
          if ((*(int *)(pMVar21 + 0x218) != 1) ||
             ((float)*(uint *)(&DAT_031272dc + uVar16 * 0x103c8) < (float)*(uint *)(pMVar21 + 0x214)
             )) goto LAB_01077960;
          *(undefined4 *)(pMVar21 + 0x210) = *(undefined4 *)param_2;
          pMVar21 = (MPL_event *)(lVar18 + *(long *)(&DAT_03127380 + (long)*param_1 * 0x103c8));
        }
        sVar25 = sVar25 + -1;
        Network_buffer::append_event(param_2,pMVar21,(uint *)param_2,&local_44,param_4);
        *(undefined4 *)(*(long *)(&DAT_03127380 + (long)*param_1 * 0x103c8) + 0x214 + lVar18) =
             *(undefined4 *)param_2;
        uVar10 = (ulong)(uint)*param_1;
      }
LAB_01077960:
      lVar24 = *(long *)(&DAT_03127380 + (long)(int)uVar10 * 0x103c8);
      bVar26 = uVar7 < (ulong)(((&DAT_03127388)[(long)(int)uVar10 * 0x2079] - lVar24 >> 3) *
                              -0xed7303b5cc0ed73);
      uVar7 = uVar7 + 1;
      lVar18 = lVar18 + 0x228;
    } while (bVar26 && sVar25 != 0);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return cVar23;
}

