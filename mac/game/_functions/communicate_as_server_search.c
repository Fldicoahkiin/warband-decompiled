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
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined4 *puVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  char *pcVar14;
  long lVar15;
  long *plVar16;
  long lVar17;
  byte bVar18;
  undefined4 *puVar19;
  long lVar20;
  long lVar21;
  undefined2 uVar22;
  void *pvVar23;
  undefined4 *puVar24;
  char *******pppppppcVar25;
  undefined4 *puVar26;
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
  undefined4 *local_768;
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
  auVar3._12_4_ = 0;
  auVar3._0_12_ = local_778._4_12_;
  local_778 = auVar3 << 0x20;
  FUN_100a22594(local_778,puVar31);
  FUN_100909fc8(&DAT_101846f28,2);
  DAT_101846e20 = 0;
  if ((param_1 != 3) || (DAT_101846e24 == 0)) {
    FUN_100ab186c(&DAT_10145c438,"");
  }
  FUN_1008df9c8(&local_b68);
  lVar15 = DAT_101846e08;
  if ((param_1 != 0) || (DAT_101846e24 == 0)) {
    if ((param_1 == 1) && (DAT_101846e24 != 0)) {
      DAT_10145c204 = 3;
      local_b68.tv_sec._0_4_ = 0x145c148;
      local_b68.tv_sec._4_4_ = 1;
      local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
      FUN_100a64712(&DAT_10145c148,1);
      puVar1 = DAT_101846df0;
      puVar19 = DAT_101846df8;
      while (puVar19 != puVar1) {
        pvVar23 = *(void **)(puVar19 + -8);
        if (pvVar23 != (void *)0x0) {
          *(void **)(puVar19 + -6) = pvVar23;
          operator_delete(pvVar23);
        }
        if (puVar19 + -0x2e != *(undefined4 **)(puVar19 + -0x32)) {
          _free(*(undefined4 **)(puVar19 + -0x32));
        }
        if (puVar19 + -0x54 != *(undefined4 **)(puVar19 + -0x58)) {
          _free(*(undefined4 **)(puVar19 + -0x58));
        }
        if (puVar19 + -0x7a != *(undefined4 **)(puVar19 + -0x7e)) {
          _free(*(undefined4 **)(puVar19 + -0x7e));
        }
        if (puVar19 + -0xa0 != *(undefined4 **)(puVar19 + -0xa4)) {
          _free(*(undefined4 **)(puVar19 + -0xa4));
        }
        if (puVar19 + -0xcc != *(undefined4 **)(puVar19 + -0xd0)) {
          _free(*(undefined4 **)(puVar19 + -0xd0));
        }
        puVar19 = puVar19 + -0xd2;
      }
      DAT_101846df8 = puVar1;
      FUN_1008df9c8(&local_b68);
      local_b68.tv_sec._4_4_ = 0x145c4e0;
      local_b68.tv_nsec._0_4_ = 1;
      local_b68.tv_sec._0_4_ = 0x400;
      iVar11 = _socket(2,2,0);
      if (iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("get_local_ips_to_search",
                      "/Users/admin/Develop/MBExp/Program/src/network_manager.cpp",0xa21,"sd >= 0");
      }
      iVar12 = _ioctl(iVar11,0xc00c6924,&local_b68);
      if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("get_local_ips_to_search",
                      "/Users/admin/Develop/MBExp/Program/src/network_manager.cpp",0xa26,"r == 0");
      }
      iVar12 = (int)local_b68.tv_sec >> 5;
      local_b88 = CONCAT44(local_b88._4_4_,iVar12);
      if (0 < iVar12) {
        lVar15 = (long)iVar12;
        puVar19 = &DAT_10145c4f4;
        do {
          *(undefined4 *)puVar31 = *puVar19;
          puVar31 = (undefined8 *)((long)puVar31 + 4);
          puVar19 = puVar19 + 8;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      _close(iVar11);
      pcVar27 = (char *)local_b68.tv_nsec;
      if (DAT_101846e24 != 0) {
        local_bb8 = (long)(int)local_b88;
        do {
          local_ba8 = (long *)FUN_100906ccc(5);
          lVar33 = DAT_101846e08;
          lVar15 = DAT_101846e10;
          while (lVar15 != lVar33) {
            pvVar23 = *(void **)(lVar15 + -0x20);
            if (pvVar23 != (void *)0x0) {
              *(void **)(lVar15 + -0x18) = pvVar23;
              operator_delete(pvVar23);
            }
            if ((void *)(lVar15 + -0xb8) != *(void **)(lVar15 + -200)) {
              _free(*(void **)(lVar15 + -200));
            }
            if ((void *)(lVar15 + -0x150) != *(void **)(lVar15 + -0x160)) {
              _free(*(void **)(lVar15 + -0x160));
            }
            if ((void *)(lVar15 + -0x1e8) != *(void **)(lVar15 + -0x1f8)) {
              _free(*(void **)(lVar15 + -0x1f8));
            }
            if ((void *)(lVar15 + -0x280) != *(void **)(lVar15 + -0x290)) {
              _free(*(void **)(lVar15 + -0x290));
            }
            puVar31 = (undefined8 *)(lVar15 + -0x340);
            lVar17 = lVar15 + -0x348;
            pvVar23 = (void *)(lVar15 + -0x330);
            lVar15 = lVar17;
            if (pvVar23 != (void *)*puVar31) {
              _free((void *)*puVar31);
            }
          }
          DAT_101846e10 = lVar33;
          bVar18 = DAT_101846e24;
          pcVar27 = (char *)local_b68.tv_nsec;
          if ((0 < (int)local_b88) && ((DAT_101846e24 & 1) != 0)) {
            lVar15 = 0;
            do {
              if ((DAT_101465284 != 0) ||
                 ((*(uint *)(local_760 + lVar15 * 4 + 0x88) & 0xff) != 0x7f)) {
                pcVar14 = _inet_ntoa((in_addr)(*(uint *)(local_760 + lVar15 * 4 + 0x88) |
                                              ~*(uint *)(local_778 + lVar15 * 4)));
                pcVar27 = (char *)local_b68.tv_nsec;
                while ((local_b68.tv_nsec._4_4_ = (undefined4)((ulong)pcVar27 >> 0x20),
                       DAT_101846ec8 == DAT_101465280 && ((DAT_101846e24 & 1) != 0))) {
                  local_b68.tv_sec._0_4_ = 0x145c148;
                  local_b68.tv_sec._4_4_ = 1;
                  local_b68.tv_nsec._1_3_ = (undefined3)((ulong)pcVar27 >> 8);
                  local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
                  FUN_100a64712(&DAT_10145c148,1);
                  uVar2 = DAT_10145c1f8;
                  auVar4[0xf] = 0;
                  auVar4._0_15_ = local_818._1_15_;
                  local_818 = auVar4 << 8;
                  uVar34 = 0;
                  do {
                    iVar11 = FUN_100a6cc6b(uVar2);
                    if (999 < uVar34) break;
                    uVar34 = uVar34 + 1;
                  } while (0 < iVar11);
                  FUN_1008df9c8(&local_b68);
                  local_b68.tv_sec._0_4_ = 0;
                  local_b68.tv_sec._4_4_ = 0;
                  local_b68.tv_nsec._0_4_ = 1000000;
                  local_b68.tv_nsec._4_4_ = 0;
                  _nanosleep(&local_b68,(timespec *)0x0);
                  pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
                }
                local_b68.tv_nsec = (long)pcVar27;
                FUN_100a45681(&local_b98,pcVar14);
                local_b98._0_6_ = CONCAT24(0x1c48,(int)local_b98);
                local_818[8] = 1;
                local_818._0_8_ = &DAT_10145c148;
                FUN_100a64712(&DAT_10145c148,1);
                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                uVar34 = DAT_1012c4b10 >> 0x10 & 0x7fff;
                local_b68.tv_sec._0_4_ = uVar34 + 1 + (uVar34 / 4000) * -4000;
                iVar11 = FUN_100a22594(&local_b68);
                uVar2 = DAT_10145c1f8;
                local_b70 = iVar11;
                if (-1 < iVar11) {
                  uVar36 = FUN_100906ccc(5);
                  local_b68.tv_sec._0_4_ = (int)uVar36;
                  local_b68.tv_sec._4_4_ = (undefined4)((ulong)uVar36 >> 0x20);
                  FUN_100a6c6c5(uVar2,&local_b70,&local_b68);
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
                  FUN_1008e748c(&DAT_101846f28 + (long)iVar11 * 0x40f2);
                }
                FUN_1008df9c8(local_818);
                bVar18 = DAT_101846e24;
              }
              lVar15 = lVar15 + 1;
              pcVar27 = (char *)local_b68.tv_nsec;
            } while ((lVar15 < local_bb8) && ((bVar18 & 1) != 0));
          }
          while ((bVar18 != 0 && (1 < DAT_101846ec8))) {
            local_b68.tv_nsec._4_4_ = (undefined4)((ulong)pcVar27 >> 0x20);
            local_b68.tv_sec._0_4_ = 0x145c148;
            local_b68.tv_sec._4_4_ = 1;
            local_b68.tv_nsec._1_3_ = (undefined3)((ulong)pcVar27 >> 8);
            local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
            FUN_100a64712(&DAT_10145c148,1);
            uVar2 = DAT_10145c1f8;
            auVar5[0xf] = 0;
            auVar5._0_15_ = local_818._1_15_;
            local_818 = auVar5 << 8;
            uVar34 = 0;
            do {
              iVar11 = FUN_100a6cc6b(uVar2);
              if (999 < uVar34) break;
              uVar34 = uVar34 + 1;
            } while (0 < iVar11);
            FUN_1008df9c8(&local_b68);
            local_b68.tv_sec._0_4_ = 0;
            local_b68.tv_sec._4_4_ = 0;
            local_b68.tv_nsec._0_4_ = 1000000;
            local_b68.tv_nsec._4_4_ = 0;
            _nanosleep(&local_b68,(timespec *)0x0);
            bVar18 = DAT_101846e24;
            pcVar27 = (char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
          }
          DAT_102822394 = 0;
          if (bVar18 == 0) break;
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
          puVar1 = DAT_101846df0;
          puVar19 = DAT_101846df8;
          while (puVar19 != puVar1) {
            pvVar23 = *(void **)(puVar19 + -8);
            if (pvVar23 != (void *)0x0) {
              *(void **)(puVar19 + -6) = pvVar23;
              operator_delete(pvVar23);
            }
            if (puVar19 + -0x2e != *(undefined4 **)(puVar19 + -0x32)) {
              _free(*(undefined4 **)(puVar19 + -0x32));
            }
            if (puVar19 + -0x54 != *(undefined4 **)(puVar19 + -0x58)) {
              _free(*(undefined4 **)(puVar19 + -0x58));
            }
            if (puVar19 + -0x7a != *(undefined4 **)(puVar19 + -0x7e)) {
              _free(*(undefined4 **)(puVar19 + -0x7e));
            }
            if (puVar19 + -0xa0 != *(undefined4 **)(puVar19 + -0xa4)) {
              _free(*(undefined4 **)(puVar19 + -0xa4));
            }
            puVar31 = (undefined8 *)(puVar19 + -0xd0);
            puVar9 = puVar19 + -0xd2;
            puVar24 = puVar19 + -0xcc;
            puVar19 = puVar9;
            if (puVar24 != (undefined4 *)*puVar31) {
              _free((undefined4 *)*puVar31);
            }
          }
          DAT_101846df8 = puVar1;
          if (DAT_101846e10 != DAT_101846e08) {
            local_bd0 = 0x1e0;
            local_bc8 = 1;
            while( true ) {
              puVar19 = DAT_101846df8;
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
                FUN_100ab1754(DAT_101846df8,(long)&local_b68);
                *(undefined8 *)(puVar19 + 0x2a) = local_ac0;
                *(undefined8 *)(puVar19 + 0x28) = uStack_ac8;
                *(undefined8 *)(puVar19 + 0x26) = local_ad0;
                FUN_100ab1754(puVar19 + 0x2c,(long)local_ab8);
                FUN_100ab1754(puVar19 + 0x52,(long)local_a20);
                FUN_100ab1754(puVar19 + 0x78,(long)local_988);
                FUN_100ab1754(puVar19 + 0x9e,(long)local_8f0);
                *(undefined8 *)(puVar19 + 200) = local_848;
                *(undefined8 *)(puVar19 + 0xc6) = local_850;
                *(undefined8 *)(puVar19 + 0xc4) = local_858;
                *(undefined8 *)(puVar19 + 0xce) = 0;
                *(undefined8 *)(puVar19 + 0xcc) = 0;
                *(undefined8 *)(puVar19 + 0xca) = 0;
                *(void **)(puVar19 + 0xca) = local_840;
                *(void **)(puVar19 + 0xcc) = pvStack_838;
                *(undefined8 *)(puVar19 + 0xce) = local_830;
                local_830 = 0;
                pvStack_838 = (void *)0x0;
                local_840 = (void *)0x0;
                *(undefined8 *)(puVar19 + 0xd0) = local_828;
                DAT_101846df8 = DAT_101846df8 + 0xd2;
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
              lVar33 = DAT_101846e08;
              puVar9 = DAT_101846df8;
              puVar19 = DAT_101846df8 + -0xd2;
              lVar15 = DAT_101846e08 + local_bd0;
              puVar1 = (undefined4 *)(DAT_101846e08 + -0x1e0 + local_bd0);
              FUN_100ab1816(puVar19,puVar1);
              *(undefined8 *)(puVar9 + -0xa8) = *(undefined8 *)(puVar1 + 0x2a);
              uVar2 = *(undefined8 *)(puVar1 + 0x26);
              *(undefined8 *)(puVar9 + -0xaa) = *(undefined8 *)(puVar1 + 0x28);
              *(undefined8 *)(puVar9 + -0xac) = uVar2;
              FUN_100ab1816(puVar9 + -0xa6,lVar33 + -0x130 + local_bd0);
              FUN_100ab1816(puVar9 + -0x80,lVar33 + -0x98 + local_bd0);
              FUN_100ab1816(puVar9 + -0x5a,lVar15);
              lVar15 = lVar33 + 0x98 + local_bd0;
              FUN_100ab1816(puVar9 + -0x34);
              *(undefined8 *)(puVar9 + -10) = *(undefined8 *)(lVar15 + 0xa8);
              uVar2 = *(undefined8 *)(lVar15 + 0x98);
              *(undefined8 *)(puVar9 + -0xc) = *(undefined8 *)(lVar15 + 0xa0);
              *(undefined8 *)(puVar9 + -0xe) = uVar2;
              if (puVar1 != puVar19) {
                FUN_1008eabc2(puVar9 + -8,*(undefined8 *)(lVar33 + 0x148 + local_bd0),
                              *(undefined8 *)(lVar33 + 0x150 + local_bd0));
              }
              *(undefined8 *)(puVar9 + -2) = *(undefined8 *)(lVar33 + 0x160 + local_bd0);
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
      while (lVar33 != lVar15) {
        pvVar23 = *(void **)(lVar33 + -0x20);
        if (pvVar23 != (void *)0x0) {
          *(void **)(lVar33 + -0x18) = pvVar23;
          operator_delete(pvVar23);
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
        lVar17 = lVar33 + -0x348;
        pvVar23 = (void *)(lVar33 + -0x330);
        lVar33 = lVar17;
        if (pvVar23 != (void *)*puVar31) {
          _free((void *)*puVar31);
        }
      }
      DAT_101846e10 = lVar15;
      local_b68.tv_sec._0_4_ = 0x145c148;
      local_b68.tv_sec._4_4_ = 1;
      local_b68.tv_nsec._1_3_ = (undefined3)((uint)(undefined4)local_b68.tv_nsec >> 8);
      local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
      FUN_100a64712(&DAT_10145c148,1);
      puVar1 = DAT_101846df0;
      lVar15 = DAT_101846dd8;
      puVar19 = DAT_101846df8;
      while (DAT_101846dd8 = lVar15, puVar19 != puVar1) {
        pvVar23 = *(void **)(puVar19 + -8);
        if (pvVar23 != (void *)0x0) {
          *(void **)(puVar19 + -6) = pvVar23;
          operator_delete(pvVar23);
        }
        if (puVar19 + -0x2e != *(undefined4 **)(puVar19 + -0x32)) {
          _free(*(undefined4 **)(puVar19 + -0x32));
        }
        if (puVar19 + -0x54 != *(undefined4 **)(puVar19 + -0x58)) {
          _free(*(undefined4 **)(puVar19 + -0x58));
        }
        if (puVar19 + -0x7a != *(undefined4 **)(puVar19 + -0x7e)) {
          _free(*(undefined4 **)(puVar19 + -0x7e));
        }
        if (puVar19 + -0xa0 != *(undefined4 **)(puVar19 + -0xa4)) {
          _free(*(undefined4 **)(puVar19 + -0xa4));
        }
        puVar31 = (undefined8 *)(puVar19 + -0xd0);
        puVar9 = puVar19 + -0xd2;
        puVar24 = puVar19 + -0xcc;
        lVar15 = DAT_101846dd8;
        puVar19 = puVar9;
        if (puVar24 != (undefined4 *)*puVar31) {
          _free((undefined4 *)*puVar31);
          lVar15 = DAT_101846dd8;
        }
      }
      DAT_101846df8 = puVar1;
      lVar33 = (long)DAT_101846dd0 * 0x118;
      iVar11 = (int)(*(long *)(lVar15 + 200 + lVar33) - *(long *)(lVar15 + 0xc0 + lVar33) >> 3) *
               -0x27027027;
      DAT_10145c204 = 5;
      DAT_10145c208 = iVar11;
      FUN_1008df9c8(&local_b68);
      if ((0 < iVar11) && ((DAT_101846e24 & 1) != 0)) {
        plVar16 = (long *)(lVar15 + 0xc0 + lVar33);
        local_b88 = (long)iVar11;
        local_bb8 = 0;
        uStack_bb0 = 1000000;
        lVar15 = 0;
        do {
          if (DAT_101846ec8 == DAT_101465280) {
            do {
              if ((DAT_101846e24 & 1) == 0) break;
              local_b68.tv_sec._0_4_ = 0x145c148;
              local_b68.tv_sec._4_4_ = 1;
              local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
              FUN_100a64712(&DAT_10145c148,1);
              uVar2 = DAT_10145c1f8;
              local_6d8 = (undefined *)((ulong)local_6d8 & 0xffffffffffffff00);
              uVar34 = 0;
              do {
                iVar11 = FUN_100a6cc6b(uVar2);
                if (999 < uVar34) break;
                uVar34 = uVar34 + 1;
              } while (0 < iVar11);
              FUN_1008df9c8(&local_b68);
              local_b68.tv_sec._0_4_ = (int)local_bb8;
              local_b68.tv_sec._4_4_ = (undefined4)((ulong)local_bb8 >> 0x20);
              local_b68.tv_nsec._0_4_ = (undefined4)uStack_bb0;
              local_b68.tv_nsec._4_4_ = (undefined4)((ulong)uStack_bb0 >> 0x20);
              _nanosleep(&local_b68,(timespec *)0x0);
            } while (DAT_101846ec8 == DAT_101465280);
          }
          lVar33 = lVar15 * 0x348;
          plVar30 = (long *)(*plVar16 + 8 + lVar33);
          plVar29 = (long *)*plVar30;
          if (plVar29 == (long *)0x0) {
            plVar29 = plVar30;
          }
          FUN_100a45681(local_778,plVar29);
          local_778._4_2_ = *(undefined2 *)(*plVar16 + 0x9c + lVar33);
          piVar32 = (int *)(*plVar16 + 0x344 + lVar33);
          *piVar32 = *piVar32 + 1;
          local_6d8 = &DAT_10145c148;
          local_6d0 = (char *******)CONCAT71(local_6d0._1_7_,1);
          FUN_100a64712(&DAT_10145c148,1);
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          uVar34 = DAT_1012c4b10 >> 0x10 & 0x7fff;
          local_b68.tv_sec._0_4_ = uVar34 + 1 + (uVar34 / 4000) * -4000;
          iVar11 = FUN_100a22594(&local_b68,local_778);
          uVar2 = DAT_10145c1f8;
          local_818._0_4_ = iVar11;
          if (-1 < iVar11) {
            local_ba8 = plVar16;
            uVar36 = FUN_100906ccc(5);
            local_b68.tv_sec._0_4_ = (int)uVar36;
            local_b68.tv_sec._4_4_ = (undefined4)((ulong)uVar36 >> 0x20);
            FUN_100a6c6c5(uVar2,local_818,&local_b68);
            local_b68.tv_nsec._4_4_ = 0;
            local_948 = 0xbff0000000000000;
            local_94c = 0;
            local_954 = 0;
            local_95c = 0;
            local_b68.tv_sec._0_4_ = DAT_10145c420;
            local_b68.tv_sec._4_4_ = 0;
            DAT_10145c420 = DAT_10145c420 + 1;
            FUN_1008ea8de(&local_b68,local_818);
            FUN_1008e748c(&DAT_101846f28 + (long)iVar11 * 0x40f2,&local_b68);
            plVar16 = local_ba8;
          }
          FUN_1008df9c8(&local_6d8);
          lVar15 = lVar15 + 1;
        } while ((lVar15 < local_b88) && ((DAT_101846e24 & 1) != 0));
      }
      if ((DAT_101846e24 != 0) && (1 < DAT_101846ec8)) {
        local_b88 = 0;
        uStack_b80 = 1000000;
        do {
          local_b68.tv_sec._0_4_ = 0x145c148;
          local_b68.tv_sec._4_4_ = 1;
          local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
          FUN_100a64712(&DAT_10145c148,1);
          uVar2 = DAT_10145c1f8;
          local_6d8 = (undefined *)((ulong)local_6d8 & 0xffffffffffffff00);
          uVar34 = 0;
          do {
            iVar11 = FUN_100a6cc6b(uVar2);
            if (999 < uVar34) break;
            uVar34 = uVar34 + 1;
          } while (0 < iVar11);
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
      while (lVar33 != lVar15) {
        pvVar23 = *(void **)(lVar33 + -0x20);
        if (pvVar23 != (void *)0x0) {
          *(void **)(lVar33 + -0x18) = pvVar23;
          operator_delete(pvVar23);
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
        lVar17 = lVar33 + -0x348;
        pvVar23 = (void *)(lVar33 + -0x330);
        lVar33 = lVar17;
        if (pvVar23 != (void *)*puVar31) {
          _free((void *)*puVar31);
        }
      }
      DAT_101846e10 = lVar15;
      local_b68.tv_sec._0_4_ = 0x145c148;
      local_b68.tv_sec._4_4_ = 1;
      local_b68.tv_nsec._1_3_ = (undefined3)((uint)(undefined4)local_b68.tv_nsec >> 8);
      local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
      FUN_100a64712(&DAT_10145c148,1);
      puVar1 = DAT_101846df0;
      puVar19 = DAT_101846df8;
      while (puVar19 != puVar1) {
        pvVar23 = *(void **)(puVar19 + -8);
        if (pvVar23 != (void *)0x0) {
          *(void **)(puVar19 + -6) = pvVar23;
          operator_delete(pvVar23);
        }
        if (puVar19 + -0x2e != *(undefined4 **)(puVar19 + -0x32)) {
          _free(*(undefined4 **)(puVar19 + -0x32));
        }
        if (puVar19 + -0x54 != *(undefined4 **)(puVar19 + -0x58)) {
          _free(*(undefined4 **)(puVar19 + -0x58));
        }
        if (puVar19 + -0x7a != *(undefined4 **)(puVar19 + -0x7e)) {
          _free(*(undefined4 **)(puVar19 + -0x7e));
        }
        if (puVar19 + -0xa0 != *(undefined4 **)(puVar19 + -0xa4)) {
          _free(*(undefined4 **)(puVar19 + -0xa4));
        }
        if (puVar19 + -0xcc != *(undefined4 **)(puVar19 + -0xd0)) {
          _free(*(undefined4 **)(puVar19 + -0xd0));
        }
        puVar19 = puVar19 + -0xd2;
      }
      DAT_101846df8 = puVar1;
      DAT_10145c204 = 5;
      DAT_10145c208 = 1;
      FUN_1008df9c8(&local_b68);
      iVar11 = -1;
      if (0 < (long)DAT_101464dfc) {
        lVar15 = 0;
        do {
          if (*(char *)(DAT_101464df0 + lVar15) == ':') {
            iVar11 = (int)lVar15;
            break;
          }
          lVar15 = lVar15 + 1;
        } while (lVar15 < DAT_101464dfc);
      }
      local_b98 = (undefined *)CONCAT44(local_b98._4_4_,iVar11);
      local_6c8 = 0x80;
      local_6c0[0] = 0;
      local_6d8 = (undefined *)((ulong)local_6d8 & 0xffffffff00000000);
      local_6d0 = (char *******)local_6c0;
      if (iVar11 < 0) {
        FUN_100ab1816(&local_6d8,&DAT_101464de8);
        uVar22 = 0x1c48;
      }
      else {
        FUN_100ab1e02(&local_b68,&DAT_101464de8,0,&local_b98);
        FUN_100ab1816(&local_6d8,&local_b68);
        if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
          _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
        }
        uVar22 = 0x1c48;
        if (iVar11 + 1 < DAT_101464dfc) {
          local_778._0_4_ = DAT_101464dfc;
          FUN_100ab1e02(&local_b68,&DAT_101464de8,iVar11 + 1);
          plVar16 = (long *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
          plVar30 = &local_b68.tv_nsec;
          if (plVar16 != (long *)0x0) {
            plVar30 = plVar16;
          }
          iVar11 = _atoi((char *)plVar30);
          uVar22 = (undefined2)iVar11;
          if (plVar16 != (long *)local_b50) {
            _free(plVar16);
          }
        }
      }
      pppppppcVar25 = (char *******)&local_6d0;
      if (local_6d0 != (char *******)0x0) {
        pppppppcVar25 = local_6d0;
      }
      FUN_100a45681(local_818,pppppppcVar25);
      local_818._4_2_ = uVar22;
      local_778[8] = 1;
      local_778._0_8_ = &DAT_10145c148;
      FUN_100a64712(&DAT_10145c148,1);
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar34 = DAT_1012c4b10 >> 0x10 & 0x7fff;
      local_b68.tv_sec._0_4_ = uVar34 + 1 + (uVar34 / 4000) * -4000;
      iVar11 = FUN_100a22594(&local_b68,local_818);
      uVar2 = DAT_10145c1f8;
      local_b70 = iVar11;
      if (-1 < iVar11) {
        uVar36 = FUN_100906ccc(5);
        local_b68.tv_sec._0_4_ = (int)uVar36;
        local_b68.tv_sec._4_4_ = (undefined4)((ulong)uVar36 >> 0x20);
        FUN_100a6c6c5(uVar2,&local_b70);
        local_b68.tv_nsec._4_4_ = 0;
        local_948 = 0xbff0000000000000;
        local_94c = 0;
        local_954 = 0;
        local_95c = 0;
        local_b68.tv_sec._0_4_ = DAT_10145c420;
        local_b68.tv_sec._4_4_ = 0;
        DAT_10145c420 = DAT_10145c420 + 1;
        FUN_1008ea8de(&local_b68,&local_b70);
        FUN_1008e748c(&DAT_101846f28 + (long)iVar11 * 0x40f2,&local_b68);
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
          uVar2 = DAT_10145c1f8;
          auVar8[0xf] = 0;
          auVar8._0_15_ = local_778._1_15_;
          local_778 = auVar8 << 8;
          uVar34 = 0;
          do {
            iVar11 = FUN_100a6cc6b(uVar2);
            if (999 < uVar34) break;
            uVar34 = uVar34 + 1;
          } while (0 < iVar11);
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
        while (lVar33 != lVar15) {
          pvVar23 = *(void **)(lVar33 + -0x20);
          if (pvVar23 != (void *)0x0) {
            *(void **)(lVar33 + -0x18) = pvVar23;
            operator_delete(pvVar23);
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
          lVar17 = lVar33 + -0x348;
          pvVar23 = (void *)(lVar33 + -0x330);
          lVar33 = lVar17;
          if (pvVar23 != (void *)*puVar31) {
            _free((void *)*puVar31);
          }
        }
        DAT_101846e10 = lVar15;
        local_768 = (undefined4 *)0x0;
        local_778 = (undefined1  [16])0x0;
        local_808 = (int *)0x0;
        local_818 = (undefined1  [16])0x0;
        local_b98 = &DAT_10145c148;
        local_b90 = 1;
        FUN_100a64712(&DAT_10145c148,1);
        local_b88 = ((long)DAT_101846df8 - (long)DAT_101846df0 >> 3) * -0x7027027027027027;
        DAT_10145c204 = 5;
        DAT_10145c208 = (int)local_b88;
        if (DAT_10145c44c == 0) {
          puVar19 = DAT_101846df0;
          puVar1 = DAT_101846df8;
          puVar9 = DAT_101846df0;
          if (0 < DAT_10145c208) {
            lVar33 = (long)DAT_10145c208;
            lVar17 = 1;
            lVar15 = 0x9c;
            while( true ) {
              if ((undefined4 *)local_778._8_8_ == local_768) {
                FUN_1008eacfa(local_778);
              }
              else {
                FUN_100ab1754((undefined4 *)local_778._8_8_,(long)DAT_101846df0 + lVar15 + -0x9c);
                local_778._8_8_ = local_778._8_8_ + 0x98;
              }
              if ((int *)local_818._8_8_ == local_808) {
                FUN_1008e56ae(local_818,(long)DAT_101846df0 + lVar15);
              }
              else {
                *(int *)local_818._8_8_ = *(int *)((long)DAT_101846df0 + lVar15);
                local_818._8_8_ = (int *)(local_818._8_8_ + 4);
              }
              puVar19 = DAT_101846df0;
              puVar1 = DAT_101846df8;
              puVar9 = DAT_101846df0;
              if (lVar33 <= lVar17) break;
              lVar17 = lVar17 + 1;
              lVar15 = lVar15 + 0x348;
            }
          }
        }
        else {
          local_b74 = 0;
          local_b68.tv_sec._0_4_ = CONCAT31(local_b68.tv_sec._1_3_,0x7c);
          lVar15 = FUN_100ab1f5c(&DAT_10145c438);
          lVar33 = (long)local_b74;
          if ((0 < lVar33) && ((DAT_101846e24 & 1) != 0)) {
            lVar17 = 0;
LAB_1008e9bc2:
            FUN_100ab1754((undefined4 *)&local_b68,lVar17 * 0x98 + lVar15);
            local_b78 = 0x1c48;
            lVar20 = (long)local_b58._4_4_;
            if (0 < lVar20) {
              lVar21 = 0;
              do {
                if (*(char *)(CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) +
                             lVar21) == ':') {
                  if (0 < (int)lVar21) {
                    lVar21 = 0;
                    goto LAB_1008e9c14;
                  }
                  break;
                }
                lVar21 = lVar21 + 1;
              } while (lVar21 < lVar20);
            }
            goto LAB_1008e9d0a;
          }
LAB_1008e9d9d:
          if (*(long *)(lVar15 + -8) != 0) {
            lVar33 = *(long *)(lVar15 + -8) * 0x98;
            do {
              pvVar23 = *(void **)(lVar15 + -0x90 + lVar33);
              if ((void *)(lVar15 + -0x80 + lVar33) != pvVar23) {
                _free(pvVar23);
              }
              lVar33 = lVar33 + -0x98;
            } while (lVar33 != 0);
          }
          operator_delete__((void *)(lVar15 + -8));
          puVar19 = DAT_101846df0;
          puVar1 = DAT_101846df8;
          puVar9 = DAT_101846df0;
        }
        while (DAT_101846df0 = puVar9, puVar9 = DAT_101846df0, puVar1 != DAT_101846df0) {
          pvVar23 = *(void **)(puVar1 + -8);
          DAT_101846df0 = puVar19;
          if (pvVar23 != (void *)0x0) {
            *(void **)(puVar1 + -6) = pvVar23;
            operator_delete(pvVar23);
          }
          if (puVar1 + -0x2e != *(undefined4 **)(puVar1 + -0x32)) {
            _free(*(undefined4 **)(puVar1 + -0x32));
          }
          if (puVar1 + -0x54 != *(undefined4 **)(puVar1 + -0x58)) {
            _free(*(undefined4 **)(puVar1 + -0x58));
          }
          if (puVar1 + -0x7a != *(undefined4 **)(puVar1 + -0x7e)) {
            _free(*(undefined4 **)(puVar1 + -0x7e));
          }
          if (puVar1 + -0xa0 != *(undefined4 **)(puVar1 + -0xa4)) {
            _free(*(undefined4 **)(puVar1 + -0xa4));
          }
          puVar31 = (undefined8 *)(puVar1 + -0xd0);
          puVar24 = puVar1 + -0xd2;
          puVar26 = puVar1 + -0xcc;
          puVar19 = DAT_101846df0;
          puVar1 = puVar24;
          if (puVar26 != (undefined4 *)*puVar31) {
            _free((undefined4 *)*puVar31);
            puVar19 = DAT_101846df0;
          }
        }
        DAT_101846df8 = DAT_101846df0;
        DAT_101846df0 = puVar19;
        FUN_1008df9c8(&local_b98);
        if ((0 < (int)local_b88) && ((DAT_101846e24 & 1) != 0)) {
          local_b88 = (long)(int)local_b88;
          local_bb8 = 0;
          uStack_bb0 = 1000000;
          plVar16 = (long *)0x0;
          do {
            if (DAT_101846ec8 == DAT_101465280) {
              do {
                if ((DAT_101846e24 & 1) == 0) break;
                local_b68.tv_sec._0_4_ = 0x145c148;
                local_b68.tv_sec._4_4_ = 1;
                local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
                FUN_100a64712(&DAT_10145c148,1);
                uVar2 = DAT_10145c1f8;
                local_6d8 = (undefined *)((ulong)local_6d8 & 0xffffffffffffff00);
                uVar34 = 0;
                do {
                  iVar11 = FUN_100a6cc6b(uVar2);
                  if (999 < uVar34) break;
                  uVar34 = uVar34 + 1;
                } while (0 < iVar11);
                FUN_1008df9c8(&local_b68);
                local_b68.tv_sec._0_4_ = (int)local_bb8;
                local_b68.tv_sec._4_4_ = (undefined4)((ulong)local_bb8 >> 0x20);
                local_b68.tv_nsec._0_4_ = (undefined4)uStack_bb0;
                local_b68.tv_nsec._4_4_ = (undefined4)((ulong)uStack_bb0 >> 0x20);
                _nanosleep(&local_b68,(timespec *)0x0);
              } while (DAT_101846ec8 == DAT_101465280);
            }
            plVar30 = (long *)(local_778._0_8_ + 8 + (long)plVar16 * 0x98);
            plVar29 = (long *)*plVar30;
            if (plVar29 == (long *)0x0) {
              plVar29 = plVar30;
            }
            FUN_100a45681(&local_b98,plVar29);
            local_b98._0_6_ =
                 CONCAT24(*(undefined2 *)(local_818._0_8_ + (long)plVar16 * 4),(int)local_b98);
            local_6d8 = &DAT_10145c148;
            local_6d0 = (char *******)CONCAT71(local_6d0._1_7_,1);
            FUN_100a64712(&DAT_10145c148,1);
            DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            uVar34 = DAT_1012c4b10 >> 0x10 & 0x7fff;
            local_b68.tv_sec._0_4_ = uVar34 + 1 + (uVar34 / 4000) * -4000;
            iVar11 = FUN_100a22594(&local_b68,&local_b98);
            uVar2 = DAT_10145c1f8;
            local_b70 = iVar11;
            if (-1 < iVar11) {
              local_ba8 = plVar16;
              uVar36 = FUN_100906ccc(5);
              local_b68.tv_sec._0_4_ = (int)uVar36;
              local_b68.tv_sec._4_4_ = (undefined4)((ulong)uVar36 >> 0x20);
              FUN_100a6c6c5(uVar2,&local_b70,&local_b68);
              local_b68.tv_nsec._4_4_ = 0;
              local_948 = 0xbff0000000000000;
              local_94c = 0;
              local_954 = 0;
              local_95c = 0;
              local_b68.tv_sec._0_4_ = DAT_10145c420;
              local_b68.tv_sec._4_4_ = 0;
              DAT_10145c420 = DAT_10145c420 + 1;
              FUN_1008ea8de(&local_b68,&local_b70);
              FUN_1008e748c(&DAT_101846f28 + (long)iVar11 * 0x40f2,&local_b68);
              plVar16 = local_ba8;
            }
            FUN_1008df9c8(&local_6d8);
            plVar16 = (long *)((long)plVar16 + 1);
          } while (((long)plVar16 < local_b88) && ((DAT_101846e24 & 1) != 0));
        }
        if ((DAT_101846e24 != 0) && (1 < DAT_101846ec8)) {
          local_b88 = 0;
          uStack_b80 = 1000000;
          do {
            local_b68.tv_sec._0_4_ = 0x145c148;
            local_b68.tv_sec._4_4_ = 1;
            local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
            FUN_100a64712(&DAT_10145c148,1);
            uVar2 = DAT_10145c1f8;
            local_6d8 = (undefined *)((ulong)local_6d8 & 0xffffffffffffff00);
            uVar34 = 0;
            do {
              iVar11 = FUN_100a6cc6b(uVar2);
              if (999 < uVar34) break;
              uVar34 = uVar34 + 1;
            } while (0 < iVar11);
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
  while (lVar33 != lVar15) {
    pvVar23 = *(void **)(lVar33 + -0x20);
    if (pvVar23 != (void *)0x0) {
      *(void **)(lVar33 + -0x18) = pvVar23;
      operator_delete(pvVar23);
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
    lVar17 = lVar33 + -0x348;
    pvVar23 = (void *)(lVar33 + -0x330);
    lVar33 = lVar17;
    if (pvVar23 != (void *)*puVar31) {
      _free((void *)*puVar31);
    }
  }
  DAT_101846e10 = lVar15;
  local_b68.tv_sec._0_4_ = 0x145c148;
  local_b68.tv_sec._4_4_ = 1;
  local_b68.tv_nsec._1_3_ = (undefined3)((uint)(undefined4)local_b68.tv_nsec >> 8);
  local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
  FUN_100a64712(&DAT_10145c148,1);
  puVar1 = DAT_101846df0;
  puVar19 = DAT_101846df8;
  while (puVar19 != puVar1) {
    pvVar23 = *(void **)(puVar19 + -8);
    if (pvVar23 != (void *)0x0) {
      *(void **)(puVar19 + -6) = pvVar23;
      operator_delete(pvVar23);
    }
    if (puVar19 + -0x2e != *(undefined4 **)(puVar19 + -0x32)) {
      _free(*(undefined4 **)(puVar19 + -0x32));
    }
    if (puVar19 + -0x54 != *(undefined4 **)(puVar19 + -0x58)) {
      _free(*(undefined4 **)(puVar19 + -0x58));
    }
    if (puVar19 + -0x7a != *(undefined4 **)(puVar19 + -0x7e)) {
      _free(*(undefined4 **)(puVar19 + -0x7e));
    }
    if (puVar19 + -0xa0 != *(undefined4 **)(puVar19 + -0xa4)) {
      _free(*(undefined4 **)(puVar19 + -0xa4));
    }
    puVar31 = (undefined8 *)(puVar19 + -0xd0);
    puVar9 = puVar19 + -0xd2;
    puVar24 = puVar19 + -0xcc;
    puVar19 = puVar9;
    if (puVar24 != (undefined4 *)*puVar31) {
      _free((undefined4 *)*puVar31);
    }
  }
  DAT_101846df8 = puVar1;
  FUN_1008df9c8(&local_b68);
  FUN_100ab1754((undefined4 *)&local_6d8,0x10145cf10);
  FUN_100ab16ee(&local_b68,"handlerservers.ashx?type=list");
  FUN_100ab192e(&local_6d8,&local_b68);
  if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
    _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
  }
  pcVar27 = DAT_103839530;
  if (DAT_10383953c != 0) {
    iVar11 = _strcmp(DAT_103839530,"Napoleonic Wars");
    if (iVar11 == 0) {
      pcVar27 = "&gametype=nw";
    }
    else {
      iVar11 = _strcmp(pcVar27,"Viking Conquest");
      if (iVar11 != 0) goto LAB_1008e92b5;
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
      cVar10 = FUN_100ab18fe(local_778,&local_b68);
      if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
        _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
      }
      if (cVar10 == '\0') break;
      FUN_1008e587e(&local_b68,&local_6d8);
      FUN_100ab1816(local_778,&local_b68);
      if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
        _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
      }
      if ((1 < uVar34) || (uVar34 = uVar34 + 1, DAT_101846e24 == 0)) break;
    }
  }
  FUN_100ab16ee(&local_b68,"ERROR");
  cVar10 = FUN_100ab18fe(local_778,&local_b68);
  if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
    _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
  }
  if (cVar10 == '\0') {
    local_b74 = 0;
    local_b68.tv_sec._0_4_ = CONCAT31(local_b68.tv_sec._1_3_,0x7c);
    lVar15 = FUN_100ab1f5c(local_778);
    iVar11 = local_b74;
    if ((local_b74 == 1) && (0x1c < *(int *)(lVar15 + 0x14) - 2U)) {
      plVar16 = (long *)FUN_1008e045c(&DAT_10145cd20,"Main server search response:");
      plVar16 = (long *)(**(code **)(*plVar16 + 0x18))(plVar16,local_778);
      (**(code **)(*plVar16 + 0x20))(plVar16,"\n");
      local_b74 = 0;
      iVar11 = 0;
    }
    else {
      FUN_100ab1816(&DAT_10145c438,local_778);
    }
    DAT_10145c204 = 5;
    DAT_10145c208 = iVar11;
    if ((0 < iVar11) && ((DAT_101846e24 & 1) != 0)) {
      local_bb8 = (long)iVar11;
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
          uVar2 = DAT_10145c1f8;
          auVar6[0xf] = 0;
          auVar6._0_15_ = local_818._1_15_;
          local_818 = auVar6 << 8;
          uVar34 = 0;
          do {
            iVar11 = FUN_100a6cc6b(uVar2);
            if (999 < uVar34) break;
            uVar34 = uVar34 + 1;
          } while (0 < iVar11);
          FUN_1008df9c8(&local_b68);
          local_b68.tv_sec._0_4_ = (int)local_ba8;
          local_b68.tv_sec._4_4_ = (undefined4)((ulong)local_ba8 >> 0x20);
          local_b68.tv_nsec._0_4_ = (undefined4)uStack_ba0;
          local_b68.tv_nsec._4_4_ = (undefined4)((ulong)uStack_ba0 >> 0x20);
          _nanosleep(&local_b68,(timespec *)0x0);
          lVar33 = local_b88;
        } while ((DAT_101465280 <= DAT_101846ec8) && ((DAT_101846e24 & 1) != 0));
      }
      FUN_100ab1754((undefined4 *)local_818,lVar33 * 0x98 + lVar15);
      lVar17 = (long)local_808._4_4_;
      uVar22 = 0x1c48;
      if (0 < lVar17) {
        lVar20 = 0;
        do {
          if (*(char *)(local_818._8_8_ + lVar20) == ':') {
            if (0 < (int)lVar20) {
              lVar20 = 0;
              goto LAB_1008e9686;
            }
            break;
          }
          lVar20 = lVar20 + 1;
        } while (lVar20 < lVar17);
      }
      goto LAB_1008e9764;
    }
LAB_1008e9904:
    if (*(long *)(lVar15 + -8) != 0) {
      lVar33 = *(long *)(lVar15 + -8) * 0x98;
      do {
        pvVar23 = *(void **)(lVar15 + -0x90 + lVar33);
        if ((void *)(lVar15 + -0x80 + lVar33) != pvVar23) {
          _free(pvVar23);
        }
        lVar33 = lVar33 + -0x98;
      } while (lVar33 != 0);
    }
    operator_delete__((void *)(lVar15 + -8));
    if ((DAT_101846e24 != 0) && (1 < DAT_101846ec8)) {
      local_b88 = 0;
      uStack_b80 = 1000000;
      do {
        local_b68.tv_sec._0_4_ = 0x145c148;
        local_b68.tv_sec._4_4_ = 1;
        local_b68.tv_nsec._0_4_ = CONCAT31(local_b68.tv_nsec._1_3_,1);
        FUN_100a64712(&DAT_10145c148,1);
        uVar2 = DAT_10145c1f8;
        auVar7[0xf] = 0;
        auVar7._0_15_ = local_818._1_15_;
        local_818 = auVar7 << 8;
        uVar34 = 0;
        do {
          iVar11 = FUN_100a6cc6b(uVar2);
          if (999 < uVar34) break;
          uVar34 = uVar34 + 1;
        } while (0 < iVar11);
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
  iVar11 = -1;
  do {
    iVar11 = iVar11 + 1;
    if (*piVar32 != 0) {
      FUN_100a15708(iVar11);
    }
    piVar32 = piVar32 + 0x40f2;
  } while (iVar11 < 0xf9);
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
  while (lVar21 = lVar21 + 1, lVar21 < lVar20) {
LAB_1008e9c14:
    if (*(char *)(CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) + lVar21) == ':')
    goto LAB_1008e9c27;
  }
  lVar21 = 0xffffffff;
LAB_1008e9c27:
  local_bbc = local_b58._4_4_;
  FUN_100ab1e02(&local_6d8,&local_b68,(int)lVar21 + 1,&local_bbc);
  pppppppcVar25 = local_6d0;
  if (local_6d0 == (char *******)0x0) {
    pppppppcVar25 = (char *******)&local_6d0;
  }
  _sscanf((char *)pppppppcVar25,"%d",&local_b70);
  local_b78 = local_b70;
  if (local_6d0 != (char *******)local_6c0) {
    _free(local_6d0);
  }
  local_b70 = -1;
  if (0 < (long)local_b58._4_4_) {
    lVar20 = 0;
    do {
      if (*(char *)(CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) + lVar20) == ':'
         ) {
        local_b70 = (int)lVar20;
        break;
      }
      lVar20 = lVar20 + 1;
    } while (lVar20 < local_b58._4_4_);
  }
  FUN_100ab1e02(&local_6d8,&local_b68,0,&local_b70);
  FUN_100ab1816(&local_b68,&local_6d8);
  if (local_6d0 != (char *******)local_6c0) {
    _free(local_6d0);
  }
LAB_1008e9d0a:
  if ((undefined4 *)local_778._8_8_ == local_768) {
    FUN_1008eacfa(local_778,&local_b68);
  }
  else {
    FUN_100ab1754((undefined4 *)local_778._8_8_,(long)&local_b68);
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
  lVar17 = lVar17 + 1;
  if ((lVar33 <= lVar17) || ((DAT_101846e24 & 1) == 0)) goto LAB_1008e9d9d;
  goto LAB_1008e9bc2;
  while (lVar20 = lVar20 + 1, lVar20 < lVar17) {
LAB_1008e9686:
    if (*(char *)(local_818._8_8_ + lVar20) == ':') goto LAB_1008e9699;
  }
  lVar20 = 0xffffffff;
LAB_1008e9699:
  local_b70 = local_808._4_4_;
  FUN_100ab1e02(&local_b68,local_818,(int)lVar20 + 1,&local_b70);
  plVar16 = (long *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec);
  if ((long *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) == (long *)0x0) {
    plVar16 = &local_b68.tv_nsec;
  }
  _sscanf((char *)plVar16,"%d",(int *)&local_b98);
  uVar22 = (undefined2)local_b98;
  if ((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec) != local_b50) {
    _free((char *)CONCAT44(local_b68.tv_nsec._4_4_,(undefined4)local_b68.tv_nsec));
  }
  uVar13 = 0xffffffff;
  if (0 < (long)local_808._4_4_) {
    lVar17 = 0;
    do {
      if (*(char *)(local_818._8_8_ + lVar17) == ':') {
        uVar13 = (undefined4)lVar17;
        break;
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 < local_808._4_4_);
  }
  local_b98 = (undefined *)CONCAT44(local_b98._4_4_,uVar13);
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
  local_b6c = uVar22;
  FUN_100a64712(&DAT_10145c148,1);
  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
  uVar34 = DAT_1012c4b10 >> 0x10 & 0x7fff;
  local_b68.tv_sec._0_4_ = uVar34 + 1 + (uVar34 / 4000) * -4000;
  iVar11 = FUN_100a22594(&local_b68,&local_b70);
  uVar2 = DAT_10145c1f8;
  local_b78 = iVar11;
  if (-1 < iVar11) {
    local_b88 = lVar33;
    uVar36 = FUN_100906ccc(5);
    local_b68.tv_sec._0_4_ = (int)uVar36;
    local_b68.tv_sec._4_4_ = (undefined4)((ulong)uVar36 >> 0x20);
    FUN_100a6c6c5(uVar2,&local_b78,&local_b68);
    local_b68.tv_nsec._4_4_ = 0;
    local_948 = 0xbff0000000000000;
    local_94c = 0;
    local_954 = 0;
    local_95c = 0;
    local_b68.tv_sec._0_4_ = DAT_10145c420;
    local_b68.tv_sec._4_4_ = 0;
    DAT_10145c420 = DAT_10145c420 + 1;
    FUN_1008ea8de(&local_b68,&local_b78);
    FUN_1008e748c(&DAT_101846f28 + (long)iVar11 * 0x40f2,&local_b68);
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

