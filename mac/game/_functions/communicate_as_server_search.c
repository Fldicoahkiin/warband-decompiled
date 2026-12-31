// communicate_as_server_search(void*)  macOS 0x1008e7bf5

/* WARNING: Removing unreachable block (ram,0x0001008ea29f) */
/* WARNING: Removing unreachable block (ram,0x0001008e9979) */
/* WARNING: Removing unreachable block (ram,0x0001008e9575) */
/* WARNING: Removing unreachable block (ram,0x0001008e84c8) */
/* WARNING: Removing unreachable block (ram,0x0001008e8107) */
/* WARNING: Removing unreachable block (ram,0x0001008e80fa) */
/* WARNING: Removing unreachable block (ram,0x0001008e8fdb) */
/* WARNING: Removing unreachable block (ram,0x0001008e8d59) */
/* WARNING: Removing unreachable block (ram,0x0001008ea03d) */
/* WARNING: Removing unreachable block (ram,0x0001008ea50e) */
/* WARNING: Removing unreachable block (ram,0x0001008e8513) */
/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_1008e7bf5(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulong uVar10;
  ulong uVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  char *pcVar16;
  long lVar17;
  long *plVar18;
  long lVar19;
  byte bVar20;
  undefined4 *puVar21;
  long lVar22;
  long lVar23;
  undefined2 uVar24;
  void *pvVar25;
  char *******pppppppcVar26;
  char *pcVar27;
  undefined1 *puVar28;
  long *plVar29;
  long *plVar30;
  undefined8 *puVar31;
  int *piVar32;
  long lVar33;
  uint uVar34;
  double dVar35;
  undefined8 uVar36;
  long local_bd0;
  ulong local_bc8;
  int local_bbc;
  long local_bb8;
  undefined8 uStack_bb0;
  long *local_ba8;
  undefined8 uStack_ba0;
  undefined8 local_b98;
  undefined1 local_b90;
  undefined8 local_b88;
  undefined8 uStack_b80;
  int local_b78;
  int local_b74;
  int local_b70;
  undefined2 local_b6c;
  timespec local_b68;
  undefined8 local_b58;
  char local_b50 [128];
  undefined8 local_ad0;
  undefined8 uStack_ac8;
  undefined8 local_ac0;
  undefined4 local_ab8 [2];
  undefined1 *local_ab0;
  undefined8 local_aa8;
  undefined1 local_aa0 [128];
  undefined4 local_a20 [2];
  undefined1 *local_a18;
  undefined8 local_a10;
  undefined1 local_a08 [128];
  undefined4 local_988 [2];
  undefined1 *local_980;
  undefined8 local_978;
  undefined1 local_970 [20];
  undefined8 local_95c;
  undefined8 local_954;
  undefined4 local_94c;
  undefined8 local_948;
  undefined4 local_8f0 [2];
  undefined1 *local_8e8;
  undefined4 local_8e0;
  undefined4 local_8dc;
  undefined1 local_8d8 [128];
  undefined8 local_858;
  undefined8 local_850;
  undefined8 local_848;
  void *local_840;
  void *pvStack_838;
  undefined8 local_830;
  undefined8 local_828;
  undefined1 local_818 [16];
  undefined8 local_808;
  undefined1 local_800 [136];
  undefined1 local_778 [16];
  long local_768;
  undefined1 local_760 [136];
  undefined8 local_6d8;
  char *******local_6d0;
  undefined8 local_6c8;
  undefined1 local_6c0 [128];
  undefined8 local_640;
  undefined1 local_638 [1504];
  void *local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_50 = local_638;
  local_640 = 0x2ee000000000;
  local_58 = (void *)0x0;
  local_40 = 0;
  local_48 = 0;
  local_b68.tv_sec._0_4_ = 0x145c148;
  local_b68.tv_sec._4_4_ = 1;
  local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
  FUN_100a64712(&DAT_10145c148,1);
  puVar31 = &local_6d8;
  local_6d8 = (undefined *)((ulong)local_6d8._6_2_ << 0x30);
  auVar4._12_4_ = 0;
  auVar4._0_12_ = local_778._4_12_;
  local_778 = auVar4 << 0x20;
  FUN_100a22594(local_778,puVar31);
  FUN_100909fc8(&DAT_101846f28,2);
  DAT_101846e20 = 0;
  if ((param_1 != 3) || (DAT_101846e24 == 0)) {
    FUN_100ab186c(&DAT_10145c438,"");
  }
  FUN_1008df9c8(&local_b68);
  lVar17 = DAT_101846e08;
  if ((param_1 != 0) || (DAT_101846e24 == 0)) {
    if ((param_1 == 1) && (DAT_101846e24 != 0)) {
      DAT_10145c204 = 3;
      local_b68.tv_sec._0_4_ = 0x145c148;
      local_b68.tv_sec._4_4_ = 1;
      local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
      FUN_100a64712(&DAT_10145c148,1);
      uVar11 = DAT_101846df0;
      uVar10 = DAT_101846df8;
      while (uVar10 != uVar11) {
        pvVar25 = *(void **)(uVar10 - 0x20);
        if (pvVar25 != (void *)0x0) {
          *(void **)(uVar10 - 0x18) = pvVar25;
          operator_delete(pvVar25);
        }
        if ((void *)(uVar10 - 0xb8) != *(void **)(uVar10 - 200)) {
          _free(*(void **)(uVar10 - 200));
        }
        if ((void *)(uVar10 - 0x150) != *(void **)(uVar10 - 0x160)) {
          _free(*(void **)(uVar10 - 0x160));
        }
        if ((void *)(uVar10 - 0x1e8) != *(void **)(uVar10 - 0x1f8)) {
          _free(*(void **)(uVar10 - 0x1f8));
        }
        if ((void *)(uVar10 - 0x280) != *(void **)(uVar10 - 0x290)) {
          _free(*(void **)(uVar10 - 0x290));
        }
        if ((void *)(uVar10 - 0x330) != *(void **)(uVar10 - 0x340)) {
          _free(*(void **)(uVar10 - 0x340));
        }
        uVar10 = uVar10 - 0x348;
      }
      DAT_101846df8 = uVar11;
      FUN_1008df9c8(&local_b68);
      local_b68.tv_sec._4_4_ = 0x145c4e0;
      local_b68.tv_nsec._0_4_ = 1;
      local_b68.tv_sec._0_4_ = 0x400;
      iVar13 = _socket(2,2,0);
      if (iVar13 < 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("get_local_ips_to_search",
                      "/Users/admin/Develop/MBExp/Program/src/network_manager.cpp",0xa21,"sd >= 0");
      }
      iVar14 = _ioctl(iVar13,0xc00c6924,&local_b68);
      if (iVar14 != 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("get_local_ips_to_search",
                      "/Users/admin/Develop/MBExp/Program/src/network_manager.cpp",0xa26,"r == 0");
      }
      iVar14 = (int)local_b68.tv_sec >> 5;
      local_b88 = CONCAT44(local_b88._4_4_,iVar14);
      if (0 < iVar14) {
        lVar17 = (long)iVar14;
        puVar21 = &DAT_10145c4f4;
        do {
          *(undefined4 *)puVar31 = *puVar21;
          puVar31 = (undefined8 *)((long)puVar31 + 4);
          puVar21 = puVar21 + 8;
          lVar17 = lVar17 + -1;
        } while (lVar17 != 0);
      }
      _close(iVar13);
      pcVar27 = (char *)local_b68.tv_nsec;
      if (DAT_101846e24 != 0) {
        local_bb8 = (long)(int)local_b88;
        do {
          local_ba8 = (long *)FUN_100906ccc(5);
          lVar33 = DAT_101846e08;
          lVar17 = DAT_101846e10;
          while (lVar17 != lVar33) {
            pvVar25 = *(void **)(lVar17 + -0x20);
            if (pvVar25 != (void *)0x0) {
              *(void **)(lVar17 + -0x18) = pvVar25;
              operator_delete(pvVar25);
            }
            if ((void *)(lVar17 + -0xb8) != *(void **)(lVar17 + -200)) {
              _free(*(void **)(lVar17 + -200));
            }
            if ((void *)(lVar17 + -0x150) != *(void **)(lVar17 + -0x160)) {
              _free(*(void **)(lVar17 + -0x160));
            }
            if ((void *)(lVar17 + -0x1e8) != *(void **)(lVar17 + -0x1f8)) {
              _free(*(void **)(lVar17 + -0x1f8));
            }
            if ((void *)(lVar17 + -0x280) != *(void **)(lVar17 + -0x290)) {
              _free(*(void **)(lVar17 + -0x290));
            }
            puVar31 = (undefined8 *)(lVar17 + -0x340);
            lVar19 = lVar17 + -0x348;
            pvVar25 = (void *)(lVar17 + -0x330);
            lVar17 = lVar19;
            if (pvVar25 != (void *)*puVar31) {
              _free((void *)*puVar31);
            }
          }
          DAT_101846e10 = lVar33;
          bVar20 = DAT_101846e24;
          pcVar27 = (char *)local_b68.tv_nsec;
          if ((0 < (int)local_b88) && ((DAT_101846e24 & 1) != 0)) {
            lVar17 = 0;
            do {
              if ((DAT_101465284 != 0) ||
                 ((*(uint *)(local_760 + lVar17 * 4 + 0x88) & 0xff) != 0x7f)) {
                pcVar16 = _inet_ntoa((in_addr)(*(uint *)(local_760 + lVar17 * 4 + 0x88) |
                                              ~*(uint *)(local_778 + lVar17 * 4)));
                pcVar27 = (char *)local_b68.tv_nsec;
                while ((local_b68.tv_nsec._4_4_ = (undefined4)((ulong)pcVar27 >> 0x20),
                       DAT_101846ec8 == DAT_101465280 && ((DAT_101846e24 & 1) != 0))) {
                  local_b68.tv_sec._0_4_ = 0x145c148;
                  local_b68.tv_sec._4_4_ = 1;
                  local_b68.tv_nsec._1_3_ = (undefined3)((ulong)pcVar27 >> 8);
                  local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
                  FUN_100a64712(&DAT_10145c148,1);
                  uVar3 = DAT_10145c1f8;
                  auVar5[0xf] = 0;
                  auVar5._0_15_ = local_818._1_15_;
                  local_818 = auVar5 << 8;
                  uVar34 = 0;
                  do {
                    iVar13 = FUN_100a6cc6b(uVar3);
                    if (999 < uVar34) break;
                    uVar34 = uVar34 + 1;
                  } while (0 < iVar13);
                  FUN_1008df9c8(&local_b68);
                  local_b68.tv_sec._0_4_ = 0;
                  local_b68.tv_sec._4_4_ = 0;
                  local_b68.tv_nsec._0_4_ = 1000000;
                  local_b68.tv_nsec._4_4_ = 0;
                  _nanosleep(&local_b68,(timespec *)0x0);
                  pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
                }
                local_b68.tv_nsec = (long)pcVar27;
                FUN_100a45681(&local_b98,pcVar16);
                local_b98._0_6_ = CONCAT24(0x1c48,(int)local_b98);
                local_818[8] = 1;
                local_818._0_8_ = &DAT_10145c148;
                FUN_100a64712(&DAT_10145c148,1);
                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                uVar34 = DAT_1012c4b10 >> 0x10 & 0x7fff;
                local_b68.tv_sec._0_4_ = uVar34 + 1 + (uVar34 / 4000) * -4000;
                iVar13 = FUN_100a22594(&local_b68);
                uVar3 = DAT_10145c1f8;
                local_b70 = iVar13;
                if (-1 < iVar13) {
                  uVar36 = FUN_100906ccc(5);
                  local_b68.tv_sec._0_4_ = (int)uVar36;
                  local_b68.tv_sec._4_4_ = (undefined4)((ulong)uVar36 >> 0x20);
                  FUN_100a6c6c5(uVar3,&local_b70,&local_b68);
                  local_b68.tv_nsec._4_4_ = 0;
                  local_948 = 0xbff0000000000000;
                  local_94c = 0;
                  local_954 = 0;
                  local_95c = 0;
                  local_b68.tv_sec._0_4_ = DAT_10145c420;
                  local_b68.tv_sec._4_4_ = 0;
                  DAT_10145c420 = DAT_10145c420 + 1;
                  local_b74 = 0;
                  FUN_1008ea8de(&local_b68,&local_b74);
                  FUN_1008e748c(&DAT_101846f28 + (long)iVar13 * 0x40f2);
                }
                FUN_1008df9c8(local_818);
                bVar20 = DAT_101846e24;
              }
              lVar17 = lVar17 + 1;
              pcVar27 = (char *)local_b68.tv_nsec;
            } while ((lVar17 < local_bb8) && ((bVar20 & 1) != 0));
          }
          while ((bVar20 != 0 && (1 < DAT_101846ec8))) {
            local_b68.tv_nsec._4_4_ = (undefined4)((ulong)pcVar27 >> 0x20);
            local_b68.tv_sec._0_4_ = 0x145c148;
            local_b68.tv_sec._4_4_ = 1;
            local_b68.tv_nsec._1_3_ = (undefined3)((ulong)pcVar27 >> 8);
            local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
            FUN_100a64712(&DAT_10145c148,1);
            uVar3 = DAT_10145c1f8;
            auVar6[0xf] = 0;
            auVar6._0_15_ = local_818._1_15_;
            local_818 = auVar6 << 8;
            uVar34 = 0;
            do {
              iVar13 = FUN_100a6cc6b(uVar3);
              if (999 < uVar34) break;
              uVar34 = uVar34 + 1;
            } while (0 < iVar13);
            FUN_1008df9c8(&local_b68);
            local_b68.tv_sec._0_4_ = 0;
            local_b68.tv_sec._4_4_ = 0;
            local_b68.tv_nsec._0_4_ = 1000000;
            local_b68.tv_nsec._4_4_ = 0;
            _nanosleep(&local_b68,(timespec *)0x0);
            bVar20 = DAT_101846e24;
            pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
          }
          DAT_102822394 = 0;
          if (bVar20 == 0) break;
          do {
            local_b68.tv_sec._0_4_ = 0;
            local_b68.tv_sec._4_4_ = 0;
            local_b68.tv_nsec._0_4_ = 1000000;
            local_b68.tv_nsec._4_4_ = 0;
            _nanosleep(&local_b68,(timespec *)0x0);
            if (DAT_101846e24 == 0) break;
          } while (DAT_102822394 == 0);
          pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
          if (DAT_101846e24 == 0) break;
          local_818[8] = 1;
          local_818._0_8_ = &DAT_10145c148;
          FUN_100a64712();
          uVar11 = DAT_101846df0;
          uVar10 = DAT_101846df8;
          while (uVar10 != uVar11) {
            pvVar25 = *(void **)(uVar10 - 0x20);
            if (pvVar25 != (void *)0x0) {
              *(void **)(uVar10 - 0x18) = pvVar25;
              operator_delete(pvVar25);
            }
            if ((void *)(uVar10 - 0xb8) != *(void **)(uVar10 - 200)) {
              _free(*(void **)(uVar10 - 200));
            }
            if ((void *)(uVar10 - 0x150) != *(void **)(uVar10 - 0x160)) {
              _free(*(void **)(uVar10 - 0x160));
            }
            if ((void *)(uVar10 - 0x1e8) != *(void **)(uVar10 - 0x1f8)) {
              _free(*(void **)(uVar10 - 0x1f8));
            }
            if ((void *)(uVar10 - 0x280) != *(void **)(uVar10 - 0x290)) {
              _free(*(void **)(uVar10 - 0x290));
            }
            puVar31 = (undefined8 *)(uVar10 - 0x340);
            uVar1 = uVar10 - 0x348;
            pvVar25 = (void *)(uVar10 - 0x330);
            uVar10 = uVar1;
            if (pvVar25 != (void *)*puVar31) {
              _free((void *)*puVar31);
            }
          }
          DAT_101846df8 = uVar11;
          if (DAT_101846e10 != DAT_101846e08) {
            local_bd0 = 0x1e0;
            local_bc8 = 1;
            while( true ) {
              uVar10 = DAT_101846df8;
              local_b68.tv_nsec = (long)local_b50;
              local_b58 = 0x80;
              local_b50[0] = '\0';
              local_b68.tv_sec._0_4_ = 0;
              local_aa8 = 0x80;
              local_aa0[0] = 0;
              local_ab8[0] = 0;
              local_a10 = 0x80;
              local_a08[0] = 0;
              local_a20[0] = 0;
              local_980 = local_970;
              local_978 = 0x80;
              local_970[0] = 0;
              local_988[0] = 0;
              local_8e8 = local_8d8;
              local_8e0 = 0x80;
              local_8dc = 0;
              local_8d8[0] = 0;
              local_8f0[0] = 0;
              local_830 = 0;
              pvStack_838 = (void *)0x0;
              local_840 = (void *)0x0;
              local_ac0 = 0;
              local_ad0 = 0xffffffff00000000;
              uStack_ac8 = 0xffffffffffffffff;
              local_828 = 0;
              local_850 = 0;
              local_858 = 0;
              local_848 = 0;
              local_ab0 = local_aa0;
              local_a18 = local_a08;
              if (DAT_101846df8 < DAT_101846e00) {
                FUN_100ab1754(DAT_101846df8,&local_b68);
                *(undefined8 *)(uVar10 + 0xa8) = local_ac0;
                *(undefined8 *)(uVar10 + 0xa0) = uStack_ac8;
                *(undefined8 *)(uVar10 + 0x98) = local_ad0;
                FUN_100ab1754(uVar10 + 0xb0,local_ab8);
                FUN_100ab1754(uVar10 + 0x148,local_a20);
                FUN_100ab1754(uVar10 + 0x1e0,local_988);
                FUN_100ab1754(uVar10 + 0x278,local_8f0);
                *(undefined8 *)(uVar10 + 800) = local_848;
                *(undefined8 *)(uVar10 + 0x318) = local_850;
                *(undefined8 *)(uVar10 + 0x310) = local_858;
                *(undefined8 *)(uVar10 + 0x338) = 0;
                *(undefined8 *)(uVar10 + 0x330) = 0;
                *(undefined8 *)(uVar10 + 0x328) = 0;
                *(void **)(uVar10 + 0x328) = local_840;
                *(void **)(uVar10 + 0x330) = pvStack_838;
                *(undefined8 *)(uVar10 + 0x338) = local_830;
                local_830 = 0;
                pvStack_838 = (void *)0x0;
                local_840 = (void *)0x0;
                *(undefined8 *)(uVar10 + 0x340) = local_828;
                DAT_101846df8 = DAT_101846df8 + 0x348;
              }
              else {
                FUN_1008ea9e4(&DAT_101846df0,&local_b68);
                if (local_840 != (void *)0x0) {
                  pvStack_838 = local_840;
                  operator_delete(local_840);
                }
              }
              if (local_8e8 != local_8d8) {
                _free(local_8e8);
              }
              if (local_980 != local_970) {
                _free(local_980);
              }
              if (local_a18 != local_a08) {
                _free(local_a18);
              }
              if (local_ab0 != local_aa0) {
                _free(local_ab0);
              }
              if ((char *)local_b68.tv_nsec != local_b50) {
                _free((void *)local_b68.tv_nsec);
              }
              lVar22 = DAT_101846e08;
              uVar10 = DAT_101846df8;
              lVar33 = DAT_101846df8 - 0x348;
              lVar17 = DAT_101846e08 + local_bd0;
              lVar19 = DAT_101846e08 + -0x1e0 + local_bd0;
              FUN_100ab1816(lVar33,lVar19);
              *(undefined8 *)(uVar10 - 0x2a0) = *(undefined8 *)(lVar19 + 0xa8);
              uVar3 = *(undefined8 *)(lVar19 + 0x98);
              *(undefined8 *)(uVar10 - 0x2a8) = *(undefined8 *)(lVar19 + 0xa0);
              *(undefined8 *)(uVar10 - 0x2b0) = uVar3;
              FUN_100ab1816(uVar10 - 0x298,lVar22 + -0x130 + local_bd0);
              FUN_100ab1816(uVar10 - 0x200,lVar22 + -0x98 + local_bd0);
              FUN_100ab1816(uVar10 - 0x168,lVar17);
              lVar17 = lVar22 + 0x98 + local_bd0;
              FUN_100ab1816(uVar10 - 0xd0);
              *(undefined8 *)(uVar10 - 0x28) = *(undefined8 *)(lVar17 + 0xa8);
              uVar3 = *(undefined8 *)(lVar17 + 0x98);
              *(undefined8 *)(uVar10 - 0x30) = *(undefined8 *)(lVar17 + 0xa0);
              *(undefined8 *)(uVar10 - 0x38) = uVar3;
              if (lVar19 != lVar33) {
                FUN_1008eabc2(uVar10 - 0x20,*(undefined8 *)(lVar22 + 0x148 + local_bd0),
                              *(undefined8 *)(lVar22 + 0x150 + local_bd0));
              }
              *(undefined8 *)(uVar10 - 8) = *(undefined8 *)(lVar22 + 0x160 + local_bd0);
              if ((ulong)((DAT_101846e10 - DAT_101846e08 >> 3) * -0x7027027027027027) <= local_bc8)
              break;
              local_bc8 = local_bc8 + 1;
              local_bd0 = local_bd0 + 0x348;
            }
          }
          DAT_101846e20 = DAT_101846e20 + 1;
          FUN_1008df9c8(local_818);
          pcVar27 = (char *)local_b68.tv_nsec;
          if (DAT_101846e24 == 0) break;
          local_ba8 = (long *)((double)local_ba8 + 5.0);
          while( true ) {
            local_b68.tv_nsec = (long)pcVar27;
            dVar35 = (double)FUN_100906ccc(5);
            if ((double)local_ba8 <= dVar35) break;
            local_b68.tv_sec._0_4_ = 0;
            local_b68.tv_sec._4_4_ = 0;
            local_b68.tv_nsec._0_4_ = 50000000;
            local_b68.tv_nsec._4_4_ = 0;
            _nanosleep(&local_b68,(timespec *)0x0);
            pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
            if (DAT_101846e24 == 0) goto LAB_1008e93ee;
          }
          pcVar27 = (char *)local_b68.tv_nsec;
          if (DAT_101846e24 == 0) break;
        } while( true );
      }
    }
    else if ((param_1 == 2) && (lVar33 = DAT_101846e10, DAT_101846e24 != 0)) {
      while (lVar33 != lVar17) {
        pvVar25 = *(void **)(lVar33 + -0x20);
        if (pvVar25 != (void *)0x0) {
          *(void **)(lVar33 + -0x18) = pvVar25;
          operator_delete(pvVar25);
        }
        if ((void *)(lVar33 + -0xb8) != *(void **)(lVar33 + -200)) {
          _free(*(void **)(lVar33 + -200));
        }
        if ((void *)(lVar33 + -0x150) != *(void **)(lVar33 + -0x160)) {
          _free(*(void **)(lVar33 + -0x160));
        }
        if ((void *)(lVar33 + -0x1e8) != *(void **)(lVar33 + -0x1f8)) {
          _free(*(void **)(lVar33 + -0x1f8));
        }
        if ((void *)(lVar33 + -0x280) != *(void **)(lVar33 + -0x290)) {
          _free(*(void **)(lVar33 + -0x290));
        }
        puVar31 = (undefined8 *)(lVar33 + -0x340);
        lVar19 = lVar33 + -0x348;
        pvVar25 = (void *)(lVar33 + -0x330);
        lVar33 = lVar19;
        if (pvVar25 != (void *)*puVar31) {
          _free((void *)*puVar31);
        }
      }
      DAT_101846e10 = lVar17;
      local_b68.tv_sec._0_4_ = 0x145c148;
      local_b68.tv_sec._4_4_ = 1;
      local_b68.tv_nsec._1_3_ = (undefined3)((uint)(undefined4)local_b68.tv_nsec >> 8);
      local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
      FUN_100a64712(&DAT_10145c148,1);
      uVar11 = DAT_101846df0;
      lVar17 = DAT_101846dd8;
      uVar10 = DAT_101846df8;
      while (DAT_101846dd8 = lVar17, uVar10 != uVar11) {
        pvVar25 = *(void **)(uVar10 - 0x20);
        if (pvVar25 != (void *)0x0) {
          *(void **)(uVar10 - 0x18) = pvVar25;
          operator_delete(pvVar25);
        }
        if ((void *)(uVar10 - 0xb8) != *(void **)(uVar10 - 200)) {
          _free(*(void **)(uVar10 - 200));
        }
        if ((void *)(uVar10 - 0x150) != *(void **)(uVar10 - 0x160)) {
          _free(*(void **)(uVar10 - 0x160));
        }
        if ((void *)(uVar10 - 0x1e8) != *(void **)(uVar10 - 0x1f8)) {
          _free(*(void **)(uVar10 - 0x1f8));
        }
        if ((void *)(uVar10 - 0x280) != *(void **)(uVar10 - 0x290)) {
          _free(*(void **)(uVar10 - 0x290));
        }
        puVar31 = (undefined8 *)(uVar10 - 0x340);
        uVar1 = uVar10 - 0x348;
        pvVar25 = (void *)(uVar10 - 0x330);
        lVar17 = DAT_101846dd8;
        uVar10 = uVar1;
        if (pvVar25 != (void *)*puVar31) {
          _free((void *)*puVar31);
          lVar17 = DAT_101846dd8;
        }
      }
      DAT_101846df8 = uVar11;
      lVar33 = (long)DAT_101846dd0 * 0x118;
      iVar13 = (int)(*(long *)(lVar17 + 200 + lVar33) - *(long *)(lVar17 + 0xc0 + lVar33) >> 3) *
               -0x27027027;
      DAT_10145c204 = 5;
      DAT_10145c208 = iVar13;
      FUN_1008df9c8(&local_b68);
      if ((0 < iVar13) && ((DAT_101846e24 & 1) != 0)) {
        plVar18 = (long *)(lVar17 + 0xc0 + lVar33);
        local_b88 = (long)iVar13;
        local_bb8 = 0;
        uStack_bb0 = 1000000;
        lVar17 = 0;
        do {
          if (DAT_101846ec8 == DAT_101465280) {
            do {
              if ((DAT_101846e24 & 1) == 0) break;
              local_b68.tv_sec._0_4_ = 0x145c148;
              local_b68.tv_sec._4_4_ = 1;
              local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
              FUN_100a64712(&DAT_10145c148,1);
              uVar3 = DAT_10145c1f8;
              local_6d8 = (undefined *)((ulong)local_6d8 & 0xffffffffffffff00);
              uVar34 = 0;
              do {
                iVar13 = FUN_100a6cc6b(uVar3);
                if (999 < uVar34) break;
                uVar34 = uVar34 + 1;
              } while (0 < iVar13);
              FUN_1008df9c8(&local_b68);
              local_b68.tv_sec._0_4_ = (int)local_bb8;
              local_b68.tv_sec._4_4_ = (undefined4)((ulong)local_bb8 >> 0x20);
              local_b68.tv_nsec._0_4_ = (undefined4)uStack_bb0;
              local_b68.tv_nsec._4_4_ = (undefined4)((ulong)uStack_bb0 >> 0x20);
              _nanosleep(&local_b68,(timespec *)0x0);
            } while (DAT_101846ec8 == DAT_101465280);
          }
          lVar33 = lVar17 * 0x348;
          plVar30 = (long *)(*plVar18 + 8 + lVar33);
          plVar29 = (long *)*plVar30;
          if (plVar29 == (long *)0x0) {
            plVar29 = plVar30;
          }
          FUN_100a45681(local_778,plVar29);
          local_778._4_2_ = *(undefined2 *)(*plVar18 + 0x9c + lVar33);
          piVar32 = (int *)(*plVar18 + 0x344 + lVar33);
          *piVar32 = *piVar32 + 1;
          local_6d8 = &DAT_10145c148;
          local_6d0 = (char *******)CONCAT71(local_6d0._1_7_,1);
          FUN_100a64712(&DAT_10145c148,1);
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          uVar34 = DAT_1012c4b10 >> 0x10 & 0x7fff;
          local_b68.tv_sec._0_4_ = uVar34 + 1 + (uVar34 / 4000) * -4000;
          iVar13 = FUN_100a22594(&local_b68,local_778);
          uVar3 = DAT_10145c1f8;
          local_818._0_4_ = iVar13;
          if (-1 < iVar13) {
            local_ba8 = plVar18;
            uVar36 = FUN_100906ccc(5);
            local_b68.tv_sec._0_4_ = (int)uVar36;
            local_b68.tv_sec._4_4_ = (undefined4)((ulong)uVar36 >> 0x20);
            FUN_100a6c6c5(uVar3,local_818,&local_b68);
            local_b68.tv_nsec._4_4_ = 0;
            local_948 = 0xbff0000000000000;
            local_94c = 0;
            local_954 = 0;
            local_95c = 0;
            local_b68.tv_sec._0_4_ = DAT_10145c420;
            local_b68.tv_sec._4_4_ = 0;
            DAT_10145c420 = DAT_10145c420 + 1;
            FUN_1008ea8de(&local_b68,local_818);
            FUN_1008e748c(&DAT_101846f28 + (long)iVar13 * 0x40f2,&local_b68);
            plVar18 = local_ba8;
          }
          FUN_1008df9c8(&local_6d8);
          lVar17 = lVar17 + 1;
        } while ((lVar17 < local_b88) && ((DAT_101846e24 & 1) != 0));
      }
      if ((DAT_101846e24 != 0) && (1 < DAT_101846ec8)) {
        local_b88 = 0;
        uStack_b80 = 1000000;
        do {
          local_b68.tv_sec._0_4_ = 0x145c148;
          local_b68.tv_sec._4_4_ = 1;
          local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
          FUN_100a64712(&DAT_10145c148,1);
          uVar3 = DAT_10145c1f8;
          local_6d8 = (undefined *)((ulong)local_6d8 & 0xffffffffffffff00);
          uVar34 = 0;
          do {
            iVar13 = FUN_100a6cc6b(uVar3);
            if (999 < uVar34) break;
            uVar34 = uVar34 + 1;
          } while (0 < iVar13);
          FUN_1008df9c8(&local_b68);
          local_b68.tv_sec._0_4_ = (int)local_b88;
          local_b68.tv_sec._4_4_ = (undefined4)((ulong)local_b88 >> 0x20);
          local_b68.tv_nsec._0_4_ = (undefined4)uStack_b80;
          local_b68.tv_nsec._4_4_ = (undefined4)((ulong)uStack_b80 >> 0x20);
          _nanosleep(&local_b68,(timespec *)0x0);
        } while ((DAT_101846e24 != 0) && (1 < DAT_101846ec8));
      }
      DAT_101846e20 = DAT_101846e20 + 1;
      pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
    }
    else if ((param_1 == 4) && (lVar33 = DAT_101846e10, DAT_101846e24 != 0)) {
      while (lVar33 != lVar17) {
        pvVar25 = *(void **)(lVar33 + -0x20);
        if (pvVar25 != (void *)0x0) {
          *(void **)(lVar33 + -0x18) = pvVar25;
          operator_delete(pvVar25);
        }
        if ((void *)(lVar33 + -0xb8) != *(void **)(lVar33 + -200)) {
          _free(*(void **)(lVar33 + -200));
        }
        if ((void *)(lVar33 + -0x150) != *(void **)(lVar33 + -0x160)) {
          _free(*(void **)(lVar33 + -0x160));
        }
        if ((void *)(lVar33 + -0x1e8) != *(void **)(lVar33 + -0x1f8)) {
          _free(*(void **)(lVar33 + -0x1f8));
        }
        if ((void *)(lVar33 + -0x280) != *(void **)(lVar33 + -0x290)) {
          _free(*(void **)(lVar33 + -0x290));
        }
        puVar31 = (undefined8 *)(lVar33 + -0x340);
        lVar19 = lVar33 + -0x348;
        pvVar25 = (void *)(lVar33 + -0x330);
        lVar33 = lVar19;
        if (pvVar25 != (void *)*puVar31) {
          _free((void *)*puVar31);
        }
      }
      DAT_101846e10 = lVar17;
      local_b68.tv_sec._0_4_ = 0x145c148;
      local_b68.tv_sec._4_4_ = 1;
      local_b68.tv_nsec._1_3_ = (undefined3)((uint)(undefined4)local_b68.tv_nsec >> 8);
      local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
      FUN_100a64712(&DAT_10145c148,1);
      uVar11 = DAT_101846df0;
      uVar10 = DAT_101846df8;
      while (uVar10 != uVar11) {
        pvVar25 = *(void **)(uVar10 - 0x20);
        if (pvVar25 != (void *)0x0) {
          *(void **)(uVar10 - 0x18) = pvVar25;
          operator_delete(pvVar25);
        }
        if ((void *)(uVar10 - 0xb8) != *(void **)(uVar10 - 200)) {
          _free(*(void **)(uVar10 - 200));
        }
        if ((void *)(uVar10 - 0x150) != *(void **)(uVar10 - 0x160)) {
          _free(*(void **)(uVar10 - 0x160));
        }
        if ((void *)(uVar10 - 0x1e8) != *(void **)(uVar10 - 0x1f8)) {
          _free(*(void **)(uVar10 - 0x1f8));
        }
        if ((void *)(uVar10 - 0x280) != *(void **)(uVar10 - 0x290)) {
          _free(*(void **)(uVar10 - 0x290));
        }
        if ((void *)(uVar10 - 0x330) != *(void **)(uVar10 - 0x340)) {
          _free(*(void **)(uVar10 - 0x340));
        }
        uVar10 = uVar10 - 0x348;
      }
      DAT_101846df8 = uVar11;
      DAT_10145c204 = 5;
      DAT_10145c208 = 1;
      FUN_1008df9c8(&local_b68);
      iVar13 = -1;
      if (0 < (long)DAT_101464dfc) {
        lVar17 = 0;
        do {
          if (*(char *)(DAT_101464df0 + lVar17) == ':') {
            iVar13 = (int)lVar17;
            break;
          }
          lVar17 = lVar17 + 1;
        } while (lVar17 < DAT_101464dfc);
      }
      local_b98 = (undefined *)CONCAT44(local_b98._4_4_,iVar13);
      local_6c8 = 0x80;
      local_6c0[0] = 0;
      local_6d8 = (undefined *)((ulong)local_6d8 & 0xffffffff00000000);
      local_6d0 = (char *******)local_6c0;
      if (iVar13 < 0) {
        FUN_100ab1816(&local_6d8,&DAT_101464de8);
        uVar24 = 0x1c48;
      }
      else {
        FUN_100ab1e02(&local_b68,&DAT_101464de8,0,&local_b98);
        FUN_100ab1816(&local_6d8,&local_b68);
        if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
          _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
        }
        uVar24 = 0x1c48;
        if (iVar13 + 1 < DAT_101464dfc) {
          local_778._0_4_ = DAT_101464dfc;
          FUN_100ab1e02(&local_b68,&DAT_101464de8,iVar13 + 1);
          plVar18 = (long *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
          plVar30 = &local_b68.tv_nsec;
          if (plVar18 != (long *)0x0) {
            plVar30 = plVar18;
          }
          iVar13 = _atoi((char *)plVar30);
          uVar24 = (undefined2)iVar13;
          if (plVar18 != (long *)local_b50) {
            _free(plVar18);
          }
        }
      }
      pppppppcVar26 = (char *******)&local_6d0;
      if (local_6d0 != (char *******)0x0) {
        pppppppcVar26 = local_6d0;
      }
      FUN_100a45681(local_818,pppppppcVar26);
      local_818._4_2_ = uVar24;
      local_778[8] = 1;
      local_778._0_8_ = &DAT_10145c148;
      FUN_100a64712(&DAT_10145c148,1);
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar34 = DAT_1012c4b10 >> 0x10 & 0x7fff;
      local_b68.tv_sec._0_4_ = uVar34 + 1 + (uVar34 / 4000) * -4000;
      iVar13 = FUN_100a22594(&local_b68,local_818);
      uVar3 = DAT_10145c1f8;
      local_b70 = iVar13;
      if (-1 < iVar13) {
        uVar36 = FUN_100906ccc(5);
        local_b68.tv_sec._0_4_ = (int)uVar36;
        local_b68.tv_sec._4_4_ = (undefined4)((ulong)uVar36 >> 0x20);
        FUN_100a6c6c5(uVar3,&local_b70);
        local_b68.tv_nsec._4_4_ = 0;
        local_948 = 0xbff0000000000000;
        local_94c = 0;
        local_954 = 0;
        local_95c = 0;
        local_b68.tv_sec._0_4_ = DAT_10145c420;
        local_b68.tv_sec._4_4_ = 0;
        DAT_10145c420 = DAT_10145c420 + 1;
        FUN_1008ea8de(&local_b68,&local_b70);
        FUN_1008e748c(&DAT_101846f28 + (long)iVar13 * 0x40f2,&local_b68);
      }
      FUN_1008df9c8(local_778);
      if ((DAT_101846e24 != 0) && (1 < DAT_101846ec8)) {
        local_b88 = 0;
        uStack_b80 = 1000000;
        do {
          local_b68.tv_sec._0_4_ = 0x145c148;
          local_b68.tv_sec._4_4_ = 1;
          local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
          FUN_100a64712(&DAT_10145c148,1);
          uVar3 = DAT_10145c1f8;
          auVar9[0xf] = 0;
          auVar9._0_15_ = local_778._1_15_;
          local_778 = auVar9 << 8;
          uVar34 = 0;
          do {
            iVar13 = FUN_100a6cc6b(uVar3);
            if (999 < uVar34) break;
            uVar34 = uVar34 + 1;
          } while (0 < iVar13);
          FUN_1008df9c8(&local_b68);
          local_b68.tv_sec._0_4_ = (int)local_b88;
          local_b68.tv_sec._4_4_ = (undefined4)((ulong)local_b88 >> 0x20);
          local_b68.tv_nsec._0_4_ = (undefined4)uStack_b80;
          local_b68.tv_nsec._4_4_ = (undefined4)((ulong)uStack_b80 >> 0x20);
          _nanosleep(&local_b68,(timespec *)0x0);
        } while ((DAT_101846e24 != 0) && (1 < DAT_101846ec8));
      }
      DAT_101846e20 = DAT_101846e20 + 1;
      if (local_6d0 != (char *******)local_6c0) {
        _free(local_6d0);
      }
      pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
    }
    else {
      pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
      if ((param_1 == 3) &&
         (pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec),
         lVar33 = DAT_101846e10, DAT_101846e24 != 0)) {
        while (lVar33 != lVar17) {
          pvVar25 = *(void **)(lVar33 + -0x20);
          if (pvVar25 != (void *)0x0) {
            *(void **)(lVar33 + -0x18) = pvVar25;
            operator_delete(pvVar25);
          }
          if ((void *)(lVar33 + -0xb8) != *(void **)(lVar33 + -200)) {
            _free(*(void **)(lVar33 + -200));
          }
          if ((void *)(lVar33 + -0x150) != *(void **)(lVar33 + -0x160)) {
            _free(*(void **)(lVar33 + -0x160));
          }
          if ((void *)(lVar33 + -0x1e8) != *(void **)(lVar33 + -0x1f8)) {
            _free(*(void **)(lVar33 + -0x1f8));
          }
          if ((void *)(lVar33 + -0x280) != *(void **)(lVar33 + -0x290)) {
            _free(*(void **)(lVar33 + -0x290));
          }
          puVar31 = (undefined8 *)(lVar33 + -0x340);
          lVar19 = lVar33 + -0x348;
          pvVar25 = (void *)(lVar33 + -0x330);
          lVar33 = lVar19;
          if (pvVar25 != (void *)*puVar31) {
            _free((void *)*puVar31);
          }
        }
        DAT_101846e10 = lVar17;
        local_768 = 0;
        local_778 = (undefined1  [16])0x0;
        local_808 = (int *)0x0;
        local_818 = (undefined1  [16])0x0;
        local_b98 = &DAT_10145c148;
        local_b90 = 1;
        FUN_100a64712(&DAT_10145c148,1);
        local_b88 = ((long)(DAT_101846df8 - DAT_101846df0) >> 3) * -0x7027027027027027;
        DAT_10145c204 = 5;
        DAT_10145c208 = (int)local_b88;
        if (DAT_10145c44c == 0) {
          uVar10 = DAT_101846df0;
          uVar11 = DAT_101846df8;
          uVar1 = DAT_101846df0;
          if (0 < DAT_10145c208) {
            lVar33 = (long)DAT_10145c208;
            lVar19 = 1;
            lVar17 = 0x9c;
            while( true ) {
              if (local_778._8_8_ == local_768) {
                FUN_1008eacfa(local_778,(DAT_101846df0 - 0x9c) + lVar17);
              }
              else {
                FUN_100ab1754();
                local_778._8_8_ = local_778._8_8_ + 0x98;
              }
              if ((int *)local_818._8_8_ == local_808) {
                FUN_1008e56ae(local_818,DAT_101846df0 + lVar17);
              }
              else {
                *(int *)local_818._8_8_ = *(int *)(DAT_101846df0 + lVar17);
                local_818._8_8_ = (int *)(local_818._8_8_ + 4);
              }
              uVar10 = DAT_101846df0;
              uVar11 = DAT_101846df8;
              uVar1 = DAT_101846df0;
              if (lVar33 <= lVar19) break;
              lVar19 = lVar19 + 1;
              lVar17 = lVar17 + 0x348;
            }
          }
        }
        else {
          local_b74 = 0;
          local_b68.tv_sec._0_4_ = CONCAT31(local_b68.tv_sec._1_3_,0x7c);
          lVar17 = FUN_100ab1f5c(&DAT_10145c438);
          lVar33 = (long)local_b74;
          if ((0 < lVar33) && ((DAT_101846e24 & 1) != 0)) {
            lVar19 = 0;
LAB_1008e9bc2:
            FUN_100ab1754(&local_b68,lVar19 * 0x98 + lVar17);
            local_b78 = 0x1c48;
            lVar22 = (long)local_b58._4_4_;
            if (0 < lVar22) {
              lVar23 = 0;
              do {
                if (*(char *)(CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) +
                             lVar23) == ':') {
                  if (0 < (int)lVar23) {
                    lVar23 = 0;
                    goto LAB_1008e9c14;
                  }
                  break;
                }
                lVar23 = lVar23 + 1;
              } while (lVar23 < lVar22);
            }
            goto LAB_1008e9d0a;
          }
LAB_1008e9d9d:
          if (*(long *)(lVar17 + -8) != 0) {
            lVar33 = *(long *)(lVar17 + -8) * 0x98;
            do {
              pvVar25 = *(void **)(lVar17 + -0x90 + lVar33);
              if ((void *)(lVar17 + -0x80 + lVar33) != pvVar25) {
                _free(pvVar25);
              }
              lVar33 = lVar33 + -0x98;
            } while (lVar33 != 0);
          }
          operator_delete__((void *)(lVar17 + -8));
          uVar10 = DAT_101846df0;
          uVar11 = DAT_101846df8;
          uVar1 = DAT_101846df0;
        }
        while (DAT_101846df0 = uVar1, uVar1 = DAT_101846df0, uVar11 != DAT_101846df0) {
          pvVar25 = *(void **)(uVar11 - 0x20);
          DAT_101846df0 = uVar10;
          if (pvVar25 != (void *)0x0) {
            *(void **)(uVar11 - 0x18) = pvVar25;
            operator_delete(pvVar25);
          }
          if ((void *)(uVar11 - 0xb8) != *(void **)(uVar11 - 200)) {
            _free(*(void **)(uVar11 - 200));
          }
          if ((void *)(uVar11 - 0x150) != *(void **)(uVar11 - 0x160)) {
            _free(*(void **)(uVar11 - 0x160));
          }
          if ((void *)(uVar11 - 0x1e8) != *(void **)(uVar11 - 0x1f8)) {
            _free(*(void **)(uVar11 - 0x1f8));
          }
          if ((void *)(uVar11 - 0x280) != *(void **)(uVar11 - 0x290)) {
            _free(*(void **)(uVar11 - 0x290));
          }
          puVar31 = (undefined8 *)(uVar11 - 0x340);
          uVar2 = uVar11 - 0x348;
          pvVar25 = (void *)(uVar11 - 0x330);
          uVar10 = DAT_101846df0;
          uVar11 = uVar2;
          if (pvVar25 != (void *)*puVar31) {
            _free((void *)*puVar31);
            uVar10 = DAT_101846df0;
          }
        }
        DAT_101846df8 = DAT_101846df0;
        DAT_101846df0 = uVar10;
        FUN_1008df9c8(&local_b98);
        if ((0 < (int)local_b88) && ((DAT_101846e24 & 1) != 0)) {
          local_b88 = (long)(int)local_b88;
          local_bb8 = 0;
          uStack_bb0 = 1000000;
          plVar18 = (long *)0x0;
          do {
            if (DAT_101846ec8 == DAT_101465280) {
              do {
                if ((DAT_101846e24 & 1) == 0) break;
                local_b68.tv_sec._0_4_ = 0x145c148;
                local_b68.tv_sec._4_4_ = 1;
                local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
                FUN_100a64712(&DAT_10145c148,1);
                uVar3 = DAT_10145c1f8;
                local_6d8 = (undefined *)((ulong)local_6d8 & 0xffffffffffffff00);
                uVar34 = 0;
                do {
                  iVar13 = FUN_100a6cc6b(uVar3);
                  if (999 < uVar34) break;
                  uVar34 = uVar34 + 1;
                } while (0 < iVar13);
                FUN_1008df9c8(&local_b68);
                local_b68.tv_sec._0_4_ = (int)local_bb8;
                local_b68.tv_sec._4_4_ = (undefined4)((ulong)local_bb8 >> 0x20);
                local_b68.tv_nsec._0_4_ = (undefined4)uStack_bb0;
                local_b68.tv_nsec._4_4_ = (undefined4)((ulong)uStack_bb0 >> 0x20);
                _nanosleep(&local_b68,(timespec *)0x0);
              } while (DAT_101846ec8 == DAT_101465280);
            }
            plVar30 = (long *)(local_778._0_8_ + 8 + (long)plVar18 * 0x98);
            plVar29 = (long *)*plVar30;
            if (plVar29 == (long *)0x0) {
              plVar29 = plVar30;
            }
            FUN_100a45681(&local_b98,plVar29);
            local_b98._0_6_ =
                 CONCAT24(*(undefined2 *)(local_818._0_8_ + (long)plVar18 * 4),(int)local_b98);
            local_6d8 = &DAT_10145c148;
            local_6d0 = (char *******)CONCAT71(local_6d0._1_7_,1);
            FUN_100a64712(&DAT_10145c148,1);
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            uVar34 = DAT_1012c4b10 >> 0x10 & 0x7fff;
            local_b68.tv_sec._0_4_ = uVar34 + 1 + (uVar34 / 4000) * -4000;
            iVar13 = FUN_100a22594(&local_b68,&local_b98);
            uVar3 = DAT_10145c1f8;
            local_b70 = iVar13;
            if (-1 < iVar13) {
              local_ba8 = plVar18;
              uVar36 = FUN_100906ccc(5);
              local_b68.tv_sec._0_4_ = (int)uVar36;
              local_b68.tv_sec._4_4_ = (undefined4)((ulong)uVar36 >> 0x20);
              FUN_100a6c6c5(uVar3,&local_b70,&local_b68);
              local_b68.tv_nsec._4_4_ = 0;
              local_948 = 0xbff0000000000000;
              local_94c = 0;
              local_954 = 0;
              local_95c = 0;
              local_b68.tv_sec._0_4_ = DAT_10145c420;
              local_b68.tv_sec._4_4_ = 0;
              DAT_10145c420 = DAT_10145c420 + 1;
              FUN_1008ea8de(&local_b68,&local_b70);
              FUN_1008e748c(&DAT_101846f28 + (long)iVar13 * 0x40f2,&local_b68);
              plVar18 = local_ba8;
            }
            FUN_1008df9c8(&local_6d8);
            plVar18 = (long *)((long)plVar18 + 1);
          } while (((long)plVar18 < local_b88) && ((DAT_101846e24 & 1) != 0));
        }
        if ((DAT_101846e24 != 0) && (1 < DAT_101846ec8)) {
          local_b88 = 0;
          uStack_b80 = 1000000;
          do {
            local_b68.tv_sec._0_4_ = 0x145c148;
            local_b68.tv_sec._4_4_ = 1;
            local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
            FUN_100a64712(&DAT_10145c148,1);
            uVar3 = DAT_10145c1f8;
            local_6d8 = (undefined *)((ulong)local_6d8 & 0xffffffffffffff00);
            uVar34 = 0;
            do {
              iVar13 = FUN_100a6cc6b(uVar3);
              if (999 < uVar34) break;
              uVar34 = uVar34 + 1;
            } while (0 < iVar13);
            FUN_1008df9c8(&local_b68);
            local_b68.tv_sec._0_4_ = (int)local_b88;
            local_b68.tv_sec._4_4_ = (undefined4)((ulong)local_b88 >> 0x20);
            local_b68.tv_nsec._0_4_ = (undefined4)uStack_b80;
            local_b68.tv_nsec._4_4_ = (undefined4)((ulong)uStack_b80 >> 0x20);
            _nanosleep(&local_b68,(timespec *)0x0);
          } while ((DAT_101846e24 != 0) && (1 < DAT_101846ec8));
        }
        DAT_101846e20 = DAT_101846e20 + 1;
        if ((void *)local_818._0_8_ != (void *)0x0) {
          local_818._8_8_ = local_818._0_8_;
          operator_delete((void *)local_818._0_8_);
        }
        FUN_1008eadc6(local_778);
        pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
      }
    }
    goto LAB_1008e93ee;
  }
  DAT_10145c204 = 4;
  lVar33 = DAT_101846e10;
  while (lVar33 != lVar17) {
    pvVar25 = *(void **)(lVar33 + -0x20);
    if (pvVar25 != (void *)0x0) {
      *(void **)(lVar33 + -0x18) = pvVar25;
      operator_delete(pvVar25);
    }
    if ((void *)(lVar33 + -0xb8) != *(void **)(lVar33 + -200)) {
      _free(*(void **)(lVar33 + -200));
    }
    if ((void *)(lVar33 + -0x150) != *(void **)(lVar33 + -0x160)) {
      _free(*(void **)(lVar33 + -0x160));
    }
    if ((void *)(lVar33 + -0x1e8) != *(void **)(lVar33 + -0x1f8)) {
      _free(*(void **)(lVar33 + -0x1f8));
    }
    if ((void *)(lVar33 + -0x280) != *(void **)(lVar33 + -0x290)) {
      _free(*(void **)(lVar33 + -0x290));
    }
    puVar31 = (undefined8 *)(lVar33 + -0x340);
    lVar19 = lVar33 + -0x348;
    pvVar25 = (void *)(lVar33 + -0x330);
    lVar33 = lVar19;
    if (pvVar25 != (void *)*puVar31) {
      _free((void *)*puVar31);
    }
  }
  DAT_101846e10 = lVar17;
  local_b68.tv_sec._0_4_ = 0x145c148;
  local_b68.tv_sec._4_4_ = 1;
  local_b68.tv_nsec._1_3_ = (undefined3)((uint)(undefined4)local_b68.tv_nsec >> 8);
  local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
  FUN_100a64712(&DAT_10145c148,1);
  uVar11 = DAT_101846df0;
  uVar10 = DAT_101846df8;
  while (uVar10 != uVar11) {
    pvVar25 = *(void **)(uVar10 - 0x20);
    if (pvVar25 != (void *)0x0) {
      *(void **)(uVar10 - 0x18) = pvVar25;
      operator_delete(pvVar25);
    }
    if ((void *)(uVar10 - 0xb8) != *(void **)(uVar10 - 200)) {
      _free(*(void **)(uVar10 - 200));
    }
    if ((void *)(uVar10 - 0x150) != *(void **)(uVar10 - 0x160)) {
      _free(*(void **)(uVar10 - 0x160));
    }
    if ((void *)(uVar10 - 0x1e8) != *(void **)(uVar10 - 0x1f8)) {
      _free(*(void **)(uVar10 - 0x1f8));
    }
    if ((void *)(uVar10 - 0x280) != *(void **)(uVar10 - 0x290)) {
      _free(*(void **)(uVar10 - 0x290));
    }
    puVar31 = (undefined8 *)(uVar10 - 0x340);
    uVar1 = uVar10 - 0x348;
    pvVar25 = (void *)(uVar10 - 0x330);
    uVar10 = uVar1;
    if (pvVar25 != (void *)*puVar31) {
      _free((void *)*puVar31);
    }
  }
  DAT_101846df8 = uVar11;
  FUN_1008df9c8(&local_b68);
  FUN_100ab1754(&local_6d8,&DAT_10145cf10);
  FUN_100ab16ee(&local_b68,"handlerservers.ashx?type=list");
  FUN_100ab192e(&local_6d8,&local_b68);
  if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
    _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
  }
  pcVar27 = DAT_103839530;
  if (DAT_10383953c != 0) {
    iVar13 = _strcmp(DAT_103839530,"Napoleonic Wars");
    if (iVar13 == 0) {
      pcVar27 = "&gametype=nw";
    }
    else {
      iVar13 = _strcmp(pcVar27,"Viking Conquest");
      if (iVar13 != 0) goto LAB_1008e92b5;
      pcVar27 = "&gametype=vc";
    }
    FUN_100ab16ee(&local_b68,pcVar27);
    FUN_100ab192e(&local_6d8,&local_b68);
    if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
      _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
    }
  }
