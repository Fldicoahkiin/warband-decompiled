// Server_network::append_player_movement_data(Network_buffer&, int)  Linux 0xe9fa00

/* Server_network::append_player_movement_data(Network_buffer&, int) */

void __thiscall
Server_network::append_player_movement_data
          (Server_network *this,Network_buffer *param_1,int param_2)

{
  uint *puVar1;
  undefined1 uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  sbyte sVar7;
  sbyte sVar8;
  byte bVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  undefined2 *puVar21;
  long in_FS_OFFSET;
  float fVar22;
  float fVar23;
  undefined8 local_48;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar3 = (long)param_2;
  uVar14 = (ulong)((DAT_040ff1b0 - *(long *)(&DAT_03127480 + lVar3 * 0x103c8)) +
                  *(long *)(&DAT_03127458 + lVar3 * 0x103c8)) >> 6;
  local_48 = uVar14;
  if (uVar14 < 0x800000) {
    iVar11 = *(int *)(param_1 + 0x5f8) + 0x18;
    iVar13 = *(int *)(param_1 + 4);
    if (iVar11 <= iVar13) {
      pvVar5 = *(void **)(param_1 + 0x5f0);
      iVar20 = 0x18;
      goto LAB_00e9fa98;
    }
    iVar20 = 0x18;
  }
  else {
    iVar20 = 0x18;
    do {
      local_48 = local_48 >> 0x17;
      iVar20 = iVar20 + 0x18;
    } while (0x7fffff < local_48);
    iVar13 = *(int *)(param_1 + 4);
    iVar11 = *(int *)(param_1 + 0x5f8) + iVar20;
    if (iVar11 <= iVar13) {
      pvVar5 = *(void **)(param_1 + 0x5f0);
      goto LAB_00e9fa98;
    }
  }
  do {
    iVar13 = iVar13 * 2;
  } while (iVar13 < iVar11);
  *(int *)(param_1 + 4) = iVar13;
  pvVar5 = operator_new__((long)(iVar13 >> 3));
  memcpy(pvVar5,*(void **)(param_1 + 0x5f0),
         (long)(int)((((int)*(uint *)(param_1 + 0x5f8) >> 3) + 1) -
                    (uint)((*(uint *)(param_1 + 0x5f8) & 7) == 0)));
  if (*(void **)(param_1 + 0x5e8) != (void *)0x0) {
    ::operator_delete(*(void **)(param_1 + 0x5e8));
  }
  *(void **)(param_1 + 0x5e8) = pvVar5;
  *(void **)(param_1 + 0x5f0) = pvVar5;
LAB_00e9fa98:
  uVar16 = *(uint *)(param_1 + 0x5fc);
  local_48 = uVar14;
  if ((uVar16 & 7) == 0) goto LAB_00e9fbab;
LAB_00e9fac0:
  uVar19 = 0;
  uVar18 = 0x17;
  do {
    uVar10 = uVar19 & 7;
    uVar12 = 8 - (uVar16 & 7);
    if ((int)uVar18 < (int)uVar12) {
      uVar12 = uVar18;
    }
    uVar15 = 8 - uVar10;
    if (uVar15 < uVar12) {
      uVar12 = uVar15;
    }
    uVar18 = uVar18 - uVar12;
    pbVar17 = (byte *)((long)((int)uVar16 >> 3) + (long)pvVar5);
    iVar11 = (int)uVar19 >> 3;
    uVar19 = uVar19 + uVar12;
    sVar7 = (sbyte)uVar10;
    sVar8 = (sbyte)(uVar16 & 7);
    *pbVar17 = ~(byte)(*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar8) & *pbVar17 |
               (byte)((((uint)*(byte *)((long)&local_48 + (long)iVar11) &
                       *(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar7) >> sVar7) <<
                     sVar8);
    uVar16 = *(int *)(param_1 + 0x5fc) + uVar12;
    *(uint *)(param_1 + 0x5fc) = uVar16;
  } while (0 < (int)uVar18);
  uVar14 = uVar14 >> 0x17;
  local_48 = uVar14;
  do {
    uVar18 = (int)uVar16 >> 5;
    local_48 = uVar14;
    if (uVar14 == 0) {
      pvVar5 = *(void **)(param_1 + 0x5f0);
      if ((uVar16 & 0x1f) == 0) {
        *(undefined4 *)((long)pvVar5 + (ulong)uVar18 * 4) = 0;
      }
      else {
        puVar1 = (uint *)((long)pvVar5 + (ulong)uVar18 * 4);
        *puVar1 = *puVar1 & ~(basic_game._32312_4_ << (sbyte)(uVar16 & 0x1f));
      }
      lVar4 = cur_mission;
      iVar20 = iVar20 + *(int *)(param_1 + 0x5f8);
      *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + 1;
      *(int *)(param_1 + 0x5f8) = iVar20;
      if ((((lVar4 != 0) && (uVar16 = (&DAT_031272fc)[lVar3 * 0x40f2], -1 < (int)uVar16)) &&
          ((int)uVar16 < *(int *)(lVar4 + 0xc))) &&
         ((lVar4 = (ulong)(uVar16 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(lVar4 + 0x28) + (ulong)(uVar16 >> 4) * 8),
          *(int *)(lVar4 + 8) != 0 && (*(int *)(lVar4 + 0x34) == 1)))) {
        iVar11 = *(int *)(param_1 + 4);
        if (iVar11 < iVar20 + 1) {
          do {
            iVar11 = iVar11 * 2;
          } while (iVar11 < iVar20 + 1);
          *(int *)(param_1 + 4) = iVar11;
          pvVar5 = operator_new__((long)(iVar11 >> 3));
          memcpy(pvVar5,*(void **)(param_1 + 0x5f0),
                 (long)(int)((((int)*(uint *)(param_1 + 0x5f8) >> 3) + 1) -
                            (uint)((*(uint *)(param_1 + 0x5f8) & 7) == 0)));
          if (*(void **)(param_1 + 0x5e8) != (void *)0x0) {
            ::operator_delete(*(void **)(param_1 + 0x5e8));
          }
          uVar16 = *(uint *)(param_1 + 0x5fc);
          *(void **)(param_1 + 0x5e8) = pvVar5;
          *(void **)(param_1 + 0x5f0) = pvVar5;
          uVar18 = uVar16 & 0x1f;
          sVar7 = (sbyte)uVar18;
        }
        else {
          uVar16 = *(uint *)(param_1 + 0x5fc);
          uVar18 = uVar16 & 0x1f;
          sVar7 = (sbyte)uVar18;
        }
        if (uVar18 == 0) {
          *(undefined4 *)((long)pvVar5 + (ulong)(uint)((int)uVar16 >> 5) * 4) = 1;
        }
        else {
          puVar1 = (uint *)((long)pvVar5 + (ulong)(uint)((int)uVar16 >> 5) * 4);
          *puVar1 = ~(basic_game._32312_4_ << sVar7) & *puVar1 | 1 << sVar7;
        }
        uVar16 = *(int *)(param_1 + 0x5fc) + 1;
        iVar13 = *(int *)(param_1 + 0x5f8);
        *(uint *)(param_1 + 0x5fc) = uVar16;
        iVar11 = iVar13 + 1;
        *(int *)(param_1 + 0x5f8) = iVar11;
        uVar14 = *(ulong *)(&DAT_03127458 + lVar3 * 0x103c8) >> 6;
        local_48 = uVar14;
        if (uVar14 < 0x800000) {
          iVar11 = iVar13 + 0x19;
          iVar13 = *(int *)(param_1 + 4);
          iVar20 = 0x18;
          if (iVar13 < iVar11) goto LAB_00ea0070;
        }
        else {
          iVar20 = 0x18;
          do {
            local_48 = local_48 >> 0x17;
            iVar20 = iVar20 + 0x18;
          } while (0x7fffff < local_48);
          iVar13 = *(int *)(param_1 + 4);
          iVar11 = iVar11 + iVar20;
          if (iVar13 < iVar11) {
LAB_00ea0070:
            do {
              iVar13 = iVar13 * 2;
            } while (iVar13 < iVar11);
            *(int *)(param_1 + 4) = iVar13;
            pvVar5 = operator_new__((long)(iVar13 >> 3));
            memcpy(pvVar5,*(void **)(param_1 + 0x5f0),
                   (long)(int)((((int)*(uint *)(param_1 + 0x5f8) >> 3) + 1) -
                              (uint)((*(uint *)(param_1 + 0x5f8) & 7) == 0)));
            if (*(void **)(param_1 + 0x5e8) != (void *)0x0) {
              ::operator_delete(*(void **)(param_1 + 0x5e8));
            }
            *(void **)(param_1 + 0x5e8) = pvVar5;
            *(void **)(param_1 + 0x5f0) = pvVar5;
            uVar16 = *(uint *)(param_1 + 0x5fc);
          }
        }
        local_48 = uVar14;
        if ((uVar16 & 7) == 0) goto LAB_00e9ffa6;
        do {
          uVar19 = 0x17;
          uVar18 = 0;
          do {
            uVar12 = 8 - (uVar16 & 7);
            if ((int)uVar19 < (int)uVar12) {
              uVar12 = uVar19;
            }
            uVar10 = 8 - (uVar18 & 7);
            if (uVar10 < uVar12) {
              uVar12 = uVar10;
            }
            uVar19 = uVar19 - uVar12;
            sVar7 = (sbyte)(uVar18 & 7);
            pbVar17 = (byte *)((long)((int)uVar16 >> 3) + (long)pvVar5);
            sVar8 = (sbyte)(uVar16 & 7);
            *pbVar17 = ~(byte)(*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar8) &
                       *pbVar17 |
                       (byte)(((*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar7 &
                               (uint)*(byte *)((long)&local_48 + (long)((int)uVar18 >> 3))) >> sVar7
                              ) << sVar8);
            uVar16 = *(int *)(param_1 + 0x5fc) + uVar12;
            *(uint *)(param_1 + 0x5fc) = uVar16;
            uVar18 = uVar18 + uVar12;
          } while (0 < (int)uVar19);
          while( true ) {
            uVar14 = uVar14 >> 0x17;
            pvVar5 = *(void **)(param_1 + 0x5f0);
            uVar6 = (ulong)(uint)((int)uVar16 >> 5);
            local_48 = uVar14;
            if (uVar14 == 0) {
              if ((uVar16 & 0x1f) == 0) {
                *(undefined4 *)((long)pvVar5 + uVar6 * 4) = 0;
              }
              else {
                puVar1 = (uint *)((long)pvVar5 + uVar6 * 4);
                *puVar1 = *puVar1 & ~(basic_game._32312_4_ << ((byte)uVar16 & 0x1f));
              }
              iVar11 = *(int *)(param_1 + 0x5f8);
              iVar13 = *(int *)(param_1 + 4);
              *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + 1;
              *(int *)(param_1 + 0x5f8) = iVar20 + iVar11;
              iVar11 = iVar20 + iVar11 + 0x33;
              if (iVar13 < iVar11) {
                do {
                  iVar13 = iVar13 * 2;
                } while (iVar13 < iVar11);
                *(int *)(param_1 + 4) = iVar13;
                pvVar5 = operator_new__((long)(iVar13 >> 3));
                memcpy(pvVar5,*(void **)(param_1 + 0x5f0),
                       (long)(int)((((int)*(uint *)(param_1 + 0x5f8) >> 3) + 1) -
                                  (uint)((*(uint *)(param_1 + 0x5f8) & 7) == 0)));
                if (*(void **)(param_1 + 0x5e8) != (void *)0x0) {
                  ::operator_delete(*(void **)(param_1 + 0x5e8));
                }
                *(void **)(param_1 + 0x5e8) = pvVar5;
                *(void **)(param_1 + 0x5f0) = pvVar5;
              }
              lVar4 = lVar3 * 0x103c8;
              fVar22 = *(float *)(&DAT_03127468 + lVar4);
              fVar23 = *(float *)(&DAT_03127464 + lVar4);
              uVar16 = (int)*(uint *)(param_1 + 0x5fc) >> 5;
              uVar18 = *(uint *)(param_1 + 0x5fc) & 0x1f;
              uVar19 = (uint)(long)((*(float *)(&DAT_03127460 + lVar4) + 50.0) / 0.01);
              if (uVar18 == 0) {
                *(uint *)((long)pvVar5 + (ulong)uVar16 * 4) = uVar19;
              }
              else {
                uVar12 = 0x20 - uVar18;
                sVar7 = (sbyte)uVar18;
                if (uVar12 < 0x12) {
                  puVar1 = (uint *)((long)pvVar5 + (ulong)uVar16 * 4);
                  *puVar1 = ~(*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar7) & *puVar1
                            | uVar19 << sVar7;
                  if (uVar12 != 0x11) {
                    puVar1 = (uint *)((long)pvVar5 + (ulong)(uVar16 + 1) * 4);
                    *puVar1 = ~*(uint *)(basic_game + (ulong)(0x11 - uVar12) * 4 + 0x7e34) & *puVar1
                              | (uVar19 & *(uint *)(basic_game + (ulong)(0x11 - uVar12) * 4 + 0x7e34
                                                   ) << ((byte)uVar12 & 0x1f)) >>
                                ((byte)uVar12 & 0x1f);
                  }
                }
                else {
                  puVar1 = (uint *)((long)pvVar5 + (ulong)uVar16 * 4);
                  *puVar1 = ~(basic_game._32376_4_ << sVar7) & *puVar1 | uVar19 << sVar7;
                }
              }
              uVar16 = *(int *)(param_1 + 0x5fc) + 0x11;
              *(uint *)(param_1 + 0x5fc) = uVar16;
              uVar19 = (int)uVar16 >> 5;
              uVar16 = uVar16 & 0x1f;
              uVar18 = (uint)(long)((fVar23 + 50.0) / 0.01);
              if (uVar16 == 0) {
                *(uint *)((long)pvVar5 + (ulong)uVar19 * 4) = uVar18;
              }
              else {
                uVar12 = 0x20 - uVar16;
                sVar7 = (sbyte)uVar16;
                if (uVar12 < 0x12) {
                  puVar1 = (uint *)((long)pvVar5 + (ulong)uVar19 * 4);
                  *puVar1 = ~(*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar7) & *puVar1
                            | uVar18 << sVar7;
                  if (uVar12 != 0x11) {
                    puVar1 = (uint *)((long)pvVar5 + (ulong)(uVar19 + 1) * 4);
                    *puVar1 = (uVar18 & *(uint *)(basic_game + (ulong)(0x11 - uVar12) * 4 + 0x7e34)
                                        << ((byte)uVar12 & 0x1f)) >> ((byte)uVar12 & 0x1f) |
                              *puVar1 & ~*(uint *)(basic_game + (ulong)(0x11 - uVar12) * 4 + 0x7e34)
                    ;
                  }
                }
                else {
                  puVar1 = (uint *)((long)pvVar5 + (ulong)uVar19 * 4);
                  *puVar1 = uVar18 << sVar7 | ~(basic_game._32376_4_ << sVar7) & *puVar1;
                }
              }
              uVar16 = *(int *)(param_1 + 0x5fc) + 0x11;
              *(uint *)(param_1 + 0x5fc) = uVar16;
              uVar19 = (int)uVar16 >> 5;
              uVar16 = uVar16 & 0x1f;
              uVar18 = (uint)(long)((fVar22 + 50.0) / 0.01);
              if (uVar16 == 0) {
                *(uint *)((long)pvVar5 + (ulong)uVar19 * 4) = uVar18;
              }
              else {
                uVar12 = 0x20 - uVar16;
                sVar7 = (sbyte)uVar16;
                if (uVar12 < 0x12) {
                  puVar1 = (uint *)((long)pvVar5 + (ulong)uVar19 * 4);
                  *puVar1 = ~(*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar7) & *puVar1
                            | uVar18 << sVar7;
                  if (uVar12 != 0x11) {
                    puVar1 = (uint *)((long)pvVar5 + (ulong)(uVar19 + 1) * 4);
                    *puVar1 = (uVar18 & *(uint *)(basic_game + (ulong)(0x11 - uVar12) * 4 + 0x7e34)
                                        << ((byte)uVar12 & 0x1f)) >> ((byte)uVar12 & 0x1f) |
                              *puVar1 & ~*(uint *)(basic_game + (ulong)(0x11 - uVar12) * 4 + 0x7e34)
                    ;
                  }
                }
                else {
                  puVar1 = (uint *)((long)pvVar5 + (ulong)uVar19 * 4);
                  *puVar1 = uVar18 << sVar7 | ~(basic_game._32376_4_ << sVar7) & *puVar1;
                }
              }
              uVar16 = *(int *)(param_1 + 0x5fc) + 0x11;
              iVar13 = *(int *)(param_1 + 0x5f8) + 0x3b;
              *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + 0x33;
              iVar11 = *(int *)(param_1 + 4);
              *(uint *)(param_1 + 0x5fc) = uVar16;
              if (iVar11 < iVar13) {
                do {
                  iVar11 = iVar11 * 2;
                } while (iVar11 < iVar13);
                *(int *)(param_1 + 4) = iVar11;
                pvVar5 = operator_new__((long)(iVar11 >> 3));
                memcpy(pvVar5,*(void **)(param_1 + 0x5f0),
                       (long)(int)((((int)*(uint *)(param_1 + 0x5f8) >> 3) + 1) -
                                  (uint)((*(uint *)(param_1 + 0x5f8) & 7) == 0)));
                if (*(void **)(param_1 + 0x5e8) != (void *)0x0) {
                  ::operator_delete(*(void **)(param_1 + 0x5e8));
                }
                *(void **)(param_1 + 0x5e8) = pvVar5;
                *(void **)(param_1 + 0x5f0) = pvVar5;
                uVar16 = *(uint *)(param_1 + 0x5fc);
              }
              fVar23 = (*(float *)(&DAT_03127470 + lVar3 * 0x103c8) + 5.0) / 0.05;
              fVar22 = floorf(fVar23);
              uVar18 = (int)fVar22;
              if (0.5 < fVar23 - fVar22) {
                uVar18 = (int)fVar22 + 1;
              }
              uVar19 = (int)uVar16 >> 5;
              if ((uVar16 & 0x1f) == 0) {
                *(uint *)((long)pvVar5 + (ulong)uVar19 * 4) = uVar18;
              }
              else {
                uVar12 = 0x20 - (uVar16 & 0x1f);
                puVar1 = (uint *)((long)pvVar5 + (ulong)uVar19 * 4);
                sVar7 = (sbyte)(uVar16 & 0x1f);
                if (uVar12 < 9) {
                  *puVar1 = ~(*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar7) & *puVar1
                            | uVar18 << sVar7;
                  if (uVar12 != 8) {
                    puVar1 = (uint *)((long)pvVar5 + (ulong)(uVar19 + 1) * 4);
                    *puVar1 = (uVar18 & *(uint *)(basic_game + (ulong)(8 - uVar12) * 4 + 0x7e34) <<
                                        ((byte)uVar12 & 0x1f)) >> ((byte)uVar12 & 0x1f) |
                              ~*(uint *)(basic_game + (ulong)(8 - uVar12) * 4 + 0x7e34) & *puVar1;
                  }
                }
                else {
                  *puVar1 = uVar18 << sVar7 | ~(basic_game._32340_4_ << sVar7) & *puVar1;
                }
              }
              uVar16 = *(int *)(param_1 + 0x5fc) + 8;
              iVar13 = *(int *)(param_1 + 0x5f8) + 0x12;
              *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + 8;
              iVar11 = *(int *)(param_1 + 4);
              *(uint *)(param_1 + 0x5fc) = uVar16;
              if (iVar11 < iVar13) {
                do {
                  iVar11 = iVar11 * 2;
                } while (iVar11 < iVar13);
                *(int *)(param_1 + 4) = iVar11;
                pvVar5 = operator_new__((long)(iVar11 >> 3));
                memcpy(pvVar5,*(void **)(param_1 + 0x5f0),
                       (long)(int)((((int)*(uint *)(param_1 + 0x5f8) >> 3) + 1) -
                                  (uint)((*(uint *)(param_1 + 0x5f8) & 7) == 0)));
                if (*(void **)(param_1 + 0x5e8) != (void *)0x0) {
                  ::operator_delete(*(void **)(param_1 + 0x5e8));
                }
                *(void **)(param_1 + 0x5e8) = pvVar5;
                *(void **)(param_1 + 0x5f0) = pvVar5;
                uVar16 = *(uint *)(param_1 + 0x5fc);
              }
              fVar23 = (*(float *)(&DAT_03127474 + lVar3 * 0x103c8) + 5.0) / 0.05;
              fVar22 = floorf(fVar23);
              uVar18 = (int)fVar22;
              if (0.5 < fVar23 - fVar22) {
                uVar18 = (int)fVar22 + 1;
              }
              uVar19 = (int)uVar16 >> 5;
              if ((uVar16 & 0x1f) == 0) {
                *(uint *)((long)pvVar5 + (ulong)uVar19 * 4) = uVar18;
              }
              else {
                uVar12 = 0x20 - (uVar16 & 0x1f);
                puVar1 = (uint *)((long)pvVar5 + (ulong)uVar19 * 4);
                sVar7 = (sbyte)(uVar16 & 0x1f);
                if (uVar12 < 0xb) {
                  *puVar1 = ~(*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar7) & *puVar1
                            | uVar18 << sVar7;
                  if (uVar12 != 10) {
                    puVar1 = (uint *)((long)pvVar5 + (ulong)(uVar19 + 1) * 4);
                    *puVar1 = (uVar18 & *(uint *)(basic_game + (ulong)(10 - uVar12) * 4 + 0x7e34) <<
                                        ((byte)uVar12 & 0x1f)) >> ((byte)uVar12 & 0x1f) |
                              ~*(uint *)(basic_game + (ulong)(10 - uVar12) * 4 + 0x7e34) & *puVar1;
                  }
                }
                else {
                  *puVar1 = uVar18 << sVar7 | ~(basic_game._32348_4_ << sVar7) & *puVar1;
                }
              }
              uVar16 = *(int *)(param_1 + 0x5fc) + 10;
              iVar13 = *(int *)(param_1 + 0x5f8) + 0x14;
              *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + 10;
              iVar11 = *(int *)(param_1 + 4);
              *(uint *)(param_1 + 0x5fc) = uVar16;
              if (iVar11 < iVar13) {
                do {
                  iVar11 = iVar11 * 2;
                } while (iVar11 < iVar13);
                *(int *)(param_1 + 4) = iVar11;
                pvVar5 = operator_new__((long)(iVar11 >> 3));
                memcpy(pvVar5,*(void **)(param_1 + 0x5f0),
                       (long)(int)((((int)*(uint *)(param_1 + 0x5f8) >> 3) + 1) -
                                  (uint)((*(uint *)(param_1 + 0x5f8) & 7) == 0)));
                if (*(void **)(param_1 + 0x5e8) != (void *)0x0) {
                  ::operator_delete(*(void **)(param_1 + 0x5e8));
                }
                *(void **)(param_1 + 0x5e8) = pvVar5;
                *(void **)(param_1 + 0x5f0) = pvVar5;
                uVar16 = *(uint *)(param_1 + 0x5fc);
              }
              fVar23 = (*(float *)(&DAT_03127478 + lVar3 * 0x103c8) + 4.0) / 0.01;
              fVar22 = floorf(fVar23);
              uVar18 = (int)fVar22;
              if (0.5 < fVar23 - fVar22) {
                uVar18 = (int)fVar22 + 1;
              }
              uVar19 = (int)uVar16 >> 5;
              if ((uVar16 & 0x1f) == 0) {
                *(uint *)((long)pvVar5 + (ulong)uVar19 * 4) = uVar18;
              }
              else {
                uVar12 = 0x20 - (uVar16 & 0x1f);
                puVar1 = (uint *)((long)pvVar5 + (ulong)uVar19 * 4);
                sVar7 = (sbyte)(uVar16 & 0x1f);
                if (uVar12 < 0xb) {
                  *puVar1 = ~(*(int *)(basic_game + (ulong)uVar12 * 4 + 0x7e34) << sVar7) & *puVar1
                            | uVar18 << sVar7;
                  if (uVar12 != 10) {
                    puVar1 = (uint *)((long)pvVar5 + (ulong)(uVar19 + 1) * 4);
                    *puVar1 = (uVar18 & *(uint *)(basic_game + (ulong)(10 - uVar12) * 4 + 0x7e34) <<
                                        ((byte)uVar12 & 0x1f)) >> ((byte)uVar12 & 0x1f) |
                              ~*(uint *)(basic_game + (ulong)(10 - uVar12) * 4 + 0x7e34) & *puVar1;
                  }
                }
                else {
                  *puVar1 = uVar18 << sVar7 | ~(basic_game._32348_4_ << sVar7) & *puVar1;
                }
              }
              *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + 10;
              *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + 10;
              goto LAB_00e9fcb8;
            }
            bVar9 = (byte)uVar16 & 0x1f;
            if ((uVar16 & 0x1f) == 0) {
              *(undefined4 *)((long)pvVar5 + uVar6 * 4) = 1;
            }
            else {
              puVar1 = (uint *)((long)pvVar5 + uVar6 * 4);
              *puVar1 = ~(basic_game._32312_4_ << bVar9) & *puVar1 | 1 << bVar9;
            }
            uVar16 = *(int *)(param_1 + 0x5fc) + 1;
            *(uint *)(param_1 + 0x5fc) = uVar16;
            if ((uVar16 & 7) != 0) break;
LAB_00e9ffa6:
            local_48._0_2_ = (undefined2)uVar14;
            puVar21 = (undefined2 *)((long)pvVar5 + (long)((int)uVar16 >> 3));
            *puVar21 = (undefined2)local_48;
            local_48._2_1_ = (undefined1)(uVar14 >> 0x10);
            *(undefined1 *)(puVar21 + 1) = local_48._2_1_;
            uVar16 = *(int *)(param_1 + 0x5fc) + 0x17;
            *(uint *)(param_1 + 0x5fc) = uVar16;
          }
        } while( true );
      }
      iVar11 = *(int *)(param_1 + 4);
      if (iVar11 < iVar20 + 1) break;
      uVar14 = (ulong)(uint)((int)*(uint *)(param_1 + 0x5fc) >> 5);
      uVar16 = *(uint *)(param_1 + 0x5fc) & 0x1f;
      sVar7 = (sbyte)uVar16;
      if (uVar16 == 0) goto LAB_00ea0665;
      goto LAB_00e9fc9c;
    }
    pvVar5 = *(void **)(param_1 + 0x5f0);
    if ((uVar16 & 0x1f) == 0) {
      *(undefined4 *)((long)pvVar5 + (ulong)uVar18 * 4) = 1;
    }
    else {
      puVar1 = (uint *)((long)pvVar5 + (ulong)uVar18 * 4);
      sVar7 = (sbyte)(uVar16 & 0x1f);
      *puVar1 = ~(basic_game._32312_4_ << sVar7) & *puVar1 | 1 << sVar7;
    }
    uVar16 = *(int *)(param_1 + 0x5fc) + 1;
    *(uint *)(param_1 + 0x5fc) = uVar16;
    if ((uVar16 & 7) != 0) goto LAB_00e9fac0;
LAB_00e9fbab:
    uVar14 = local_48 >> 0x17;
    puVar21 = (undefined2 *)((long)pvVar5 + (long)((int)uVar16 >> 3));
    *puVar21 = (undefined2)local_48;
    uVar2 = local_48._2_1_;
    local_48 = uVar14;
    *(undefined1 *)(puVar21 + 1) = uVar2;
    uVar16 = *(int *)(param_1 + 0x5fc) + 0x17;
    *(uint *)(param_1 + 0x5fc) = uVar16;
  } while( true );
  do {
    iVar11 = iVar11 * 2;
  } while (iVar11 < iVar20 + 1);
  *(int *)(param_1 + 4) = iVar11;
  pvVar5 = operator_new__((long)(iVar11 >> 3));
  memcpy(pvVar5,*(void **)(param_1 + 0x5f0),
         (long)(int)((((int)*(uint *)(param_1 + 0x5f8) >> 3) + 1) -
                    (uint)((*(uint *)(param_1 + 0x5f8) & 7) == 0)));
  if (*(void **)(param_1 + 0x5e8) != (void *)0x0) {
    ::operator_delete(*(void **)(param_1 + 0x5e8));
  }
  *(void **)(param_1 + 0x5e8) = pvVar5;
  *(void **)(param_1 + 0x5f0) = pvVar5;
  uVar14 = (ulong)(uint)((int)*(uint *)(param_1 + 0x5fc) >> 5);
  uVar16 = *(uint *)(param_1 + 0x5fc) & 0x1f;
  sVar7 = (sbyte)uVar16;
  if (uVar16 == 0) {
LAB_00ea0665:
    *(undefined4 *)((long)pvVar5 + uVar14 * 4) = 0;
  }
  else {
LAB_00e9fc9c:
    puVar1 = (uint *)((long)pvVar5 + uVar14 * 4);
    *puVar1 = *puVar1 & ~(basic_game._32312_4_ << sVar7);
  }
  *(int *)(param_1 + 0x5fc) = *(int *)(param_1 + 0x5fc) + 1;
  *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + 1;
LAB_00e9fcb8:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

