// _mbnet_protocol_receive_incoming_commands  macOS 0x100a6cc6b

undefined8 FUN_100a6cc6b(int *param_1,char *param_2)

{
  undefined8 *puVar1;
  ssize_t sVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  byte bVar7;
  sbyte sVar8;
  uint uVar9;
  uint uVar10;
  ulong uVar11;
  uint *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  ulong uVar16;
  int *piVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  float fVar21;
  double dVar22;
  iovec local_12c0;
  char *local_12b0;
  uint *local_12a8;
  int *local_12a0;
  undefined4 *local_1298;
  undefined8 *local_1290;
  ulong local_1288;
  long local_1280;
  uint local_1274;
  int *local_1270;
  uint local_1264;
  int local_1260;
  int local_125c;
  undefined8 local_1258;
  undefined2 local_1250;
  undefined4 local_124c;
  undefined8 local_104c;
  undefined8 local_1044;
  undefined4 local_103c;
  undefined8 local_1038;
  void *local_c70;
  ulong local_c68;
  uint local_c60;
  undefined8 local_c58;
  undefined8 local_c50;
  uint local_c48 [376];
  uint *local_668;
  uint *local_660;
  undefined8 local_658;
  double local_650;
  msghdr local_648 [31];
  void *local_60;
  socklen_t *local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_12c0.iov_base = param_1 + 5;
  local_648[0].msg_iov = &local_12c0;
  local_12c0.iov_len = 0x1000;
  local_648[0].msg_control = (void *)0x0;
  local_648[0].msg_controllen = 0;
  local_648[0].msg_flags = 0;
  local_648[0].msg_name = &local_c50;
  local_648[0].msg_namelen = 0x10;
  local_648[0]._12_4_ = 0;
  local_648[0].msg_iovlen = 1;
  local_648[0]._28_4_ = 0;
  sVar2 = _recvmsg(*param_1,local_648,0);
  iVar15 = (int)sVar2;
  if (iVar15 == -1) {
    piVar17 = ___error();
    iVar15 = 0;
    if (*piVar17 != 0x23) {
      iVar15 = -1;
    }
  }
  else {
    param_1[3] = local_c50._4_4_;
    *(ushort *)(param_1 + 4) = local_c50._2_2_ << 8 | local_c50._2_2_ >> 8;
  }
  if (iVar15 < 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar16 = (ulong)iVar15;
    *(ulong *)(param_1 + 0x406) = uVar16;
    if (iVar15 == 0) {
      uVar6 = 0;
    }
    else {
      DAT_10145c428 = DAT_10145c428 + iVar15;
      local_12a0 = param_1 + 3;
      uVar11 = 0;
      local_1260 = 0;
      local_12b0 = param_2;
      local_1270 = param_1;
      do {
        local_650 = 0.0;
        local_c50 = 0x2ee000000000;
        local_668 = (uint *)0x0;
        local_658 = 0;
        local_660 = local_c48;
        local_650 = (double)FUN_100906ccc(5);
        iVar15 = (int)uVar16 - (int)uVar11;
        if (iVar15 < 2) {
LAB_100a6ce53:
          uVar10 = (uint)local_658;
          if ((int)(uint)local_658 < 1) goto LAB_100a6cf95;
          local_1260 = (local_1260 + ((uint)local_658 >> 3) + 1) - (uint)((local_658 & 7) == 0);
          uVar20 = 0;
          uVar14 = local_658._4_4_;
          if ((int)local_658._4_4_ < (int)(uint)local_658) {
            uVar14 = local_658._4_4_ + 1;
            bVar7 = (byte)(local_658 >> 0x20) & 0x1f;
            iVar15 = (int)local_658._4_4_ >> 5;
            local_658 = CONCAT44(uVar14,(uint)local_658);
            if ((DAT_101464cb0 << bVar7 & local_660[iVar15]) >> bVar7 != 1) goto LAB_100a6ceda;
            uVar13 = DAT_10145c120 + uVar14;
            if ((int)(uint)local_658 < (int)uVar13) goto LAB_100a6ceda;
            uVar9 = 0x20 - (uVar14 & 0x1f);
            if ((int)DAT_10145c120 <= (int)uVar9) {
              uVar9 = DAT_10145c120;
            }
            sVar8 = (sbyte)(uVar14 & 0x1f);
            uVar18 = ((&DAT_101464cac)[uVar9] << sVar8 & local_660[(int)uVar14 >> 5]) >> sVar8;
            if (uVar9 < DAT_10145c120) {
              uVar18 = uVar18 & ~((&DAT_101464cac)[DAT_10145c120 - uVar9] << ((byte)uVar9 & 0x1f)) |
                       ((&DAT_101464cac)[DAT_10145c120 - uVar9] &
                       local_660[(long)((int)uVar14 >> 5) + 1]) << ((byte)uVar9 & 0x1f);
            }
            if (((int)DAT_10145c120 < 0) && (uVar18 >> ((byte)DAT_10145c120 - 1 & 0x1f) != 0)) {
              uVar18 = uVar18 | (&DAT_101464cac)[-(long)(int)DAT_10145c120] <<
                                ((byte)DAT_10145c120 & 0x1f);
            }
            local_658 = CONCAT44(uVar13,(uint)local_658);
            local_125c = uVar18 - 1;
          }
          else {
LAB_100a6ceda:
            local_125c = 0;
            uVar13 = uVar14;
          }
          if ((int)(uVar13 + 0xc) <= (int)uVar10) {
            uVar10 = 0x20 - (uVar13 & 0x1f);
            uVar16 = 0xc;
            if (uVar10 < 0xc) {
              uVar16 = (ulong)uVar10;
            }
            sVar8 = (sbyte)(uVar13 & 0x1f);
            uVar20 = ((&DAT_101464cac)[uVar16] << sVar8 & local_660[(int)uVar13 >> 5]) >> sVar8;
            if (uVar10 < 0xc) {
              uVar20 = uVar20 & ~((&DAT_101464cac)[0xc - (int)uVar16] << ((byte)uVar16 & 0x1f)) |
                       ((&DAT_101464cac)[0xc - (int)uVar16] &
                       local_660[(long)((int)uVar13 >> 5) + 1]) << ((byte)uVar16 & 0x1f);
            }
            local_658 = CONCAT44(uVar13 + 0xc,(uint)local_658);
          }
          iVar15 = 2;
          local_1274 = uVar20;
          if (local_125c < 0xfa) {
            if (DAT_101464ca8 == 1) {
              if ((local_125c == 0) && (DAT_101846e24 != '\0')) goto LAB_100a6cfa9;
            }
            else if (local_125c == 0) {
LAB_100a6cfa9:
              lVar3 = 0xffffffff;
              uVar16 = 0xffffffffffffffff;
              piVar17 = &DAT_101846f80;
              do {
                if (((piVar17[-0x16] == 1) ||
                    ((piVar17[-0x16] == 2 &&
                     (dVar22 = (double)FUN_100906ccc(5), dVar22 < *(double *)(piVar17 + -0x10) + 5.0
                     )))) && (uVar20 == piVar17[-1])) {
                  if ((char)*local_12a0 == (char)*piVar17) {
                    if (*piVar17 == *local_12a0) {
                      iVar19 = (int)uVar16 + 1;
                      local_125c = iVar19;
                      goto LAB_100a6d02a;
                    }
                    lVar3 = uVar16 + 1;
                  }
                }
                iVar19 = (int)lVar3;
                uVar16 = uVar16 + 1;
                piVar17 = piVar17 + 0x40f2;
              } while (uVar16 < 0xf9);
LAB_100a6d02a:
              if (local_125c == 0) {
                local_125c = FUN_100a22594(&local_1274,local_12a0);
                if (local_125c < 0) goto LAB_100a6d458;
                if (-1 < iVar19) {
                  (&DAT_101856450)[(long)local_125c * 0x2079] =
                       (&DAT_101856450)[(long)iVar19 * 0x2079];
                }
                if (DAT_101464ca8 != 1) {
                  local_124c = 0;
                  local_1038 = 0xbff0000000000000;
                  local_103c = 0;
                  local_1044 = 0;
                  local_104c = 0;
                  local_1258 = (ulong)DAT_10145c420;
                  DAT_10145c420 = DAT_10145c420 + 1;
                  local_1250 = 0x36;
                  local_648[0].msg_name = (undefined8 *)0x2ee000000000;
                  local_60 = (void *)0x0;
                  local_58 = &local_648[0].msg_namelen;
                  local_48 = 0;
                  local_50 = 0;
                  FUN_1008e7a92(local_648,&local_125c,&DAT_10145c120,&DAT_100b4d918);
                  FUN_10091a282(&local_1258,local_648);
                  if (local_60 != (void *)0x0) {
                    operator_delete(local_60);
                    local_60 = (void *)0x0;
                  }
                  FUN_1008e748c(&DAT_101846f28 + (long)local_125c * 0x40f2,&local_1258);
                }
              }
            }
            lVar3 = (long)local_125c;
            if ((&DAT_101846f28)[lVar3 * 0x40f2] != 0) {
              puVar12 = local_c48;
              if (uVar20 == (&DAT_101846f7c)[lVar3 * 0x40f2]) {
                (&DAT_101846f80)[lVar3 * 0x40f2] = local_1270[3];
                (&DAT_101846f84)[lVar3 * 0x81e4] = (short)local_1270[4];
                if (((int)(uint)local_658 < 0xc) ||
                   (uVar10 = 0x20, (*local_660 & DAT_101464cb0 << 0xb) == 0)) {
                  uVar10 = 0x18;
                }
                uVar14 = uVar10 + 0x10;
                uVar20 = 0;
                if ((int)(uint)local_658 < (int)uVar14) {
                  uVar14 = uVar10;
                }
                else {
                  uVar13 = 0x20 - (uVar10 & 0x18);
                  uVar16 = 0x10;
                  if (uVar13 < 0x10) {
                    uVar16 = (ulong)uVar13;
                  }
                  sVar8 = (sbyte)(uVar10 & 0x18);
                  uVar20 = ((&DAT_101464cac)[uVar16] << sVar8 & local_660[uVar10 >> 5]) >> sVar8;
                  if (uVar13 < 0x10) {
                    uVar20 = uVar20 & ~((&DAT_101464cac)[0x10 - (int)uVar16] <<
                                       ((byte)uVar16 & 0x1f)) |
                             ((&DAT_101464cac)[0x10 - (int)uVar16] &
                             local_660[(ulong)(uVar10 >> 5) + 1]) << ((byte)uVar16 & 0x1f);
                  }
                  uVar20 = uVar20 & 0xffff;
                }
                local_658 = CONCAT44(uVar14,(uint)local_658);
                uVar10 = uVar20 + 0xffdc;
                if (0x7fec < uVar20 - 1) {
                  uVar10 = uVar20;
                }
                if (uVar10 == 0) {
                  if ((int)uVar14 < (int)(uint)local_658) {
                    bVar7 = (byte)uVar14 & 0x1f;
                    local_658 = CONCAT44(uVar14 + 1,(uint)local_658);
                    if ((DAT_101464cb0 << bVar7 & local_660[uVar14 >> 5]) >> bVar7 == 0) {
                      if (*local_12b0 == '\0') {
                        (&DAT_101856448)[lVar3 * 0x103c8] = 0;
                        fVar21 = (float)(local_650 - (double)(&DAT_101856450)[lVar3 * 0x2079]);
                        if (fVar21 <= 0.0) {
                          fVar21 = 0.0;
                        }
                        (&DAT_101856440)[lVar3 * 0x40f2] =
                             (&DAT_101856440)[lVar3 * 0x40f2] + (int)(fVar21 * 1000.0);
                        (&DAT_101856444)[lVar3 * 0x40f2] = (&DAT_101856444)[lVar3 * 0x40f2] + 1;
                      }
                      else {
                        (&DAT_101856448)[lVar3 * 0x103c8] = 1;
                      }
                    }
                    else {
                      local_648[0].msg_name = (undefined8 *)0x2ee000000000;
                      local_60 = (void *)0x0;
                      local_58 = &local_648[0].msg_namelen;
                      local_48 = 0;
                      local_50 = 0;
                      local_1264 = local_1264 & 0xffff0000;
                      local_1258._0_4_ = 0x10;
                      local_1288 = local_1288 & 0xffffffff00000000;
                      FUN_1008da49c(local_648,&local_1264,&local_1258,&local_1288);
                      local_1258 = (ulong)local_1258._4_4_ << 0x20;
                      local_1288 = CONCAT44(local_1288._4_4_,1);
                      local_1264 = 0;
                      FUN_1008dac90(local_648,&local_1258,&local_1288,&local_1264);
                      FUN_1008ef900(&local_1258,local_648,&DAT_101846f7c + lVar3 * 0x40f2,
                                    &DAT_101846f78 + lVar3 * 0x81e4);
                      local_1288 = local_c68;
                      local_1280 = (long)(int)((((int)local_c60 >> 3) + 1) -
                                              (uint)((local_c60 & 7) == 0));
                      iVar15 = FUN_100a456c1(*local_1270,&DAT_101846f80 + lVar3 * 0x40f2,&local_1288
                                            );
                      if (-1 < iVar15) {
                        DAT_10145c424 = DAT_10145c424 + (int)local_1280;
                        (&DAT_101856484)[(long)local_125c * 0x40f2] =
                             (&DAT_101856484)[(long)local_125c * 0x40f2] + (int)local_1280;
                        (&DAT_101856400)[(long)local_125c * 0x2079] = local_c58;
                      }
                      if (local_c70 != (void *)0x0) {
                        operator_delete(local_c70);
                        local_c70 = (void *)0x0;
                      }
                      if (local_60 != (void *)0x0) {
                        operator_delete(local_60);
                        local_60 = (void *)0x0;
                      }
                    }
                  }
                }
                else {
                  lVar4 = (long)(int)(&DAT_1018560d0)[lVar3 * 0x40f2];
                  if (lVar4 < 0x14) {
                    puVar5 = &DAT_101846dd0 + lVar3 * 0x40f2;
                    puVar1 = (undefined8 *)(puVar5 + lVar4 * 0x182 + 0x2012);
                    uVar10 = (uint)local_658;
                    if ((void *)*puVar1 != (void *)0x0) {
                      operator_delete((void *)*puVar1);
                      *puVar1 = 0;
                      uVar14 = local_658._4_4_;
                      uVar10 = (uint)local_658;
                    }
                    puVar5[lVar4 * 0x182 + 0x1e98] = (undefined4)local_c50;
                    puVar5[lVar4 * 0x182 + 0x1e99] = local_c50._4_4_;
                    puVar5[lVar4 * 0x182 + 0x2017] = uVar14;
                    puVar5[lVar4 * 0x182 + 0x2016] = uVar10;
                    *(double *)(puVar5 + lVar4 * 0x182 + 0x2018) = local_650;
                    local_1298 = puVar5;
                    local_1290 = puVar1;
                    if (local_668 == (uint *)0x0) {
                      *puVar1 = 0;
                      puVar5 = puVar5 + lVar4 * 0x182 + 0x1e9a;
                    }
                    else {
                      local_12a8 = local_668;
                      uVar16 = (ulong)(local_c50._4_4_ >> 3);
                      if ((long)uVar16 < -1) {
                        uVar16 = 0xffffffffffffffff;
                      }
                      puVar5 = operator_new__(uVar16);
                      *local_1290 = puVar5;
                      puVar12 = local_12a8;
                    }
                    _memcpy(puVar5,puVar12,
                            (long)(int)((((int)uVar10 >> 3) + 1) - (uint)((uVar10 & 7) == 0)));
                    *(undefined4 **)(local_1298 + lVar4 * 0x182 + 0x2014) = puVar5;
                    (&DAT_1018560d0)[lVar3 * 0x40f2] = (&DAT_1018560d0)[lVar3 * 0x40f2] + 1;
                  }
                }
                uVar6 = FUN_100906ccc(5);
                (&DAT_1018563f8)[(long)local_125c * 0x2079] = uVar6;
                iVar15 = 0;
              }
            }
          }
LAB_100a6d458:
          param_1 = local_1270;
        }
        else {
          puVar12 = (uint *)((long)param_1 + uVar11 + 0x14);
          local_658._4_4_ = 0;
          uVar10 = 0;
          if (10 < iVar15 * 8) {
            uVar10 = *puVar12 & DAT_101464cd8;
            local_658._4_4_ = 0xb;
          }
          if ((int)uVar10 <= iVar15) {
            local_658 = (ulong)local_658._4_4_ << 0x20;
            local_648[0].msg_name = (void *)CONCAT44(local_648[0].msg_name._4_4_,uVar10 * 8);
            local_660 = local_c48;
            FUN_1008da5c4(&local_c50,local_648);
            local_658 = CONCAT44(local_658._4_4_,uVar10 * 8);
            _memcpy(local_660,puVar12,(long)(int)uVar10);
            goto LAB_100a6ce53;
          }
          local_658 = 0;
          local_660 = local_c48;
LAB_100a6cf95:
          iVar15 = 3;
        }
        if (local_668 != (uint *)0x0) {
          operator_delete(local_668);
          local_668 = (uint *)0x0;
        }
        if (iVar15 == 3) break;
        uVar16 = *(ulong *)(param_1 + 0x406);
        uVar11 = (ulong)local_1260;
      } while (uVar11 < uVar16);
      uVar6 = 1;
    }
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar6;
}

