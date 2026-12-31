// Server_network::receive_client_actions(Network_buffer&, Control_rec&, int const&)  Linux 0xea8550

/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* Server_network::receive_client_actions(Network_buffer&, Control_rec&, int const&) */

void __thiscall
Server_network::receive_client_actions
          (Server_network *this,Network_buffer *param_1,Control_rec *param_2,int *param_3)

{
  uint *puVar1;
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  sbyte sVar9;
  sbyte sVar10;
  byte bVar11;
  byte bVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  byte *pbVar21;
  uint uVar22;
  int iVar23;
  ulong uVar24;
  uint uVar25;
  long in_FS_OFFSET;
  float fVar26;
  double dVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  uint local_114;
  uint *local_110;
  float local_108;
  int local_e0;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  uint auStack_bc [31];
  long local_40;
  
  lVar6 = (long)*param_3;
  iVar23 = *(int *)(param_1 + 0x5f8);
  lVar8 = *(long *)(in_FS_OFFSET + 0x28);
  local_d4 = (&DAT_031272d8)[lVar6 * 0x40f2];
  *(undefined4 *)(param_1 + 0x5fc) = 0xb;
  if (iVar23 < 0xc) {
    *(undefined4 *)(param_1 + 0x5fc) = 0x18;
LAB_00ea85c4:
    uVar17 = 0x18;
LAB_00ea85ca:
    local_108 = 0.0;
  }
  else {
    puVar1 = *(uint **)(param_1 + 0x5f0);
    if ((*puVar1 & basic_game._32312_4_ << 0xb) == 0) {
      *(undefined4 *)(param_1 + 0x5fc) = 0x18;
      if (0x27 < iVar23) {
        uVar17 = 0x28;
        uVar19 = (basic_game._32340_4_ << 0x18 & *puVar1) >> 0x18 & ~(basic_game._32340_4_ << 8) |
                 (puVar1[1] & basic_game._32340_4_) << 8;
        goto LAB_00ea9288;
      }
      goto LAB_00ea85c4;
    }
    *(undefined4 *)(param_1 + 0x5fc) = 0x20;
    uVar17 = 0x20;
    if (iVar23 < 0x30) goto LAB_00ea85ca;
    uVar19 = puVar1[1] & basic_game._32372_4_;
    uVar17 = 0x30;
LAB_00ea9288:
    uVar22 = uVar19 & 0xffff;
    *(uint *)(param_1 + 0x5fc) = uVar17;
    local_108 = (float)(uVar19 & 0xffff);
    if (uVar22 == 0) goto LAB_00ea85ca;
    if (local_d4 != 0) {
      uVar4 = (local_d4 - 1) / 0xffdc;
      iVar20 = uVar4 * 0xffdc;
      uVar25 = (local_d4 - 1) % 0xffdc + 1;
      uVar19 = uVar25 - uVar22;
      if (uVar25 < uVar22) {
        uVar19 = uVar22 - uVar25;
      }
      if (uVar19 < 0x7fef) {
        local_108 = (float)((int)local_108 + iVar20);
      }
      else if (uVar25 < 0x7fee) {
        local_108 = (float)((uVar22 - 0xffdc) + iVar20);
      }
      else {
        local_108 = (float)((int)local_108 + (uVar4 + 1) * 0xffdc);
      }
    }
    if ((int)local_108 - 1U < 0x7fed) {
      local_108 = (float)((int)local_108 + 0xffdc);
    }
  }
  uVar22 = DAT_044de814;
  uVar19 = DAT_044de814 + uVar17;
  *(float *)param_1 = local_108;
  if ((int)uVar19 <= iVar23) {
    lVar13 = *(long *)(param_1 + 0x5f0);
    uVar4 = 0x20 - (uVar17 & 0x1f);
    if ((int)uVar22 < (int)uVar4) {
      uVar4 = uVar22;
    }
    sVar9 = (sbyte)(uVar17 & 0x1f);
    local_114 = (*(int *)(basic_game + (ulong)uVar4 * 4 + 0x7e34) << sVar9 &
                *(uint *)(lVar13 + (long)((int)uVar17 >> 5) * 4)) >> sVar9;
    if (uVar4 < uVar22) {
      local_114 = local_114 &
                  ~(*(uint *)(basic_game + (ulong)(uVar22 - uVar4) * 4 + 0x7e34) <<
                   ((byte)uVar4 & 0x1f)) |
                  (*(uint *)(lVar13 + 4 + (long)((int)uVar17 >> 5) * 4) &
                  *(uint *)(basic_game + (ulong)(uVar22 - uVar4) * 4 + 0x7e34)) <<
                  ((byte)uVar4 & 0x1f);
    }
    if (((int)uVar22 < 0) && (local_114 >> ((byte)uVar22 - 1 & 0x1f) != 0)) {
      local_114 = local_114 |
                  *(int *)(basic_game + (long)(int)-uVar22 * 4 + 0x7e34) << ((byte)uVar22 & 0x1f);
    }
    local_114 = local_114 & 0xffff;
    *(uint *)(param_1 + 0x5fc) = uVar19;
    if (0x1d < local_114) {
      local_e0 = 0x1d;
      local_114 = 0x1e;
LAB_00ea8fe0:
      do {
        if (*(int *)(param_1 + 0x5f8) < (int)(uVar19 + 0x10)) {
LAB_00ea8feb:
          uVar22 = 0;
        }
        else {
          lVar14 = (long)((int)uVar19 >> 5);
          uVar17 = 0x20 - (uVar19 & 0x1f);
          sVar9 = (sbyte)(uVar19 & 0x1f);
          if ((int)uVar17 < 0x11) {
            uVar22 = (*(int *)(basic_game + (ulong)uVar17 * 4 + 0x7e34) << sVar9 &
                     *(uint *)(lVar13 + lVar14 * 4)) >> sVar9;
            if (uVar17 != 0x10) {
              uVar22 = uVar22 & ~(*(uint *)(basic_game + (ulong)(0x10 - uVar17) * 4 + 0x7e34) <<
                                 ((byte)uVar17 & 0x1f)) |
                       (*(uint *)(lVar13 + 4 + lVar14 * 4) &
                       *(uint *)(basic_game + (ulong)(0x10 - uVar17) * 4 + 0x7e34)) <<
                       ((byte)uVar17 & 0x1f);
            }
          }
          else {
            uVar22 = (basic_game._32372_4_ << sVar9 & *(uint *)(lVar13 + lVar14 * 4)) >> sVar9;
          }
          uVar22 = uVar22 & 0xffff;
          *(uint *)(param_1 + 0x5fc) = uVar19 + 0x10;
          if (uVar22 == 0) goto LAB_00ea8feb;
          if (DAT_040f33e0 != 0) {
            uVar4 = (DAT_040f33e0 - 1U) / 0xffdc;
            iVar20 = uVar4 * 0xffdc;
            uVar17 = (DAT_040f33e0 - 1U) % 0xffdc + 1;
            uVar19 = uVar17 - uVar22;
            if (uVar17 < uVar22) {
              uVar19 = uVar22 - uVar17;
            }
            if (uVar19 < 0x7fef) {
              uVar22 = uVar22 + iVar20;
            }
            else if (uVar17 < 0x7fee) {
              uVar22 = (uVar22 - 0xffdc) + iVar20;
            }
            else {
              uVar22 = uVar22 + (uVar4 + 1) * 0xffdc;
            }
          }
          if (uVar22 - 1 < 0x7fed) {
            uVar22 = uVar22 + 0xffdc;
          }
        }
        lVar14 = 1;
        auStack_bc[1] = uVar22;
        bVar3 = local_114 < 2;
        while( true ) {
          if (bVar3) {
            *(uint *)(&DAT_031272dc + lVar6 * 0x103c8) = auStack_bc[(long)local_e0 + 1];
            goto LAB_00ea85fd;
          }
          uVar19 = *(uint *)(param_1 + 0x5fc);
          if (lVar14 == 0) break;
          iVar20 = uVar19 + 4;
          bVar11 = 0;
          uVar17 = 0;
          do {
            if (iVar23 <= iVar20) break;
            uVar4 = 0x20 - (uVar19 & 0x1f);
            lVar15 = (long)((int)uVar19 >> 5);
            sVar9 = (sbyte)(uVar19 & 0x1f);
            if ((int)uVar4 < 5) {
              uVar25 = (*(int *)(basic_game + (ulong)uVar4 * 4 + 0x7e34) << sVar9 &
                       *(uint *)(lVar13 + lVar15 * 4)) >> sVar9;
              if (uVar4 != 4) {
                uVar25 = uVar25 & ~(*(uint *)(basic_game + (ulong)(4 - uVar4) * 4 + 0x7e34) <<
                                   ((byte)uVar4 & 0x1f)) |
                         (*(uint *)(lVar13 + 4 + lVar15 * 4) &
                         *(uint *)(basic_game + (ulong)(4 - uVar4) * 4 + 0x7e34)) <<
                         ((byte)uVar4 & 0x1f);
              }
            }
            else {
              uVar25 = (basic_game._32324_4_ << sVar9 & *(uint *)(lVar13 + lVar15 * 4)) >> sVar9;
            }
            *(int *)(param_1 + 0x5fc) = iVar20;
            iVar16 = iVar20 >> 5;
            uVar17 = uVar17 | uVar25 << (bVar11 & 0x1f);
            bVar12 = (byte)iVar20 & 0x1f;
            uVar19 = uVar19 + 5;
            iVar20 = iVar20 + 5;
            bVar11 = bVar11 + 4;
            uVar25 = basic_game._32312_4_ << bVar12;
            uVar4 = *(uint *)(lVar13 + (long)iVar16 * 4);
            *(uint *)(param_1 + 0x5fc) = uVar19;
          } while ((uVar25 & uVar4) >> bVar12 == 1);
          uVar22 = uVar22 + uVar17;
          auStack_bc[lVar14 + 1] = uVar22;
          lVar14 = lVar14 + 1;
          bVar3 = (int)local_114 <= (int)lVar14;
        }
      } while( true );
    }
    if (local_114 != 0) {
      local_e0 = local_114 - 1;
      goto LAB_00ea8fe0;
    }
  }
  local_114 = 0;
LAB_00ea85fd:
  local_110 = auStack_bc + 1;
  if ((uint)(&DAT_031272d8)[lVar6 * 0x40f2] < (uint)local_108) {
    (&DAT_031272d8)[lVar6 * 0x40f2] = local_108;
  }
  uVar17 = *(uint *)(param_1 + 0x5fc);
  iVar23 = *(int *)(param_1 + 0x5f8);
  uVar19 = uVar17 + DAT_020fcc20;
  local_40 = lVar8;
  if (iVar23 < (int)uVar19) {
    iVar20 = uVar17 + 4;
    if (iVar20 <= iVar23) {
      lVar8 = *(long *)(param_1 + 0x5f0);
      iVar16 = 0;
      goto LAB_00ea8e9b;
    }
    local_d0 = 0;
  }
  else {
    lVar8 = *(long *)(param_1 + 0x5f0);
    uVar22 = 0x20 - (uVar17 & 0x1f);
    if ((int)DAT_020fcc20 < (int)uVar22) {
      uVar22 = DAT_020fcc20;
    }
    sVar9 = (sbyte)(uVar17 & 0x1f);
    uVar4 = (*(int *)(basic_game + (ulong)uVar22 * 4 + 0x7e34) << sVar9 &
            *(uint *)(lVar8 + (long)((int)uVar17 >> 5) * 4)) >> sVar9;
    if (uVar22 < DAT_020fcc20) {
      uVar4 = uVar4 & ~(*(uint *)(basic_game + (ulong)(DAT_020fcc20 - uVar22) * 4 + 0x7e34) <<
                       ((byte)uVar22 & 0x1f)) |
              (*(uint *)(lVar8 + 4 + (long)((int)uVar17 >> 5) * 4) &
              *(uint *)(basic_game + (ulong)(DAT_020fcc20 - uVar22) * 4 + 0x7e34)) <<
              ((byte)uVar22 & 0x1f);
    }
    if (((int)DAT_020fcc20 < 0) && (uVar4 >> ((byte)DAT_020fcc20 - 1 & 0x1f) != 0)) {
      uVar4 = uVar4 | *(int *)(basic_game + (long)(int)-DAT_020fcc20 * 4 + 0x7e34) <<
                      ((byte)DAT_020fcc20 & 0x1f);
    }
    iVar20 = uVar19 + 4;
    *(uint *)(param_1 + 0x5fc) = uVar19;
    iVar16 = (int)(short)((short)uVar4 + -1);
    if (iVar23 < iVar20) {
      local_d0 = 0;
    }
    else {
      uVar17 = uVar19;
LAB_00ea8e9b:
      iVar18 = (int)uVar17 >> 5;
      uVar19 = 0x20 - (uVar17 & 0x1f);
      sVar9 = (sbyte)(uVar17 & 0x1f);
      if ((int)uVar19 < 5) {
        local_d0 = (*(int *)(basic_game + (ulong)uVar19 * 4 + 0x7e34) << sVar9 &
                   *(uint *)(lVar8 + (long)iVar18 * 4)) >> sVar9;
        if (uVar19 != 4) {
          local_d0 = local_d0 &
                     ~(*(uint *)(basic_game + (ulong)(4 - uVar19) * 4 + 0x7e34) <<
                      ((byte)uVar19 & 0x1f)) |
                     (*(uint *)(lVar8 + 4 + (long)iVar18 * 4) &
                     *(uint *)(basic_game + (ulong)(4 - uVar19) * 4 + 0x7e34)) <<
                     ((byte)uVar19 & 0x1f);
        }
      }
      else {
        local_d0 = (basic_game._32324_4_ << sVar9 & *(uint *)(lVar8 + (long)iVar18 * 4)) >> sVar9;
      }
      *(int *)(param_1 + 0x5fc) = iVar20;
      local_d0 = local_d0 + 1;
    }
    if (0 < iVar16) {
      iVar23 = 0;
      do {
        iVar23 = iVar23 + 1;
        network_server_process_received_event(this,param_3,param_1,&local_d4,&local_d0,param_2);
      } while (iVar23 != iVar16);
      iVar23 = *(int *)(param_1 + 0x5f8);
    }
    uVar17 = *(uint *)(param_1 + 0x5fc);
  }
  iVar20 = uVar17 + 0x17;
  bVar11 = 0;
  uVar24 = 0;
  do {
    if (iVar23 <= iVar20) break;
    lVar8 = *(long *)(param_1 + 0x5f0);
    uVar19 = 0x20 - (uVar17 & 0x1f);
    lVar13 = (long)((int)uVar17 >> 5);
    sVar9 = (sbyte)(uVar17 & 0x1f);
    if ((int)uVar19 < 0x18) {
      uVar22 = (*(int *)(basic_game + (ulong)uVar19 * 4 + 0x7e34) << sVar9 &
               *(uint *)(lVar8 + lVar13 * 4)) >> sVar9;
      uVar7 = (ulong)uVar22;
      if (uVar19 != 0x17) {
        uVar7 = (ulong)(uVar22 & ~(*(uint *)(basic_game + (ulong)(0x17 - uVar19) * 4 + 0x7e34) <<
                                  ((byte)uVar19 & 0x1f)) |
                       (*(uint *)(lVar8 + 4 + lVar13 * 4) &
                       *(uint *)(basic_game + (ulong)(0x17 - uVar19) * 4 + 0x7e34)) <<
                       ((byte)uVar19 & 0x1f));
      }
    }
    else {
      uVar7 = (ulong)((basic_game._32400_4_ << sVar9 & *(uint *)(lVar8 + lVar13 * 4)) >> sVar9);
    }
    *(int *)(param_1 + 0x5fc) = iVar20;
    iVar16 = iVar20 >> 5;
    uVar24 = uVar24 | uVar7 << (bVar11 & 0x3f);
    bVar12 = (byte)iVar20 & 0x1f;
    uVar17 = uVar17 + 0x18;
    iVar20 = iVar20 + 0x18;
    bVar11 = bVar11 + 0x17;
    uVar22 = basic_game._32312_4_ << bVar12;
    uVar19 = *(uint *)(lVar8 + (long)iVar16 * 4);
    *(uint *)(param_1 + 0x5fc) = uVar17;
  } while ((uVar22 & uVar19) >> bVar12 == 1);
  if (iVar23 < (int)(uVar17 + 0x60)) {
    uVar7 = 0;
    fVar29 = 1.0;
    fVar31 = 0.0;
    fVar30 = 0.0;
LAB_00ea8b48:
    uVar17 = *(uint *)(param_1 + 0x5fc);
    uVar19 = uVar17 + 0x20;
    if (iVar23 < (int)uVar19) goto LAB_00ea8b5a;
LAB_00ea88ac:
    uVar4 = 0x20 - (uVar17 & 0x1f);
    sVar9 = (sbyte)(uVar17 & 0x1f);
    uVar22 = (*(uint *)(*(long *)(param_1 + 0x5f0) + (long)((int)uVar17 >> 5) * 4) &
             *(int *)(basic_game + (ulong)uVar4 * 4 + 0x7e34) << sVar9) >> sVar9;
    if (uVar4 != 0x20) {
      uVar22 = uVar22 & ~(*(uint *)(basic_game + (ulong)(0x20 - uVar4) * 4 + 0x7e34) <<
                         ((byte)uVar4 & 0x1f)) |
               (*(uint *)(*(long *)(param_1 + 0x5f0) + 4 + (long)((int)uVar17 >> 5) * 4) &
               *(uint *)(basic_game + (ulong)(0x20 - uVar4) * 4 + 0x7e34)) << ((byte)uVar4 & 0x1f);
    }
    *(uint *)(param_1 + 0x5fc) = uVar19;
    uVar17 = uVar19;
    if ((int)uVar19 < iVar23) goto LAB_00ea891a;
LAB_00ea8b65:
    fVar33 = 0.0;
    uVar19 = 0;
    fVar26 = fVar33;
    fVar34 = fVar33;
  }
  else {
    lVar8 = *(long *)(param_1 + 0x5f0);
    uVar19 = 0;
    do {
      uVar22 = 8 - (uVar17 & 7);
      uVar4 = 8 - (uVar19 & 7);
      if ((int)uVar4 < (int)uVar22) {
        uVar22 = uVar4;
      }
      if ((int)(0x60 - uVar19) < (int)uVar22) {
        uVar22 = 0x60 - uVar19;
      }
      iVar20 = *(int *)(basic_game + (ulong)uVar22 * 4 + 0x7e34);
      bVar11 = *(byte *)(lVar8 + ((int)uVar17 >> 3));
      *(uint *)(param_1 + 0x5fc) = uVar17 + uVar22;
      sVar9 = (sbyte)(uVar17 & 7);
      uVar4 = uVar19 + uVar22;
      sVar10 = (sbyte)(uVar19 & 7);
      pbVar21 = (byte *)((long)auStack_bc + (long)((int)uVar19 >> 3) + -0xc);
      *pbVar21 = ~(byte)(iVar20 << sVar10) & *pbVar21 |
                 (byte)((((uint)bVar11 & iVar20 << sVar9) >> sVar9) << sVar10);
      fVar33 = local_c0;
      fVar29 = fStack_c4;
      fVar30 = local_c8;
      uVar17 = uVar17 + uVar22;
      uVar19 = uVar4;
    } while (uVar4 < 0x60);
    uVar7 = CONCAT44(auStack_bc[0],local_c0);
    if (local_c8 == 0.0) {
      if (fStack_c4 == 0.0) {
        if (local_c0 == 0.0) goto LAB_00ea8889;
        if (!NAN(local_c8)) goto LAB_00ea949c;
        bVar3 = true;
LAB_00ea8842:
        if (!NAN(local_c0 / local_c0)) goto LAB_00ea884e;
      }
      else {
        if (!NAN(local_c8)) {
LAB_00ea949c:
          if (!NAN(fStack_c4)) goto LAB_00ea880f;
          bVar3 = true;
          goto LAB_00ea8828;
        }
        bVar3 = true;
LAB_00ea882f:
        if (!NAN(fStack_c4 / fStack_c4)) goto LAB_00ea883b;
      }
    }
    else if ((NAN(local_c8)) || (NAN(fStack_c4))) {
      bVar3 = true;
LAB_00ea881c:
      if (!NAN(local_c8 / local_c8)) goto LAB_00ea8828;
    }
    else {
LAB_00ea880f:
      bVar3 = NAN(local_c0);
      if (local_c8 != 0.0) goto LAB_00ea881c;
LAB_00ea8828:
      if (fStack_c4 != 0.0) goto LAB_00ea882f;
LAB_00ea883b:
      if (local_c0 != 0.0) goto LAB_00ea8842;
LAB_00ea884e:
      if (!bVar3) {
        fVar26 = local_c0 * local_c0 + local_c8 * local_c8 + fStack_c4 * fStack_c4;
        fVar31 = SQRT(fVar26);
        if (NAN(fVar31)) {
          fVar31 = sqrtf(fVar26);
          iVar23 = *(int *)(param_1 + 0x5f8);
        }
        if (1e-10 < fVar31) {
          fVar31 = 1.0 / fVar31;
          fVar30 = fVar30 * fVar31;
          fVar29 = fVar29 * fVar31;
          fVar31 = fVar31 * fVar33;
          goto LAB_00ea8b48;
        }
      }
    }
LAB_00ea8889:
    fVar31 = 0.0;
    uVar17 = *(uint *)(param_1 + 0x5fc);
    fVar29 = 1.0;
    uVar19 = uVar17 + 0x20;
    fVar30 = fVar31;
    if ((int)uVar19 <= iVar23) goto LAB_00ea88ac;
LAB_00ea8b5a:
    uVar22 = 0;
    if (iVar23 <= (int)uVar17) goto LAB_00ea8b65;
LAB_00ea891a:
    fVar28 = 0.0;
    lVar8 = *(long *)(param_1 + 0x5f0);
    uVar4 = uVar17 + 1;
    bVar11 = (byte)uVar17 & 0x1f;
    uVar25 = basic_game._32312_4_ << bVar11;
    uVar19 = *(uint *)(lVar8 + (long)((int)uVar17 >> 5) * 4);
    *(uint *)(param_1 + 0x5fc) = uVar4;
    uVar19 = (uVar25 & uVar19) >> bVar11;
    fVar33 = fVar28;
    fVar26 = fVar28;
    fVar34 = fVar28;
    if (uVar19 == 0) {
      uVar17 = uVar4;
    }
    else {
      if (iVar23 < (int)(uVar17 + 0x61)) {
LAB_00ea93e2:
        bVar3 = NAN(fVar34);
      }
      else {
        uVar25 = 0;
        uVar17 = uVar4;
        do {
          uVar4 = 8 - (uVar17 & 7);
          uVar5 = 8 - (uVar25 & 7);
          if ((int)uVar5 < (int)uVar4) {
            uVar4 = uVar5;
          }
          uVar5 = 0x60 - uVar25;
          if ((int)uVar4 <= (int)(0x60 - uVar25)) {
            uVar5 = uVar4;
          }
          iVar20 = *(int *)(basic_game + (ulong)uVar5 * 4 + 0x7e34);
          uVar4 = uVar17 + uVar5;
          bVar11 = *(byte *)(lVar8 + ((int)uVar17 >> 3));
          *(uint *)(param_1 + 0x5fc) = uVar4;
          sVar9 = (sbyte)(uVar17 & 7);
          sVar10 = (sbyte)(uVar25 & 7);
          iVar16 = (int)uVar25 >> 3;
          uVar25 = uVar25 + uVar5;
          pbVar21 = (byte *)((long)auStack_bc + (long)iVar16 + -0xc);
          *pbVar21 = ~(byte)(iVar20 << sVar10) & *pbVar21 |
                     (byte)((((uint)bVar11 & iVar20 << sVar9) >> sVar9) << sVar10);
          uVar17 = uVar4;
        } while (uVar25 < 0x60);
        fVar33 = local_c8;
        fVar26 = fStack_c4;
        fVar34 = local_c0;
        if ((!NAN(local_c8)) && (!NAN(fStack_c4) && !NAN(fStack_c4))) goto LAB_00ea93e2;
        bVar3 = true;
      }
      uVar17 = uVar4;
      if ((((fVar33 != 0.0) && (NAN(fVar33 / fVar33))) ||
          ((fVar26 != 0.0 && (NAN(fVar26 / fVar26))))) ||
         (((fVar34 != 0.0 && (NAN(fVar34 / fVar34))) || (bVar3)))) {
        fVar33 = fVar28;
        fVar26 = fVar28;
        fVar34 = fVar28;
      }
    }
  }
  fVar28 = 0.0;
  if ((int)(uVar17 + 10) <= iVar23) {
    *(uint *)(param_1 + 0x5fc) = uVar17 + 10;
  }
  lVar8 = lVar6 * 0x103c8;
  if ((uint)(&DAT_031272d8)[lVar6 * 0x40f2] <= local_d4) goto LAB_00ea8d96;
  uVar17 = (&DAT_031272fc)[lVar6 * 0x40f2];
  *(ulong *)(&DAT_03127458 + lVar8) = uVar24 << 6;
  lVar13 = cur_mission;
  if (((int)uVar17 < 0) || (*(int *)(cur_mission + 0xc) <= (int)uVar17)) {
LAB_00ea8bf2:
    if (uVar19 != 0) {
      fVar32 = fVar28;
      if (0.0 <= fVar34) {
        fVar32 = (float)(~-(uint)(1250.0 <= fVar34) & (uint)fVar34 |
                        -(uint)(1250.0 <= fVar34) & 0x449c4000);
      }
      fVar34 = fVar28;
      if (0.0 <= fVar26) {
        fVar34 = (float)(-(uint)(1250.0 <= fVar26) & 0x449c4000 |
                        ~-(uint)(1250.0 <= fVar26) & (uint)fVar26);
      }
      fVar26 = fVar28;
      if (0.0 <= fVar33) {
        fVar26 = (float)(-(uint)(1250.0 <= fVar33) & 0x449c4000 |
                        ~-(uint)(1250.0 <= fVar33) & (uint)fVar33);
      }
      lVar8 = lVar6 * 0x103c8;
      *(float *)(&DAT_03127460 + lVar8) = fVar26;
      *(undefined4 *)(&DAT_03127470 + lVar8) = 0;
      *(undefined4 *)(&DAT_03127474 + lVar8) = 0;
      *(float *)(&DAT_03127464 + lVar8) = fVar34;
      *(undefined4 *)(&DAT_03127478 + lVar8) = 0;
      *(float *)(&DAT_03127468 + lVar8) = fVar32;
    }
  }
  else {
    lVar14 = (ulong)(uVar17 & 0xf) * 0x94c0;
    uVar24 = (ulong)(uVar17 >> 4);
    lVar15 = lVar14 + *(long *)(*(long *)(cur_mission + 0x28) + uVar24 * 8);
    if ((*(int *)(lVar15 + 8) == 0) || (*(int *)(lVar15 + 0x34) != 1)) goto LAB_00ea8bf2;
    uVar2 = *(undefined8 *)(lVar15 + 0x4c);
    *(undefined8 *)(&DAT_03127460 + lVar8) = *(undefined8 *)(lVar15 + 0x44);
    *(undefined8 *)(&DAT_03127468 + lVar8) = uVar2;
    *(undefined8 *)(&DAT_03127470 + lVar8) =
         *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x28) + uVar24 * 8) + 0x2f4 + lVar14);
    *(undefined4 *)(&DAT_03127478 + lVar8) =
         *(undefined4 *)(*(long *)(*(long *)(lVar13 + 0x28) + uVar24 * 8) + 0x24 + lVar14);
  }
  *(long *)(&DAT_03127480 + lVar6 * 0x103c8) = DAT_040ff1b0;
  *(uint *)(param_2 + 0x20) = uVar22;
  *(ulong *)(param_2 + 4) = CONCAT44(fVar29,fVar30);
  *(ulong *)(param_2 + 0xc) = (ulong)(uint)fVar31 | uVar7 & 0xffffffff00000000;
  fVar29 = atan2f(-*(float *)(param_2 + 4),*(float *)(param_2 + 8));
  fVar31 = (float)DAT_040ff1b0;
  local_108 = 1.0;
  fVar30 = *(float *)(param_2 + 0x18);
  *(float *)(param_2 + 0x18) = fVar31 / 100000.0;
  fVar30 = 0.5 - (fVar31 / 100000.0 - fVar30);
  fVar30 = fVar30 + fVar30;
  if (0.0 <= fVar30) {
    fVar28 = fVar30;
  }
  fVar30 = ABS(*(float *)param_2 - fVar29) * DAT_019dcd18;
  *(float *)param_2 = fVar29;
  fVar30 = fVar30 + fVar28 * *(float *)(param_2 + 0x14);
  if (fVar30 <= 1.0) {
    local_108 = fVar30;
  }
  *(float *)(param_2 + 0x14) = local_108;