LAB_1008e92b5:
  FUN_100ab16ee(local_778,"ERROR");
  if (DAT_101846e24 != 0) {
    uVar34 = 0;
    while( true ) {
      FUN_100ab16ee(&local_b68,"ERROR");
      cVar12 = FUN_100ab18fe(local_778,&local_b68);
      if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
        _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
      }
      if (cVar12 == '\0') break;
      FUN_1008e587e(&local_b68,&local_6d8);
      FUN_100ab1816(local_778,&local_b68);
      if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
        _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
      }
      if ((1 < uVar34) || (uVar34 = uVar34 + 1, DAT_101846e24 == 0)) break;
    }
  }
  FUN_100ab16ee(&local_b68,"ERROR");
  cVar12 = FUN_100ab18fe(local_778,&local_b68);
  if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
    _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
  }
  if (cVar12 == '\0') {
    local_b74 = 0;
    local_b68.tv_sec._0_4_ = CONCAT31(local_b68.tv_sec._1_3_,0x7c);
    lVar17 = FUN_100ab1f5c(local_778);
    iVar13 = local_b74;
    if ((local_b74 == 1) && (0x1c < *(int *)(lVar17 + 0x14) - 2U)) {
      plVar18 = (long *)FUN_1008e045c(&DAT_10145cd20,"Main server search response:");
      plVar18 = (long *)(**(code **)(*plVar18 + 0x18))(plVar18,local_778);
      (**(code **)(*plVar18 + 0x20))(plVar18,"\n");
      local_b74 = 0;
      iVar13 = 0;
    }
    else {
      FUN_100ab1816(&DAT_10145c438,local_778);
    }
    DAT_10145c204 = 5;
    DAT_10145c208 = iVar13;
    if ((0 < iVar13) && ((DAT_101846e24 & 1) != 0)) {
      local_bb8 = (long)iVar13;
      local_ba8 = (long *)0x0;
      uStack_ba0 = 1000000;
      lVar33 = 0;
LAB_1008e9585:
      if ((DAT_101465280 <= DAT_101846ec8) && ((DAT_101846e24 & 1) != 0)) {
        local_b88 = lVar33;
        do {
          local_b68.tv_sec._0_4_ = 0x145c148;
          local_b68.tv_sec._4_4_ = 1;
          local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
          FUN_100a64712(&DAT_10145c148,1);
          uVar3 = DAT_10145c1f8;
          auVar7[0xf] = 0;
          auVar7._0_15_ = local_818._1_15_;
          local_818 = auVar7 << 8;
          uVar34 = 0;
          do {
            iVar13 = FUN_100a6cc6b(uVar3);
            if (999 < uVar34) break;
            uVar34 = uVar34 + 1;
          } while (0 < iVar13);
          FUN_1008df9c8(&local_b68);
          local_b68.tv_sec._0_4_ = (int)local_ba8;
          local_b68.tv_sec._4_4_ = (undefined4)((ulong)local_ba8 >> 0x20);
          local_b68.tv_nsec._0_4_ = (undefined4)uStack_ba0;
          local_b68.tv_nsec._4_4_ = (undefined4)((ulong)uStack_ba0 >> 0x20);
          _nanosleep(&local_b68,(timespec *)0x0);
          lVar33 = local_b88;
        } while ((DAT_101465280 <= DAT_101846ec8) && ((DAT_101846e24 & 1) != 0));
      }
      FUN_100ab1754(local_818,lVar33 * 0x98 + lVar17);
      lVar19 = (long)local_808._4_4_;
      uVar24 = 0x1c48;
      if (0 < lVar19) {
        lVar22 = 0;
        do {
          if (*(char *)(local_818._8_8_ + lVar22) == ':') {
            if (0 < (int)lVar22) {
              lVar22 = 0;
              goto LAB_1008e9686;
            }
            break;
          }
          lVar22 = lVar22 + 1;
        } while (lVar22 < lVar19);
      }
      goto LAB_1008e9764;
    }
LAB_1008e9904:
    if (*(long *)(lVar17 + -8) != 0) {
      lVar33 = *(long *)(lVar17 + -8) * 0x98;
      do {
        pvVar25 = *(void **)(lVar17 + -0x90 + lVar33);
        if ((void *)(lVar17 + -0x80 + lVar33) != pvVar25) {
          _free(pvVar25);
        }
        lVar33 = lVar33 + -0x98;
      } while (lVar33 != 0);
    }
    operator_delete__((void *)(lVar17 + -8));
    if ((DAT_101846e24 != 0) && (1 < DAT_101846ec8)) {
      local_b88 = 0;
      uStack_b80 = 1000000;
      do {
        local_b68.tv_sec._0_4_ = 0x145c148;
        local_b68.tv_sec._4_4_ = 1;
        local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
        FUN_100a64712(&DAT_10145c148,1);
        uVar3 = DAT_10145c1f8;
        auVar8[0xf] = 0;
        auVar8._0_15_ = local_818._1_15_;
        local_818 = auVar8 << 8;
        uVar34 = 0;
        do {
          iVar13 = FUN_100a6cc6b(uVar3);
          if (999 < uVar34) break;
          uVar34 = uVar34 + 1;
        } while (0 < iVar13);
        FUN_1008df9c8(&local_b68);
        local_b68.tv_sec._0_4_ = (int)local_b88;
        local_b68.tv_sec._4_4_ = (undefined4)((ulong)local_b88 >> 0x20);
        local_b68.tv_nsec._0_4_ = (undefined4)uStack_b80;
        local_b68.tv_nsec._4_4_ = (undefined4)((ulong)uStack_b80 >> 0x20);
        _nanosleep(&local_b68,(timespec *)0x0);
      } while ((DAT_101846e24 != 0) && (1 < DAT_101846ec8));
    }
  }
  else {
    DAT_10145c200 = 10;
    DAT_10145c204 = 0;
  }
  DAT_101846e20 = DAT_101846e20 + 1;
  if ((undefined1 *)local_778._8_8_ != local_760) {
    _free((void *)local_778._8_8_);
  }
  pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
  if (local_6d0 != (char *******)local_6c0) {
    _free(local_6d0);
    pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
  }
