// Game::load_module_data(int)  macOS 0x1009d723e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009d723e(long param_1,undefined4 param_2)

{
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  char cVar11;
  int iVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong *puVar16;
  long *plVar17;
  size_t sVar18;
  undefined *puVar19;
  float *pfVar20;
  void *pvVar21;
  void *pvVar22;
  float *pfVar23;
  ulong *puVar24;
  undefined4 *puVar25;
  uint uVar26;
  undefined **ppuVar27;
  ulong *puVar28;
  long *plVar29;
  long lVar30;
  void *pvVar31;
  int iVar32;
  long lVar33;
  ulong uVar34;
  undefined *puVar35;
  undefined **ppuVar36;
  long lVar37;
  undefined **ppuVar38;
  ulong *puVar39;
  long lVar40;
  undefined8 *puVar41;
  void *pvVar42;
  undefined **ppuVar43;
  long lVar44;
  undefined **ppuVar45;
  byte bVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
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
  
  bVar46 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_c8 = local_b8;
  local_c0 = 0x80;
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
  uVar13 = FUN_1009b8990(param_1,"factions.txt");
  cVar11 = FUN_100923420(&local_2c0,uVar13);
  if (cVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to open %s",uVar13);
  }
  FUN_100923e14(&local_2c0,local_d0);
  FUN_100923e14(&local_2c0,local_168);
  FUN_100923f78(&local_2c0,&local_c5c);
  ppuVar43 = (undefined **)(param_1 + 0x14200);
  FUN_100923f78(&local_2c0,ppuVar43);
  if (0x80 < *(int *)ppuVar43) {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Too Many Factions: %d (Max should be %d)",*(int *)ppuVar43,0x80);
  }
  lVar40 = *(long *)(param_1 + 0x141f8);
  if (lVar40 != 0) {
    if (*(long *)(lVar40 + -8) != 0) {
      lVar33 = *(long *)(lVar40 + -8) * 0xd48;
      do {
        FUN_100921b42(lVar40 + -0xd48 + lVar33);
        lVar33 = lVar33 + -0xd48;
      } while (lVar33 != 0);
    }
    operator_delete__((void *)(lVar40 + -8));
    *(undefined8 *)(param_1 + 0x141f8) = 0;
  }
  iVar32 = *(int *)ppuVar43;
  uVar34 = (ulong)iVar32;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = uVar34;
  uVar14 = SUB168(auVar6 * ZEXT816(0xd48),0);
  uVar15 = uVar14 + 8;
  if (0xfffffffffffffff7 < uVar14) {
    uVar15 = 0xffffffffffffffff;
  }
  uVar14 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar6 * ZEXT816(0xd48),8) != 0,'\x7f')) {
    uVar14 = uVar15;
  }
  puVar16 = operator_new__(uVar14);
  *puVar16 = uVar34;
  puVar28 = puVar16 + 1;
  local_c48 = param_1;
  if (iVar32 == 0) {
    *(ulong **)(param_1 + 0x141f8) = puVar28;
  }
  else {
    puVar16 = puVar16 + 0x7c;
    puVar24 = puVar28;
    do {
      puVar24[1] = (ulong)(puVar24 + 3);
      puVar24[2] = 0x80;
      *(undefined1 *)(puVar24 + 3) = 0;
      *(undefined4 *)puVar24 = 0;
      puVar24[0x15] = (ulong)(puVar24 + 0x17);
      puVar24[0x16] = 0x80;
      *(undefined1 *)(puVar24 + 0x17) = 0;
      *(undefined4 *)(puVar24 + 0x14) = 0;
      puVar24[0x6b] = 0;
      puVar24[0x6a] = 0;
      puVar24[0x69] = 0;
      puVar24[0x6f] = 0;
      puVar24[0x6e] = 0;
      puVar24[0x6d] = 0;
      lVar40 = 0;
      do {
        *(long *)((long)puVar16 + lVar40 + -0x10) = (long)puVar16 + lVar40;
        *(undefined8 *)((long)puVar16 + lVar40 + -8) = 0x80;
        *(undefined1 *)((long)puVar16 + lVar40) = 0;
        *(undefined4 *)((long)puVar16 + lVar40 + -0x18) = 0;
        lVar40 = lVar40 + 0x98;
      } while (lVar40 != 0x980);
      *(undefined1 *)((long)puVar24 + 0xd44) = 0;
      *(undefined4 *)(puVar24 + 0x1a8) = 0xffffffff;
      puVar24[0x6c] = 0x3f800000bf800000;
      *(undefined4 *)((long)puVar24 + 0x344) = 0;
      *(undefined1 *)(puVar24 + 0x13) = 0;
      puVar24 = puVar24 + 0x1a9;
      puVar16 = puVar16 + 0x1a9;
    } while (puVar24 != puVar28 + uVar34 * 0x1a9);
    *(ulong **)(param_1 + 0x141f8) = puVar28;
    if (0 < (int)*(uint *)(param_1 + 0x14200)) {
      ppuVar27 = (undefined **)0x0;
      local_c70 = ppuVar43;
      local_c40 = (ulong *)(ulong)*(uint *)(param_1 + 0x14200);
      while( true ) {
        ppuVar43 = (undefined **)((long)ppuVar27 * 0xd48);
        local_c50 = ppuVar27;
        (*(code *)local_2c0[0xf])(&local_2c0,puVar28 + 0x14 + (long)ppuVar27 * 0x1a9);
        (*(code *)local_2c0[0xf])(&local_2c0,puVar28 + (long)ppuVar27 * 0x1a9);
        iVar32 = ((undefined4 *)((long)puVar28 + 0x14))[(long)ppuVar27 * 0x352];
        if (0 < iVar32) {
          lVar40 = 0;
          do {
            lVar33 = *(long *)((undefined4 *)((long)puVar28 + 0x14) + (long)ppuVar27 * 0x352 + -3);
            if (*(char *)(lVar33 + lVar40) == '_') {
              *(undefined1 *)(lVar33 + lVar40) = 0x20;
              iVar32 = ((undefined4 *)((long)puVar28 + 0x14))[(long)ppuVar27 * 0x352];
            }
            lVar40 = lVar40 + 1;
          } while (lVar40 < iVar32);
        }
        (*(code *)local_2c0[0x11])(&local_2c0,puVar28 + 0x27 + (long)ppuVar27 * 0x1a9);
        (*(code *)local_2c0[0x13])
                  (&local_2c0,(undefined4 *)((long)puVar28 + 0x13c) + (long)ppuVar27 * 0x352);
        *(undefined1 *)((long)((undefined4 *)((long)puVar28 + 0x13c) + (long)ppuVar27 * 0x352) + 3)
             = 0xff;
        ((undefined4 *)((long)puVar28 + 0x364))[(long)ppuVar27 * 0x352] =
             (float)(int)(100 - ((uint)(puVar28 + 0x27)[(long)ppuVar27 * 0x1a9] >> 8 & 0xff)) /
             100.0;
        if (0 < (int)local_c40) {
          uVar14 = (ulong)local_c40 & 0xffffffff;
          puVar16 = puVar28 + 0x28 + (long)ppuVar27 * 0x1a9;
          do {
            (*(code *)local_2c0[0x16])(&local_2c0,puVar16);
            puVar16 = (ulong *)((long)puVar16 + 4);
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        puVar16 = puVar28 + 0x68 + (long)ppuVar27 * 0x1a9;
        (*(code *)local_2c0[0x11])(&local_2c0,puVar16);
        iVar32 = (int)*puVar16;
        uVar14 = (ulong)iVar32;
        local_c68 = ppuVar43;
        if (uVar14 != 0) {
          local_410 = &local_400;
          local_408 = (undefined1 *)0x80;
          local_400 = local_400 & 0xffffffffffffff00;
          local_418 = (undefined **)((ulong)local_418 & 0xffffffff00000000);
          local_c40 = puVar28 + 0x69 + (long)ppuVar27 * 0x1a9;
          puVar24 = puVar28 + 0x6b + (long)ppuVar27 * 0x1a9;
          if ((ulong)(((long)(*puVar24 - puVar24[-2]) >> 3) * -0x79435e50d79435e5) < uVar14) {
            FUN_1008eae2e(&local_578,uVar14,
                          ((long)((puVar28 + 0x6a)[(long)ppuVar27 * 0x1a9] - puVar24[-2]) >> 3) *
                          -0x79435e50d79435e5,puVar24);
            FUN_1008eaeec(local_c40,&local_578);
            FUN_1008eaf84(&local_578);
            iVar32 = (int)*puVar16;
          }
          if (0 < iVar32) {
            puVar28 = (ulong *)((long)(puVar28 + 0x6a) + (long)local_c68);
            iVar32 = 0;
            do {
              (*(code *)local_2c0[0xf])(&local_2c0,&local_418);
              if (*puVar28 == *puVar24) {
                FUN_1008eacfa(local_c40,&local_418);
              }
              else {
                FUN_100ab1754(*puVar28,&local_418);
                *puVar28 = *puVar28 + 0x98;
              }
              iVar32 = iVar32 + 1;
            } while (iVar32 < (int)*puVar16);
          }
          if (local_410 != &local_400) {
            _free(local_410);
          }
        }
        ppuVar27 = (undefined **)((long)local_c50 + 1);
        if ((long)*(int *)local_c70 <= (long)ppuVar27) break;
        puVar28 = *(ulong **)(local_c48 + 0x141f8);
        local_c40 = (ulong *)(long)*(int *)local_c70;
      }
    }
  }
  lVar40 = local_c48;
  local_170 = 1;
  local_408 = local_3f8;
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
  uVar13 = FUN_1009b8990(local_c48,"skills.txt");
  cVar11 = FUN_100923420(&local_418,uVar13);
  if (cVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to open %s",uVar13);
  }
  FUN_100923f78(&local_418,&local_c94);
  if (local_c94 < 1) {
    lVar33 = 0;
  }
  else {
    lVar33 = 0;
    do {
      lVar40 = lVar33 * 0x1e0;
      (*(code *)local_418[0xf])(&local_418,&DAT_1038346d0 + lVar33 * 0x78);
      plVar17 = (long *)(*(code *)local_418[0xf])(&local_418,&DAT_103834638 + lVar33 * 0x78);
      plVar17 = (long *)(**(code **)(*plVar17 + 0x88))(plVar17,&DAT_103834778 + lVar40);
      plVar17 = (long *)(**(code **)(*plVar17 + 0x88))(plVar17,&DAT_10383476c + lVar33 * 0x78);
      (**(code **)(*plVar17 + 0x78))(plVar17,&DAT_1038345a0 + lVar33 * 0x78);
      iVar32 = *(int *)((long)&DAT_103834648 + lVar40 + 4);
      if (0 < iVar32) {
        lVar30 = 0;
        do {
          if (*(char *)((&DAT_103834640)[lVar33 * 0x3c] + lVar30) == '_') {
            *(undefined1 *)((&DAT_103834640)[lVar33 * 0x3c] + lVar30) = 0x20;
            iVar32 = *(int *)((long)&DAT_103834648 + lVar40 + 4);
          }
          lVar30 = lVar30 + 1;
        } while (lVar30 < iVar32);
      }
      iVar32 = *(int *)((long)&DAT_1038345b0 + lVar40 + 4);
      if (0 < iVar32) {
        lVar30 = 0;
        do {
          if (*(char *)((&DAT_1038345a8)[lVar33 * 0x3c] + lVar30) == '_') {
            *(undefined1 *)((&DAT_1038345a8)[lVar33 * 0x3c] + lVar30) = 0x20;
            iVar32 = *(int *)((long)&DAT_1038345b0 + lVar40 + 4);
          }
          lVar30 = lVar30 + 1;
        } while (lVar30 < iVar32);
      }
      *(undefined4 *)(&DAT_103834770 + lVar40) = (&DAT_10383476c)[lVar33 * 0x78];
      lVar33 = lVar33 + 1;
      iVar32 = local_c94;
      if (0x2a < local_c94) {
        iVar32 = 0x2a;
      }
    } while (lVar33 < iVar32);
    lVar40 = local_c48;
    if (0x29 < (int)lVar33) goto LAB_1009d7a04;
  }
  lVar30 = (long)(int)lVar33 + -1;
  puVar25 = (undefined4 *)(&DAT_103834778 + (long)(int)lVar33 * 0x1e0);
  do {
    *(undefined8 *)(puVar25 + -3) = 0;
    *puVar25 = 0x100;
    lVar30 = lVar30 + 1;
    puVar25 = puVar25 + 0x78;
  } while (lVar30 < 0x29);
LAB_1009d7a04:
  local_2c8 = 1;
  _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
  _DAT_10145cb28 = 0x2f;
  _strcpy((char *)&local_6d8,&DAT_10145cb20);
  sVar18 = _strlen((char *)&local_6d8);
  *(undefined8 *)((long)local_6d0 + sVar18 + 8) = 0x6c6d782e73656964;
  *(undefined8 *)((long)local_6d0 + sVar18) = 0x6f625f6e6f74656c;
  *(undefined8 *)((long)local_6d0 + (sVar18 - 8)) = 0x656b732f61746144;
  local_6b8[sVar18 - 8] = 0;
  FUN_100ab16ee(&local_988,&local_6d8);
  FUN_100ab1754(&local_830,&DAT_103839490);
  FUN_100ab192e(&local_830,&local_988);
  puVar25 = (undefined4 *)CONCAT44(uStack_824,local_828);
  if ((undefined4 *)CONCAT44(uStack_824,local_828) == (undefined4 *)0x0) {
    puVar25 = &local_828;
  }
  FUN_100a24836(&local_ae0,puVar25);
  cVar11 = FUN_100a24a1c(&local_ae0);
  if (cVar11 == '\0') {
    puVar25 = (undefined4 *)CONCAT44(uStack_97c,local_980);
    if ((undefined4 *)CONCAT44(uStack_97c,local_980) == (undefined4 *)0x0) {
      puVar25 = &local_980;
    }
    FUN_100a24836(&local_578,puVar25);
    FUN_100a249ca(&local_ae0,&local_578);
    FUN_1008f14d2(&local_578);
  }
  cVar11 = FUN_100a24a1c(&local_ae0);
  if (cVar11 == '\0') {
    _printf("Error: %s\n","Unable To Load Skeleton Body File!");
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Exiting...");
  }
  FUN_100a24e12(&local_578,&local_ae0);
  ppuVar43 = local_578;
  puVar28 = local_c40;
  if (local_578 != (undefined **)0x0) {
    lVar33 = (**(code **)(*local_578 + 0x58))(local_578);
    puVar28 = local_c40;
    if (lVar33 != 0) {
      lVar33 = (**(code **)(*ppuVar43 + 0x58))(ppuVar43);
      puVar28 = local_c40;
      if (lVar33 != 0) {
        FUN_100a24dca(&local_578,lVar33,"Skeletons");
        puVar28 = local_c40;
        if (local_578 != (undefined **)0x0) {
          plVar17 = (long *)local_578[5];
          if (plVar17 != (long *)0x0) {
            lVar33 = (**(code **)(*plVar17 + 0x58))(plVar17);
            puVar28 = local_c40;
            if (lVar33 != 0) {
              puVar16 = (ulong *)(**(code **)(*plVar17 + 0x58))(plVar17);
              ppuVar43 = DAT_1014b3548;
              puVar28 = local_c40;
              while( true ) {
                local_c40 = puVar16;
                DAT_1014b3548 = ppuVar43;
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
                if (ppuVar43 < DAT_1014b3550) {
                  FUN_100ab1754(ppuVar43,&local_578);
                  ppuVar43[0x15] = (undefined *)0x0;
                  ppuVar43[0x14] = (undefined *)0x0;
                  ppuVar43[0x13] = (undefined *)0x0;
                  ppuVar43[0x13] = local_4e0;
                  ppuVar43[0x14] = puStack_4d8;
                  ppuVar43[0x15] = local_4d0;
                  local_4d0 = (undefined *)0x0;
                  puStack_4d8 = (undefined *)0x0;
                  local_4e0 = (undefined *)0x0;
                  DAT_1014b3548 = DAT_1014b3548 + 0x16;
                }
                else {
                  lVar40 = (long)ppuVar43 - (long)DAT_1014b3540 >> 4;
                  uVar14 = lVar40 * 0x2e8ba2e8ba2e8ba3 + 1;
                  if (0x1745d1745d1745d < uVar14) {
                    /* WARNING: Subroutine does not return */
                    std::__vector_base_common<true>::__throw_length_error();
                  }
                  lVar33 = (long)DAT_1014b3550 - (long)DAT_1014b3540 >> 4;
                  if ((ulong)(lVar33 * 0x2e8ba2e8ba2e8ba3) < 0xba2e8ba2e8ba2e) {
                    uVar15 = lVar33 * 0x5d1745d1745d1746;
                    if (uVar15 < uVar14) {
                      uVar15 = uVar14;
                    }
                    local_c18[0] = (undefined **)&DAT_1014b3550;
                    if (uVar15 != 0) goto LAB_1009d7d9b;
                    uVar15 = 0;
                    ppuVar43 = (undefined **)0x0;
                  }
                  else {
                    uVar15 = 0x1745d1745d1745d;
LAB_1009d7d9b:
                    local_c18[0] = (undefined **)&DAT_1014b3550;
                    ppuStack_c20 = (undefined **)0x0;
                    ppuVar43 = operator_new(uVar15 * 0xb0);
                  }
                  ppuVar27 = ppuVar43 + lVar40 * 2;
                  ppuVar38 = ppuVar43 + uVar15 * 0x16;
                  local_c38 = ppuVar43;
                  local_c30 = ppuVar27;
                  ppuStack_c20 = ppuVar38;
                  FUN_100ab1754(ppuVar27,&local_578);
                  local_c28 = (undefined ***)(ppuVar43 + lVar40 * 2 + 0x16);
                  local_c28[-1] = (undefined **)0x0;
                  local_c28[-3] = (undefined **)local_4e0;
                  local_c28[-2] = (undefined **)puStack_4d8;
                  local_c28[-1] = (undefined **)local_4d0;
                  local_4d0 = (undefined *)0x0;
                  puStack_4d8 = (undefined *)0x0;
                  local_4e0 = (undefined *)0x0;
                  local_c50 = DAT_1014b3540;
                  ppuVar43 = DAT_1014b3548;
                  if (DAT_1014b3548 != DAT_1014b3540) {
                    do {
                      ppuVar38 = ppuVar43 + -0x16;
                      FUN_100ab1754(ppuVar27 + -0x16,ppuVar38);
                      ppuVar27[-1] = (undefined *)0x0;
                      ppuVar27[-2] = (undefined *)0x0;
                      ppuVar27[-3] = (undefined *)0x0;
                      uVar14 = (long)ppuVar43[-2] - (long)ppuVar43[-3];
                      if (uVar14 != 0) {
                        if (0xd79435e50d7943 < (ulong)(((long)uVar14 >> 4) * -0x79435e50d79435e5)) {
                    /* WARNING: Subroutine does not return */
                          std::__vector_base_common<true>::__throw_length_error();
                        }
                        puVar19 = operator_new(uVar14);
                        ppuVar27[-2] = puVar19;
                        ppuVar27[-3] = puVar19;
                        ppuVar27[-1] = puVar19 + ((long)uVar14 >> 4) * 0x10;
                        puVar5 = ppuVar43[-2];
                        for (puVar35 = ppuVar43[-3]; puVar35 != puVar5; puVar35 = puVar35 + 0x130) {
                          FUN_1009e0dd6(puVar19,puVar35);
                          puVar19 = ppuVar27[-2] + 0x130;
                          ppuVar27[-2] = puVar19;
                        }
                      }
                      ppuVar27 = local_c30 + -0x16;
                      ppuVar43 = ppuVar38;
                      local_c30 = ppuVar27;
                    } while (ppuVar38 != local_c50);
                    local_c50 = DAT_1014b3540;
                    ppuVar38 = ppuStack_c20;
                  }
                  local_c30 = local_c50;
                  ppuStack_c20 = DAT_1014b3550;
                  local_c38 = local_c50;
                  DAT_1014b3540 = ppuVar27;
                  ppuVar43 = DAT_1014b3548;
                  DAT_1014b3548 = (undefined **)local_c28;
                  DAT_1014b3550 = ppuVar38;
                  local_c28 = (undefined ***)ppuVar43;
                  FUN_1009e0fd8(&local_c38);
                  lVar40 = local_c48;
                }
                FUN_1009e0ca4(&local_4e0);
                puVar28 = local_c40;
                if (puStack_570 != &uStack_560) {
                  _free(puStack_570);
                }
                ppuVar43 = DAT_1014b3540;
                lVar30 = ((long)DAT_1014b3548 - (long)DAT_1014b3540 >> 4) * 0x2e8ba2e8ba2e8ba3 + -1;
                lVar33 = FUN_100a24612(puVar28,"name");
                if (lVar33 != 0) {
                  FUN_100ab186c(ppuVar43 + lVar30 * 0x16,lVar33);
                }
                FUN_100a24dca(&local_578,puVar28,"Bones");
                if (local_578 != (undefined **)0x0) {
                  plVar17 = (long *)local_578[5];
                  if (plVar17 != (long *)0x0) {
                    lVar33 = (**(code **)(*plVar17 + 0x58))(plVar17);
                    if (lVar33 != 0) {
                      local_c50 = (undefined **)(**(code **)(*plVar17 + 0x58))(plVar17);
                      if (local_c50 != (undefined **)0x0) {
                        local_c68 = ppuVar43 + lVar30 * 0x16 + 0x13;
                        local_c70 = ppuVar43 + lVar30 * 0x16 + 0x15;
                        do {
                          ppuVar43 = local_c68;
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
                          puVar35 = local_c68[1];
                          if (puVar35 < *local_c70) {
                            FUN_100ab1754(puVar35,&local_578);
                            ppuVar27 = &local_4e0;
                            puVar41 = (undefined8 *)(puVar35 + 0x98);
                            for (lVar40 = 9; lVar40 != 0; lVar40 = lVar40 + -1) {
                              *puVar41 = *ppuVar27;
                              ppuVar27 = ppuVar27 + (ulong)bVar46 * -2 + 1;
                              puVar41 = puVar41 + (ulong)bVar46 * -2 + 1;
                            }
                            *(undefined4 *)(puVar35 + 0xe0) = uStack_49c._4_4_;
                            *(undefined8 *)(puVar35 + 0xf8) = 0;
                            *(undefined8 *)(puVar35 + 0xf0) = 0;
                            *(undefined8 *)(puVar35 + 0xe8) = 0;
                            *(undefined **)(puVar35 + 0xe8) = local_490;
                            *(undefined **)(puVar35 + 0xf0) = puStack_488;
                            *(undefined **)(puVar35 + 0xf8) = local_480;
                            local_480 = (undefined *)0x0;
                            puStack_488 = (void *)0x0;
                            local_490 = (void *)0x0;
                            *(undefined8 *)(puVar35 + 0x110) = 0;
                            *(undefined8 *)(puVar35 + 0x108) = 0;
                            *(undefined8 *)(puVar35 + 0x100) = 0;
                            *(undefined **)(puVar35 + 0x100) = local_478;
                            *(undefined **)(puVar35 + 0x108) = puStack_470;
                            *(undefined **)(puVar35 + 0x110) = local_468;
                            local_468 = (undefined *)0x0;
                            puStack_470 = (void *)0x0;
                            local_478 = (void *)0x0;
                            *(undefined8 *)(puVar35 + 0x128) = 0;
                            *(undefined8 *)(puVar35 + 0x120) = 0;
                            *(undefined8 *)(puVar35 + 0x118) = 0;
                            *(undefined **)(puVar35 + 0x118) = local_460;
                            *(undefined **)(puVar35 + 0x120) = puStack_458;
                            *(undefined **)(puVar35 + 0x128) = local_450;
                            local_450 = (undefined *)0x0;
                            puStack_458 = (void *)0x0;
                            local_460 = (void *)0x0;
                            ppuVar43[1] = ppuVar43[1] + 0x130;
                          }
                          else {
                            lVar40 = (long)puVar35 - (long)*local_c68 >> 4;
                            uVar14 = lVar40 * -0x79435e50d79435e5 + 1;
                            if (0xd79435e50d7943 < uVar14) {
                    /* WARNING: Subroutine does not return */
                              std::__vector_base_common<true>::__throw_length_error();
                            }
                            lVar33 = (long)*local_c70 - (long)*local_c68 >> 4;
                            if ((ulong)(lVar33 * -0x79435e50d79435e5) < 0x6bca1af286bca1) {
                              uVar15 = lVar33 * 0xd79435e50d79436;
                              if (uVar15 < uVar14) {
                                uVar15 = uVar14;
                              }
                              local_c18[0] = local_c70;
                              if (uVar15 != 0) goto LAB_1009d82f4;
                              uVar15 = 0;
                              ppuVar27 = (undefined **)0x0;
                            }
                            else {
                              uVar15 = 0xd79435e50d7943;
LAB_1009d82f4:
                              local_c18[0] = local_c70;
                              ppuStack_c20 = (undefined **)0x0;
                              ppuVar27 = operator_new(uVar15 * 0x130);
                            }
                            ppuVar38 = ppuVar27 + lVar40 * 2;
                            local_c38 = ppuVar27;
                            local_c30 = ppuVar38;
                            ppuStack_c20 = ppuVar27 + uVar15 * 0x26;
                            FUN_100ab1754(ppuVar38,&local_578);
                            ppuVar43 = ppuVar27 + lVar40 * 2 + 0x13;
                            ppuVar45 = &local_4e0;
                            ppuVar36 = ppuVar43;
                            for (lVar33 = 9; lVar33 != 0; lVar33 = lVar33 + -1) {
                              *ppuVar36 = *ppuVar45;
                              ppuVar45 = ppuVar45 + (ulong)bVar46 * -2 + 1;
                              ppuVar36 = ppuVar36 + (ulong)bVar46 * -2 + 1;
                            }
                            *(undefined4 *)(ppuVar43 + 9) = uStack_49c._4_4_;
                            ppuVar43[0xc] = (undefined *)0x0;
                            ppuVar43[10] = local_490;
                            ppuVar43[0xb] = puStack_488;
                            ppuVar43[0xc] = local_480;
                            local_480 = (undefined *)0x0;
                            puStack_488 = (void *)0x0;
                            local_490 = (void *)0x0;
                            ppuVar43[0xf] = (undefined *)0x0;
                            ppuVar43[0xd] = local_478;
                            ppuVar43[0xe] = puStack_470;
                            ppuVar43[0xf] = local_468;
                            local_468 = (undefined *)0x0;
                            puStack_470 = (void *)0x0;
                            local_478 = (void *)0x0;
                            ppuVar43[0x12] = (undefined *)0x0;
                            ppuVar43[0x10] = local_460;
                            ppuVar43[0x11] = puStack_458;
                            ppuVar43[0x12] = local_450;
                            local_450 = (undefined *)0x0;
                            puStack_458 = (void *)0x0;
                            local_460 = (void *)0x0;
                            ppuVar45 = (undefined **)*local_c68;
                            ppuVar36 = (undefined **)local_c68[1];
                            local_c28 = (undefined ***)(ppuVar27 + lVar40 * 2 + 0x26);
                            if (ppuVar36 != ppuVar45) {
                              do {
                                ppuVar38 = ppuVar38 + -0x26;
                                ppuVar36 = ppuVar36 + -0x26;
                                FUN_1009e0dd6(ppuVar38,ppuVar36);
                                local_c30 = ppuVar38;
                              } while (ppuVar45 != ppuVar36);
                              ppuVar45 = (undefined **)*local_c68;
                              ppuVar36 = (undefined **)local_c68[1];
                            }
                            ppuVar43 = local_c68;
                            *local_c68 = (undefined *)ppuVar38;
                            local_c68[1] = (undefined *)(ppuVar27 + lVar40 * 2 + 0x26);
                            ppuStack_c20 = (undefined **)*local_c70;
                            *local_c70 = (undefined *)(ppuVar27 + uVar15 * 0x26);
                            local_c38 = ppuVar45;
                            local_c30 = ppuVar45;
                            local_c28 = (undefined ***)ppuVar36;
                            FUN_1009e0d42(&local_c38);
                            if (local_460 != (void *)0x0) {
                              puStack_458 = local_460;
                              operator_delete(local_460);
                            }
                          }
                          ppuVar27 = local_c50;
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
                          puVar28 = (ulong *)*ppuVar43;
                          lVar33 = ((long)ppuVar43[1] - (long)puVar28 >> 4) * -0x79435e50d79435e5 +
                                   -1;
                          lVar40 = FUN_100a24612(ppuVar27,"name");
                          if (lVar40 != 0) {
                            FUN_100ab186c(puVar28 + lVar33 * 0x26,lVar40);
                          }
                          iVar32 = FUN_100a246fa(ppuVar27,"bone_mass",&local_578);
                          if (iVar32 == 0) {
                            *(float *)(puVar28 + lVar33 * 0x26 + 0x13) = (float)(double)local_578;
                          }
                          iVar32 = FUN_100a246fa(ppuVar27,"bone_cone_min",&local_578);
                          if (iVar32 == 0) {
                            *(float *)((long)puVar28 + lVar33 * 0x130 + 0x9c) =
                                 (float)(double)local_578;
                          }
                          iVar32 = FUN_100a246fa(ppuVar27,"bone_cone_max",&local_578);
                          if (iVar32 == 0) {
                            *(float *)(puVar28 + lVar33 * 0x26 + 0x14) = (float)(double)local_578;
                          }
                          lVar40 = lVar33 * 0x130;
                          pfVar20 = (float *)((long)puVar28 + lVar40 + 0xdc);
                          iVar32 = FUN_100a246fa(ppuVar27,"bone_twist_limit_min",&local_578);
                          if (iVar32 == 0) {
                            *pfVar20 = (float)(double)local_578;
                          }
                          pfVar23 = (float *)(puVar28 + lVar33 * 0x26 + 0x1c);
                          iVar32 = FUN_100a246fa(ppuVar27,"bone_twist_limit_max",&local_578);
                          if (iVar32 == 0) {
                            *pfVar23 = (float)(double)local_578;
                          }
                          local_c78 = (float *)((long)puVar28 + lVar40 + 0xb4);
                          iVar32 = FUN_100a246fa(ppuVar27,"socket_dir_x",&local_578);
                          if (iVar32 == 0) {
                            *local_c78 = (float)(double)local_578;
                          }
                          local_c58 = (float *)(puVar28 + lVar33 * 0x26 + 0x17);
                          iVar32 = FUN_100a246fa(ppuVar27,"socket_dir_y",&local_578);
                          if (iVar32 == 0) {
                            *local_c58 = (float)(double)local_578;
                          }
                          local_c80 = (undefined **)((long)puVar28 + lVar40 + 0xbc);
                          iVar32 = FUN_100a246fa(ppuVar27,"socket_dir_z",&local_578);
                          if (iVar32 == 0) {
                            *(float *)local_c80 = (float)(double)local_578;
                          }
                          iVar32 = FUN_100a246fa(ppuVar27,"rotate_side",&local_578);
                          if (iVar32 == 0) {
                            *(float *)((long)puVar28 + lVar40 + 0xa4) = (float)(double)local_578;
                          }
                          iVar32 = FUN_100a246fa(ppuVar27,"rotate_forward",&local_578);
                          if (iVar32 == 0) {
                            *(float *)(puVar28 + lVar33 * 0x26 + 0x15) = (float)(double)local_578;
                          }
                          iVar32 = FUN_100a246fa(ppuVar27,"rotate_up",&local_578);
                          if (iVar32 == 0) {
                            *(float *)((long)puVar28 + lVar40 + 0xac) = (float)(double)local_578;
                          }
                          iVar32 = FUN_100a246fa(ppuVar27,"bone_plane_min",&local_578);
                          if (iVar32 == 0) {
                            *(float *)((long)puVar28 + lVar40 + 0xd4) = (float)(double)local_578;
                          }
                          iVar32 = FUN_100a246fa(ppuVar27,"bone_plane_max",&local_578);
                          if (iVar32 == 0) {
                            *(float *)(puVar28 + lVar33 * 0x26 + 0x1b) = (float)(double)local_578;
                          }
                          local_c90 = (float *)((long)puVar28 + lVar40 + 0xc4);
                          iVar32 = FUN_100a246fa(ppuVar27,"plane_dir_x",&local_578);
                          if (iVar32 == 0) {
                            *local_c90 = (float)(double)local_578;
                          }
                          pfVar2 = (float *)(puVar28 + lVar33 * 0x26 + 0x19);
                          iVar32 = FUN_100a246fa(ppuVar27,"plane_dir_y",&local_578);
                          if (iVar32 == 0) {
                            *pfVar2 = (float)(double)local_578;
                          }
                          pfVar3 = (float *)((long)puVar28 + lVar40 + 0xcc);
                          local_c88 = puVar28;
                          iVar32 = FUN_100a246fa(ppuVar27,"plane_dir_z",&local_578);
                          puVar28 = local_c88;
                          if (iVar32 == 0) {
                            *pfVar3 = (float)(double)local_578;
                          }
                          fVar49 = *local_c78;
                          uVar14 = *(ulong *)local_c58;
                          fVar47 = (float)(uVar14 >> 0x20);
                          if (SQRT(fVar47 * fVar47 + fVar49 * fVar49 + (float)uVar14 * (float)uVar14
                                  ) < 0.01) {
                            *local_c78 = 0.0;
                            *local_c58 = 1.0;
                            *(float *)local_c80 = 0.0;
                            uVar14 = *(ulong *)local_c58;
                            fVar49 = 0.0;
                          }
                          fVar48 = (float)uVar14;
                          fVar47 = (float)(uVar14 >> 0x20);
                          fVar50 = SQRT(fVar47 * fVar47 + fVar49 * fVar49 + fVar48 * fVar48);
                          if (fVar50 <= 1e-10) {
                            *local_c78 = 0.0;
                            *local_c58 = 1.0;
                            fVar47 = 0.0;
                          }
                          else {
                            fVar50 = 1.0 / fVar50;
                            *local_c78 = fVar49 * fVar50;
                            *local_c58 = fVar48 * fVar50;
                            fVar47 = fVar47 * fVar50;
                          }
                          *(float *)local_c80 = fVar47;
                          fVar49 = *local_c90;
                          uVar14 = *(ulong *)pfVar2;
                          fVar47 = (float)(uVar14 >> 0x20);
                          if (SQRT(fVar47 * fVar47 + fVar49 * fVar49 + (float)uVar14 * (float)uVar14
                                  ) < 0.01) {
                            *local_c90 = 1.0;
                            *pfVar2 = 0.0;
                            *pfVar3 = 0.0;
                            uVar14 = *(ulong *)pfVar2;
                            fVar49 = 1.0;
                          }
                          fVar47 = (float)uVar14;
                          fVar48 = (float)(uVar14 >> 0x20);
                          fVar50 = SQRT(fVar48 * fVar48 + fVar49 * fVar49 + fVar47 * fVar47);
                          if (fVar50 <= 1e-10) {
                            *local_c90 = 0.0;
                            *pfVar2 = 1.0;
                            fVar48 = 0.0;
                          }
                          else {
                            fVar50 = 1.0 / fVar50;
                            *local_c90 = fVar49 * fVar50;
                            *pfVar2 = fVar47 * fVar50;
                            fVar48 = fVar48 * fVar50;
                          }
                          *pfVar3 = fVar48;
                          if ((*pfVar23 == -1.0) && (!NAN(*pfVar23))) {
                            fVar49 = *pfVar20;
                            *pfVar23 = fVar49;
                            *pfVar20 = -fVar49;
                          }
                          FUN_100a24dca(&local_578,local_c50,"Bodies");
                          if (local_578 != (undefined **)0x0) {
                            plVar17 = (long *)local_578[5];
                            if (plVar17 != (long *)0x0) {
                              lVar40 = (**(code **)(*plVar17 + 0x58))(plVar17);
                              if (lVar40 != 0) {
                                pfVar20 = (float *)(**(code **)(*plVar17 + 0x58))(plVar17);
                                if (pfVar20 != (float *)0x0) {
                                  local_c58 = (float *)(puVar28 + lVar33 * 0x26 + 0x1d);
                                  do {
                                    uVar14 = *(ulong *)(local_c58 + 2);
                                    local_c78 = pfVar20;
                                    if (uVar14 < *(ulong *)(local_c58 + 4)) {
                                      *(undefined8 *)(uVar14 + 4) = 0;
                                      *(undefined4 *)(uVar14 + 0xc) = 0;
                                      *(undefined8 *)(uVar14 + 0x14) = 0;
                                      *(undefined4 *)(uVar14 + 0x1c) = 0;
                                      *(undefined4 *)(uVar14 + 0x24) = 0x3d4ccccd;
                                      *(undefined2 *)(uVar14 + 0x28) = 0;
                                      *(undefined4 *)(uVar14 + 0x2c) = 0;
                                      uVar14 = *(ulong *)(local_c58 + 2) + 0x30;
                                      *(ulong *)(local_c58 + 2) = uVar14;
                                    }
                                    else {
                                      lVar40 = (long)(uVar14 - *(ulong *)local_c58) >> 4;
                                      uVar14 = lVar40 * -0x5555555555555555 + 1;
                                      if (0x555555555555555 < uVar14) {
                    /* WARNING: Subroutine does not return */
                                        std::__vector_base_common<true>::__throw_length_error();
                                      }
                                      lVar30 = (long)(*(ulong *)(local_c58 + 4) -
                                                     *(ulong *)local_c58) >> 4;
                                      uVar15 = 0x555555555555555;
                                      if ((ulong)(lVar30 * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa)
                                      {
                                        uVar15 = lVar30 * 0x5555555555555556;
                                        if (uVar15 < uVar14) {
                                          uVar15 = uVar14;
                                        }
                                        if (uVar15 != 0) goto LAB_1009d8b59;
                                        uVar15 = 0;
                                        pvVar21 = (void *)0x0;
                                      }
                                      else {
LAB_1009d8b59:
                                        pvVar21 = operator_new(uVar15 * 0x30);
                                      }
                                      lVar40 = lVar40 * 0x10;
                                      pvVar31 = (void *)((long)pvVar21 + lVar40);
                                      uVar14 = (long)pvVar21 + lVar40 + 0x30;
                                      *(undefined8 *)(uVar14 - 0x2c) = 0;
                                      *(undefined4 *)(uVar14 - 0x24) = 0;
                                      *(undefined8 *)(uVar14 - 0x1c) = 0;
                                      *(undefined4 *)(uVar14 - 0x14) = 0;
                                      *(undefined4 *)(uVar14 - 0xc) = 0x3d4ccccd;
                                      *(undefined2 *)(uVar14 - 8) = 0;
                                      *(undefined4 *)(uVar14 - 4) = 0;
                                      pvVar42 = *(void **)local_c58;
                                      pvVar22 = *(void **)(local_c58 + 2);
                                      if (pvVar22 != pvVar42) {
                                        do {
                                          *(undefined8 *)((long)pvVar31 + -8) =
                                               *(undefined8 *)((long)pvVar22 - 8);
                                          *(undefined8 *)((long)pvVar31 + -0x10) =
                                               *(undefined8 *)((long)pvVar22 - 0x10);
                                          *(undefined8 *)((long)pvVar31 + -0x18) =
                                               *(undefined8 *)((long)pvVar22 - 0x18);
                                          *(undefined8 *)((long)pvVar31 + -0x20) =
                                               *(undefined8 *)((long)pvVar22 - 0x20);
                                          uVar13 = *(undefined8 *)((long)pvVar22 - 0x30);
                                          puVar41 = (undefined8 *)((long)pvVar22 - 0x28);
                                          pvVar22 = (void *)((long)pvVar22 - 0x30);
                                          *(undefined8 *)((long)pvVar31 + -0x28) = *puVar41;
                                          *(undefined8 *)((long)pvVar31 + -0x30) = uVar13;
                                          pvVar31 = (void *)((long)pvVar31 + -0x30);
                                        } while (pvVar42 != pvVar22);
                                        pvVar42 = *(void **)local_c58;
                                      }
                                      *(void **)local_c58 = pvVar31;
                                      *(ulong *)(local_c58 + 2) = uVar14;
                                      *(void **)(local_c58 + 4) =
                                           (void *)(uVar15 * 0x30 + (long)pvVar21);
                                      if (pvVar42 != (void *)0x0) {
                                        operator_delete(pvVar42);
                                        uVar14 = *(ulong *)(local_c58 + 2);
                                      }
                                    }
                                    pfVar20 = local_c78;
                                    uVar15 = *(ulong *)local_c58;
                                    lVar40 = ((long)(uVar14 - uVar15) >> 4) * -0x5555555555555555 +
                                             -1;
                                    iVar32 = FUN_100a246fa(local_c78,"radius",&local_578);
                                    if (iVar32 == 0) {
                                      *(float *)(uVar15 + 0x24 + lVar40 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar32 = FUN_100a246fa(pfVar20,"pos_x",&local_578);
                                    if (iVar32 == 0) {
                                      *(float *)(uVar15 + 4 + lVar40 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar32 = FUN_100a246fa(pfVar20,"pos_y",&local_578);
                                    if (iVar32 == 0) {
                                      *(float *)(uVar15 + 8 + lVar40 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar32 = FUN_100a246fa(pfVar20,"pos_z",&local_578);
                                    if (iVar32 == 0) {
                                      *(float *)(uVar15 + 0xc + lVar40 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar32 = FUN_100a246fa(pfVar20,"pos2_x",&local_578);
                                    if (iVar32 == 0) {
                                      *(float *)(uVar15 + 0x14 + lVar40 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar32 = FUN_100a246fa(pfVar20,"pos2_y",&local_578);
                                    if (iVar32 == 0) {
                                      *(float *)(uVar15 + 0x18 + lVar40 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    iVar32 = FUN_100a246fa(pfVar20,"pos2_z",&local_578);
                                    pfVar20 = local_c78;
                                    if (iVar32 == 0) {
                                      *(float *)(uVar15 + 0x1c + lVar40 * 0x30) =
                                           (float)(double)local_578;
                                    }
                                    local_578 = (undefined **)
                                                ((ulong)local_578 & 0xffffffff00000000);
                                    FUN_100a24674(local_c78,"for_ragdoll_only",&local_578);
                                    lVar40 = lVar40 * 0x30;
                                    uVar26 = *(uint *)(uVar15 + lVar40) | 1;
                                    if ((int)local_578 == 0) {
                                      uVar26 = *(uint *)(uVar15 + lVar40) & 0xfffffffe;
                                    }
                                    *(uint *)(uVar15 + lVar40) = uVar26;
                                    local_c38 = (undefined **)
                                                ((ulong)local_c38 & 0xffffffff00000000);
                                    FUN_100a24674(pfVar20,"for_collision_only",&local_c38);
                                    puVar28 = local_c88;
                                    uVar26 = *(uint *)(uVar15 + lVar40) | 2;
                                    if ((int)local_c38 == 0) {
                                      uVar26 = *(uint *)(uVar15 + lVar40) & 0xfffffffd;
                                    }
                                    *(uint *)(uVar15 + lVar40) = uVar26;
                                    plVar17 = *(long **)(pfVar20 + 0x12);
                                    while( true ) {
                                      if (plVar17 == (long *)0x0) goto LAB_1009d8e71;
                                      lVar40 = (**(code **)(*plVar17 + 0x28))(plVar17);
                                      if (lVar40 != 0) break;
                                      plVar17 = (long *)plVar17[9];
                                    }
                                    pfVar20 = (float *)(**(code **)(*plVar17 + 0x28))(plVar17);
                                    puVar28 = local_c88;
                                  } while (pfVar20 != (float *)0x0);
                                }
                              }
                            }
                          }
LAB_1009d8e71:
                          uVar14 = puVar28[lVar33 * 0x26 + 0x1d];
                          if (puVar28[lVar33 * 0x26 + 0x1e] != uVar14) {
                            puVar16 = puVar28 + lVar33 * 0x26 + 0x1d;
                            lVar40 = 0;
                            uVar15 = 0;
                            do {
                              local_578 = (undefined **)(uVar14 + lVar40);
                              if ((*(byte *)(uVar14 + lVar40) & 1) == 0) {
                                if ((long *)puVar16[4] < (long *)puVar16[5]) {
                                  *(long *)puVar16[4] = (long)local_578;
                                  puVar16[4] = puVar16[4] + 8;
                                }
                                else {
                                  FUN_1009e0ae4(puVar28 + lVar33 * 0x26 + 0x20,&local_578);
                                }
                                local_578 = (undefined **)(*puVar16 + lVar40);
                                if ((undefined8 *)puVar16[7] < (undefined8 *)puVar16[8]) {
                                  *(undefined8 *)puVar16[7] = local_578;
                                  puVar16[7] = puVar16[7] + 8;
                                }
                                else {
                                  FUN_1009e0ae4(puVar28 + lVar33 * 0x26 + 0x23,&local_578);
                                }
                              }
                              else if ((long *)puVar16[4] < (long *)puVar16[5]) {
                                *(long *)puVar16[4] = (long)local_578;
                                puVar16[4] = puVar16[4] + 8;
                              }
                              else {
                                FUN_1009e0ae4(puVar28 + lVar33 * 0x26 + 0x20,&local_578);
                              }
                              uVar15 = uVar15 + 1;
                              uVar14 = *puVar16;
                              lVar40 = lVar40 + 0x30;
                            } while (uVar15 < (ulong)(((long)(puVar16[1] - uVar14) >> 4) *
                                                     -0x5555555555555555));
                          }
                          puVar28 = local_c40;
                          lVar40 = local_c48;
                          plVar17 = (long *)local_c50[9];
                          while( true ) {
                            if (plVar17 == (long *)0x0) goto LAB_1009d8fcd;
                            lVar33 = (**(code **)(*plVar17 + 0x28))(plVar17);
                            if (lVar33 != 0) break;
                            plVar17 = (long *)plVar17[9];
                          }
                          local_c50 = (undefined **)(**(code **)(*plVar17 + 0x28))(plVar17);
                          lVar40 = local_c48;
                          puVar28 = local_c40;
                        } while (local_c50 != (undefined **)0x0);
                      }
                    }
                  }
                }
LAB_1009d8fcd:
                plVar17 = (long *)puVar28[9];
                while( true ) {
                  puVar28 = local_c40;
                  if (plVar17 == (long *)0x0) goto LAB_1009d900f;
                  lVar33 = (**(code **)(*plVar17 + 0x28))(plVar17);
                  if (lVar33 != 0) break;
                  plVar17 = (long *)plVar17[9];
                }
                puVar16 = (ulong *)(**(code **)(*plVar17 + 0x28))(plVar17);
                ppuVar43 = DAT_1014b3548;
                puVar28 = local_c40;
              }
            }
          }
        }
      }
    }
  }
LAB_1009d900f:
  local_c40 = puVar28;
  FUN_1008f14d2(&local_ae0);
  if ((undefined8 *)CONCAT44(uStack_824,local_828) != &local_818) {
    _free((undefined8 *)CONCAT44(uStack_824,local_828));
  }
  if ((undefined8 *)CONCAT44(uStack_97c,local_980) != &local_970) {
    _free((undefined8 *)CONCAT44(uStack_97c,local_980));
  }
  if (DAT_1014b3548 != DAT_1014b3540) {
    pfVar20 = (float *)0x0;
    do {
      ppuVar27 = DAT_1014b3540;
      ppuVar43 = DAT_1014b3540 + (long)pfVar20 * 0x16;
      local_c78 = pfVar20;
      pfVar23 = (float *)FUN_100a5e672(ppuVar43);
      if (pfVar23 == (float *)0x0) {
        plVar17 = (long *)FUN_1008e045c(&DAT_10145cd20,
                                        "Fixing skeletons: Unable to find skeleton model:");
        (**(code **)(*plVar17 + 0x18))(plVar17,ppuVar43);
      }
      else {
        puVar35 = ppuVar27[(long)pfVar20 * 0x16 + 0x13];
        if (ppuVar27[(long)pfVar20 * 0x16 + 0x14] != puVar35) {
          ppuVar27 = ppuVar27 + (long)pfVar20 * 0x16 + 0x13;
          ppuVar43 = (undefined **)0x0;
          local_c80 = ppuVar27;
          local_c58 = pfVar23;
          do {
            if ((long)(int)pfVar23[0x2b] <= (long)ppuVar43) break;
            ppuVar45 = (undefined **)((long)ppuVar43 * 0x130);
            ppuVar38 = (undefined **)((long)ppuVar43 * 0x1c0);
            local_c68 = ppuVar43;
            FUN_100ab1816(*(ulong *)(pfVar23 + 0x2e) + 0x90 + (long)ppuVar38,
                          puVar35 + (long)ppuVar45);
            puVar41 = (undefined8 *)(*ppuVar27 + 0xe8 + (long)ppuVar45);
            uVar14 = *(ulong *)(pfVar23 + 0x2e);
            puVar4 = (undefined8 *)(uVar14 + 0x178 + (long)ppuVar38);
            local_c70 = ppuVar45;
            local_c50 = ppuVar38;
            if (puVar4 != puVar41) {
              puVar28 = (ulong *)*puVar41;
              puVar16 = *(ulong **)(*ppuVar27 + 0xf0 + (long)ppuVar45);
              uVar15 = ((long)puVar16 - (long)puVar28 >> 4) * -0x5555555555555555;
              lVar40 = *(long *)(uVar14 + 0x188 + (long)ppuVar38);
              pvVar21 = (void *)*puVar4;
              if ((ulong)((lVar40 - (long)pvVar21 >> 4) * -0x5555555555555555) < uVar15) {
                if (pvVar21 != (void *)0x0) {
                  *(void **)(uVar14 + 0x180 + (long)ppuVar38) = pvVar21;
                  local_c40 = puVar16;
                  operator_delete(pvVar21);
                  puVar4[2] = 0;
                  puVar4[1] = 0;
                  *puVar4 = 0;
                  lVar40 = 0;
                  puVar16 = local_c40;
                }
                if (0x555555555555555 < uVar15) {
                    /* WARNING: Subroutine does not return */
                  std::__vector_base_common<true>::__throw_length_error();
                }
                uVar34 = 0x555555555555555;
                if (((ulong)((lVar40 >> 4) * -0x5555555555555555) < 0x2aaaaaaaaaaaaaa) &&
                   (uVar34 = (lVar40 >> 4) * 0x5555555555555556, uVar34 < uVar15)) {
                  uVar34 = uVar15;
                }
                FUN_1009e0c60(puVar4,uVar34);
                if (puVar28 != puVar16) {
                  plVar17 = (long *)(uVar14 + 0x180 + (long)local_c50);
                  puVar24 = (ulong *)*plVar17;
                  do {
                    puVar24[5] = puVar28[5];
                    puVar24[4] = puVar28[4];
                    puVar24[3] = puVar28[3];
                    puVar24[2] = puVar28[2];
                    uVar14 = *puVar28;
                    puVar24[1] = puVar28[1];
                    *puVar24 = uVar14;
                    puVar28 = puVar28 + 6;
                    puVar24 = (ulong *)(*plVar17 + 0x30);
                    *plVar17 = (long)puVar24;
                  } while (puVar16 != puVar28);
                }
              }
              else {
                lVar40 = *(long *)(uVar14 + 0x180 + (long)ppuVar38) - (long)pvVar21;
                puVar24 = (ulong *)((long)puVar28 + lVar40);
                uVar34 = (lVar40 >> 4) * -0x5555555555555555;
                puVar39 = puVar16;
                if (uVar34 < uVar15) {
                  puVar39 = puVar24;
                }
                pfVar20 = (float *)((long)puVar39 - (long)puVar28);
                if ((long)puVar39 - (long)puVar28 != 0) {
                  local_c90 = (float *)((long)puVar39 - (long)puVar28);
                  local_c88 = puVar39;
                  local_c40 = puVar16;
                  _memmove(pvVar21,puVar28,(long)puVar39 - (long)puVar28);
                  pfVar20 = local_c90;
                  puVar39 = local_c88;
                  puVar16 = local_c40;
                }
                plVar17 = (long *)(uVar14 + 0x180 + (long)local_c50);
                ppuVar27 = local_c80;
                if (uVar34 < uVar15) {
                  if (puVar39 != puVar16) {
                    puVar28 = (ulong *)*plVar17;
                    do {
                      puVar28[5] = puVar24[5];
                      puVar28[4] = puVar24[4];
                      puVar28[3] = puVar24[3];
                      puVar28[2] = puVar24[2];
                      uVar14 = *puVar24;
                      puVar28[1] = puVar24[1];
                      *puVar28 = uVar14;
                      puVar24 = puVar24 + 6;
                      puVar28 = (ulong *)(*plVar17 + 0x30);
                      *plVar17 = (long)puVar28;
                    } while (puVar16 != puVar24);
                  }
                }
                else {
                  *plVar17 = (long)((long)pvVar21 + ((long)pfVar20 >> 4) * 0x10);
                }
              }
              uVar14 = *(ulong *)(local_c58 + 0x2e);
              lVar40 = local_c48;
              pfVar23 = local_c58;
            }
            lVar33 = *(long *)(uVar14 + 0x178 + (long)local_c50);
            if (*(long *)(uVar14 + 0x180 + (long)local_c50) != lVar33) {
              plVar17 = (long *)(uVar14 + 0x178 + (long)local_c50);
              lVar30 = uVar14 + 400 + (long)local_c50;
              local_c40 = (ulong *)(uVar14 + 0x1a8 + (long)local_c50);
              lVar37 = 0;
              uVar14 = 0;
              do {
                local_578 = (undefined **)(lVar33 + lVar37);
                if ((*(uint *)(lVar33 + lVar37) & 1) == 0) {
                  if ((*(uint *)(lVar33 + lVar37) & 2) == 0) {
                    if ((undefined8 *)plVar17[4] < (undefined8 *)plVar17[5]) {
                      *(undefined8 *)plVar17[4] = local_578;
                      plVar17[4] = plVar17[4] + 8;
                    }
                    else {
                      FUN_1009e0ae4(lVar30,&local_578);
                    }
                    local_578 = (undefined **)(*plVar17 + lVar37);
                    plVar29 = (long *)plVar17[7];
                    if (plVar29 < (long *)plVar17[8]) goto LAB_1009d971e;
                    FUN_1009e0ae4(local_c40,&local_578);
                  }
                  else {
                    plVar29 = (long *)plVar17[7];
                    if (plVar29 < (long *)plVar17[8]) {
LAB_1009d971e:
                      *plVar29 = (long)local_578;
                      plVar17[7] = plVar17[7] + 8;
                    }
                    else {
                      FUN_1009e0ae4(local_c40,&local_578);
                    }
                  }
                }
                else if ((undefined8 *)plVar17[4] < (undefined8 *)plVar17[5]) {
                  *(undefined8 *)plVar17[4] = local_578;
                  plVar17[4] = plVar17[4] + 8;
                }
                else {
                  FUN_1009e0ae4(lVar30,&local_578);
                }
                uVar14 = uVar14 + 1;
                lVar33 = *plVar17;
                lVar37 = lVar37 + 0x30;
              } while (uVar14 < (ulong)((plVar17[1] - lVar33 >> 4) * -0x5555555555555555));
              uVar14 = *(ulong *)(local_c58 + 0x2e);
              pfVar23 = local_c58;
              ppuVar27 = local_c80;
            }
            puVar35 = *ppuVar27;
            *(undefined4 *)(uVar14 + 300 + (long)local_c50) =
                 *(undefined4 *)(puVar35 + 0x9c + (long)local_c70);
            *(undefined4 *)(uVar14 + 0x130 + (long)local_c50) =
                 *(undefined4 *)(puVar35 + 0xa0 + (long)local_c70);
            *(undefined4 *)(uVar14 + 0x128 + (long)local_c50) =
                 *(undefined4 *)(puVar35 + 0x98 + (long)local_c70);
            *(undefined4 *)(uVar14 + 0x16c + (long)local_c50) =
                 *(undefined4 *)(puVar35 + 0xdc + (long)local_c70);
            *(undefined4 *)(uVar14 + 0x170 + (long)local_c50) =
                 *(undefined4 *)(puVar35 + 0xe0 + (long)local_c70);
            uVar13 = *(undefined8 *)(puVar35 + 0xa4 + (long)local_c70);
            *(undefined8 *)(uVar14 + 0x13c + (long)local_c50) =
                 *(undefined8 *)(puVar35 + 0xac + (long)local_c70);
            *(undefined8 *)(uVar14 + 0x134 + (long)local_c50) = uVar13;
            uVar14 = *(ulong *)(pfVar23 + 0x2e);
            uVar13 = *(undefined8 *)(*ppuVar27 + 0xb4 + (long)local_c70);
            *(undefined8 *)(uVar14 + 0x14c + (long)local_c50) =
                 *(undefined8 *)(*ppuVar27 + 0xbc + (long)local_c70);
            *(undefined8 *)(uVar14 + 0x144 + (long)local_c50) = uVar13;
            puVar35 = *ppuVar27;
            uVar14 = *(ulong *)(pfVar23 + 0x2e);
            *(undefined4 *)(uVar14 + 0x154 + (long)local_c50) =
                 *(undefined4 *)(puVar35 + 0xd4 + (long)local_c70);
            *(undefined4 *)(uVar14 + 0x158 + (long)local_c50) =
                 *(undefined4 *)(puVar35 + 0xd8 + (long)local_c70);
            uVar13 = *(undefined8 *)(puVar35 + 0xc4 + (long)local_c70);
            *(undefined8 *)(uVar14 + 0x164 + (long)local_c50) =
                 *(undefined8 *)(puVar35 + 0xcc + (long)local_c70);
            *(undefined8 *)(uVar14 + 0x15c + (long)local_c50) = uVar13;
            ppuVar43 = (undefined **)((long)local_c68 + 1);
            puVar35 = *ppuVar27;
          } while (ppuVar43 <
                   (undefined **)(((long)ppuVar27[1] - (long)puVar35 >> 4) * -0x79435e50d79435e5));
        }
      }
      pfVar20 = (float *)((long)local_c78 + 1);
    } while (pfVar20 < (float *)(((long)DAT_1014b3548 - (long)DAT_1014b3540 >> 4) *
                                0x2e8ba2e8ba2e8ba3));
  }
  local_568 = &local_558;
  uStack_560 = 0x80;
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
  uVar13 = FUN_1009b8990(lVar40,"troops.txt");
  cVar11 = FUN_100923420(&local_578,uVar13);
  if (cVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to open %s",uVar13);
  }
  FUN_100923e14(&local_578,local_d0);
  FUN_100923e14(&local_578,local_168);
  FUN_100923f78(&local_578,&local_c5c);
  puVar28 = (ulong *)(lVar40 + 0x141b0);
  FUN_100923f78(&local_578,puVar28);
  lVar40 = *(long *)(lVar40 + 0x141a8);
  local_c50 = (undefined **)puVar28;
  if (lVar40 != 0) {
    if (*(long *)(lVar40 + -8) != 0) {
      lVar33 = *(long *)(lVar40 + -8) * 0x1070 + lVar40;
      do {
        pvVar21 = *(void **)(lVar33 + -0x18);
        if (pvVar21 != (void *)0x0) {
          *(void **)(lVar33 + -0x10) = pvVar21;
          operator_delete(pvVar21);
        }
        lVar30 = lVar33 + -0x1070;
        lVar37 = 0x980;
        do {
          pvVar21 = (void *)(lVar33 + -0xa70 + lVar37);
          pvVar22 = *(void **)((long)pvVar21 + -0x10);
          if (pvVar21 != pvVar22) {
            _free(pvVar22);
          }
          lVar37 = lVar37 + -0x98;
        } while (lVar37 != 0);
        if (*(void **)(lVar33 + -0xe98) != (void *)(lVar33 + -0xe88)) {
          _free(*(void **)(lVar33 + -0xe98));
        }
        if (*(void **)(lVar33 + -0xf30) != (void *)(lVar33 + -0xf20)) {
          _free(*(void **)(lVar33 + -0xf30));
        }
        if (*(void **)(lVar33 + -0xfc8) != (void *)(lVar33 + -0xfb8)) {
          _free(*(void **)(lVar33 + -0xfc8));
        }
        if (*(void **)(lVar33 + -0x1060) != (void *)(lVar33 + -0x1050)) {
          _free(*(void **)(lVar33 + -0x1060));
        }
        lVar33 = lVar30;
      } while (lVar30 != lVar40);
    }
    operator_delete__((void *)(lVar40 + -8));
    *(undefined8 *)(local_c48 + 0x141a8) = 0;
  }
  iVar32 = *(int *)local_c50;
  uVar34 = (ulong)iVar32;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = uVar34;
  uVar14 = SUB168(auVar7 * ZEXT816(0x1070),0);
  uVar15 = uVar14 + 8;
  if (0xfffffffffffffff7 < uVar14) {
    uVar15 = 0xffffffffffffffff;
  }
  uVar14 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar7 * ZEXT816(0x1070),8) != 0,'\x7f')) {
    uVar14 = uVar15;
  }
  puVar16 = operator_new__(uVar14);
  lVar40 = local_c48;
  *puVar16 = uVar34;
  puVar28 = puVar16 + 1;
  if (iVar32 == 0) {
    *(ulong **)(local_c48 + 0x141a8) = puVar28;
  }
  else {
    lVar33 = 0;
    local_c40 = puVar16;
    do {
      FUN_1009e0176((long)local_c40 + lVar33 + 8);
      lVar33 = lVar33 + 0x1070;
    } while (uVar34 * 0x1070 != lVar33);
    *(ulong **)(lVar40 + 0x141a8) = puVar28;
    if (0 < *(int *)(lVar40 + 0x141b0)) {
      puVar16 = (ulong *)0x0;
      while( true ) {
        lVar40 = (long)puVar16 * 0x1070;
        (*(code *)local_578[0xf])(&local_578,puVar28 + (long)puVar16 * 0x20e + 0x3a);
        (*(code *)local_578[0xf])(&local_578,puVar28 + (long)puVar16 * 0x20e + 1);
        iVar32 = *(int *)((long)puVar28 + lVar40 + 0x1c);
        if (0 < iVar32) {
          piVar1 = (int *)((long)puVar28 + lVar40 + 0x1c);
          lVar33 = 0;
          do {
            lVar30 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar30 + lVar33) == '_') {
              *(undefined1 *)(lVar30 + lVar33) = 0x20;
              iVar32 = *piVar1;
            }
            lVar33 = lVar33 + 1;
          } while (lVar33 < iVar32);
        }
        (*(code *)local_578[0xf])(&local_578,puVar28 + (long)puVar16 * 0x20e + 0x14);
        iVar32 = *(int *)((long)puVar28 + lVar40 + 0xb4);
        if (0 < iVar32) {
          piVar1 = (int *)((long)puVar28 + lVar40 + 0xb4);
          lVar33 = 0;
          do {
            lVar30 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar30 + lVar33) == '_') {
              *(undefined1 *)(lVar30 + lVar33) = 0x20;
              iVar32 = *piVar1;
            }
            lVar33 = lVar33 + 1;
          } while (lVar33 < iVar32);
        }
        if (local_c5c < 2) {
          FUN_100ab186c(puVar28 + (long)puVar16 * 0x20e + 0x27,"0");
        }
        else {
          (*(code *)local_578[0xf])(&local_578,puVar28 + (long)puVar16 * 0x20e + 0x27);
        }
        (*(code *)local_578[0x14])(&local_578,puVar28 + (long)puVar16 * 0x20e + 0x4d);
        (*(code *)local_578[0x11])(&local_578,(long)puVar28 + lVar40 + 0x5f4);
        (*(code *)local_578[0x11])(&local_578,puVar28 + (long)puVar16 * 0x20e + 0x4e);
        (*(code *)local_578[0x11])(&local_578,(long)puVar28 + lVar40 + 0x284);
        (*(code *)local_578[0x11])(&local_578,puVar28 + (long)puVar16 * 0x20e + 0x51);
        (*(code *)local_578[0x11])(&local_578,(long)puVar28 + lVar40 + 0x28c);
        lVar33 = -0x200;
        local_c40 = puVar16;
        do {
          (*(code *)local_578[0x11])(&local_578,(long)puVar28 + lVar33 + lVar40 + 0x4f0);
          (*(code *)local_578[0x11])(&local_578,(long)puVar28 + lVar33 + lVar40 + 0x4f4);
          lVar33 = lVar33 + 8;
        } while (lVar33 != 0);
        lVar33 = 0;
        do {
          puVar28[(long)puVar16 * 0x20e + lVar33 + 0x201] = 0xffffffff;
          lVar33 = lVar33 + 1;
        } while (lVar33 != 10);
        lVar33 = 0;
        do {
          (*(code *)local_578[0x11])(&local_578,(long)puVar28 + lVar33 + lVar40 + 0x290);
          lVar33 = lVar33 + 4;
        } while (lVar33 != 0x10);
        (*(code *)local_578[0x11])(&local_578,&local_6d8);
        iVar32 = (int)local_6d8;
        if ((int)local_6d8 < 1) {
          local_6d8 = (undefined **)CONCAT44(local_6d8._4_4_,1);
          iVar32 = 1;
        }
        *(int *)(puVar28 + (long)puVar16 * 0x20e + 0x5d) = iVar32;
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        fVar49 = (float)((&DAT_100b50fa4)[iVar32] - *(int *)(&DAT_100b50fa0 + (long)iVar32 * 4)) *
                 ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
        *(int *)((long)puVar28 + lVar40 + 0x2d4) =
             (int)(float)(~-(uint)(0.0 < fVar49) & (uint)(fVar49 + -0.9999999) |
                         (uint)fVar49 & -(uint)(0.0 < fVar49)) +
             *(int *)(&DAT_100b50fa0 + (long)iVar32 * 4);
        lVar33 = 0;
        do {
          (*(code *)local_578[0x11])(&local_578,&local_830);
          *(float *)((long)puVar28 + lVar33 * 4 + lVar40 + 0x2b8) = (float)(int)local_830;
          lVar33 = lVar33 + 1;
        } while (lVar33 != 7);
        lVar33 = 0;
        do {
          (*(code *)local_578[0x13])(&local_578,(long)puVar28 + lVar33 + lVar40 + 0x2a0);
          lVar33 = lVar33 + 4;
        } while (lVar33 != 0x18);
        uVar26 = *(ushort *)((long)puVar28 + lVar40 + 0x2b2) & 0xf;
        if ((int)DAT_103838aec < (int)uVar26) {
          uVar26 = DAT_103838aec;
        }
        *(float *)(puVar28 + (long)puVar16 * 0x20e + 0x5b) =
             (float)(int)((int)puVar28[(long)puVar16 * 0x20e + 0x52] + 0x23 + uVar26 * 2);
        lVar33 = 0;
        do {
          (*(code *)local_578[0x14])(&local_578,(long)puVar28 + lVar33 + lVar40 + 0x600);
          lVar33 = lVar33 + 8;
        } while (lVar33 != 0x20);
        lVar33 = 0;
        do {
          (*(code *)local_578[0x14])(&local_578,(long)puVar28 + lVar33 + lVar40 + 0x620);
          lVar33 = lVar33 + 8;
        } while (lVar33 != 0x20);
        puVar16 = (ulong *)((long)local_c40 + 1);
        lVar40 = local_c48;
        if ((long)*(int *)local_c50 <= (long)puVar16) break;
        puVar28 = *(ulong **)(local_c48 + 0x141a8);
      }
    }
  }
  local_428 = 1;
  local_6c8 = local_6b8;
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
  uVar13 = FUN_1009b8990(lVar40,"scenes.txt");
  cVar11 = FUN_100923420(&local_6d8,uVar13);
  if (cVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to open %s",uVar13);
  }
  FUN_100923e14(&local_6d8,local_d0);
  FUN_100923e14(&local_6d8,local_168);
  FUN_100923f78(&local_6d8,&local_c5c);
  piVar1 = (int *)(lVar40 + 0x14210);
  FUN_100923f78(&local_6d8,piVar1);
  *(undefined1 *)(lVar40 + 0x14214) = 0;
  lVar33 = *(long *)(lVar40 + 0x14208);
  if (lVar33 != 0) {
    if (*(long *)(lVar33 + -8) != 0) {
      lVar30 = *(long *)(lVar33 + -8) * 0x5328;
      do {
        FUN_1009219cc(lVar33 + -0x5328 + lVar30);
        lVar30 = lVar30 + -0x5328;
      } while (lVar30 != 0);
    }
    operator_delete__((void *)(lVar33 + -8));
    *(undefined8 *)(lVar40 + 0x14208) = 0;
  }
  uVar34 = (long)*piVar1 + 1;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = uVar34;
  uVar14 = SUB168(auVar8 * ZEXT816(0x5328),0);
  uVar15 = uVar14 + 8;
  if (0xfffffffffffffff7 < uVar14) {
    uVar15 = 0xffffffffffffffff;
  }
  uVar14 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar8 * ZEXT816(0x5328),8) != 0,'\x7f')) {
    uVar14 = uVar15;
  }
  puVar16 = operator_new__(uVar14);
  *puVar16 = uVar34;
  puVar28 = puVar16 + 1;
  if ((int)uVar34 == 0) {
    *(ulong **)(lVar40 + 0x14208) = puVar28;
  }
  else {
    puVar24 = puVar16 + 0x9eb;
    puVar39 = puVar28;
    do {
      *puVar39 = (ulong)&PTR_FUN_1012c2710;
      local_c50 = (undefined **)(puVar39 + 8);
      puVar39[6] = (ulong)local_c50;
      puVar39[7] = 0x80;
      *(undefined1 *)(puVar39 + 8) = 0;
      *(undefined4 *)(puVar39 + 5) = 0;
      local_c68 = (undefined **)(puVar39 + 0x1b);
      puVar39[0x19] = (ulong)local_c68;
      puVar39[0x1a] = 0x80;
      *(undefined1 *)(puVar39 + 0x1b) = 0;
      *(undefined4 *)(puVar39 + 0x18) = 0;
      local_c70 = (undefined **)(puVar39 + 0x2f);
      puVar39[0x2d] = (ulong)local_c70;
      puVar39[0x2e] = 0x80;
      *(undefined1 *)(puVar39 + 0x2f) = 0;
      *(undefined4 *)(puVar39 + 0x2c) = 0;
      local_c78 = (float *)(puVar39 + 0x42);
      puVar39[0x40] = (ulong)local_c78;
      puVar39[0x41] = 0x80;
      *(undefined1 *)(puVar39 + 0x42) = 0;
      *(undefined4 *)(puVar39 + 0x3f) = 0;
      local_c58 = (float *)(puVar39 + 0x58);
      puVar39[0x56] = (ulong)local_c58;
      puVar39[0x57] = 0x80;
      *(undefined1 *)(puVar39 + 0x58) = 0;
      *(undefined4 *)(puVar39 + 0x55) = 0;
      local_c80 = (undefined **)(puVar39 + 0x7a);
      puVar39[0x7c] = 0;
      puVar39[0x7b] = 0;
      puVar39[0x7a] = 0;
      lVar40 = 0x3f0;
      local_c40 = puVar24;
      do {
        ___bzero((long)puVar16 + lVar40,0x90);
        lVar40 = lVar40 + 0x98;
      } while (lVar40 != 0x4ff0);
      local_c90 = (float *)(puVar39 + 0xa01);
      puVar39[0x9ff] = (ulong)local_c90;
      puVar39[0xa00] = 0x80;
      *(undefined1 *)(puVar39 + 0xa01) = 0;
      *(undefined4 *)(puVar39 + 0x9fe) = 0;
      local_c88 = puVar39 + 0xa16;
      puVar39[0xa14] = (ulong)local_c88;
      puVar39[0xa15] = 0x80;
      *(undefined1 *)(puVar39 + 0xa16) = 0;
      *(undefined4 *)(puVar39 + 0xa13) = 0;
      *(undefined1 *)((long)puVar39 + 0x508c) = 0;
      *(undefined4 *)(puVar39 + 0xa12) = 0;
      puVar39[0x9fd] = (ulong)&PTR_FUN_1012c4568;
      *(undefined4 *)(puVar39 + 0xa11) = 0;
      *(undefined1 *)((long)puVar39 + 0x5094) = 1;
      puVar39[0xa28] = (ulong)(puVar39 + 0xa2a);
      puVar39[0xa29] = 0x80;
      *(undefined1 *)(puVar39 + 0xa2a) = 0;
      *(undefined4 *)(puVar39 + 0xa27) = 0;
      puVar39[0xa3d] = (ulong)(puVar39 + 0xa3f);
      puVar39[0xa3e] = 0x80;
      *(undefined1 *)(puVar39 + 0xa3f) = 0;
      *(undefined4 *)(puVar39 + 0xa3c) = 0;
      *(undefined1 *)((long)puVar39 + 0x51d4) = 0;
      *(undefined4 *)(puVar39 + 0xa3b) = 0;
      puVar39[0xa26] = (ulong)&PTR_FUN_1012c4568;
      *(undefined4 *)(puVar39 + 0xa3a) = 0;
      *(undefined1 *)((long)puVar39 + 0x51dc) = 1;
      puVar39[0xa51] = 0;
      puVar39[0xa50] = 0;
      puVar39[0xa4f] = 0;
      puVar39[0xa53] = (ulong)(puVar39 + 0xa55);
      *(undefined4 *)(puVar39 + 0xa54) = 0x80;
      *(undefined4 *)((long)puVar39 + 0x52a4) = 0;
      *(undefined1 *)(puVar39 + 0xa55) = 0;
      *(undefined4 *)(puVar39 + 0xa52) = 0;
      *(undefined1 *)(puVar39 + 0x68) = 0;
      puVar39[4] = 0;
      puVar39[3] = 0;
      FUN_1009e0a8c(puVar39);
      lVar40 = local_c48;
      puVar39 = puVar39 + 0xa65;
      puVar24 = local_c40 + 0xa65;
      puVar16 = puVar16 + 0xa65;
    } while (puVar39 != puVar28 + uVar34 * 0xa65);
    *(ulong **)(local_c48 + 0x14208) = puVar28;
    if (0 < *(int *)(local_c48 + 0x14210)) {
      lVar30 = 1;
      lVar33 = 0;
      while( true ) {
        FUN_1009e046c((long)puVar28 + lVar33,&local_6d8);
        if (*piVar1 <= lVar30) break;
        puVar28 = *(ulong **)(lVar40 + 0x14208);
        lVar30 = lVar30 + 1;
        lVar33 = lVar33 + 0x5328;
      }
    }
  }
  local_588 = 1;
  local_820 = local_810;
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
  uVar13 = FUN_1009b8990(lVar40,"quests.txt");
  cVar11 = FUN_100923420(&local_830,uVar13);
  if (cVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to open %s",uVar13);
  }
  FUN_100923e14(&local_830,local_d0);
  FUN_100923e14(&local_830,local_168);
  FUN_100923f78(&local_830,&local_c5c);
  FUN_100923f78(&local_830);
  lVar33 = *(long *)(lVar40 + 0x14218);
  if (lVar33 != 0) {
    if (*(long *)(lVar33 + -8) != 0) {
      lVar30 = *(long *)(lVar33 + -8) * 0xda0;
      do {
        FUN_100921bc8(lVar33 + -0xda0 + lVar30);
        lVar30 = lVar30 + -0xda0;
      } while (lVar30 != 0);
    }
    operator_delete__((void *)(lVar33 + -8));
    *(undefined8 *)(lVar40 + 0x14218) = 0;
  }
  iVar32 = *(int *)(lVar40 + 0x14220);
  uVar34 = (ulong)iVar32;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = uVar34;
  uVar14 = SUB168(auVar9 * ZEXT816(0xda0),0);
  uVar15 = uVar14 + 8;
  if (0xfffffffffffffff7 < uVar14) {
    uVar15 = 0xffffffffffffffff;
  }
  uVar14 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar9 * ZEXT816(0xda0),8) != 0,'\x7f')) {
    uVar14 = uVar15;
  }
  puVar16 = operator_new__(uVar14);
  *puVar16 = uVar34;
  puVar28 = puVar16 + 1;
  if (iVar32 == 0) {
    *(ulong **)(lVar40 + 0x14218) = puVar28;
  }
  else {
    puVar16 = puVar16 + 0x80;
    puVar24 = puVar28;
    do {
      puVar24[1] = (ulong)(puVar24 + 3);
      puVar24[2] = 0x80;
      *(undefined1 *)(puVar24 + 3) = 0;
      *(undefined4 *)puVar24 = 0;
      puVar24[0x14] = (ulong)(puVar24 + 0x16);
      puVar24[0x15] = 0x80;
      *(undefined1 *)(puVar24 + 0x16) = 0;
      *(undefined4 *)(puVar24 + 0x13) = 0;
      puVar24[0x27] = (ulong)(puVar24 + 0x29);
      puVar24[0x28] = 0x80;
      *(undefined1 *)(puVar24 + 0x29) = 0;
      *(undefined4 *)(puVar24 + 0x26) = 0;
      puVar24[0x3a] = (ulong)(puVar24 + 0x3c);
      puVar24[0x3b] = 0x80;
      *(undefined1 *)(puVar24 + 0x3c) = 0;
      *(undefined4 *)(puVar24 + 0x39) = 0;
      puVar24[0x4d] = (ulong)(puVar24 + 0x4f);
      *(undefined4 *)(puVar24 + 0x4e) = 0x80;
      *(undefined4 *)((long)puVar24 + 0x274) = 0;
      *(undefined1 *)(puVar24 + 0x4f) = 0;
      *(undefined4 *)(puVar24 + 0x4c) = 0;
      puVar24[0x61] = (ulong)(puVar24 + 99);
      puVar24[0x62] = 0x80;
      *(undefined1 *)(puVar24 + 99) = 0;
      *(undefined4 *)(puVar24 + 0x60) = 0;
      lVar33 = 0;
      do {
        *(long *)((long)puVar16 + lVar33 + -0x10) = (long)puVar16 + lVar33;
        *(undefined8 *)((long)puVar16 + lVar33 + -8) = 0x80;
        *(undefined1 *)((long)puVar16 + lVar33) = 0;
        *(undefined4 *)((long)puVar16 + lVar33 + -0x18) = 0;
        lVar33 = lVar33 + 0x98;
      } while (lVar33 != 0x980);
      *(undefined1 *)((long)puVar24 + 0xd64) = 0;
      *(undefined4 *)(puVar24 + 0x1ac) = 0xffffffff;
      puVar24[0x1b3] = 0;
      puVar24[0x1b2] = 0;
      puVar24[0x1b1] = 0;
      *(undefined4 *)(puVar24 + 0x5f) = 0;
      *(undefined4 *)(puVar24 + 0x73) = 0;
      *(undefined8 *)((long)puVar24 + 0xd74) = 0xffffffff;
      puVar24 = puVar24 + 0x1b4;
      puVar16 = puVar16 + 0x1b4;
    } while (puVar24 != puVar28 + uVar34 * 0x1b4);
    *(ulong **)(lVar40 + 0x14218) = puVar28;
    if (0 < *(int *)(lVar40 + 0x14220)) {
      lVar33 = 0;
      local_c40 = (ulong *)(lVar40 + 0x14220);
      while( true ) {
        lVar40 = lVar33 * 0xda0;
        (*(code *)local_830[0xf])(&local_830,puVar28 + lVar33 * 0x1b4 + 0x60);
        puVar16 = puVar28 + lVar33 * 0x1b4;
        (*(code *)local_830[0xf])(&local_830,puVar16);
        (*(code *)local_830[0x11])(&local_830,puVar28 + lVar33 * 0x1b4 + 0x5f);
        (*(code *)local_830[0xf])(&local_830,puVar28 + lVar33 * 0x1b4 + 0x13);
        iVar32 = *(int *)((long)puVar28 + lVar40 + 0x14);
        if (0 < iVar32) {
          piVar1 = (int *)((long)puVar28 + lVar40 + 0x14);
          lVar30 = 0;
          do {
            lVar37 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar37 + lVar30) == '_') {
              *(undefined1 *)(lVar37 + lVar30) = 0x20;
              iVar32 = *piVar1;
            }
            lVar30 = lVar30 + 1;
          } while (lVar30 < iVar32);
        }
        iVar32 = *(int *)((long)puVar28 + lVar40 + 0xac);
        if (0 < iVar32) {
          piVar1 = (int *)((long)puVar28 + lVar40 + 0xac);
          lVar40 = 0;
          do {
            lVar30 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar30 + lVar40) == '_') {
              *(undefined1 *)(lVar30 + lVar40) = 0x20;
              iVar32 = *piVar1;
            }
            lVar40 = lVar40 + 1;
          } while (lVar40 < iVar32);
        }
        uVar13 = FUN_1009e096c(puVar16);
        FUN_100ab1816(puVar28 + lVar33 * 0x1b4 + 0x39,uVar13);
        puVar24 = (ulong *)FUN_1009094bc(&DAT_1014652a0,puVar28 + lVar33 * 0x1b4 + 0x60);
        if (puVar24 != (ulong *)0x0) {
          puVar16 = puVar24;
        }
        FUN_100ab1816(puVar28 + lVar33 * 0x1b4 + 0x4c,puVar16);
        lVar33 = lVar33 + 1;
        lVar40 = local_c48;
        if ((int)*local_c40 <= lVar33) break;
        puVar28 = *(ulong **)(local_c48 + 0x14218);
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
  FUN_1009b8990(lVar40,"info_pages.txt");
  cVar11 = FUN_100923420(&local_988);
  if (cVar11 == '\0') {
    *(undefined4 *)(lVar40 + 0x14230) = 0;
  }
  else {
    FUN_100923e14(&local_988,local_d0);
    FUN_100923e14(&local_988,local_168);
    FUN_100923f78(&local_988,&local_c5c);
    FUN_100923f78(&local_988);
  }
  lVar33 = *(long *)(lVar40 + 0x14228);
  if (lVar33 != 0) {
    if (*(long *)(lVar33 + -8) != 0) {
      lVar40 = *(long *)(lVar33 + -8) * 0xb90;
      do {
        FUN_100921ca2(lVar33 + -0xb90 + lVar40);
        lVar40 = lVar40 + -0xb90;
      } while (lVar40 != 0);
    }
    operator_delete__((void *)(lVar33 + -8));
    *(undefined8 *)(local_c48 + 0x14228) = 0;
    lVar40 = local_c48;
  }
  iVar32 = *(int *)(lVar40 + 0x14230);
  uVar34 = (ulong)iVar32;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = uVar34;
  uVar14 = SUB168(auVar10 * ZEXT816(0xb90),0);
  uVar15 = uVar14 + 8;
  if (0xfffffffffffffff7 < uVar14) {
    uVar15 = 0xffffffffffffffff;
  }
  uVar14 = 0xffffffffffffffff;
  if (!SCARRY1(SUB168(auVar10 * ZEXT816(0xb90),8) != 0,'\x7f')) {
    uVar14 = uVar15;
  }
  puVar16 = operator_new__(uVar14);
  *puVar16 = uVar34;
  puVar28 = puVar16 + 1;
  if (iVar32 == 0) {
    *(ulong **)(local_c48 + 0x14228) = puVar28;
  }
  else {
    puVar16 = puVar16 + 0x45;
    puVar24 = puVar28;
    do {
      puVar24[1] = (ulong)(puVar24 + 3);
      puVar24[2] = 0x80;
      *(undefined1 *)(puVar24 + 3) = 0;
      *(undefined4 *)puVar24 = 0;
      puVar24[0x14] = (ulong)(puVar24 + 0x16);
      puVar24[0x15] = 0x80;
      *(undefined1 *)(puVar24 + 0x16) = 0;
      *(undefined4 *)(puVar24 + 0x13) = 0;
      puVar24[0x27] = (ulong)(puVar24 + 0x29);
      puVar24[0x28] = 0x80;
      *(undefined1 *)(puVar24 + 0x29) = 0;
      *(undefined4 *)(puVar24 + 0x26) = 0;
      lVar40 = 0;
      do {
        *(long *)((long)puVar16 + lVar40 + -0x10) = (long)puVar16 + lVar40;
        *(undefined8 *)((long)puVar16 + lVar40 + -8) = 0x80;
        *(undefined1 *)((long)puVar16 + lVar40) = 0;
        *(undefined4 *)((long)puVar16 + lVar40 + -0x18) = 0;
        lVar40 = lVar40 + 0x98;
      } while (lVar40 != 0x980);
      *(undefined1 *)((long)puVar24 + 0xb8c) = 0;
      *(undefined4 *)(puVar24 + 0x171) = 0xffffffff;
      puVar24 = puVar24 + 0x172;
      puVar16 = puVar16 + 0x172;
    } while (puVar24 != puVar28 + uVar34 * 0x172);
    *(ulong **)(local_c48 + 0x14228) = puVar28;
    if (0 < *(int *)(local_c48 + 0x14230)) {
      lVar40 = 0;
      while( true ) {
        lVar33 = lVar40 * 0xb90;
        (*(code *)local_988[0xf])(&local_988,puVar28 + lVar40 * 0x172 + 0x26);
        (*(code *)local_988[0xf])(&local_988,puVar28 + lVar40 * 0x172);
        (*(code *)local_988[0xf])(&local_988,puVar28 + lVar40 * 0x172 + 0x13);
        iVar32 = *(int *)((long)puVar28 + lVar33 + 0x14);
        if (0 < iVar32) {
          piVar1 = (int *)((long)puVar28 + lVar33 + 0x14);
          lVar30 = 0;
          do {
            lVar37 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar37 + lVar30) == '_') {
              *(undefined1 *)(lVar37 + lVar30) = 0x20;
              iVar32 = *piVar1;
            }
            lVar30 = lVar30 + 1;
          } while (lVar30 < iVar32);
        }
        iVar32 = *(int *)((long)puVar28 + lVar33 + 0xac);
        if (0 < iVar32) {
          piVar1 = (int *)((long)puVar28 + lVar33 + 0xac);
          lVar33 = 0;
          do {
            lVar30 = *(long *)(piVar1 + -3);
            if (*(char *)(lVar30 + lVar33) == '_') {
              *(undefined1 *)(lVar30 + lVar33) = 0x20;
              iVar32 = *piVar1;
            }
            lVar33 = lVar33 + 1;
          } while (lVar33 < iVar32);
        }
        lVar40 = lVar40 + 1;
        if (*(int *)(local_c48 + 0x14230) <= lVar40) break;
        puVar28 = *(ulong **)(local_c48 + 0x14228);
      }
    }
  }
  lVar40 = local_c48;
  if (cVar11 != '\0') {
    local_838 = 1;
  }
  local_ad0 = local_ac0;
  local_ac8 = 0x80;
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
  uVar13 = FUN_1009b8990(local_c48,"triggers.txt");
  cVar11 = FUN_100923420(&local_ae0,uVar13);
  if (cVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to open %s",uVar13);
  }
  FUN_100923e14(&local_ae0,local_d0);
  FUN_100923e14(&local_ae0,local_168);
  FUN_100923f78(&local_ae0,&local_c5c);
  FUN_1009e0690(lVar40 + 0x14178,&local_ae0,"Game Triggers");
  local_990 = 1;
  local_c28 = local_c18;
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
  uVar13 = FUN_1009b8990(lVar40,"simple_triggers.txt");
  cVar11 = FUN_100923420(&local_c38,uVar13);
  if (cVar11 == '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_100a66ea3("Unable to open %s",uVar13);
  }
  FUN_100923e14(&local_c38,local_d0);
  FUN_100923e14(&local_c38,local_168);
  FUN_100923f78(&local_c38,&local_c5c);
  iVar32 = FUN_1008db08e(lVar40 + 0x14190,&local_c38,"Simple trigger",param_2);
  local_ae8 = 1;
  if (0 < DAT_101846ce8) {
    lVar40 = 0;
    lVar30 = 0xa0;
    lVar33 = 0;
    iVar12 = DAT_101846ce8;
    do {
      if (0.0 <= *(float *)(DAT_101846ce0 + lVar30)) {
        lVar37 = *(long *)(local_c48 + 0x14198);
        local_c40 = (ulong *)CONCAT44(local_c40._4_4_,iVar32);
        lVar44 = (long)iVar32 * 0xc0;
        *(float *)(lVar37 + lVar44) = *(float *)(DAT_101846ce0 + lVar30);
        *(undefined1 *)(lVar37 + 0x14 + lVar44) = 0;
        pvVar21 = *(void **)(lVar37 + 8 + lVar44);
        if (pvVar21 != (void *)0x0) {
          operator_delete__(pvVar21);
        }
        puVar25 = operator_new__(0x98);
        puVar41 = (undefined8 *)(lVar37 + 8 + lVar44);
        puVar25[0x24] = 0xffffffff;
        *puVar41 = puVar25;
        *puVar25 = 1;
        puVar25[2] = 1;
        *(long *)(puVar25 + 4) = lVar40 >> 0x20;
        *(undefined4 *)(puVar41 + 1) = 1;
        iVar32 = (int)local_c40 + 1;
        iVar12 = DAT_101846ce8;
      }
      lVar33 = lVar33 + 1;
      lVar40 = lVar40 + 0x100000000;
      lVar30 = lVar30 + 0x150;
    } while (lVar33 < iVar12);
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