LAB_00ea8d96:
  dVar27 = (double)DXUtil_Timer(5);
  lVar8 = lVar6 * 0x103c8;
  if ((5.0 < dVar27 - *(double *)(&DAT_031274a8 + lVar8)) && (0 < *(int *)(&DAT_03127494 + lVar8)))
  {
    iVar23 = *(int *)(&DAT_03127490 + lVar8) / *(int *)(&DAT_03127494 + lVar8);
    if (999 < iVar23) {
      iVar23 = 1000;
    }
    uVar19 = (int)(iVar23 - (uint)*(ushort *)(&DAT_0312748e + lVar8)) >> 0x1f;
    if ((0x1e < (int)((iVar23 - (uint)*(ushort *)(&DAT_0312748e + lVar8) ^ uVar19) - uVar19)) ||
       (15.0 < dVar27 - *(double *)(&DAT_031274a8 + lVar8))) {
      lVar8 = lVar6 * 0x103c8;
      *(double *)(&DAT_031274a8 + lVar8) = dVar27;
      *(short *)(&DAT_0312748e + lVar8) = (short)iVar23;
      *(undefined4 *)(&DAT_03127490 + lVar8) = 0;
      *(undefined4 *)(&DAT_03127494 + lVar8) = 0;
    }
  }
  local_cc = local_114;
  update_server_confirmed_sent_data
            (this,(Network_player *)(&DAT_03117f78 + lVar6 * 0x40f2),local_110,(int *)&local_cc);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