LAB_1008e93ee:
  local_b68.tv_nsec._4_4_ = (undefined4)((ulong)pcVar27 >> 0x20);
  piVar32 = &DAT_101846f28;
  local_b68.tv_sec._0_4_ = 0x145c148;
  local_b68.tv_sec._4_4_ = 1;
  local_b68.tv_nsec._1_3_ = (undefined3)((ulong)pcVar27 >> 8);
  local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
  FUN_100a64712(&DAT_10145c148,1);
  iVar13 = -1;
  do {
    iVar13 = iVar13 + 1;
    if (*piVar32 != 0) {
      FUN_100a15708(iVar13);
    }
    piVar32 = piVar32 + 0x40f2;
  } while (iVar13 < 0xf9);
  FUN_1008e600c();
  DAT_101846e24 = 0;
  DAT_10145c141 = 0;
  FUN_1008df9c8(&local_b68);
  DAT_10145c210 = 0;
  if (local_58 != (void *)0x0) {
    operator_delete(local_58);
    local_58 = (void *)0x0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
  while (lVar23 = lVar23 + 1, lVar23 < lVar22) {
LAB_1008e9c14:
    if (*(char *)(CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) + lVar23) == ':')
    goto LAB_1008e9c27;
  }
  lVar23 = 0xffffffff;
