// Game::load_module_data(int)  macOS 0x1009d723e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009d723e(long param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  ulong *param_5,ulong *param_6)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  undefined *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  char cVar9;
  int iVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong *puVar14;
  long *plVar15;
  size_t sVar16;
  undefined *puVar17;
  float *pfVar18;
  void *pvVar19;
  float *pfVar20;
  ulong *puVar21;
  undefined4 *puVar22;
  uint uVar23;
  undefined8 uVar24;
  undefined **ppuVar25;
  ulong *puVar26;
  long *plVar27;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  long lVar28;
  undefined8 extraout_RDX_01;
  void *pvVar29;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  undefined8 extraout_RDX_04;
  undefined8 extraout_RDX_05;
  undefined8 extraout_RDX_06;
  int iVar30;
  long lVar31;
  ulong uVar32;
  undefined *puVar33;
  undefined **ppuVar34;
  long lVar35;
  undefined **ppuVar36;
  char *pcVar37;
  long lVar38;
  undefined8 *puVar39;
  void *pvVar40;
  ulong *puVar41;
  undefined **ppuVar42;
  long lVar43;
  undefined **ppuVar44;
  byte bVar45;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  undefined8 extraout_XMM1_Qa_02;
  undefined8 extraout_XMM1_Qa_03;
  undefined8 extraout_XMM1_Qa_04;
  undefined8 extraout_XMM1_Qa_05;
  undefined8 extraout_XMM1_Qa_06;
  undefined4 extraout_XMM1_Db;
  undefined8 extraout_XMM1_Qb;
  float fVar49;
  float fVar50;
  undefined1 in_XMM2 [16];
  float fVar51;
  undefined8 in_XMM3_Qa;
  undefined8 in_XMM4_Qa;
  undefined8 in_XMM5_Qa;
  undefined8 in_XMM6_Qa;
  undefined8 in_XMM7_Qa;
  undefined1 auVar52 [16];
  undefined1 uVar53;
  ulong *in_stack_fffffffffffff328;
  int local_c94;
  float *local_c90;
  ulong *local_c88;
  undefined **local_c80;
  float *local_c78;
  undefined **local_c70;
  undefined **local_c68;
  int local_c5c;
  float *local_c58;
  undefined **local_c50;
  long local_c48;
  ulong *local_c40;
  undefined **local_c38;
  undefined **local_c30;
  undefined ***local_c28;
  undefined **ppuStack_c20;
  undefined **local_c18 [16];
  undefined4 local_b98;
  undefined1 local_b94;
  undefined4 local_b90;
  undefined1 local_b8c;
  undefined4 local_b88;
  undefined1 *local_b80;
  undefined8 local_b78;
  undefined1 local_b70 [128];
  undefined8 local_af0;
  undefined1 local_ae8;
  undefined **local_ae0;
  undefined4 local_ad8;
  undefined1 *local_ad0;
  undefined8 local_ac8;
  undefined1 local_ac0 [128];
  undefined4 local_a40;
  undefined1 local_a3c;
  undefined4 local_a38;
  undefined1 local_a34;
  undefined4 local_a30;
  undefined1 *local_a28;
  undefined8 local_a20;
  undefined1 local_a18 [128];
  undefined8 local_998;
  undefined1 local_990;
  undefined **local_988;
  undefined4 local_980;
  undefined4 uStack_97c;
  undefined1 *local_978;
  undefined8 local_970;
  undefined1 local_968 [128];
  undefined4 local_8e8;
  undefined1 local_8e4;
  undefined4 local_8e0;
  undefined1 local_8dc;
  undefined4 local_8d8;
  undefined1 *local_8d0;
  undefined8 local_8c8;
  undefined1 local_8c0 [128];
  undefined8 local_840;
  undefined1 local_838;
  undefined **local_830;
  undefined4 local_828;
  undefined4 uStack_824;
  undefined1 *local_820;
  undefined8 local_818;
  undefined1 local_810 [128];
  undefined4 local_790;
  undefined1 local_78c;
  undefined4 local_788;
  undefined1 local_784;
  undefined4 local_780;
  undefined1 *local_778;
  undefined8 local_770;
  undefined1 local_768 [128];
  undefined8 local_6e8;
  undefined1 local_6e0;
  undefined **local_6d8;
  undefined4 local_6d0 [2];
  undefined1 *local_6c8;
  undefined8 local_6c0;
  undefined1 local_6b8 [128];
  undefined4 local_638;
  undefined1 local_634;
  undefined4 local_630;
  undefined1 local_62c;
  undefined4 local_628;
  undefined1 *local_620;
  undefined8 local_618;
  undefined1 local_610 [128];
  undefined8 local_590;
  undefined1 local_588;
  undefined **local_578;
  ulong *puStack_570;
  ulong *local_568;
  ulong uStack_560;
  ulong local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined8 local_4e8;
  undefined *local_4e0;
  undefined *puStack_4d8;
  undefined *local_4d0;
  undefined4 local_4c8;
  undefined4 local_4c4;
  undefined8 uStack_4c0;
  undefined4 uStack_4b8;
  undefined4 local_4b4;
  uint uStack_4b0;
  undefined4 local_4ac;
  undefined8 local_4a4;
  undefined8 uStack_49c;
  undefined *local_490;
  undefined *puStack_488;
  undefined *local_480;
  undefined *local_478;
  undefined *puStack_470;
  undefined *local_468;
  undefined *local_460;
  undefined *puStack_458;
  undefined *local_450;
  undefined8 local_430;
  undefined1 local_428;
  undefined **local_418;
  ulong *local_410;
  undefined1 *local_408;
  ulong local_400;
  undefined1 local_3f8 [128];
  undefined4 local_378;
  undefined1 local_374;
  undefined4 local_370;
  undefined1 local_36c;
  undefined4 local_368;
  undefined1 *local_360;
  undefined8 local_358;
  undefined1 local_350 [128];
  undefined8 local_2d0;
  undefined1 local_2c8;
  undefined **local_2c0;
  undefined4 local_2b8;
  undefined1 *local_2b0;
  undefined8 local_2a8;
  undefined1 local_2a0 [128];
  undefined4 local_220;
  undefined1 local_21c;
  undefined4 local_218;
  undefined1 local_214;
  undefined4 local_210;
  undefined1 *local_208;
  undefined8 local_200;
  undefined1 local_1f8 [128];
  undefined8 local_178;
  undefined1 local_170;
  undefined4 local_168 [2];
  undefined1 *local_160;
  undefined8 local_158;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  fVar46 = (float)((ulong)in_XMM3_Qa >> 0x20);
  fVar51 = (float)in_XMM3_Qa;
  bVar45 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = local_b8;
  local_c0 = 0x80;
  uVar24 = 0;
  local_b8[0] = 0;
  local_d0[0] = 0;
  local_160 = local_150;
  local_158 = 0x80;
  local_150[0] = 0;
  local_168[0] = 0;
  local_2b0 = local_2a0;
  local_2a8 = 0x80;
  local_2a0[0] = 0;
  local_2b8 = 0;
  local_208 = local_1f8;
  local_200 = 0x80;
  local_1f8[0] = 0;
  local_210 = 0;
  local_21c = 0;
  local_218 = 0;
  local_170 = 1;
  local_178 = 0;
  local_220 = 0;
  local_214 = 0;
  local_2c0 = &PTR_FUN_1012c2848;
  uVar11 = FUN_1009b8990(param_1,"factions.txt");
  cVar9 = FUN_100923420(&local_2c0,uVar11);
  if (cVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa,extraout_XMM1_Qa,in_XMM2._0_8_,CONCAT44(fVar46,fVar51),in_XMM4_Qa
                  ,in_XMM5_Qa,in_XMM6_Qa,in_XMM7_Qa,"Unable to open %s",uVar11,extraout_RDX,uVar24,
                  param_5,param_6,(char)in_stack_fffffffffffff328);
  }
  FUN_100923e14(&local_2c0,local_d0);
  FUN_100923e14(&local_2c0,local_168);
  FUN_100923f78(&local_2c0,&local_c5c);
  ppuVar42 = (undefined **)(param_1 + 0x14200);
  auVar52 = FUN_100923f78(&local_2c0,ppuVar42);
  if (0x80 < (int)*(uint *)ppuVar42) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(auVar52._0_8_,auVar52._8_8_,in_XMM2._0_8_,CONCAT44(fVar46,fVar51),in_XMM4_Qa,
                  in_XMM5_Qa,in_XMM6_Qa,in_XMM7_Qa,"Too Many Factions: %d (Max should be %d)",
                  (ulong)*(uint *)ppuVar42,0x80,uVar24,param_5,param_6,
                  (char)in_stack_fffffffffffff328);
  }
  lVar38 = *(long *)(param_1 + 0x141f8);
  if (lVar38 != 0) {
    if (*(long *)(lVar38 + -8) != 0) {
      lVar31 = *(long *)(lVar38 + -8) * 0xd48;
      do {
        FUN_100921b42(lVar38 + -0xd48 + lVar31);
        lVar31 = lVar31 + -0xd48;
      } while (lVar31 != 0);
    }
    operator_delete__((void *)(lVar38 + -8));
    *(undefined8 *)(param_1 + 0x141f8) = 0;
  }
  uVar23 = *(uint *)ppuVar42;
  uVar32 = (ulong)(int)uVar23;
  auVar52._8_8_ = 0;
  auVar52._0_8_ = uVar32;
  uVar12 = SUB168(auVar52 * ZEXT816(0xd48),0);
  uVar13 = uVar12 + 8;
  if (0xfffffffffffffff7 < uVar12) {
    uVar13 = 0xffffffffffffffff;
  }
  uVar12 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar52 * ZEXT816(0xd48),8) != 0,'\x7f')) {
    uVar12 = uVar13;
  }
  puVar14 = operator_new__(uVar12);
  *puVar14 = uVar32;
  puVar26 = puVar14 + 1;
  local_c48 = param_1;
  if (uVar23 == 0) {
    *(ulong **)(param_1 + 0x141f8) = puVar26;
  }
  else {
    puVar14 = puVar14 + 0x7c;
    param_6 = (ulong *)0x80;
    param_5 = (ulong *)0x3f800000bf800000;
    puVar21 = puVar26;
    do {
      puVar21[1] = (ulong)(puVar21 + 3);
      puVar21[2] = 0x80;
      *(undefined1 *)(puVar21 + 3) = 0;
      *(undefined4 *)puVar21 = 0;
      puVar21[0x15] = (ulong)(puVar21 + 0x17);
      puVar21[0x16] = 0x80;
      *(undefined1 *)(puVar21 + 0x17) = 0;
      *(undefined4 *)(puVar21 + 0x14) = 0;
      puVar21[0x6b] = 0;
      puVar21[0x6a] = 0;
      puVar21[0x69] = 0;
      puVar21[0x6f] = 0;
      puVar21[0x6e] = 0;
      puVar21[0x6d] = 0;
      lVar38 = 0;
      do {
        *(long *)((long)puVar14 + lVar38 + -0x10) = (long)puVar14 + lVar38;
        *(undefined8 *)((long)puVar14 + lVar38 + -8) = 0x80;
        *(undefined1 *)((long)puVar14 + lVar38) = 0;
        *(undefined4 *)((long)puVar14 + lVar38 + -0x18) = 0;
        lVar38 = lVar38 + 0x98;
      } while (lVar38 != 0x980);
      *(undefined1 *)((long)puVar21 + 0xd44) = 0;
      *(undefined4 *)(puVar21 + 0x1a8) = 0xffffffff;
      puVar21[0x6c] = 0x3f800000bf800000;
      *(undefined4 *)((long)puVar21 + 0x344) = 0;
      *(undefined1 *)(puVar21 + 0x13) = 0;
      puVar21 = puVar21 + 0x1a9;
      puVar14 = puVar14 + 0x1a9;
    } while (puVar21 != puVar26 + uVar32 * 0x1a9);
    *(ulong **)(param_1 + 0x141f8) = puVar26;
    if (0 < (int)*(uint *)(param_1 + 0x14200)) {
      ppuVar25 = (undefined **)0x0;
      local_c70 = ppuVar42;
      local_c40 = (ulong *)(ulong)*(uint *)(param_1 + 0x14200);
      while( true ) {
        ppuVar42 = (undefined **)((long)ppuVar25 * 0xd48);
        local_c50 = ppuVar25;
        (*(code *)local_2c0[0xf])(&local_2c0,puVar26 + 0x14 + (long)ppuVar25 * 0x1a9);
        (*(code *)local_2c0[0xf])(&local_2c0,puVar26 + (long)ppuVar25 * 0x1a9);
        iVar30 = ((undefined4 *)((long)puVar26 + 0x14))[(long)ppuVar25 * 0x352];
        if (0 < iVar30) {
          lVar38 = 0;
          do {
            lVar31 = *(long *)((undefined4 *)((long)puVar26 + 0x14) + (long)ppuVar25 * 0x352 + -3);
            if (*(char *)(lVar31 + lVar38) == '_') {
              *(undefined1 *)(lVar31 + lVar38) = 0x20;
              iVar30 = ((undefined4 *)((long)puVar26 + 0x14))[(long)ppuVar25 * 0x352];
            }
            lVar38 = lVar38 + 1;
          } while (lVar38 < iVar30);
        }
        (*(code *)local_2c0[0x11])(&local_2c0,puVar26 + 0x27 + (long)ppuVar25 * 0x1a9);
        (*(code *)local_2c0[0x13])
                  (&local_2c0,(undefined4 *)((long)puVar26 + 0x13c) + (long)ppuVar25 * 0x352);
        *(undefined1 *)((long)((undefined4 *)((long)puVar26 + 0x13c) + (long)ppuVar25 * 0x352) + 3)
             = 0xff;
        ((undefined4 *)((long)puVar26 + 0x364))[(long)ppuVar25 * 0x352] =
             (float)(int)(100 - ((uint)(puVar26 + 0x27)[(long)ppuVar25 * 0x1a9] >> 8 & 0xff)) /
             100.0;
        if (0 < (int)local_c40) {
          uVar12 = (ulong)local_c40 & 0xffffffff;
          puVar14 = puVar26 + 0x28 + (long)ppuVar25 * 0x1a9;
          do {
            (*(code *)local_2c0[0x16])(&local_2c0,puVar14);
            puVar14 = (ulong *)((long)puVar14 + 4);
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        puVar14 = puVar26 + 0x68 + (long)ppuVar25 * 0x1a9;
        (*(code *)local_2c0[0x11])(&local_2c0,puVar14);
        iVar30 = (int)*puVar14;
        uVar12 = (ulong)iVar30;
        local_c68 = ppuVar42;
        if (uVar12 != 0) {
          local_410 = &local_400;
          local_408 = (undefined1 *)0x80;
          local_400 = local_400 & 0xffffffffffffff00;
          local_418 = (undefined **)((ulong)local_418 & 0xffffffff00000000);
          local_c40 = puVar26 + 0x69 + (long)ppuVar25 * 0x1a9;
          puVar21 = puVar26 + 0x6b + (long)ppuVar25 * 0x1a9;
          if ((ulong)(((long)(*puVar21 - puVar21[-2]) >> 3) * -0x79435e50d79435e5) < uVar12) {
            FUN_1008eae2e(&local_578,uVar12,
                          ((long)((puVar26 + 0x6a)[(long)ppuVar25 * 0x1a9] - puVar21[-2]) >> 3) *
                          -0x79435e50d79435e5,puVar21);
            FUN_1008eaeec(local_c40,&local_578);
            FUN_1008eaf84(&local_578);
            iVar30 = (int)*puVar14;
          }
          if (0 < iVar30) {
            plVar15 = (long *)((long)(puVar26 + 0x6a) + (long)local_c68);
            iVar30 = 0;
            do {
              (*(code *)local_2c0[0xf])(&local_2c0,&local_418);
              if ((undefined4 *)*plVar15 == (undefined4 *)*puVar21) {
                FUN_1008eacfa(local_c40,&local_418);
              }
              else {
                FUN_100ab1754((undefined4 *)*plVar15,(long)&local_418);
                *plVar15 = *plVar15 + 0x98;
              }
              iVar30 = iVar30 + 1;
            } while (iVar30 < (int)*puVar14);
          }
          if (local_410 != &local_400) {
            _free(local_410);
          }
        }
        ppuVar25 = (undefined **)((long)local_c50 + 1);
        if ((long)(int)*(uint *)local_c70 <= (long)ppuVar25) break;
        puVar26 = *(ulong **)(local_c48 + 0x141f8);
        local_c40 = (ulong *)(long)(int)*(uint *)local_c70;
      }
    }
  }
  lVar38 = local_c48;
  local_170 = 1;
  local_408 = local_3f8;
  uVar24 = 0x80;
  local_400 = 0x80;
  local_3f8[0] = 0;
  local_410 = (ulong *)((ulong)local_410 & 0xffffffff00000000);
  local_360 = local_350;
  local_358 = 0x80;
  local_350[0] = 0;
  local_368 = 0;
  local_374 = 0;
  local_370 = 0;
  local_2c8 = 1;
  local_2d0 = 0;
  local_378 = 0;
  local_36c = 0;
  local_418 = &PTR_FUN_1012c2848;
  uVar11 = FUN_1009b8990(local_c48,"skills.txt");
  cVar9 = FUN_100923420(&local_418,uVar11);
  if (cVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa_00,extraout_XMM1_Qa_00,in_XMM2._0_8_,CONCAT44(fVar46,fVar51),
                  in_XMM4_Qa,in_XMM5_Qa,in_XMM6_Qa,in_XMM7_Qa,"Unable to open %s",uVar11,
                  extraout_RDX_00,uVar24,param_5,param_6,(char)in_stack_fffffffffffff328);
  }
  FUN_100923f78(&local_418,&local_c94);
  if (local_c94 < 1) {
    lVar31 = 0;
  }
  else {
    lVar31 = 0;
    do {
      lVar38 = lVar31 * 0x1e0;
      (*(code *)local_418[0xf])(&local_418,&DAT_1038346d0 + lVar31 * 0x78);
      plVar15 = (long *)(*(code *)local_418[0xf])(&local_418,&DAT_103834638 + lVar31 * 0x78);
      plVar15 = (long *)(**(code **)(*plVar15 + 0x88))(plVar15,&DAT_103834778 + lVar38);
      plVar15 = (long *)(**(code **)(*plVar15 + 0x88))(plVar15,&DAT_10383476c + lVar31 * 0x78);
      (**(code **)(*plVar15 + 0x78))(plVar15,&DAT_1038345a0 + lVar31 * 0x78);
      iVar30 = *(int *)((long)&DAT_103834648 + lVar38 + 4);
      if (0 < iVar30) {
        lVar28 = 0;
        do {
          if (*(char *)((&DAT_103834640)[lVar31 * 0x3c] + lVar28) == '_') {
            *(undefined1 *)((&DAT_103834640)[lVar31 * 0x3c] + lVar28) = 0x20;
            iVar30 = *(int *)((long)&DAT_103834648 + lVar38 + 4);
          }
          lVar28 = lVar28 + 1;
        } while (lVar28 < iVar30);
      }
      iVar30 = *(int *)((long)&DAT_1038345b0 + lVar38 + 4);
      if (0 < iVar30) {
        lVar28 = 0;
        do {
          if (*(char *)((&DAT_1038345a8)[lVar31 * 0x3c] + lVar28) == '_') {
            *(undefined1 *)((&DAT_1038345a8)[lVar31 * 0x3c] + lVar28) = 0x20;
            iVar30 = *(int *)((long)&DAT_1038345b0 + lVar38 + 4);
          }
          lVar28 = lVar28 + 1;
        } while (lVar28 < iVar30);
      }
      *(undefined4 *)(&DAT_103834770 + lVar38) = (&DAT_10383476c)[lVar31 * 0x78];
      lVar31 = lVar31 + 1;
      iVar30 = local_c94;
      if (0x2a < local_c94) {
        iVar30 = 0x2a;
      }
    } while (lVar31 < iVar30);
    lVar38 = local_c48;
    if (0x29 < (int)lVar31) goto LAB_1009d7a04;
  }
  lVar28 = (long)(int)lVar31 + -1;
  puVar22 = (undefined4 *)(&DAT_103834778 + (long)(int)lVar31 * 0x1e0);
  do {
    *(undefined8 *)(puVar22 + -3) = 0;
    *puVar22 = 0x100;
    lVar28 = lVar28 + 1;
    puVar22 = puVar22 + 0x78;
  } while (lVar28 < 0x29);
LAB_1009d7a04:
  local_2c8 = 1;
  _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
  _DAT_10145cb28 = 0x2f;
  _strcpy((char *)&local_6d8,&DAT_10145cb20);
  sVar16 = _strlen((char *)&local_6d8);
  *(undefined8 *)((long)local_6d0 + sVar16 + 8) = 0x6c6d782e73656964;
  *(undefined8 *)((long)local_6d0 + sVar16) = 0x6f625f6e6f74656c;
  uVar11 = 0x656b732f61746144;
  *(undefined8 *)((long)local_6d0 + (sVar16 - 8)) = 0x656b732f61746144;
  local_6b8[sVar16 - 8] = 0;
  FUN_100ab16ee(&local_988,&local_6d8);
  FUN_100ab1754((undefined4 *)&local_830,0x103839490);
  FUN_100ab192e(&local_830,&local_988);
  puVar22 = (undefined4 *)CONCAT44(uStack_824,local_828);
  if ((undefined4 *)CONCAT44(uStack_824,local_828) == (undefined4 *)0x0) {
    puVar22 = &local_828;
  }
  FUN_100a24836(&local_ae0,puVar22);
  cVar9 = FUN_100a24a1c(&local_ae0);
  if (cVar9 == '\0') {
    puVar22 = (undefined4 *)CONCAT44(uStack_97c,local_980);
    if ((undefined4 *)CONCAT44(uStack_97c,local_980) == (undefined4 *)0x0) {
      puVar22 = &local_980;
    }
    FUN_100a24836(&local_578,puVar22);
    FUN_100a249ca(&local_ae0,&local_578);
    FUN_1008f14d2(&local_578);
  }
  cVar9 = FUN_100a24a1c(&local_ae0);
  uVar53 = SUB81(in_stack_fffffffffffff328,0);
  if (cVar9 == '\0') {
    pcVar37 = "Unable To Load Skeleton Body File!";
    uVar24 = extraout_XMM1_Qa_01;
    _printf("Error: %s\n","Unable To Load Skeleton Body File!");
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa_01,uVar24,in_XMM2._0_8_,CONCAT44(fVar46,fVar51),in_XMM4_Qa,
                  in_XMM5_Qa,in_XMM6_Qa,in_XMM7_Qa,"Exiting...",pcVar37,extraout_RDX_01,uVar11,
                  param_5,param_6,uVar53);
  }
  FUN_100a24e12(&local_578,&local_ae0);
  ppuVar42 = local_578;
  puVar26 = local_c40;
  if (local_578 != (undefined **)0x0) {
    lVar31 = (**(code **)(*local_578 + 0x58))(local_578);
    puVar26 = local_c40;
    if (lVar31 != 0) {
      lVar31 = (**(code **)(*ppuVar42 + 0x58))(ppuVar42);
      puVar26 = local_c40;
      if (lVar31 != 0) {
        FUN_100a24dca(&local_578,lVar31,"Skeletons");
        puVar26 = local_c40;
        if (local_578 != (undefined **)0x0) {
          plVar15 = (long *)local_578[5];
          if (plVar15 != (long *)0x0) {
            lVar31 = (**(code **)(*plVar15 + 0x58))(plVar15);
            puVar26 = local_c40;
            if (lVar31 != 0) {
              puVar14 = (ulong *)(**(code **)(*plVar15 + 0x58))(plVar15);
              ppuVar42 = DAT_1014b3548;
              puVar26 = local_c40;
              while( true ) {
                local_c40 = puVar14;
                DAT_1014b3548 = ppuVar42;
                if (local_c40 == (ulong *)0x0) break;
                puStack_570 = &uStack_560;
                local_4f8 = 0;
                uStack_4f0 = 0;
                local_508 = 0;
                uStack_500 = 0;
                local_518 = 0;
                uStack_510 = 0;
                local_528 = 0;
                uStack_520 = 0;
                local_538 = 0;
                uStack_530 = 0;
                local_548 = 0;
                uStack_540 = 0;
                local_558 = 0;
                uStack_550 = 0;
                local_4e8 = 0;
                local_568 = (ulong *)0x80;
                uStack_560 = 0;
                local_578 = (undefined **)0x0;
                local_4d0 = (undefined *)0x0;
                puStack_4d8 = (undefined *)0x0;
                local_4e0 = (undefined *)0x0;
                if (ppuVar42 < DAT_1014b3550) {
                  FUN_100ab1754((undefined4 *)ppuVar42,(long)&local_578);
                  ppuVar42[0x15] = (undefined *)0x0;
                  ppuVar42[0x14] = (undefined *)0x0;
                  ppuVar42[0x13] = (undefined *)0x0;
                  ppuVar42[0x13] = local_4e0;
                  ppuVar42[0x14] = puStack_4d8;
                  ppuVar42[0x15] = local_4d0;
                  local_4d0 = (undefined *)0x0;
                  puStack_4d8 = (undefined *)0x0;
                  local_4e0 = (undefined *)0x0;
                  DAT_1014b3548 = DAT_1014b3548 + 0x16;
                }
                else {
                  lVar38 = (long)ppuVar42 - (long)DAT_1014b3540 >> 4;
                  uVar12 = lVar38 * 0x2e8ba2e8ba2e8ba3 + 1;
                  if (0x1745d1745d1745d < uVar12) {
                    /* WARNING: Subroutine does not return */
                    std::__vector_base_common<true>::__throw_length_error();
                  }
                  lVar31 = (long)DAT_1014b3550 - (long)DAT_1014b3540 >> 4;
                  if ((ulong)(lVar31 * 0x2e8ba2e8ba2e8ba3) < 0xba2e8ba2e8ba2e) {
                    uVar13 = lVar31 * 0x5d1745d1745d1746;
                    if (uVar13 < uVar12) {
                      uVar13 = uVar12;
                    }
                    local_c18[0] = (undefined **)&DAT_1014b3550;
                    if (uVar13 != 0) goto LAB_1009d7d9b;
                    uVar13 = 0;
                    ppuVar42 = (undefined **)0x0;
                  }
                  else {
                    uVar13 = 0x1745d1745d1745d;
LAB_1009d7d9b:
                    local_c18[0] = (undefined **)&DAT_1014b3550;
                    ppuStack_c20 = (undefined **)0x0;
                    ppuVar42 = operator_new(uVar13 * 0xb0);
                  }
                  ppuVar25 = ppuVar42 + lVar38 * 2;
                  ppuVar36 = ppuVar42 + uVar13 * 0x16;
                  local_c38 = ppuVar42;
                  local_c30 = ppuVar25;
                  ppuStack_c20 = ppuVar36;
                  FUN_100ab1754((undefined4 *)ppuVar25,(long)&local_578);
                  local_c28 = (undefined ***)(ppuVar42 + lVar38 * 2 + 0x16);
                  local_c28[-1] = (undefined **)0x0;
                  local_c28[-3] = (undefined **)local_4e0;
                  local_c28[-2] = (undefined **)puStack_4d8;
                  local_c28[-1] = (undefined **)local_4d0;
                  local_4d0 = (undefined *)0x0;
                  puStack_4d8 = (undefined *)0x0;
                  local_4e0 = (undefined *)0x0;
                  local_c50 = DAT_1014b3540;
                  ppuVar42 = DAT_1014b3548;
                  if (DAT_1014b3548 != DAT_1014b3540) {
                    do {
                      ppuVar36 = ppuVar42 + -0x16;
                      FUN_100ab1754((undefined4 *)(ppuVar25 + -0x16),(long)ppuVar36);
                      ppuVar25[-1] = (undefined *)0x0;
                      ppuVar25[-2] = (undefined *)0x0;
                      ppuVar25[-3] = (undefined *)0x0;
                      uVar12 = (long)ppuVar42[-2] - (long)ppuVar42[-3];
                      if (uVar12 != 0) {
                        if (0xd79435e50d7943 < (ulong)(((long)uVar12 >> 4) * -0x79435e50d79435e5)) {
                    /* WARNING: Subroutine does not return */
                          std::__vector_base_common<true>::__throw_length_error();
                        }
                        puVar17 = operator_new(uVar12);
                        ppuVar25[-2] = puVar17;
                        ppuVar25[-3] = puVar17;
                        ppuVar25[-1] = puVar17 + ((long)uVar12 >> 4) * 0x10;
                        puVar4 = ppuVar42[-2];
                        for (puVar33 = ppuVar42[-3]; puVar33 != puVar4; puVar33 = puVar33 + 0x130) {
                          FUN_1009e0dd6(puVar17,puVar33);
                          puVar17 = ppuVar25[-2] + 0x130;
                          ppuVar25[-2] = puVar17;
                        }
                      }
                      ppuVar25 = local_c30 + -0x16;
                      ppuVar42 = ppuVar36;
                      local_c30 = ppuVar25;
                    } while (ppuVar36 != local_c50);
                    local_c50 = DAT_1014b3540;
                    ppuVar36 = ppuStack_c20;
                  }
                  local_c30 = local_c50;
                  ppuStack_c20 = DAT_1014b3550;
                  local_c38 = local_c50;
                  DAT_1014b3540 = ppuVar25;
                  ppuVar42 = DAT_1014b3548;
                  DAT_1014b3548 = (undefined **)local_c28;
                  DAT_1014b3550 = ppuVar36;
                  local_c28 = (undefined ***)ppuVar42;
                  FUN_1009e0fd8(&local_c38);
                  lVar38 = local_c48;
                }
                FUN_1009e0ca4(&local_4e0);
                puVar26 = local_c40;
                if (puStack_570 != &uStack_560) {
                  _free(puStack_570);
                }
                ppuVar42 = DAT_1014b3540;
                lVar28 = ((long)DAT_1014b3548 - (long)DAT_1014b3540 >> 4) * 0x2e8ba2e8ba2e8ba3 + -1;
                lVar31 = FUN_100a24612(puVar26,"name");
                if (lVar31 != 0) {
                  FUN_100ab186c(ppuVar42 + lVar28 * 0x16,lVar31);
                }
                FUN_100a24dca(&local_578,puVar26,"Bones");
                if (local_578 != (undefined **)0x0) {
                  plVar15 = (long *)local_578[5];
                  if (plVar15 != (long *)0x0) {
                    lVar31 = (**(code **)(*plVar15 + 0x58))(plVar15);
                    if (lVar31 != 0) {
                      local_c50 = (undefined **)(**(code **)(*plVar15 + 0x58))(plVar15);
                      if (local_c50 != (undefined **)0x0) {
                        local_c68 = ppuVar42 + lVar28 * 0x16 + 0x13;
                        local_c70 = ppuVar42 + lVar28 * 0x16 + 0x15;
                        do {
                          ppuVar42 = local_c68;
                          puStack_570 = &uStack_560;
                          local_568 = (ulong *)0x80;
                          uStack_560 = uStack_560 & 0xffffffffffffff00;
                          local_578 = (undefined **)((ulong)local_578 & 0xffffffff00000000);
                          local_450 = (undefined *)0x0;
                          puStack_458 = (undefined *)0x0;
                          local_460 = (undefined *)0x0;
                          local_468 = (undefined *)0x0;
                          puStack_470 = (undefined *)0x0;
                          local_478 = (undefined *)0x0;
                          local_480 = (undefined *)0x0;
                          puStack_488 = (undefined *)0x0;
                          local_490 = (undefined *)0x0;
                          local_4e0 = (undefined *)0xbc23d70a40000000;
                          puStack_4d8 = (undefined *)0x3f800000;
                          local_4c4 = 0;
                          uStack_4c0._0_4_ = 0;
                          uStack_4c0._4_4_ = 0;
                          local_4d0 = (undefined *)0x0;
                          local_4b4 = 0;
                          uStack_4b0 = 0;
                          local_4ac = 0;
                          local_4a4 = 0;
                          uStack_49c = 0xbf8000003f800000;
                          puVar22 = (undefined4 *)local_c68[1];
                          if (puVar22 < *local_c70) {
                            FUN_100ab1754(puVar22,(long)&local_578);
                            ppuVar25 = &local_4e0;
                            puVar39 = (undefined8 *)(puVar22 + 0x26);
                            for (lVar38 = 9; lVar38 != 0; lVar38 = lVar38 + -1) {
                              *puVar39 = *ppuVar25;
                              ppuVar25 = ppuVar25 + (ulong)bVar45 * -2 + 1;
                              puVar39 = puVar39 + (ulong)bVar45 * -2 + 1;
                            }
                            puVar22[0x38] = uStack_49c._4_4_;
                            *(undefined8 *)(puVar22 + 0x3e) = 0;
                            *(undefined8 *)(puVar22 + 0x3c) = 0;
                            *(undefined8 *)(puVar22 + 0x3a) = 0;
                            *(undefined **)(puVar22 + 0x3a) = local_490;
                            *(undefined **)(puVar22 + 0x3c) = puStack_488;
                            *(undefined **)(puVar22 + 0x3e) = local_480;
                            local_480 = (undefined *)0x0;
                            puStack_488 = (void *)0x0;
                            local_490 = (void *)0x0;
                            *(undefined8 *)(puVar22 + 0x44) = 0;
                            *(undefined8 *)(puVar22 + 0x42) = 0;
                            *(undefined8 *)(puVar22 + 0x40) = 0;
                            *(undefined **)(puVar22 + 0x40) = local_478;
                            *(undefined **)(puVar22 + 0x42) = puStack_470;
                            *(undefined **)(puVar22 + 0x44) = local_468;
                            local_468 = (undefined *)0x0;
                            puStack_470 = (void *)0x0;
                            local_478 = (void *)0x0;
                            *(undefined8 *)(puVar22 + 0x4a) = 0;
                            *(undefined8 *)(puVar22 + 0x48) = 0;
                            *(undefined8 *)(puVar22 + 0x46) = 0;
                            *(undefined **)(puVar22 + 0x46) = local_460;
                            *(undefined **)(puVar22 + 0x48) = puStack_458;
                            *(undefined **)(puVar22 + 0x4a) = local_450;
                            local_450 = (undefined *)0x0;
                            puStack_458 = (void *)0x0;
                            local_460 = (void *)0x0;
                            ppuVar42[1] = ppuVar42[1] + 0x130;
                          }
                          else {
                            lVar38 = (long)puVar22 - (long)*local_c68 >> 4;
                            uVar12 = lVar38 * -0x79435e50d79435e5 + 1;
                            if (0xd79435e50d7943 < uVar12) {
                    /* WARNING: Subroutine does not return */
                              std::__vector_base_common<true>::__throw_length_error();
                            }
                            lVar31 = (long)*local_c70 - (long)*local_c68 >> 4;
                            if ((ulong)(lVar31 * -0x79435e50d79435e5) < 0x6bca1af286bca1) {
                              uVar13 = lVar31 * 0xd79435e50d79436;
                              if (uVar13 < uVar12) {
                                uVar13 = uVar12;
                              }
                              local_c18[0] = local_c70;
                              if (uVar13 != 0) goto LAB_1009d82f4;
                              uVar13 = 0;
                              ppuVar25 = (undefined **)0x0;
                            }
                            else {
                              uVar13 = 0xd79435e50d7943;
LAB_1009d82f4:
                              local_c18[0] = local_c70;
                              ppuStack_c20 = (undefined **)0x0;
                              ppuVar25 = operator_new(uVar13 * 0x130);
                            }
                            ppuVar36 = ppuVar25 + lVar38 * 2;
                            local_c38 = ppuVar25;
                            local_c30 = ppuVar36;
                            ppuStack_c20 = ppuVar25 + uVar13 * 0x26;
                            FUN_100ab1754((undefined4 *)ppuVar36,(long)&local_578);
                            ppuVar42 = ppuVar25 + lVar38 * 2 + 0x13;
                            ppuVar44 = &local_4e0;
                            ppuVar34 = ppuVar42;
                            for (lVar31 = 9; lVar31 != 0; lVar31 = lVar31 + -1) {
                              *ppuVar34 = *ppuVar44;
                              ppuVar44 = ppuVar44 + (ulong)bVar45 * -2 + 1;
                              ppuVar34 = ppuVar34 + (ulong)bVar45 * -2 + 1;
                            }
                            *(undefined4 *)(ppuVar42 + 9) = uStack_49c._4_4_;
                            ppuVar42[0xc] = (undefined *)0x0;
                            ppuVar42[10] = local_490;
                            ppuVar42[0xb] = puStack_488;
                            ppuVar42[0xc] = local_480;
                            local_480 = (undefined *)0x0;
                            puStack_488 = (void *)0x0;
                            local_490 = (void *)0x0;
                            ppuVar42[0xf] = (undefined *)0x0;
                            ppuVar42[0xd] = local_478;
                            ppuVar42[0xe] = puStack_470;
                            ppuVar42[0xf] = local_468;
                            local_468 = (undefined *)0x0;
                            puStack_470 = (void *)0x0;
                            local_478 = (void *)0x0;
                            ppuVar42[0x12] = (undefined *)0x0;
                            ppuVar42[0x10] = local_460;
                            ppuVar42[0x11] = puStack_458;
                            ppuVar42[0x12] = local_450;
                            local_450 = (undefined *)0x0;
                            puStack_458 = (void *)0x0;
                            local_460 = (void *)0x0;
                            ppuVar44 = (undefined **)*local_c68;
                            ppuVar34 = (undefined **)local_c68[1];
                            local_c28 = (undefined ***)(ppuVar25 + lVar38 * 2 + 0x26);
                            if (ppuVar34 != ppuVar44) {
                              do {
                                ppuVar36 = ppuVar36 + -0x26;
                                ppuVar34 = ppuVar34 + -0x26;
                                FUN_1009e0dd6(ppuVar36,ppuVar34);
                                local_c30 = ppuVar36;
                              } while (ppuVar44 != ppuVar34);
                              ppuVar44 = (undefined **)*local_c68;
                              ppuVar34 = (undefined **)local_c68[1];
                            }
                            ppuVar42 = local_c68;
                            *local_c68 = (undefined *)ppuVar36;
                            local_c68[1] = (undefined *)(ppuVar25 + lVar38 * 2 + 0x26);
                            ppuStack_c20 = (undefined **)*local_c70;
                            *local_c70 = (undefined *)(ppuVar25 + uVar13 * 0x26);
                            local_c38 = ppuVar44;
                            local_c30 = ppuVar44;
                            local_c28 = (undefined ***)ppuVar34;
                            FUN_1009e0d42(&local_c38);
                            if (local_460 != (void *)0x0) {
                              puStack_458 = local_460;
                              operator_delete(local_460);
                            }
                          }
                          ppuVar25 = local_c50;
                          if (local_478 != (void *)0x0) {
                            puStack_470 = local_478;
                            operator_delete(local_478);
                          }
                          if (local_490 != (void *)0x0) {
                            puStack_488 = local_490;
                            operator_delete(local_490);
                          }
                          if (puStack_570 != &uStack_560) {
                            _free(puStack_570);
                          }
                          puVar26 = (ulong *)*ppuVar42;
                          lVar31 = ((long)ppuVar42[1] - (long)puVar26 >> 4) * -0x79435e50d79435e5 +
                                   -1;
                          lVar38 = FUN_100a24612(ppuVar25,"name");
                          if (lVar38 != 0) {
                            FUN_100ab186c(puVar26 + lVar31 * 0x26,lVar38);
                          }
                          iVar30 = FUN_100a246fa(ppuVar25,"bone_mass",&local_578);
                          if (iVar30 == 0) {
                            *(float *)(puVar26 + lVar31 * 0x26 + 0x13) = (float)(double)local_578;
                          }
                          iVar30 = FUN_100a246fa(ppuVar25,"bone_cone_min",&local_578);
                          if (iVar30 == 0) {
                            *(float *)((long)puVar26 + lVar31 * 0x130 + 0x9c) =
                                 (float)(double)local_578;
                          }
                          iVar30 = FUN_100a246fa(ppuVar25,"bone_cone_max",&local_578);
                          if (iVar30 == 0) {
                            *(float *)(puVar26 + lVar31 * 0x26 + 0x14) = (float)(double)local_578;
                          }
                          lVar38 = lVar31 * 0x130;
                          pfVar18 = (float *)((long)puVar26 + lVar38 + 0xdc);
                          iVar30 = FUN_100a246fa(ppuVar25,"bone_twist_limit_min",&local_578);
                          if (iVar30 == 0) {
                            *pfVar18 = (float)(double)local_578;
                          }
                          pfVar20 = (float *)(puVar26 + lVar31 * 0x26 + 0x1c);
                          iVar30 = FUN_100a246fa(ppuVar25,"bone_twist_limit_max",&local_578);
                          if (iVar30 == 0) {
                            *pfVar20 = (float)(double)local_578;
                          }
                          local_c78 = (float *)((long)puVar26 + lVar38 + 0xb4);
                          iVar30 = FUN_100a246fa(ppuVar25,"socket_dir_x",&local_578);
                          if (iVar30 == 0) {
                            *local_c78 = (float)(double)local_578;
                          }
                          local_c58 = (float *)(puVar26 + lVar31 * 0x26 + 0x17);
                          iVar30 = FUN_100a246fa(ppuVar25,"socket_dir_y",&local_578);
                          if (iVar30 == 0) {
                            *local_c58 = (float)(double)local_578;
                          }
                          local_c80 = (undefined **)((long)puVar26 + lVar38 + 0xbc);
                          iVar30 = FUN_100a246fa(ppuVar25,"socket_dir_z",&local_578);
                          if (iVar30 == 0) {
                            *(float *)local_c80 = (float)(double)local_578;
                          }
                          iVar30 = FUN_100a246fa(ppuVar25,"rotate_side",&local_578);
                          if (iVar30 == 0) {
                            *(float *)((long)puVar26 + lVar38 + 0xa4) = (float)(double)local_578;
                          }
                          iVar30 = FUN_100a246fa(ppuVar25,"rotate_forward",&local_578);
                          if (iVar30 == 0) {
                            *(float *)(puVar26 + lVar31 * 0x26 + 0x15) = (float)(double)local_578;
                          }
                          iVar30 = FUN_100a246fa(ppuVar25,"rotate_up",&local_578);
                          if (iVar30 == 0) {
                            *(float *)((long)puVar26 + lVar38 + 0xac) = (float)(double)local_578;
                          }
                          iVar30 = FUN_100a246fa(ppuVar25,"bone_plane_min",&local_578);
                          if (iVar30 == 0) {
                            *(float *)((long)puVar26 + lVar38 + 0xd4) = (float)(double)local_578;
                          }
                          iVar30 = FUN_100a246fa(ppuVar25,"bone_plane_max",&local_578);
                          if (iVar30 == 0) {
                            *(float *)(puVar26 + lVar31 * 0x26 + 0x1b) = (float)(double)local_578;
                          }
                          local_c90 = (float *)((long)puVar26 + lVar38 + 0xc4);
                          iVar30 = FUN_100a246fa(ppuVar25,"plane_dir_x",&local_578);
                          if (iVar30 == 0) {
                            *local_c90 = (float)(double)local_578;
                          }
                          pfVar2 = (float *)(puVar26 + lVar31 * 0x26 + 0x19);
                          iVar30 = FUN_100a246fa(ppuVar25,"plane_dir_y",&local_578);
                          if (iVar30 == 0) {
                            *pfVar2 = (float)(double)local_578;
                          }
                          pfVar3 = (float *)((long)puVar26 + lVar38 + 0xcc);
                          local_c88 = puVar26;
                          iVar30 = FUN_100a246fa(ppuVar25,"plane_dir_z",&local_578);
                          puVar26 = local_c88;
                          if (iVar30 == 0) {
                            *pfVar3 = (float)(double)local_578;
                          }
                          fVar51 = *local_c78;
                          uVar12 = *(ulong *)local_c58;
                          fVar46 = (float)(uVar12 >> 0x20);
                          if (SQRT(fVar46 * fVar46 + fVar51 * fVar51 + (float)uVar12 * (float)uVar12
                                  ) < 0.01) {
                            *local_c78 = 0.0;
                            *local_c58 = 1.0;
                            *(float *)local_c80 = 0.0;
                            uVar12 = *(ulong *)local_c58;
                            fVar51 = 0.0;
                          }
                          fVar48 = (float)uVar12;
                          fVar46 = (float)(uVar12 >> 0x20);
                          fVar49 = SQRT(fVar46 * fVar46 + fVar51 * fVar51 + fVar48 * fVar48);
                          if (fVar49 <= 1e-10) {
                            *local_c78 = 0.0;
                            *local_c58 = 1.0;
                            fVar46 = 0.0;
                          }
                          else {
                            fVar49 = 1.0 / fVar49;
                            *local_c78 = fVar51 * fVar49;
                            *local_c58 = fVar48 * fVar49;
                            fVar46 = fVar46 * fVar49;
                          }
                          *(float *)local_c80 = fVar46;
                          fVar48 = *local_c90;
                          uVar12 = *(ulong *)pfVar2;
                          fVar51 = (float)(uVar12 >> 0x20);
                          if (SQRT(fVar51 * fVar51 + fVar48 * fVar48 + (float)uVar12 * (float)uVar12
                                  ) < 0.01) {
                            *local_c90 = 1.0;
                            *pfVar2 = 0.0;
                            *pfVar3 = 0.0;
                            uVar12 = *(ulong *)pfVar2;
                            fVar48 = 1.0;
                          }
                          fVar49 = (float)uVar12;
                          fVar47 = (float)(uVar12 >> 0x20);
                          fVar46 = fVar47 * fVar47;
                          fVar51 = fVar46 + fVar48 * fVar48 + fVar49 * fVar49;
                          fVar50 = SQRT(fVar51);
                          in_XMM2 = ZEXT416((uint)fVar50);
                          if (fVar50 <= 1e-10) {
                            *local_c90 = 0.0;
                            *pfVar2 = 1.0;
                            fVar47 = 0.0;
                          }
                          else {
                            fVar46 = 0.0;
                            fVar51 = 1.0 / fVar50;
                            *local_c90 = fVar48 * fVar51;
                            *pfVar2 = fVar49 * fVar51;
                            fVar47 = fVar47 * fVar51;
                          }
                          *pfVar3 = fVar47;
                          if ((*pfVar20 == -1.0) && (!NAN(*pfVar20))) {
                            fVar48 = *pfVar18;
                            *pfVar20 = fVar48;
                            *pfVar18 = -fVar48;
                          }
                          FUN_100a24dca(&local_578,local_c50,"Bodies");
                          if (local_578 != (undefined **)0x0) {
                            plVar15 = (long *)local_578[5];
                            if (plVar15 != (long *)0x0) {
                              lVar38 = (**(code **)(*plVar15 + 0x58))(plVar15);
                              if (lVar38 != 0) {
                                pfVar18 = (float *)(**(code **)(*plVar15 + 0x58))(plVar15);
                                if (pfVar18 != (float *)0x0) {
                                  local_c58 = (float *)(puVar26 + lVar31 * 0x26 + 0x1d);
                                  do {
                                    uVar12 = *(ulong *)(local_c58 + 2);
                                    local_c78 = pfVar18;
                                    if (uVar12 < *(ulong *)(local_c58 + 4)) {
                                      *(undefined8 *)(uVar12 + 4) = 0;
                                      *(undefined4 *)(uVar12 + 0xc) = 0;
                                      *(undefined8 *)(uVar12 + 0x14) = 0;
                                      *(undefined4 *)(uVar12 + 0x1c) = 0;
                                      *(undefined4 *)(uVar12 + 0x24) = 0x3d4ccccd;
                                      *(undefined2 *)(uVar12 + 0x28) = 0;
                                      *(undefined4 *)(uVar12 + 0x2c) = 0;
                                      uVar12 = *(ulong *)(local_c58 + 2) + 0x30;
                                      *(ulong *)(local_c58 + 2) = uVar12;
                                    }
                                    else {
                                      lVar38 = (long)(uVar12 - *(ulong *)local_c58) >> 4;
                                      uVar12 = lVar38 * -0x5555555555555555 + 1;
                                      if (0x555555555555555 < uVar12) {
                    /* WARNING: Subroutine does not return */
                                        std::__vector_base_common<true>::__throw_length_error();
                                      }
                                      lVar28 = (long)(*(ulong *)(local_c58 + 4) -
                                                     *(ulong *)local_c58) >> 4;
                                      uVar13 = 0x555555555555555;
                                      if ((ulong)(lVar28 * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa)
                                      {
                                        uVar13 = lVar28 * 0x5555555555555556;
                                        if (uVar13 < uVar12) {
                                          uVar13 = uVar12;
                                        }
                                        if (uVar13 != 0) goto LAB_1009d8b59;
                                        uVar13 = 0;
                                        pvVar19 = (void *)0x0;
                                      }
                                      else {
LAB_1009d8b59:
                                        pvVar19 = operator_new(uVar13 * 0x30);
                                      }
                                      lVar38 = lVar38 * 0x10;
                                      pvVar29 = (void *)((long)pvVar19 + lVar38);
                                      param_5 = (ulong *)(uVar13 * 0x30 + (long)pvVar19);
                                      uVar12 = (long)pvVar19 + lVar38 + 0x30;
                                      *(undefined8 *)(uVar12 - 0x2c) = 0;
                                      *(undefined4 *)(uVar12 - 0x24) = 0;
                                      *(undefined8 *)(uVar12 - 0x1c) = 0;
                                      *(undefined4 *)(uVar12 - 0x14) = 0;
                                      *(undefined4 *)(uVar12 - 0xc) = 0x3d4ccccd;
                                      *(undefined2 *)(uVar12 - 8) = 0;
                                      *(undefined4 *)(uVar12 - 4) = 0;
                                      pvVar40 = *(void **)local_c58;
                                      pvVar19 = *(void **)(local_c58 + 2);
                                      if (pvVar19 != pvVar40) {
                                        do {
                                          *(undefined8 *)((long)pvVar29 + -8) =
                                               *(undefined8 *)((long)pvVar19 - 8);
                                          *(undefined8 *)((long)pvVar29 + -0x10) =
                                               *(undefined8 *)((long)pvVar19 - 0x10);
                                          *(undefined8 *)((long)pvVar29 + -0x18) =
                                               *(undefined8 *)((long)pvVar19 - 0x18);
                                          *(undefined8 *)((long)pvVar29 + -0x20) =
                                               *(undefined8 *)((long)pvVar19 - 0x20);
                                          uVar11 = *(undefined8 *)((long)pvVar19 - 0x30);
                                          puVar39 = (undefined8 *)((long)pvVar19 - 0x28);
                                          pvVar19 = (void *)((long)pvVar19 - 0x30);
                                          *(undefined8 *)((long)pvVar29 + -0x28) = *puVar39;
                                          *(undefined8 *)((long)pvVar29 + -0x30) = uVar11;
                                          pvVar29 = (void *)((long)pvVar29 + -0x30);
                                        } while (pvVar40 != pvVar19);
                                        pvVar40 = *(void **)local_c58;
                                      }
                                      *(void **)local_c58 = pvVar29;
                                      *(ulong *)(local_c58 + 2) = uVar12;
                                      *(ulong **)(local_c58 + 4) = param_5;
                                      if (pvVar40 != (void *)0x0) {
                                        operator_delete(pvVar40);
                                        uVar12 = *(ulong *)(local_c58 + 2);
                                      }
                                    }
                                    pfVar18 = local_c78;
                                    uVar13 = *(ulong *)local_c58;
                                    lVar38 = ((long)(uVar12 - uVar13) >> 4) * -0x5555555555555555 +
                                             -1;
                                    iVar30 = FUN_100a246fa(local_c78,"radius",&local_578);
                                    if (iVar30 == 0) {
                                      *(float *)(uVar13 + 0x24 + lVar38 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar30 = FUN_100a246fa(pfVar18,"pos_x",&local_578);
                                    if (iVar30 == 0) {
                                      *(float *)(uVar13 + 4 + lVar38 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar30 = FUN_100a246fa(pfVar18,"pos_y",&local_578);
                                    if (iVar30 == 0) {
                                      *(float *)(uVar13 + 8 + lVar38 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar30 = FUN_100a246fa(pfVar18,"pos_z",&local_578);
                                    if (iVar30 == 0) {
                                      *(float *)(uVar13 + 0xc + lVar38 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar30 = FUN_100a246fa(pfVar18,"pos2_x",&local_578);
                                    if (iVar30 == 0) {
                                      *(float *)(uVar13 + 0x14 + lVar38 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar30 = FUN_100a246fa(pfVar18,"pos2_y",&local_578);
                                    if (iVar30 == 0) {
                                      *(float *)(uVar13 + 0x18 + lVar38 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar30 = FUN_100a246fa(pfVar18,"pos2_z",&local_578);
                                    pfVar18 = local_c78;
                                    if (iVar30 == 0) {
                                      *(float *)(uVar13 + 0x1c + lVar38 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    local_578 = (undefined **)
                                                ((ulong)local_578 & 0xffffffff00000000);
                                    FUN_100a24674(local_c78,"for_ragdoll_only",&local_578);
                                    lVar38 = lVar38 * 0x30;
                                    uVar23 = *(uint *)(uVar13 + lVar38) | 1;
                                    if ((int)local_578 == 0) {
                                      uVar23 = *(uint *)(uVar13 + lVar38) & 0xfffffffe;
                                    }
                                    *(uint *)(uVar13 + lVar38) = uVar23;
                                    local_c38 = (undefined **)
                                                ((ulong)local_c38 & 0xffffffff00000000);
                                    FUN_100a24674(pfVar18,"for_collision_only",&local_c38);
                                    puVar26 = local_c88;
                                    uVar23 = *(uint *)(uVar13 + lVar38) | 2;
                                    if ((int)local_c38 == 0) {
                                      uVar23 = *(uint *)(uVar13 + lVar38) & 0xfffffffd;
                                    }
                                    *(uint *)(uVar13 + lVar38) = uVar23;
                                    plVar15 = *(long **)(pfVar18 + 0x12);
                                    while( true ) {
                                      if (plVar15 == (long *)0x0) goto LAB_1009d8e71;
                                      lVar38 = (**(code **)(*plVar15 + 0x28))(plVar15);
                                      if (lVar38 != 0) break;
                                      plVar15 = (long *)plVar15[9];
                                    }
                                    pfVar18 = (float *)(**(code **)(*plVar15 + 0x28))(plVar15);
                                    puVar26 = local_c88;
                                  } while (pfVar18 != (float *)0x0);
                                }
                              }
                            }
                          }
LAB_1009d8e71:
                          uVar12 = puVar26[lVar31 * 0x26 + 0x1d];
                          if (puVar26[lVar31 * 0x26 + 0x1e] != uVar12) {
                            puVar14 = puVar26 + lVar31 * 0x26 + 0x1d;
                            lVar38 = 0;
                            uVar13 = 0;
                            do {
                              local_578 = (undefined **)(uVar12 + lVar38);
                              if ((*(byte *)(uVar12 + lVar38) & 1) == 0) {
                                if ((long *)puVar14[4] < (long *)puVar14[5]) {
                                  *(long *)puVar14[4] = (long)local_578;
                                  puVar14[4] = puVar14[4] + 8;
                                }
                                else {
                                  FUN_1009e0ae4(puVar26 + lVar31 * 0x26 + 0x20,&local_578);
                                }
                                local_578 = (undefined **)(*puVar14 + lVar38);
                                if ((undefined8 *)puVar14[7] < (undefined8 *)puVar14[8]) {
                                  *(undefined8 *)puVar14[7] = local_578;
                                  puVar14[7] = puVar14[7] + 8;
                                }
                                else {
                                  FUN_1009e0ae4(puVar26 + lVar31 * 0x26 + 0x23,&local_578);
                                }
                              }
                              else if ((long *)puVar14[4] < (long *)puVar14[5]) {
                                *(long *)puVar14[4] = (long)local_578;
                                puVar14[4] = puVar14[4] + 8;
                              }
                              else {
                                FUN_1009e0ae4(puVar26 + lVar31 * 0x26 + 0x20,&local_578);
                              }
                              uVar13 = uVar13 + 1;
                              uVar12 = *puVar14;
                              lVar38 = lVar38 + 0x30;
                            } while (uVar13 < (ulong)(((long)(puVar14[1] - uVar12) >> 4) *
                                                     -0x5555555555555555));
                          }
                          puVar26 = local_c40;
                          lVar38 = local_c48;
                          plVar15 = (long *)local_c50[9];
                          while( true ) {
                            if (plVar15 == (long *)0x0) goto LAB_1009d8fcd;
                            lVar31 = (**(code **)(*plVar15 + 0x28))(plVar15);
                            if (lVar31 != 0) break;
                            plVar15 = (long *)plVar15[9];
                          }
                          local_c50 = (undefined **)(**(code **)(*plVar15 + 0x28))(plVar15);
                          lVar38 = local_c48;
                          puVar26 = local_c40;
                        } while (local_c50 != (undefined **)0x0);
                      }
                    }
                  }
                }
LAB_1009d8fcd:
                plVar15 = (long *)puVar26[9];
                while( true ) {
                  puVar26 = local_c40;
                  if (plVar15 == (long *)0x0) goto LAB_1009d900f;
                  lVar31 = (**(code **)(*plVar15 + 0x28))(plVar15);
                  if (lVar31 != 0) break;
                  plVar15 = (long *)plVar15[9];
                }
                puVar14 = (ulong *)(**(code **)(*plVar15 + 0x28))(plVar15);
                ppuVar42 = DAT_1014b3548;
                puVar26 = local_c40;
              }
            }
          }
        }
      }
    }
  }
LAB_1009d900f:
  local_c40 = puVar26;
  FUN_1008f14d2(&local_ae0);
  if ((undefined8 *)CONCAT44(uStack_824,local_828) != &local_818) {
    _free((undefined8 *)CONCAT44(uStack_824,local_828));
  }
  if ((undefined8 *)CONCAT44(uStack_97c,local_980) != &local_970) {
    _free((undefined8 *)CONCAT44(uStack_97c,local_980));
  }
  if (DAT_1014b3548 != DAT_1014b3540) {
    pfVar18 = (float *)0x0;
    do {
      ppuVar25 = DAT_1014b3540;
      ppuVar42 = DAT_1014b3540 + (long)pfVar18 * 0x16;
      local_c78 = pfVar18;
      pfVar20 = (float *)FUN_100a5e672(ppuVar42);
      if (pfVar20 == (float *)0x0) {
        plVar15 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                        "Fixing skeletons: Unable to find skeleton model:");
        (**(code **)(*plVar15 + 0x18))(plVar15,ppuVar42);
      }
      else {
        puVar33 = ppuVar25[(long)pfVar18 * 0x16 + 0x13];
        if (ppuVar25[(long)pfVar18 * 0x16 + 0x14] != puVar33) {
          ppuVar25 = ppuVar25 + (long)pfVar18 * 0x16 + 0x13;
          ppuVar42 = (undefined **)0x0;
          local_c80 = ppuVar25;
          local_c58 = pfVar20;
          do {
            if ((long)(int)pfVar20[0x2b] <= (long)ppuVar42) break;
            ppuVar44 = (undefined **)((long)ppuVar42 * 0x130);
            ppuVar36 = (undefined **)((long)ppuVar42 * 0x1c0);
            local_c68 = ppuVar42;
            FUN_100ab1816(*(ulong *)(pfVar20 + 0x2e) + 0x90 + (long)ppuVar36,
                          puVar33 + (long)ppuVar44);
            puVar26 = (ulong *)(*ppuVar25 + 0xe8 + (long)ppuVar44);
            uVar12 = *(ulong *)(pfVar20 + 0x2e);
            param_6 = (ulong *)(uVar12 + 0x178 + (long)ppuVar36);
            local_c70 = ppuVar44;
            local_c50 = ppuVar36;
            if (param_6 != puVar26) {
              puVar26 = (ulong *)*puVar26;
              param_5 = *(ulong **)(*ppuVar25 + 0xf0 + (long)ppuVar44);
              uVar13 = ((long)param_5 - (long)puVar26 >> 4) * -0x5555555555555555;
              lVar38 = *(long *)(uVar12 + 0x188 + (long)ppuVar36);
              pvVar19 = (void *)*param_6;
              if ((ulong)((lVar38 - (long)pvVar19 >> 4) * -0x5555555555555555) < uVar13) {
                if (pvVar19 != (void *)0x0) {
                  *(void **)(uVar12 + 0x180 + (long)ppuVar36) = pvVar19;
                  local_c40 = param_5;
                  operator_delete(pvVar19);
                  param_6[2] = 0;
                  param_6[1] = 0;
                  *param_6 = 0;
                  lVar38 = 0;
                  param_5 = local_c40;
                }
                if (0x555555555555555 < uVar13) {
                    /* WARNING: Subroutine does not return */
                  std::__vector_base_common<true>::__throw_length_error();
                }
                uVar32 = 0x555555555555555;
                if (((ulong)((lVar38 >> 4) * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa) &&
                   (uVar32 = (lVar38 >> 4) * 0x5555555555555556, uVar32 < uVar13)) {
                  uVar32 = uVar13;
                }
                FUN_1009e0c60(param_6,uVar32);
                if (puVar26 != param_5) {
                  plVar15 = (long *)(uVar12 + 0x180 + (long)local_c50);
                  puVar14 = (ulong *)*plVar15;
                  do {
                    puVar14[5] = puVar26[5];
                    puVar14[4] = puVar26[4];
                    puVar14[3] = puVar26[3];
                    puVar14[2] = puVar26[2];
                    uVar12 = *puVar26;
                    puVar14[1] = puVar26[1];
                    *puVar14 = uVar12;
                    puVar26 = puVar26 + 6;
                    puVar14 = (ulong *)(*plVar15 + 0x30);
                    *plVar15 = (long)puVar14;
                  } while (param_5 != puVar26);
                }
              }
              else {
                lVar38 = *(long *)(uVar12 + 0x180 + (long)ppuVar36) - (long)pvVar19;
                puVar14 = (ulong *)((long)puVar26 + lVar38);
                uVar32 = (lVar38 >> 4) * -0x5555555555555555;
                puVar21 = param_5;
                if (uVar32 < uVar13) {
                  puVar21 = puVar14;
                }
                pfVar18 = (float *)((long)puVar21 - (long)puVar26);
                if ((long)puVar21 - (long)puVar26 != 0) {
                  local_c90 = (float *)((long)puVar21 - (long)puVar26);
                  local_c88 = puVar21;
                  local_c40 = param_5;
                  _memmove(pvVar19,puVar26,(long)puVar21 - (long)puVar26);
                  pfVar18 = local_c90;
                  puVar21 = local_c88;
                  param_5 = local_c40;
                }
                plVar15 = (long *)(uVar12 + 0x180 + (long)local_c50);
                ppuVar25 = local_c80;
                if (uVar32 < uVar13) {
                  if (puVar21 != param_5) {
                    puVar26 = (ulong *)*plVar15;
                    do {
                      puVar26[5] = puVar14[5];
                      puVar26[4] = puVar14[4];
                      puVar26[3] = puVar14[3];
                      puVar26[2] = puVar14[2];
                      uVar12 = *puVar14;
                      puVar26[1] = puVar14[1];
                      *puVar26 = uVar12;
                      puVar14 = puVar14 + 6;
                      puVar26 = (ulong *)(*plVar15 + 0x30);
                      *plVar15 = (long)puVar26;
                    } while (param_5 != puVar14);
                  }
                }
                else {
                  *plVar15 = (long)((long)pvVar19 + ((long)pfVar18 >> 4) * 0x10);
                }
              }
              uVar12 = *(ulong *)(local_c58 + 0x2e);
              lVar38 = local_c48;
              pfVar20 = local_c58;
            }
            lVar31 = *(long *)(uVar12 + 0x178 + (long)local_c50);
            if (*(long *)(uVar12 + 0x180 + (long)local_c50) != lVar31) {
              plVar15 = (long *)(uVar12 + 0x178 + (long)local_c50);
              lVar28 = uVar12 + 400 + (long)local_c50;
              local_c40 = (ulong *)(uVar12 + 0x1a8 + (long)local_c50);
              lVar35 = 0;
              uVar12 = 0;
              do {
                local_578 = (undefined **)(lVar31 + lVar35);
                if ((*(uint *)(lVar31 + lVar35) & 1) == 0) {
                  if ((*(uint *)(lVar31 + lVar35) & 2) == 0) {
                    if ((undefined8 *)plVar15[4] < (undefined8 *)plVar15[5]) {
                      *(undefined8 *)plVar15[4] = local_578;
                      plVar15[4] = plVar15[4] + 8;
                    }
                    else {
                      FUN_1009e0ae4(lVar28,&local_578);
                    }
                    local_578 = (undefined **)(*plVar15 + lVar35);
                    plVar27 = (long *)plVar15[7];
                    if (plVar27 < (long *)plVar15[8]) goto LAB_1009d971e;
                    FUN_1009e0ae4(local_c40,&local_578);
                  }
                  else {
                    plVar27 = (long *)plVar15[7];
                    if (plVar27 < (long *)plVar15[8]) {
LAB_1009d971e:
                      *plVar27 = (long)local_578;
                      plVar15[7] = plVar15[7] + 8;
                    }
                    else {
                      FUN_1009e0ae4(local_c40,&local_578);
                    }
                  }
                }
                else if ((undefined8 *)plVar15[4] < (undefined8 *)plVar15[5]) {
                  *(undefined8 *)plVar15[4] = local_578;
                  plVar15[4] = plVar15[4] + 8;
                }
                else {
                  FUN_1009e0ae4(lVar28,&local_578);
                }
                uVar12 = uVar12 + 1;
                lVar31 = *plVar15;
                lVar35 = lVar35 + 0x30;
              } while (uVar12 < (ulong)((plVar15[1] - lVar31 >> 4) * -0x5555555555555555));
              uVar12 = *(ulong *)(local_c58 + 0x2e);
              pfVar20 = local_c58;
              ppuVar25 = local_c80;
            }
            puVar33 = *ppuVar25;
            *(undefined4 *)(uVar12 + 300 + (long)local_c50) =
                 *(undefined4 *)(puVar33 + 0x9c + (long)local_c70);
            *(undefined4 *)(uVar12 + 0x130 + (long)local_c50) =
                 *(undefined4 *)(puVar33 + 0xa0 + (long)local_c70);
            *(undefined4 *)(uVar12 + 0x128 + (long)local_c50) =
                 *(undefined4 *)(puVar33 + 0x98 + (long)local_c70);
            *(undefined4 *)(uVar12 + 0x16c + (long)local_c50) =
                 *(undefined4 *)(puVar33 + 0xdc + (long)local_c70);
            *(undefined4 *)(uVar12 + 0x170 + (long)local_c50) =
                 *(undefined4 *)(puVar33 + 0xe0 + (long)local_c70);
            uVar11 = *(undefined8 *)(puVar33 + 0xa4 + (long)local_c70);
            *(undefined8 *)(uVar12 + 0x13c + (long)local_c50) =
                 *(undefined8 *)(puVar33 + 0xac + (long)local_c70);
            *(undefined8 *)(uVar12 + 0x134 + (long)local_c50) = uVar11;
            uVar12 = *(ulong *)(pfVar20 + 0x2e);
            uVar11 = *(undefined8 *)(*ppuVar25 + 0xb4 + (long)local_c70);
            *(undefined8 *)(uVar12 + 0x14c + (long)local_c50) =
                 *(undefined8 *)(*ppuVar25 + 0xbc + (long)local_c70);
            *(undefined8 *)(uVar12 + 0x144 + (long)local_c50) = uVar11;
            puVar33 = *ppuVar25;
            uVar12 = *(ulong *)(pfVar20 + 0x2e);
            *(undefined4 *)(uVar12 + 0x154 + (long)local_c50) =
                 *(undefined4 *)(puVar33 + 0xd4 + (long)local_c70);
            *(undefined4 *)(uVar12 + 0x158 + (long)local_c50) =
                 *(undefined4 *)(puVar33 + 0xd8 + (long)local_c70);
            uVar11 = *(undefined8 *)(puVar33 + 0xc4 + (long)local_c70);
            *(undefined8 *)(uVar12 + 0x164 + (long)local_c50) =
                 *(undefined8 *)(puVar33 + 0xcc + (long)local_c70);
            *(undefined8 *)(uVar12 + 0x15c + (long)local_c50) = uVar11;
            ppuVar42 = (undefined **)((long)local_c68 + 1);
            puVar33 = *ppuVar25;
          } while (ppuVar42 <
                   (undefined **)(((long)ppuVar25[1] - (long)puVar33 >> 4) * -0x79435e50d79435e5));
        }
      }
      pfVar18 = (float *)((long)local_c78 + 1);
    } while (pfVar18 < (float *)(((long)DAT_1014b3548 - (long)DAT_1014b3540 >> 4) *
                                0x2e8ba2e8ba2e8ba3));
  }
  local_568 = &local_558;
  uStack_560 = 0x80;
  uVar24 = 0;
  local_558 = local_558 & 0xffffffffffffff00;
  puStack_570 = (ulong *)((ulong)puStack_570 & 0xffffffff00000000);
  uStack_4c0 = &uStack_4b0;
  uStack_4b8 = 0x80;
  local_4b4 = 0;
  uStack_4b0 = uStack_4b0 & 0xffffff00;
  local_4c8 = 0;
  local_428 = 1;
  local_430 = 0;
  puStack_4d8 = (undefined *)((ulong)puStack_4d8 & 0xffffff0000000000);
  local_4d0 = (undefined *)((ulong)local_4d0 & 0xffffff0000000000);
  local_578 = &PTR_FUN_1012c2848;
  uVar11 = FUN_1009b8990(lVar38,"troops.txt");
  cVar9 = FUN_100923420(&local_578,uVar11);
  if (cVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa_02,extraout_XMM1_Qa_02,in_XMM2._0_8_,CONCAT44(fVar46,fVar51),
                  in_XMM4_Qa,in_XMM5_Qa,in_XMM6_Qa,in_XMM7_Qa,"Unable to open %s",uVar11,
                  extraout_RDX_02,uVar24,param_5,param_6,(char)in_stack_fffffffffffff328);
  }
  FUN_100923e14(&local_578,local_d0);
  FUN_100923e14(&local_578,local_168);
  FUN_100923f78(&local_578,&local_c5c);
  puVar26 = (ulong *)(lVar38 + 0x141b0);
  FUN_100923f78(&local_578,puVar26);
  lVar38 = *(long *)(lVar38 + 0x141a8);
  local_c50 = (undefined **)puVar26;
  if (lVar38 != 0) {
    if (*(long *)(lVar38 + -8) != 0) {
      lVar31 = *(long *)(lVar38 + -8) * 0x1070 + lVar38;
      do {
        pvVar19 = *(void **)(lVar31 + -0x18);
        if (pvVar19 != (void *)0x0) {
          *(void **)(lVar31 + -0x10) = pvVar19;
          operator_delete(pvVar19);
        }
        lVar28 = lVar31 + -0x1070;
        lVar35 = 0x980;
        do {
          pvVar19 = (void *)(lVar31 + -0xa70 + lVar35);
          pvVar29 = *(void **)((long)pvVar19 + -0x10);
          if (pvVar19 != pvVar29) {
            _free(pvVar29);
          }
          lVar35 = lVar35 + -0x98;
        } while (lVar35 != 0);
        if (*(void **)(lVar31 + -0xe98) != (void *)(lVar31 + -0xe88)) {
          _free(*(void **)(lVar31 + -0xe98));
        }
        if (*(void **)(lVar31 + -0xf30) != (void *)(lVar31 + -0xf20)) {
          _free(*(void **)(lVar31 + -0xf30));
        }
        if (*(void **)(lVar31 + -0xfc8) != (void *)(lVar31 + -0xfb8)) {
          _free(*(void **)(lVar31 + -0xfc8));
        }
        if (*(void **)(lVar31 + -0x1060) != (void *)(lVar31 + -0x1050)) {
          _free(*(void **)(lVar31 + -0x1060));
        }
        lVar31 = lVar28;
      } while (lVar28 != lVar38);
    }
    operator_delete__((void *)(lVar38 + -8));
    *(undefined8 *)(local_c48 + 0x141a8) = 0;
  }
  iVar30 = *(int *)local_c50;
  uVar32 = (ulong)iVar30;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar32;
  uVar12 = SUB168(auVar5 * ZEXT816(0x1070),0);
  uVar13 = uVar12 + 8;
  if (0xfffffffffffffff7 < uVar12) {
    uVar13 = 0xffffffffffffffff;
  }
  uVar12 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar5 * ZEXT816(0x1070),8) != 0,'\x7f')) {
    uVar12 = uVar13;
  }
  puVar14 = operator_new__(uVar12);
  lVar38 = local_c48;
  *puVar14 = uVar32;
  puVar26 = puVar14 + 1;
  if (iVar30 == 0) {
    *(ulong **)(local_c48 + 0x141a8) = puVar26;
  }
  else {
    lVar31 = 0;
    local_c40 = puVar14;
    do {
      FUN_1009e0176((long)local_c40 + lVar31 + 8);
      lVar31 = lVar31 + 0x1070;
    } while (uVar32 * 0x1070 != lVar31);
    *(ulong **)(lVar38 + 0x141a8) = puVar26;
    if (0 < *(int *)(lVar38 + 0x141b0)) {
      puVar14 = (ulong *)0x0;
      while( true ) {
        lVar38 = (long)puVar14 * 0x1070;
        (*(code *)local_578[0xf])(&local_578,puVar26 + (long)puVar14 * 0x20e + 0x3a);
        (*(code *)local_578[0xf])(&local_578,puVar26 + (long)puVar14 * 0x20e + 1);
        iVar30 = *(int *)((long)puVar26 + lVar38 + 0x1c);
        if (0 < iVar30) {
          piVar1 = (int *)((long)puVar26 + lVar38 + 0x1c);
          lVar31 = 0;
          do {
            lVar28 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar28 + lVar31) == '_') {
              *(undefined1 *)(lVar28 + lVar31) = 0x20;
              iVar30 = *piVar1;
            }
            lVar31 = lVar31 + 1;
          } while (lVar31 < iVar30);
        }
        (*(code *)local_578[0xf])(&local_578,puVar26 + (long)puVar14 * 0x20e + 0x14);
        iVar30 = *(int *)((long)puVar26 + lVar38 + 0xb4);
        if (0 < iVar30) {
          piVar1 = (int *)((long)puVar26 + lVar38 + 0xb4);
          lVar31 = 0;
          do {
            lVar28 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar28 + lVar31) == '_') {
              *(undefined1 *)(lVar28 + lVar31) = 0x20;
              iVar30 = *piVar1;
            }
            lVar31 = lVar31 + 1;
          } while (lVar31 < iVar30);
        }
        if (local_c5c < 2) {
          FUN_100ab186c(puVar26 + (long)puVar14 * 0x20e + 0x27,"0");
        }
        else {
          (*(code *)local_578[0xf])(&local_578,puVar26 + (long)puVar14 * 0x20e + 0x27);
        }
        (*(code *)local_578[0x14])(&local_578,puVar26 + (long)puVar14 * 0x20e + 0x4d);
        (*(code *)local_578[0x11])(&local_578,(long)puVar26 + lVar38 + 0x5f4);
        (*(code *)local_578[0x11])(&local_578,puVar26 + (long)puVar14 * 0x20e + 0x4e);
        (*(code *)local_578[0x11])(&local_578,(long)puVar26 + lVar38 + 0x284);
        (*(code *)local_578[0x11])(&local_578,puVar26 + (long)puVar14 * 0x20e + 0x51);
        (*(code *)local_578[0x11])(&local_578,(long)puVar26 + lVar38 + 0x28c);
        lVar31 = -0x200;
        local_c40 = puVar14;
        do {
          (*(code *)local_578[0x11])(&local_578,(long)puVar26 + lVar31 + lVar38 + 0x4f0);
          (*(code *)local_578[0x11])(&local_578,(long)puVar26 + lVar31 + lVar38 + 0x4f4);
          lVar31 = lVar31 + 8;
        } while (lVar31 != 0);
        lVar31 = 0;
        do {
          puVar26[(long)puVar14 * 0x20e + lVar31 + 0x201] = 0xffffffff;
          lVar31 = lVar31 + 1;
        } while (lVar31 != 10);
        lVar31 = 0;
        do {
          (*(code *)local_578[0x11])(&local_578,(long)puVar26 + lVar31 + lVar38 + 0x290);
          lVar31 = lVar31 + 4;
        } while (lVar31 != 0x10);
        (*(code *)local_578[0x11])(&local_578,&local_6d8);
        iVar30 = (int)local_6d8;
        if ((int)local_6d8 < 1) {
          local_6d8 = (undefined **)CONCAT44(local_6d8._4_4_,1);
          iVar30 = 1;
        }
        *(int *)(puVar26 + (long)puVar14 * 0x20e + 0x5d) = iVar30;
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        fVar48 = (float)((&DAT_100b50fa4)[iVar30] - *(int *)(&DAT_100b50fa0 + (long)iVar30 * 4)) *
                 ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
        in_XMM2._0_4_ = ~-(uint)(0.0 < fVar48) & (uint)(fVar48 + -0.9999999);
        in_XMM2._4_4_ = extraout_XMM1_Db;
        in_XMM2._8_4_ = (int)extraout_XMM1_Qb;
        in_XMM2._12_4_ = (int)((ulong)extraout_XMM1_Qb >> 0x20);
        in_XMM2 = in_XMM2 | ZEXT416((uint)fVar48 & -(uint)(0.0 < fVar48));
        *(int *)((long)puVar26 + lVar38 + 0x2d4) =
             (int)in_XMM2._0_4_ + *(int *)(&DAT_100b50fa0 + (long)iVar30 * 4);
        lVar31 = 0;
        do {
          (*(code *)local_578[0x11])(&local_578,&local_830);
          *(float *)((long)puVar26 + lVar31 * 4 + lVar38 + 0x2b8) = (float)(int)local_830;
          lVar31 = lVar31 + 1;
        } while (lVar31 != 7);
        lVar31 = 0;
        do {
          (*(code *)local_578[0x13])(&local_578,(long)puVar26 + lVar31 + lVar38 + 0x2a0);
          lVar31 = lVar31 + 4;
        } while (lVar31 != 0x18);
        uVar23 = *(ushort *)((long)puVar26 + lVar38 + 0x2b2) & 0xf;
        if ((int)DAT_103838aec < (int)uVar23) {
          uVar23 = DAT_103838aec;
        }
        *(float *)(puVar26 + (long)puVar14 * 0x20e + 0x5b) =
             (float)(int)((int)puVar26[(long)puVar14 * 0x20e + 0x52] + 0x23 + uVar23 * 2);
        lVar31 = 0;
        do {
          (*(code *)local_578[0x14])(&local_578,(long)puVar26 + lVar31 + lVar38 + 0x600);
          lVar31 = lVar31 + 8;
        } while (lVar31 != 0x20);
        lVar31 = 0;
        do {
          (*(code *)local_578[0x14])(&local_578,(long)puVar26 + lVar31 + lVar38 + 0x620);
          lVar31 = lVar31 + 8;
        } while (lVar31 != 0x20);
        puVar14 = (ulong *)((long)local_c40 + 1);
        lVar38 = local_c48;
        if ((long)*(int *)local_c50 <= (long)puVar14) break;
        puVar26 = *(ulong **)(local_c48 + 0x141a8);
      }
    }
  }
  local_428 = 1;
  local_6c8 = local_6b8;
  uVar24 = 0x80;
  local_6c0 = 0x80;
  local_6b8[0] = 0;
  local_6d0[0] = 0;
  local_620 = local_610;
  local_618 = 0x80;
  local_610[0] = 0;
  local_628 = 0;
  local_634 = 0;
  local_630 = 0;
  local_588 = 1;
  local_590 = 0;
  local_638 = 0;
  local_62c = 0;
  local_6d8 = &PTR_FUN_1012c2848;
  uVar11 = FUN_1009b8990(lVar38,"scenes.txt");
  cVar9 = FUN_100923420(&local_6d8,uVar11);
  if (cVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa_03,extraout_XMM1_Qa_03,in_XMM2._0_8_,CONCAT44(fVar46,fVar51),
                  in_XMM4_Qa,in_XMM5_Qa,in_XMM6_Qa,in_XMM7_Qa,"Unable to open %s",uVar11,
                  extraout_RDX_03,uVar24,param_5,param_6,(char)in_stack_fffffffffffff328);
  }
  FUN_100923e14(&local_6d8,local_d0);
  FUN_100923e14(&local_6d8,local_168);
  FUN_100923f78(&local_6d8,&local_c5c);
  piVar1 = (int *)(lVar38 + 0x14210);
  FUN_100923f78(&local_6d8,piVar1);
  *(undefined1 *)(lVar38 + 0x14214) = 0;
  lVar31 = *(long *)(lVar38 + 0x14208);
  if (lVar31 != 0) {
    if (*(long *)(lVar31 + -8) != 0) {
      lVar28 = *(long *)(lVar31 + -8) * 0x5328;
      do {
        FUN_1009219cc(lVar31 + -0x5328 + lVar28);
        lVar28 = lVar28 + -0x5328;
      } while (lVar28 != 0);
    }
    operator_delete__((void *)(lVar31 + -8));
    *(undefined8 *)(lVar38 + 0x14208) = 0;
  }
  uVar32 = (long)*piVar1 + 1;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar32;
  uVar12 = SUB168(auVar6 * ZEXT816(0x5328),0);
  uVar13 = uVar12 + 8;
  if (0xfffffffffffffff7 < uVar12) {
    uVar13 = 0xffffffffffffffff;
  }
  uVar12 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar6 * ZEXT816(0x5328),8) != 0,'\x7f')) {
    uVar12 = uVar13;
  }
  puVar14 = operator_new__(uVar12);
  *puVar14 = uVar32;
  puVar26 = puVar14 + 1;
  if ((int)uVar32 == 0) {
    *(ulong **)(lVar38 + 0x14208) = puVar26;
  }
  else {
    puVar21 = puVar14 + 0x9eb;
    puVar41 = puVar26;
    do {
      *puVar41 = (ulong)&PTR_FUN_1012c2710;
      local_c50 = (undefined **)(puVar41 + 8);
      puVar41[6] = (ulong)local_c50;
      puVar41[7] = 0x80;
      *(undefined1 *)(puVar41 + 8) = 0;
      *(undefined4 *)(puVar41 + 5) = 0;
      local_c68 = (undefined **)(puVar41 + 0x1b);
      puVar41[0x19] = (ulong)local_c68;
      puVar41[0x1a] = 0x80;
      *(undefined1 *)(puVar41 + 0x1b) = 0;
      *(undefined4 *)(puVar41 + 0x18) = 0;
      local_c70 = (undefined **)(puVar41 + 0x2f);
      puVar41[0x2d] = (ulong)local_c70;
      puVar41[0x2e] = 0x80;
      *(undefined1 *)(puVar41 + 0x2f) = 0;
      *(undefined4 *)(puVar41 + 0x2c) = 0;
      local_c78 = (float *)(puVar41 + 0x42);
      puVar41[0x40] = (ulong)local_c78;
      puVar41[0x41] = 0x80;
      *(undefined1 *)(puVar41 + 0x42) = 0;
      *(undefined4 *)(puVar41 + 0x3f) = 0;
      local_c58 = (float *)(puVar41 + 0x58);
      puVar41[0x56] = (ulong)local_c58;
      puVar41[0x57] = 0x80;
      *(undefined1 *)(puVar41 + 0x58) = 0;
      *(undefined4 *)(puVar41 + 0x55) = 0;
      local_c80 = (undefined **)(puVar41 + 0x7a);
      puVar41[0x7c] = 0;
      puVar41[0x7b] = 0;
      puVar41[0x7a] = 0;
      lVar38 = 0x3f0;
      local_c40 = puVar21;
      do {
        ___bzero((long)puVar14 + lVar38,0x90);
        lVar38 = lVar38 + 0x98;
      } while (lVar38 != 0x4ff0);
      local_c90 = (float *)(puVar41 + 0xa01);
      puVar41[0x9ff] = (ulong)local_c90;
      puVar41[0xa00] = 0x80;
      *(undefined1 *)(puVar41 + 0xa01) = 0;
      *(undefined4 *)(puVar41 + 0x9fe) = 0;
      local_c88 = puVar41 + 0xa16;
      puVar41[0xa14] = (ulong)local_c88;
      puVar41[0xa15] = 0x80;
      *(undefined1 *)(puVar41 + 0xa16) = 0;
      *(undefined4 *)(puVar41 + 0xa13) = 0;
      *(undefined1 *)((long)puVar41 + 0x508c) = 0;
      *(undefined4 *)(puVar41 + 0xa12) = 0;
      puVar41[0x9fd] = (ulong)&PTR_FUN_1012c4568;
      *(undefined4 *)(puVar41 + 0xa11) = 0;
      *(undefined1 *)((long)puVar41 + 0x5094) = 1;
      puVar41[0xa28] = (ulong)(puVar41 + 0xa2a);
      puVar41[0xa29] = 0x80;
      *(undefined1 *)(puVar41 + 0xa2a) = 0;
      *(undefined4 *)(puVar41 + 0xa27) = 0;
      puVar41[0xa3d] = (ulong)(puVar41 + 0xa3f);
      puVar41[0xa3e] = 0x80;
      *(undefined1 *)(puVar41 + 0xa3f) = 0;
      *(undefined4 *)(puVar41 + 0xa3c) = 0;
      *(undefined1 *)((long)puVar41 + 0x51d4) = 0;
      *(undefined4 *)(puVar41 + 0xa3b) = 0;
      puVar41[0xa26] = (ulong)&PTR_FUN_1012c4568;
      *(undefined4 *)(puVar41 + 0xa3a) = 0;
      *(undefined1 *)((long)puVar41 + 0x51dc) = 1;
      puVar41[0xa51] = 0;
      puVar41[0xa50] = 0;
      puVar41[0xa4f] = 0;
      in_stack_fffffffffffff328 = puVar41 + 0xa55;
      puVar41[0xa53] = (ulong)in_stack_fffffffffffff328;
      *(undefined4 *)(puVar41 + 0xa54) = 0x80;
      *(undefined4 *)((long)puVar41 + 0x52a4) = 0;
      *(undefined1 *)(puVar41 + 0xa55) = 0;
      *(undefined4 *)(puVar41 + 0xa52) = 0;
      *(undefined1 *)(puVar41 + 0x68) = 0;
      puVar41[4] = 0;
      puVar41[3] = 0;
      FUN_1009e0a8c(puVar41);
      lVar38 = local_c48;
      puVar41 = puVar41 + 0xa65;
      puVar21 = local_c40 + 0xa65;
      puVar14 = puVar14 + 0xa65;
    } while (puVar41 != puVar26 + uVar32 * 0xa65);
    *(ulong **)(local_c48 + 0x14208) = puVar26;
    if (0 < *(int *)(local_c48 + 0x14210)) {
      lVar28 = 1;
      lVar31 = 0;
      while( true ) {
        FUN_1009e046c((long)puVar26 + lVar31,&local_6d8);
        if (*piVar1 <= lVar28) break;
        puVar26 = *(ulong **)(lVar38 + 0x14208);
        lVar28 = lVar28 + 1;
        lVar31 = lVar31 + 0x5328;
      }
    }
  }
  local_588 = 1;
  local_820 = local_810;
  uVar24 = 0x80;
  local_818 = 0x80;
  local_810[0] = 0;
  local_828 = 0;
  local_778 = local_768;
  local_770 = 0x80;
  local_768[0] = 0;
  local_780 = 0;
  local_78c = 0;
  local_788 = 0;
  local_6e0 = 1;
  local_6e8 = 0;
  local_790 = 0;
  local_784 = 0;
  local_830 = &PTR_FUN_1012c2848;
  uVar11 = FUN_1009b8990(lVar38,"quests.txt");
  cVar9 = FUN_100923420(&local_830,uVar11);
  if (cVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa_04,extraout_XMM1_Qa_04,in_XMM2._0_8_,CONCAT44(fVar46,fVar51),
                  in_XMM4_Qa,in_XMM5_Qa,in_XMM6_Qa,in_XMM7_Qa,"Unable to open %s",uVar11,
                  extraout_RDX_04,uVar24,param_5,param_6,(char)in_stack_fffffffffffff328);
  }
  FUN_100923e14(&local_830,local_d0);
  FUN_100923e14(&local_830,local_168);
  FUN_100923f78(&local_830,&local_c5c);
  FUN_100923f78(&local_830);
  lVar31 = *(long *)(lVar38 + 0x14218);
  if (lVar31 != 0) {
    if (*(long *)(lVar31 + -8) != 0) {
      lVar28 = *(long *)(lVar31 + -8) * 0xda0;
      do {
        FUN_100921bc8(lVar31 + -0xda0 + lVar28);
        lVar28 = lVar28 + -0xda0;
      } while (lVar28 != 0);
    }
    operator_delete__((void *)(lVar31 + -8));
    *(undefined8 *)(lVar38 + 0x14218) = 0;
  }
  iVar30 = *(int *)(lVar38 + 0x14220);
  uVar32 = (ulong)iVar30;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar32;
  uVar12 = SUB168(auVar7 * ZEXT816(0xda0),0);
  uVar13 = uVar12 + 8;
  if (0xfffffffffffffff7 < uVar12) {
    uVar13 = 0xffffffffffffffff;
  }
  uVar12 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar7 * ZEXT816(0xda0),8) != 0,'\x7f')) {
    uVar12 = uVar13;
  }
  puVar14 = operator_new__(uVar12);
  *puVar14 = uVar32;
  puVar26 = puVar14 + 1;
  if (iVar30 == 0) {
    *(ulong **)(lVar38 + 0x14218) = puVar26;
  }
  else {
    param_6 = puVar26 + uVar32 * 0x1b4;
    puVar14 = puVar14 + 0x80;
    param_5 = (ulong *)0xffffffff;
    puVar21 = puVar26;
    do {
      puVar21[1] = (ulong)(puVar21 + 3);
      puVar21[2] = 0x80;
      *(undefined1 *)(puVar21 + 3) = 0;
      *(undefined4 *)puVar21 = 0;
      puVar21[0x14] = (ulong)(puVar21 + 0x16);
      puVar21[0x15] = 0x80;
      *(undefined1 *)(puVar21 + 0x16) = 0;
      *(undefined4 *)(puVar21 + 0x13) = 0;
      puVar21[0x27] = (ulong)(puVar21 + 0x29);
      puVar21[0x28] = 0x80;
      *(undefined1 *)(puVar21 + 0x29) = 0;
      *(undefined4 *)(puVar21 + 0x26) = 0;
      puVar21[0x3a] = (ulong)(puVar21 + 0x3c);
      puVar21[0x3b] = 0x80;
      *(undefined1 *)(puVar21 + 0x3c) = 0;
      *(undefined4 *)(puVar21 + 0x39) = 0;
      puVar21[0x4d] = (ulong)(puVar21 + 0x4f);
      *(undefined4 *)(puVar21 + 0x4e) = 0x80;
      *(undefined4 *)((long)puVar21 + 0x274) = 0;
      *(undefined1 *)(puVar21 + 0x4f) = 0;
      *(undefined4 *)(puVar21 + 0x4c) = 0;
      puVar21[0x61] = (ulong)(puVar21 + 99);
      puVar21[0x62] = 0x80;
      *(undefined1 *)(puVar21 + 99) = 0;
      *(undefined4 *)(puVar21 + 0x60) = 0;
      lVar31 = 0;
      do {
        *(long *)((long)puVar14 + lVar31 + -0x10) = (long)puVar14 + lVar31;
        *(undefined8 *)((long)puVar14 + lVar31 + -8) = 0x80;
        *(undefined1 *)((long)puVar14 + lVar31) = 0;
        *(undefined4 *)((long)puVar14 + lVar31 + -0x18) = 0;
        lVar31 = lVar31 + 0x98;
      } while (lVar31 != 0x980);
      *(undefined1 *)((long)puVar21 + 0xd64) = 0;
      *(undefined4 *)(puVar21 + 0x1ac) = 0xffffffff;
      puVar21[0x1b3] = 0;
      puVar21[0x1b2] = 0;
      puVar21[0x1b1] = 0;
      *(undefined4 *)(puVar21 + 0x5f) = 0;
      *(undefined4 *)(puVar21 + 0x73) = 0;
      *(undefined8 *)((long)puVar21 + 0xd74) = 0xffffffff;
      puVar21 = puVar21 + 0x1b4;
      puVar14 = puVar14 + 0x1b4;
    } while (puVar21 != param_6);
    *(ulong **)(lVar38 + 0x14218) = puVar26;
    if (0 < *(int *)(lVar38 + 0x14220)) {
      lVar31 = 0;
      local_c40 = (ulong *)(lVar38 + 0x14220);
      while( true ) {
        lVar38 = lVar31 * 0xda0;
        (*(code *)local_830[0xf])(&local_830,puVar26 + lVar31 * 0x1b4 + 0x60);
        puVar14 = puVar26 + lVar31 * 0x1b4;
        (*(code *)local_830[0xf])(&local_830,puVar14);
        (*(code *)local_830[0x11])(&local_830,puVar26 + lVar31 * 0x1b4 + 0x5f);
        (*(code *)local_830[0xf])(&local_830,puVar26 + lVar31 * 0x1b4 + 0x13);
        iVar30 = *(int *)((long)puVar26 + lVar38 + 0x14);
        if (0 < iVar30) {
          piVar1 = (int *)((long)puVar26 + lVar38 + 0x14);
          lVar28 = 0;
          do {
            lVar35 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar35 + lVar28) == '_') {
              *(undefined1 *)(lVar35 + lVar28) = 0x20;
              iVar30 = *piVar1;
            }
            lVar28 = lVar28 + 1;
          } while (lVar28 < iVar30);
        }
        iVar30 = *(int *)((long)puVar26 + lVar38 + 0xac);
        if (0 < iVar30) {
          piVar1 = (int *)((long)puVar26 + lVar38 + 0xac);
          lVar38 = 0;
          do {
            lVar28 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar28 + lVar38) == '_') {
              *(undefined1 *)(lVar28 + lVar38) = 0x20;
              iVar30 = *piVar1;
            }
            lVar38 = lVar38 + 1;
          } while (lVar38 < iVar30);
        }
        uVar11 = FUN_1009e096c(puVar14);
        FUN_100ab1816(puVar26 + lVar31 * 0x1b4 + 0x39,uVar11);
        puVar21 = (ulong *)FUN_1009094bc(&DAT_1014652a0,puVar26 + lVar31 * 0x1b4 + 0x60);
        if (puVar21 != (ulong *)0x0) {
          puVar14 = puVar21;
        }
        FUN_100ab1816(puVar26 + lVar31 * 0x1b4 + 0x4c,puVar14);
        lVar31 = lVar31 + 1;
        lVar38 = local_c48;
        if ((int)*local_c40 <= lVar31) break;
        puVar26 = *(ulong **)(local_c48 + 0x14218);
      }
    }
  }
  local_6e0 = 1;
  local_978 = local_968;
  local_970 = 0x80;
  local_968[0] = 0;
  local_980 = 0;
  local_8d0 = local_8c0;
  local_8c8 = 0x80;
  local_8c0[0] = 0;
  local_8d8 = 0;
  local_8e4 = 0;
  local_8e0 = 0;
  local_838 = 1;
  local_840 = 0;
  local_8e8 = 0;
  local_8dc = 0;
  local_988 = &PTR_FUN_1012c2848;
  FUN_1009b8990(lVar38,"info_pages.txt");
  cVar9 = FUN_100923420(&local_988);
  if (cVar9 == '\0') {
    *(undefined4 *)(lVar38 + 0x14230) = 0;
  }
  else {
    FUN_100923e14(&local_988,local_d0);
    FUN_100923e14(&local_988,local_168);
    FUN_100923f78(&local_988,&local_c5c);
    FUN_100923f78(&local_988);
  }
  lVar31 = *(long *)(lVar38 + 0x14228);
  if (lVar31 != 0) {
    if (*(long *)(lVar31 + -8) != 0) {
      lVar38 = *(long *)(lVar31 + -8) * 0xb90;
      do {
        FUN_100921ca2(lVar31 + -0xb90 + lVar38);
        lVar38 = lVar38 + -0xb90;
      } while (lVar38 != 0);
    }
    operator_delete__((void *)(lVar31 + -8));
    *(undefined8 *)(local_c48 + 0x14228) = 0;
    lVar38 = local_c48;
  }
  iVar30 = *(int *)(lVar38 + 0x14230);
  uVar32 = (ulong)iVar30;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar32;
  uVar12 = SUB168(auVar8 * ZEXT816(0xb90),0);
  uVar13 = uVar12 + 8;
  if (0xfffffffffffffff7 < uVar12) {
    uVar13 = 0xffffffffffffffff;
  }
  uVar12 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar8 * ZEXT816(0xb90),8) != 0,'\x7f')) {
    uVar12 = uVar13;
  }
  puVar14 = operator_new__(uVar12);
  uVar53 = SUB81(in_stack_fffffffffffff328,0);
  *puVar14 = uVar32;
  puVar26 = puVar14 + 1;
  if (iVar30 == 0) {
    *(ulong **)(local_c48 + 0x14228) = puVar26;
  }
  else {
    param_5 = puVar26 + uVar32 * 0x172;
    puVar14 = puVar14 + 0x45;
    puVar21 = puVar26;
    do {
      puVar21[1] = (ulong)(puVar21 + 3);
      puVar21[2] = 0x80;
      *(undefined1 *)(puVar21 + 3) = 0;
      *(int *)puVar21 = 0;
      puVar21[0x14] = (ulong)(puVar21 + 0x16);
      puVar21[0x15] = 0x80;
      *(undefined1 *)(puVar21 + 0x16) = 0;
      *(int *)(puVar21 + 0x13) = 0;
      puVar21[0x27] = (ulong)(puVar21 + 0x29);
      puVar21[0x28] = 0x80;
      *(undefined1 *)(puVar21 + 0x29) = 0;
      *(int *)(puVar21 + 0x26) = 0;
      lVar38 = 0;
      do {
        *(long *)((long)puVar14 + lVar38 + -0x10) = (long)puVar14 + lVar38;
        *(undefined8 *)((long)puVar14 + lVar38 + -8) = 0x80;
        *(undefined1 *)((long)puVar14 + lVar38) = 0;
        *(undefined4 *)((long)puVar14 + lVar38 + -0x18) = 0;
        lVar38 = lVar38 + 0x98;
      } while (lVar38 != 0x980);
      *(undefined1 *)((long)puVar21 + 0xb8c) = 0;
      *(int *)(puVar21 + 0x171) = -1;
      puVar21 = puVar21 + 0x172;
      puVar14 = puVar14 + 0x172;
    } while (puVar21 != param_5);
    *(ulong **)(local_c48 + 0x14228) = puVar26;
    if (0 < *(int *)(local_c48 + 0x14230)) {
      lVar38 = 0;
      while( true ) {
        lVar31 = lVar38 * 0xb90;
        (*(code *)local_988[0xf])(&local_988,puVar26 + lVar38 * 0x172 + 0x26);
        (*(code *)local_988[0xf])(&local_988,puVar26 + lVar38 * 0x172);
        (*(code *)local_988[0xf])(&local_988,puVar26 + lVar38 * 0x172 + 0x13);
        uVar53 = SUB81(in_stack_fffffffffffff328,0);
        iVar30 = *(int *)((long)puVar26 + lVar31 + 0x14);
        if (0 < iVar30) {
          piVar1 = (int *)((long)puVar26 + lVar31 + 0x14);
          lVar28 = 0;
          do {
            lVar35 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar35 + lVar28) == '_') {
              *(undefined1 *)(lVar35 + lVar28) = 0x20;
              iVar30 = *piVar1;
            }
            lVar28 = lVar28 + 1;
          } while (lVar28 < iVar30);
        }
        iVar30 = *(int *)((long)puVar26 + lVar31 + 0xac);
        if (0 < iVar30) {
          piVar1 = (int *)((long)puVar26 + lVar31 + 0xac);
          lVar31 = 0;
          do {
            lVar28 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar28 + lVar31) == '_') {
              *(undefined1 *)(lVar28 + lVar31) = 0x20;
              iVar30 = *piVar1;
            }
            lVar31 = lVar31 + 1;
          } while (lVar31 < iVar30);
        }
        lVar38 = lVar38 + 1;
        if (*(int *)(local_c48 + 0x14230) <= lVar38) break;
        puVar26 = *(ulong **)(local_c48 + 0x14228);
      }
    }
  }
  lVar38 = local_c48;
  if (cVar9 != '\0') {
    local_838 = 1;
  }
  local_ad0 = local_ac0;
  local_ac8 = 0x80;
  uVar24 = 0;
  local_ac0[0] = 0;
  local_ad8 = 0;
  local_a28 = local_a18;
  local_a20 = 0x80;
  local_a18[0] = 0;
  local_a30 = 0;
  local_a3c = 0;
  local_a38 = 0;
  local_990 = 1;
  local_998 = 0;
  local_a40 = 0;
  local_a34 = 0;
  local_ae0 = &PTR_FUN_1012c2848;
  uVar11 = FUN_1009b8990(local_c48,"triggers.txt");
  cVar9 = FUN_100923420(&local_ae0,uVar11);
  if (cVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa_05,extraout_XMM1_Qa_05,in_XMM2._0_8_,CONCAT44(fVar46,fVar51),
                  in_XMM4_Qa,in_XMM5_Qa,in_XMM6_Qa,in_XMM7_Qa,"Unable to open %s",uVar11,
                  extraout_RDX_05,uVar24,param_5,param_6,uVar53);
  }
  FUN_100923e14(&local_ae0,local_d0);
  FUN_100923e14(&local_ae0,local_168);
  FUN_100923f78(&local_ae0,&local_c5c);
  FUN_1009e0690(lVar38 + 0x14178,&local_ae0,"Game Triggers");
  local_990 = 1;
  local_c28 = local_c18;
  uVar24 = 0x80;
  ppuStack_c20 = (undefined **)0x80;
  local_c18[0] = (undefined **)((ulong)local_c18[0] & 0xffffffffffffff00);
  local_c30 = (undefined **)((ulong)local_c30 & 0xffffffff00000000);
  local_b80 = local_b70;
  local_b78 = 0x80;
  local_b70[0] = 0;
  local_b88 = 0;
  local_b94 = 0;
  local_b90 = 0;
  local_ae8 = 1;
  local_af0 = 0;
  local_b98 = 0;
  local_b8c = 0;
  local_c38 = &PTR_FUN_1012c2848;
  uVar11 = FUN_1009b8990(lVar38,"simple_triggers.txt");
  cVar9 = FUN_100923420(&local_c38,uVar11);
  if (cVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3(extraout_XMM0_Qa_06,extraout_XMM1_Qa_06,in_XMM2._0_8_,CONCAT44(fVar46,fVar51),
                  in_XMM4_Qa,in_XMM5_Qa,in_XMM6_Qa,in_XMM7_Qa,"Unable to open %s",uVar11,
                  extraout_RDX_06,uVar24,param_5,param_6,uVar53);
  }
  FUN_100923e14(&local_c38,local_d0);
  FUN_100923e14(&local_c38,local_168);
  FUN_100923f78(&local_c38,&local_c5c);
  iVar30 = FUN_1008db08e(lVar38 + 0x14190,&local_c38,"Simple trigger",param_2);
  local_ae8 = 1;
  if (0 < DAT_101846ce8) {
    lVar38 = 0;
    lVar28 = 0xa0;
    lVar31 = 0;
    iVar10 = DAT_101846ce8;
    do {
      if (0.0 <= *(float *)(DAT_101846ce0 + lVar28)) {
        lVar35 = *(long *)(local_c48 + 0x14198);
        local_c40 = (ulong *)CONCAT44(local_c40._4_4_,iVar30);
        lVar43 = (long)iVar30 * 0xc0;
        *(float *)(lVar35 + lVar43) = *(float *)(DAT_101846ce0 + lVar28);
        *(undefined1 *)(lVar35 + 0x14 + lVar43) = 0;
        pvVar19 = *(void **)(lVar35 + 8 + lVar43);
        if (pvVar19 != (void *)0x0) {
          operator_delete__(pvVar19);
        }
        puVar22 = operator_new__(0x98);
        puVar39 = (undefined8 *)(lVar35 + 8 + lVar43);
        puVar22[0x24] = 0xffffffff;
        *puVar39 = puVar22;
        *puVar22 = 1;
        puVar22[2] = 1;
        *(long *)(puVar22 + 4) = lVar38 >> 0x20;
        *(undefined4 *)(puVar39 + 1) = 1;
        iVar30 = (int)local_c40 + 1;
        iVar10 = DAT_101846ce8;
      }
      lVar31 = lVar31 + 1;
      lVar38 = lVar38 + 0x100000000;
      lVar28 = lVar28 + 0x150;
    } while (lVar31 < iVar10);
  }
  *(undefined8 *)(local_c48 + 0x1455c) = 0x3e4ccccd41b80000;
  *(undefined8 *)(local_c48 + 0x14564) = 0x4040000040400000;
  *(undefined8 *)(local_c48 + 0x1456c) = 0x3dcccccd41700000;
  *(undefined8 *)(local_c48 + 0x14574) = 0x3f80000040a00000;
  *(undefined8 *)(local_c48 + 0x1457c) = 0x3f66666641300000;
  *(undefined8 *)(local_c48 + 0x14584) = 0xc04000003f800000;
  *(undefined8 *)(local_c48 + 0x145a4) = 0xc248000042c80000;
  *(undefined8 *)(local_c48 + 0x145ac) = 0x42480000c2c80000;
  *(undefined8 *)(local_c48 + 0x1458c) = 0x3e99999a40400000;
  *(undefined8 *)(local_c48 + 0x14594) = 0xc0400000c0a00000;
  *(undefined8 *)(local_c48 + 0x1459c) = 0xc2480000c2c80000;
  *(undefined8 *)(local_c48 + 0x145b4) = 0x4248000042c80000;
  local_c38 = &PTR_FUN_1012c2740;
  if (local_b80 != local_b70) {
    _free(local_b80);
  }
  if (local_c28 != local_c18) {
    _free(local_c28);
  }
  local_ae0 = &PTR_FUN_1012c2740;
  if (local_a28 != local_a18) {
    _free(local_a28);
  }
  if (local_ad0 != local_ac0) {
    _free(local_ad0);
  }
  local_988 = &PTR_FUN_1012c2740;
  if (local_8d0 != local_8c0) {
    _free(local_8d0);
  }
  if (local_978 != local_968) {
    _free(local_978);
  }
  local_830 = &PTR_FUN_1012c2740;
  if (local_778 != local_768) {
    _free(local_778);
  }
  if (local_820 != local_810) {
    _free(local_820);
  }
  local_6d8 = &PTR_FUN_1012c2740;
  if (local_620 != local_610) {
    _free(local_620);
  }
  if (local_6c8 != local_6b8) {
    _free(local_6c8);
  }
  local_578 = &PTR_FUN_1012c2740;
  if (uStack_4c0 != &uStack_4b0) {
    _free(uStack_4c0);
  }
  if (local_568 != &local_558) {
    _free(local_568);
  }
  local_418 = &PTR_FUN_1012c2740;
  if (local_360 != local_350) {
    _free(local_360);
  }
  if (local_408 != local_3f8) {
    _free(local_408);
  }
  local_2c0 = &PTR_FUN_1012c2740;
  if (local_208 != local_1f8) {
    _free(local_208);
  }
  if (local_2b0 != local_2a0) {
    _free(local_2b0);
  }
  if (local_160 != local_150) {
    _free(local_160);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

