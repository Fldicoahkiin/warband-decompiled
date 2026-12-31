// communicate_as_client(void*)  macOS 0x1008e62a5

/* WARNING: Removing unreachable block (ram,0x0001008e7162) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1008e62a5(undefined8 *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  __darwin_time_t _Var6;
  char cVar7;
  int iVar8;
  int iVar9;
  FILE *pFVar10;
  long lVar11;
  undefined1 *puVar12;
  long *plVar13;
  sbyte sVar14;
  sbyte sVar15;
  uint uVar16;
  uint uVar17;
  long lVar18;
  char *pcVar19;
  undefined1 *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  undefined *puVar24;
  long lVar25;
  ulong uVar26;
  bool bVar27;
  int local_c28;
  undefined4 local_c24;
  void *local_c20;
  long local_c18;
  undefined4 local_c10;
  int local_c0c;
  ulong local_c08;
  undefined2 local_c00;
  undefined2 uStack_bfe;
  undefined4 uStack_bfc;
  undefined1 local_bf0 [500];
  undefined8 local_9fc;
  undefined8 local_9f4;
  undefined4 local_9ec;
  undefined8 local_9e8;
  __darwin_time_t local_9d8;
  undefined1 *local_9d0;
  undefined1 local_9c0 [128];
  ulong local_940;
  undefined1 *local_938;
  undefined8 local_930;
  undefined1 local_928 [128];
  undefined4 local_8a8 [2];
  undefined1 *local_8a0;
  undefined8 local_898;
  undefined1 local_890 [128];
  undefined1 local_810 [8];
  undefined1 *local_808;
  int local_7fc;
  undefined1 local_7f8 [128];
  undefined4 local_778 [2];
  undefined1 *local_770;
  undefined8 local_768;
  undefined1 local_760 [128];
  undefined *local_6e0;
  undefined1 local_6d8;
  undefined7 uStack_6d7;
  undefined1 local_6c8 [128];
  timespec local_648;
  undefined8 local_638;
  undefined1 local_630 [1488];
  void *local_60;
  long *local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar2 = (void *)*param_1;
  iVar9 = *(int *)param_1[1];
  local_c20 = (void *)param_1[2];
  lVar11 = (long)pvVar2 + 8;
  if (*(long *)((long)pvVar2 + 8) != 0) {
    lVar11 = *(long *)((long)pvVar2 + 8);
  }
  FUN_100a45681(&DAT_102822d20,lVar11);
  pcVar19 = DAT_103839530;
  _DAT_102822d24 = (undefined2)iVar9;
  if (DAT_10145c141 == '\0') goto LAB_1008e70bf;
  local_770 = local_760;
  local_768 = 0x80;
  local_760[0] = 0;
  local_778[0] = 0;
  if (DAT_10383953c == 0) {
LAB_1008e6372:
    pFVar10 = (FILE *)FUN_100ab4656("serial_key","r");
    if (pFVar10 != (FILE *)0x0) {
      _fscanf(pFVar10,"%s",(char *)&local_c08);
      FUN_100ab16ee(&local_648,&local_c08);
      FUN_100ab192e(local_778,&local_648);
      if ((undefined1 *)local_648.tv_nsec != local_630) {
        _free((void *)local_648.tv_nsec);
      }
      goto LAB_1008e6472;
    }
  }
  else {
    iVar8 = _strcmp(DAT_103839530,"Napoleonic Wars");
    if (iVar8 == 0) {
      pFVar10 = (FILE *)FUN_100ab4656("serial_key_nw","r");
    }
    else {
      iVar8 = _strcmp(pcVar19,"Viking Conquest");
      if (iVar8 != 0) goto LAB_1008e6372;
      pFVar10 = (FILE *)FUN_100ab4656("serial_key_vc","r");
    }
    if (pFVar10 != (FILE *)0x0) {
      _fscanf(pFVar10,"%s",(char *)&local_c08);
      FUN_100ab16ee(&local_648,&local_c08);
      FUN_100ab192e(local_778,&local_648);
      if ((undefined1 *)local_648.tv_nsec != local_630) {
        _free((void *)local_648.tv_nsec);
      }
LAB_1008e6472:
      _fclose(pFVar10);
    }
  }
  FUN_100ab16ee(local_810,"&serial=");
  FUN_100ab192e(local_810,local_778);
  FUN_100ab16ee(&local_648,"&ip=");
  FUN_100ab192e(local_810,&local_648);
  if ((undefined1 *)local_648.tv_nsec != local_630) {
    _free((void *)local_648.tv_nsec);
  }
  FUN_100ab192e(local_810,pvVar2);
  if (iVar9 != 0x1c48) {
    FUN_100ab16ee(&local_648,":");
    FUN_100ab192e(local_810,&local_648);
    if ((undefined1 *)local_648.tv_nsec != local_630) {
      _free((void *)local_648.tv_nsec);
    }
    FUN_100ab1980(local_810,iVar9);
  }
  pcVar19 = DAT_103839530;
  if (DAT_10383953c != 0) {
    iVar9 = _strcmp(DAT_103839530,"Napoleonic Wars");
    if (iVar9 == 0) {
      pcVar19 = "&gametype=nw";
    }
    else {
      iVar9 = _strcmp(pcVar19,"Viking Conquest");
      if (iVar9 != 0) goto LAB_1008e65a2;
      pcVar19 = "&gametype=vc";
    }
    FUN_100ab16ee(&local_648,pcVar19);
    FUN_100ab192e(local_810,&local_648);
    if ((undefined1 *)local_648.tv_nsec != local_630) {
      _free((void *)local_648.tv_nsec);
    }
  }
LAB_1008e65a2:
  _DAT_10145c200 = CONCAT44(2,DAT_10145c200);
  local_8a0 = local_890;
  local_898 = 0x80;
  local_890[0] = 0;
  local_8a8[0] = 0;
LAB_1008e66be:
  if (DAT_10146527c == 0) {
    FUN_100ab16ee(&local_c08,"chkserial");
    FUN_1008e55a6(&local_648,&local_c08,local_810);
    FUN_100ab1816(local_8a8,&local_648);
    if ((undefined1 *)local_648.tv_nsec != local_630) {
      _free((void *)local_648.tv_nsec);
    }
    puVar20 = (undefined1 *)CONCAT44(uStack_bfc,CONCAT22(uStack_bfe,local_c00));
    puVar12 = local_bf0;
  }
  else {
    FUN_100ab16ee(&local_9d8,"chkserial");
    FUN_100ab1754((undefined4 *)&local_6e0,0x10145cf10);
    FUN_100ab16ee(&local_648,"handlerservers.ashx?type=");
    FUN_100ab192e(&local_6e0,&local_648);
    if ((undefined1 *)local_648.tv_nsec != local_630) {
      _free((void *)local_648.tv_nsec);
    }
    FUN_100ab192e(&local_6e0,&local_9d8);
    if (0 < local_7fc) {
      FUN_100ab192e(&local_6e0,local_810);
    }
    local_938 = local_928;
    local_930 = 0x80;
    local_928[0] = 0;
    local_940 = local_940 & 0xffffffff00000000;
    local_638 = 0x80;
    local_630[0] = 0;
    local_648.tv_sec = local_648.tv_sec & 0xffffffff00000000;
    puVar12 = (undefined1 *)CONCAT71(uStack_6d7,local_6d8);
    if ((undefined1 *)CONCAT71(uStack_6d7,local_6d8) == (undefined1 *)0x0) {
      puVar12 = &local_6d8;
    }
    local_648.tv_nsec = (long)local_630;
    FUN_100ab16ee(&local_c08,puVar12);
    FUN_10090d168(&local_c08,&local_648);
    puVar12 = (undefined1 *)CONCAT44(uStack_bfc,CONCAT22(uStack_bfe,local_c00));
    if (puVar12 != local_bf0) {
      _free(puVar12);
    }
    FUN_100ab1816(&local_940,&local_648);
    if ((undefined1 *)local_648.tv_nsec != local_630) {
      _free((void *)local_648.tv_nsec);
    }
    if ((undefined1 *)CONCAT71(uStack_6d7,local_6d8) != local_6c8) {
      _free((undefined1 *)CONCAT71(uStack_6d7,local_6d8));
    }
    FUN_100ab1816(local_8a8,&local_940);
    if (local_938 != local_928) {
      _free(local_938);
    }
    puVar12 = local_9c0;
    puVar20 = local_9d0;
  }
  if (puVar20 != puVar12) {
    _free(puVar20);
  }
  FUN_100ab2600(local_8a8);
  plVar13 = (long *)FUN_1008e045c(&DAT_10145cd20,"Main server response: ");
  plVar13 = (long *)(**(code **)(*plVar13 + 0x18))(plVar13,local_8a8);
  (**(code **)(*plVar13 + 0x20))(plVar13,"\n");
  FUN_100ab16ee(&local_648,"-1");
  cVar7 = FUN_100ab18fe(local_8a8,&local_648);
  if ((undefined1 *)local_648.tv_nsec != local_630) {
    _free((void *)local_648.tv_nsec);
  }
  pcVar19 = DAT_103839530;
  if (cVar7 == '\0') {
    FUN_100ab16ee(&local_648,"0|0");
    cVar7 = FUN_100ab18fe(local_8a8,&local_648);
    if ((undefined1 *)local_648.tv_nsec != local_630) {
      _free((void *)local_648.tv_nsec);
    }
    if (cVar7 == '\0') {
      local_648.tv_sec = CONCAT71(local_648.tv_sec._1_7_,0x7c);
      lVar11 = FUN_100ab1f5c(local_8a8,&local_648,&local_c28);
      if (local_c28 == 2) {
        _DAT_10145c200 = CONCAT44(7,DAT_10145c200);
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        uVar23 = DAT_1012c4b10 >> 0x10 & 0x7fff;
        local_648.tv_sec = CONCAT44(local_648.tv_sec._4_4_,uVar23 + 1 + (uVar23 / 4000) * -4000);
        FUN_100a22594(&local_648,&DAT_102822d20);
        pcVar19 = (char *)(lVar11 + 0xa0);
        if (*(char **)(lVar11 + 0xa0) != (char *)0x0) {
          pcVar19 = *(char **)(lVar11 + 0xa0);
        }
        _sscanf(pcVar19,"%lld",&local_648.tv_sec);
        _Var6 = local_648.tv_sec;
        local_9d8 = local_648.tv_sec;
        local_6e0 = &DAT_10145c148;
        local_6d8 = 1;
        FUN_100a64712(&DAT_10145c148,1);
        uStack_bfc = 0;
        local_9e8 = 0xbff0000000000000;
        local_9ec = 0;
        local_9f4 = 0;
        local_9fc = 0;
        local_c08 = (ulong)DAT_10145c420;
        DAT_10145c420 = DAT_10145c420 + 1;
        pcVar19 = (char *)(lVar11 + 8);
        if (*(char **)(lVar11 + 8) != (char *)0x0) {
          pcVar19 = *(char **)(lVar11 + 8);
        }
        _sscanf(pcVar19,"%d",(int *)&local_648);
        uVar5 = (undefined4)local_648.tv_sec;
        if ((DAT_101464de4 == '\0') || (DAT_101464f2c < 1)) {
LAB_1008e6aef:
          puVar24 = (undefined *)((long)DAT_101846dd0 * 0x118 + DAT_101846dd8);
        }
        else {
          puVar24 = &DAT_101464f18;
          cVar7 = FUN_100ab4040(&DAT_101464f18);
          if (cVar7 == '\0') goto LAB_1008e6aef;
        }
        iVar9 = DAT_101846dd0;
        local_c24 = 0;
        if (DAT_101465214 != 0) {
          local_c24 = DAT_101465160;
        }
        local_c00 = 0x11;
        local_58 = &local_648.tv_nsec;
        local_648.tv_sec = 0x2ee000000000;
        local_60 = (void *)0x0;
        local_48 = 0;
        local_50 = 0;
        local_940._0_4_ = uVar5;
        local_c0c = 0x20;
        local_c10 = 0;
        local_c18 = DAT_101846dd8;
        FUN_1008dac90(&local_648);
        local_940._0_4_ = (int)local_50 + 0x40;
        FUN_1008da5c4();
        if ((local_50 & 0x700000000) == 0) {
          *(__darwin_time_t *)((long)local_58 + (long)((int)local_50._4_4_ >> 3)) = _Var6;
          local_50 = CONCAT44(local_50._4_4_ + 0x40,(int)local_50);
        }
        else {
          uVar22 = 0x40;
          uVar21 = 0;
          uVar23 = local_50._4_4_;
          do {
            uVar16 = 8 - (uVar23 & 7);
            uVar17 = uVar22;
            if ((int)uVar16 < (int)uVar22) {
              uVar17 = uVar16;
            }
            uVar16 = 8 - (uVar21 & 7);
            if (uVar17 <= uVar16) {
              uVar16 = uVar17;
            }
            sVar14 = (sbyte)(uVar21 & 7);
            sVar15 = (sbyte)(uVar23 & 7);
            *(byte *)((long)local_58 + (long)((int)uVar23 >> 3)) =
                 *(byte *)((long)local_58 + (long)((int)uVar23 >> 3)) &
                 ~(byte)((&DAT_101464cac)[uVar16] << sVar15) |
                 (byte)((((&DAT_101464cac)[uVar16] << sVar14 &
                         (uint)(byte)local_9c0[(long)((int)uVar21 >> 3) + -0x18]) >> sVar14) <<
                       sVar15);
            uVar22 = uVar22 - uVar16;
            uVar23 = local_50._4_4_ + uVar16;
            local_50 = CONCAT44(uVar23,(int)local_50);
            uVar21 = uVar21 + uVar16;
          } while (0 < (int)uVar22);
        }
        local_50._0_4_ = (int)local_50 + 0x40;
        FUN_1008e772c(&local_648,puVar24,0x32);
        FUN_1008e772c(&local_648,local_c20,0x32);
        lVar18 = local_c18;
        lVar25 = (long)iVar9 * 0x118;
        local_940._0_4_ = *(undefined4 *)(local_c18 + 0x98 + lVar25);
        local_c0c = 1;
        local_c10 = 0;
        FUN_1008dac90(&local_648);
        FUN_1008e7a92(&local_648,lVar18 + 0x9c + lVar25,&DAT_100b4d910,&DAT_100b4d914);
        uVar26 = 0;
        local_c18 = local_c18 + lVar25;
        do {
          lVar18 = local_c18;
          local_940._0_4_ = (int)local_50 + 0x40;
          FUN_1008da5c4(&local_648,&local_940);
          puVar1 = (undefined8 *)(lVar18 + 0xa0 + uVar26 * 8);
          if ((local_50._4_4_ & 7) == 0) {
            *(undefined8 *)((long)local_58 + (long)((int)local_50._4_4_ >> 3)) = *puVar1;
            local_50._4_4_ = local_50._4_4_ + 0x40;
          }
          else {
            uVar21 = 0x40;
            uVar23 = 0;
            do {
              uVar17 = 8 - (local_50._4_4_ & 7);
              uVar22 = uVar21;
              if ((int)uVar17 < (int)uVar21) {
                uVar22 = uVar17;
              }
              uVar17 = 8 - (uVar23 & 7);
              if (uVar22 <= uVar17) {
                uVar17 = uVar22;
              }
              sVar14 = (sbyte)(uVar23 & 7);
              sVar15 = (sbyte)(local_50._4_4_ & 7);
              *(byte *)((long)local_58 + (long)((int)local_50._4_4_ >> 3)) =
                   *(byte *)((long)local_58 + (long)((int)local_50._4_4_ >> 3)) &
                   ~(byte)((&DAT_101464cac)[uVar17] << sVar15) |
                   (byte)((((&DAT_101464cac)[uVar17] << sVar14 &
                           (uint)*(byte *)((long)puVar1 + (long)((int)uVar23 >> 3))) >> sVar14) <<
                         sVar15);
              uVar21 = uVar21 - uVar17;
              local_50._4_4_ = local_50._4_4_ + uVar17;
              uVar23 = uVar23 + uVar17;
            } while (0 < (int)uVar21);
          }
          local_50._0_4_ = (int)local_50 + 0x40;
          bVar27 = uVar26 < 3;
          uVar26 = uVar26 + 1;
        } while (bVar27);
        local_940._0_4_ = local_c24;
        local_c0c = 2;
        local_c10 = 0;
        FUN_1008dac90(&local_648);
        local_940 = CONCAT44(local_940._4_4_,DAT_101465168);
        local_c0c = 1;
        local_c10 = 0;
        FUN_1008dac90(&local_648);
        local_940 = 0;
        local_c0c = (int)local_50 + 0x40;
        FUN_1008da5c4();
        if ((local_50._4_4_ & 7) == 0) {
          *(undefined8 *)((long)local_58 + (long)((int)local_50._4_4_ >> 3)) = 0;
          local_50._4_4_ = local_50._4_4_ + 0x40;
        }
        else {
          uVar21 = 0x40;
          uVar23 = 0;
          do {
            uVar17 = 8 - (local_50._4_4_ & 7);
            uVar22 = uVar21;
            if ((int)uVar17 < (int)uVar21) {
              uVar22 = uVar17;
            }
            uVar17 = 8 - (uVar23 & 7);
            if (uVar22 <= uVar17) {
              uVar17 = uVar22;
            }
            sVar14 = (sbyte)(uVar23 & 7);
            sVar15 = (sbyte)(local_50._4_4_ & 7);
            *(byte *)((long)local_58 + (long)((int)local_50._4_4_ >> 3)) =
                 *(byte *)((long)local_58 + (long)((int)local_50._4_4_ >> 3)) &
                 ~(byte)((&DAT_101464cac)[uVar17] << sVar15) |
                 (byte)((((&DAT_101464cac)[uVar17] << sVar14 &
                         (uint)(byte)local_9c0[(long)((int)uVar23 >> 3) + 0x80]) >> sVar14) <<
                       sVar15);
            uVar21 = uVar21 - uVar17;
            local_50._4_4_ = local_50._4_4_ + uVar17;
            uVar23 = uVar23 + uVar17;
          } while (0 < (int)uVar21);
        }
        local_50 = CONCAT44(local_50._4_4_,(int)local_50 + 0x40);
        local_940 = local_940 & 0xffffffff00000000;
        local_c0c = 0xb;
        local_c10 = 0;
        FUN_1008dac90();
        FUN_10091a282(&local_c08,&local_648);
        if (local_60 != (void *)0x0) {
          operator_delete(local_60);
          local_60 = (void *)0x0;
        }
        FUN_1008e748c(&DAT_101846f28,&local_c08);
        FUN_1008df9c8(&local_6e0);
        if (*(long *)(lVar11 + -8) != 0) {
          lVar18 = *(long *)(lVar11 + -8) * 0x98;
          do {
            pvVar3 = *(void **)(lVar11 + -0x90 + lVar18);
            if ((void *)(lVar11 + -0x80 + lVar18) != pvVar3) {
              _free(pvVar3);
            }
            lVar18 = lVar18 + -0x98;
          } while (lVar18 != 0);
        }
        operator_delete__((void *)(lVar11 + -8));
      }
      else {
        if (*(long *)(lVar11 + -8) != 0) {
          lVar18 = *(long *)(lVar11 + -8) * 0x98;
          do {
            pvVar3 = *(void **)(lVar11 + -0x90 + lVar18);
            if ((void *)(lVar11 + -0x80 + lVar18) != pvVar3) {
              _free(pvVar3);
            }
            lVar18 = lVar18 + -0x98;
          } while (lVar18 != 0);
        }
        operator_delete__((void *)(lVar11 + -8));
        if (DAT_10146527c != 0) goto code_r0x0001008e669b;
        DAT_10145c141 = '\0';
        _DAT_10145c200 = 8;
      }
    }
    else {
      DAT_10145c141 = '\0';
      _DAT_10145c200 = 0xb;
    }
  }
  else {
    DAT_10145c141 = '\0';
    _DAT_10145c200 = CONCAT44(DAT_10145c204,6);
    if (DAT_10383953c == 0) {
LAB_1008e694c:
      pFVar10 = (FILE *)FUN_100ab4656("serial_key","w");
    }
    else {
      iVar9 = _strcmp(DAT_103839530,"Napoleonic Wars");
      if (iVar9 == 0) {
        pFVar10 = (FILE *)FUN_100ab4656("serial_key_nw","w");
      }
      else {
        iVar9 = _strcmp(pcVar19,"Viking Conquest");
        if (iVar9 != 0) goto LAB_1008e694c;
        pFVar10 = (FILE *)FUN_100ab4656("serial_key_vc","w");
      }
    }
    if (pFVar10 != (FILE *)0x0) {
      _fclose(pFVar10);
    }
    _DAT_10145c200 = _DAT_10145c200 & 0xffffffff;
  }
  if (local_8a0 != local_890) {
    _free(local_8a0);
  }
  if (local_808 != local_7f8) {
    _free(local_808);
  }
  if (local_770 != local_760) {
    _free(local_770);
  }
LAB_1008e70bf:
  if (pvVar2 != (void *)0x0) {
    if (*(void **)((long)pvVar2 + 8) != (void *)((long)pvVar2 + 0x18)) {
      _free(*(void **)((long)pvVar2 + 8));
    }
    operator_delete(pvVar2);
  }
  if ((void *)param_1[1] != (void *)0x0) {
    operator_delete((void *)param_1[1]);
  }
  if (local_c20 != (void *)0x0) {
    if (*(void **)((long)local_c20 + 8) != (void *)((long)local_c20 + 0x18)) {
      _free(*(void **)((long)local_c20 + 8));
    }
    operator_delete(local_c20);
  }
  if ((void *)param_1[3] != (void *)0x0) {
    operator_delete((void *)param_1[3]);
  }
  operator_delete__(param_1);
  if (DAT_10145c141 != '\0') {
    do {
      local_648.tv_sec = (__darwin_time_t)&DAT_10145c148;
      local_648.tv_nsec = CONCAT71(local_648.tv_nsec._1_7_,1);
      FUN_100a64712(&DAT_10145c148);
      lVar11 = DAT_1018450c8;
      uVar4 = DAT_10145c1f8;
      if (DAT_101846f28 == 0) {
        if ((DAT_1018450c8 != 0) &&
           ((lVar18 = (&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0xcd80)],
            *(char *)(DAT_1018450c8 + 0xcd90) == '\0' ||
            ((float)(lVar18 - *(long *)(DAT_1018450c8 + 0xcd88)) / 100000.0 < 0.0)))) {
          *(undefined1 *)(DAT_1018450c8 + 0xcd90) = 1;
          *(long *)(lVar11 + 0xcd88) = lVar18;
        }
        DAT_10145c141 = '\0';
        _DAT_10145c200 = (ulong)((uint)DAT_10145c2a0 * 3 + 9);
      }
      else {
        local_c08 = local_c08 & 0xffffffffffffff00;
        uVar23 = 0;
        do {
          iVar9 = FUN_100a6cc6b(uVar4);
          if (999 < uVar23) break;
          uVar23 = uVar23 + 1;
        } while (0 < iVar9);
        if (DAT_101846e24 == '\0') {
          FUN_100a6c8d9(DAT_10145c1f8);
        }
      }
      FUN_1008df9c8(&local_648);
      local_648.tv_sec = 0;
      local_648.tv_nsec = 10000000;
      _nanosleep(&local_648,(timespec *)0x0);
    } while (DAT_10145c141 != '\0');
  }
  lVar11 = DAT_1018450c8;
  if ((DAT_1018450c8 != 0) &&
     ((lVar18 = (&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0xcd80)],
      *(char *)(DAT_1018450c8 + 0xcd90) == '\0' ||
      ((float)(lVar18 - *(long *)(DAT_1018450c8 + 0xcd88)) / 100000.0 < 0.0)))) {
    *(undefined1 *)(DAT_1018450c8 + 0xcd90) = 1;
    *(long *)(lVar11 + 0xcd88) = lVar18;
  }
  FUN_100ab186c(&DAT_101846e28,"");
  FUN_1008e600c();
  DAT_10145c210 = 0;
  DAT_101464de4 = 0;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
code_r0x0001008e669b:
  DAT_10146527c = 0;
  goto LAB_1008e66be;
}