LAB_1008e9c27:
  local_bbc = local_b58._4_4_;
  FUN_100ab1e02(&local_6d8,&local_b68,(int)lVar23 + 1,&local_bbc);
  pppppppcVar26 = local_6d0;
  if (local_6d0 == (char *******)0x0) {
    pppppppcVar26 = (char *******)&local_6d0;
  }
  _sscanf((char *)pppppppcVar26,"%d",&local_b70);
  local_b78 = local_b70;
  if (local_6d0 != (char *******)local_6c0) {
    _free(local_6d0);
  }
  local_b70 = -1;
  if (0 < (long)local_b58._4_4_) {
    lVar22 = 0;
    do {
      if (*(char *)(CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) + lVar22) == ':'
         ) {
        local_b70 = (int)lVar22;
        break;
      }
      lVar22 = lVar22 + 1;
    } while (lVar22 < local_b58._4_4_);
  }
  FUN_100ab1e02(&local_6d8,&local_b68,0,&local_b70);
  FUN_100ab1816(&local_b68,&local_6d8);
  if (local_6d0 != (char *******)local_6c0) {
    _free(local_6d0);
  }
LAB_1008e9d0a:
  if (local_778._8_8_ == local_768) {
    FUN_1008eacfa(local_778,&local_b68);
  }
  else {
    FUN_100ab1754(local_778._8_8_,&local_b68);
    local_778._8_8_ = local_778._8_8_ + 0x98;
  }
  if ((int *)local_818._8_8_ == local_808) {
    FUN_1008e56ae(local_818,&local_b78);
  }
  else {
    *(int *)local_818._8_8_ = local_b78;
    local_818._8_8_ = (int *)(local_818._8_8_ + 4);
  }
  if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
    _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
  }
  lVar19 = lVar19 + 1;
  if ((lVar33 <= lVar19) || ((DAT_101846e24 & 1) == 0)) goto LAB_1008e9d9d;
  goto LAB_1008e9bc2;
  while (lVar22 = lVar22 + 1, lVar22 < lVar19) {
LAB_1008e9686:
    if (*(char *)(local_818._8_8_ + lVar22) == ':') goto LAB_1008e9699;
  }
  lVar22 = 0xffffffff;
LAB_1008e9699:
  local_b70 = local_808._4_4_;
  FUN_100ab1e02(&local_b68,local_818,(int)lVar22 + 1,&local_b70);
  plVar18 = (long *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
  if ((long *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) == (long *)0x0) {
    plVar18 = &local_b68.tv_nsec;
  }
  _sscanf((char *)plVar18,"%d",(int *)&local_b98);
  uVar24 = (undefined2)local_b98;
  if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
    _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
  }
  uVar15 = 0xffffffff;
  if (0 < (long)local_808._4_4_) {
    lVar19 = 0;
    do {
      if (*(char *)(local_818._8_8_ + lVar19) == ':') {
        uVar15 = (undefined4)lVar19;
        break;
      }
      lVar19 = lVar19 + 1;
    } while (lVar19 < local_808._4_4_);
  }
  local_b98 = (undefined *)CONCAT44(local_b98._4_4_,uVar15);
  FUN_100ab1e02(&local_b68,local_818,0,&local_b98);
  FUN_100ab1816(local_818,&local_b68);
  if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
    _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
  }
LAB_1008e9764:
  puVar28 = (undefined1 *)local_818._8_8_;
  if ((undefined1 *)local_818._8_8_ == (undefined1 *)0x0) {
    puVar28 = local_818 + 8;
  }
  FUN_100a45681(&local_b70,puVar28);
  local_b98 = &DAT_10145c148;
  local_b90 = 1;
  local_b6c = uVar24;
  FUN_100a64712(&DAT_10145c148,1);
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  uVar34 = DAT_1012c4b10 >> 0x10 & 0x7fff;
  local_b68.tv_sec._0_4_ = uVar34 + 1 + (uVar34 / 4000) * -4000;
  iVar13 = FUN_100a22594(&local_b68,&local_b70);
  uVar3 = DAT_10145c1f8;
  local_b78 = iVar13;
  if (-1 < iVar13) {
    local_b88 = lVar33;
    uVar36 = FUN_100906ccc(5);
    local_b68.tv_sec._0_4_ = (int)uVar36;
    local_b68.tv_sec._4_4_ = (undefined4)((ulong)uVar36 >> 0x20);
    FUN_100a6c6c5(uVar3,&local_b78,&local_b68);
    local_b68.tv_nsec._4_4_ = 0;
    local_948 = 0xbff0000000000000;
    local_94c = 0;
    local_954 = 0;
    local_95c = 0;
    local_b68.tv_sec._0_4_ = DAT_10145c420;
    local_b68.tv_sec._4_4_ = 0;
    DAT_10145c420 = DAT_10145c420 + 1;
    FUN_1008ea8de(&local_b68,&local_b78);
    FUN_1008e748c(&DAT_101846f28 + (long)iVar13 * 0x40f2,&local_b68);
    lVar33 = local_b88;
  }
  FUN_1008df9c8(&local_b98);
  if ((undefined1 *)local_818._8_8_ != local_800) {
    _free((void *)local_818._8_8_);
  }
  lVar33 = lVar33 + 1;
  if ((local_bb8 <= lVar33) || ((DAT_101846e24 & 1) == 0)) goto LAB_1008e9904;
  goto LAB_1008e9585;
}

