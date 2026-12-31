// Game::load_state(rglIO_Stream&)  macOS 0x1009d32ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1009d32ac(undefined4 *param_1,int *param_2,undefined8 param_3)

{
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  int iVar5;
  ulong *puVar6;
  undefined1 auVar7 [16];
  bool bVar8;
  char cVar9;
  uint uVar10;
  int iVar11;
  void *pvVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  uint uVar19;
  undefined8 *puVar20;
  float fVar21;
  long *plVar22;
  uint *puVar23;
  ulong uVar24;
  long lVar25;
  ulong **ppuVar26;
  size_t sVar27;
  long lVar28;
  ulong uVar29;
  ulong **ppuVar30;
  uint uVar31;
  uint uVar32;
  ulong **ppuVar33;
  int iVar34;
  undefined8 uVar35;
  undefined4 *puVar36;
  ulong uVar37;
  bool bVar38;
  long lVar39;
  byte bVar40;
  undefined4 local_146c;
  uint local_1468;
  undefined4 local_1464;
  ulong local_1460;
  uint *local_1458;
  float local_144c;
  int *local_1448;
  ulong local_1440;
  long *local_1438;
  undefined4 *local_1430;
  undefined8 local_1428;
  long *local_1420;
  long *local_1418;
  long *local_1410;
  undefined1 local_1408 [8];
  undefined1 *local_1400;
  undefined1 local_13f0 [128];
  undefined1 local_1370 [8];
  undefined1 *local_1368;
  undefined1 local_1358 [128];
  ulong **local_12d8;
  undefined8 local_12d0;
  ulong **local_12c8;
  ulong *local_12c0;
  ulong *local_12b8;
  undefined1 *local_12b0;
  ulong local_12a8;
  undefined1 local_12a0 [96];
  undefined4 local_1240;
  uint *local_1238;
  uint **local_1230;
  uint local_1228 [2];
  uint *local_1220;
  ulong local_1218;
  uint local_1210 [2];
  undefined1 *local_1208;
  undefined8 local_1200;
  undefined1 local_11f8 [96];
  char *local_1198;
  undefined8 local_1190;
  char local_1188 [16];
  undefined4 local_1178;
  uint *local_1170;
  undefined4 local_1168;
  uint *local_1160;
  undefined4 local_1158;
  uint *local_1150 [5];
  undefined8 local_1128;
  undefined8 local_1120;
  undefined8 local_1118;
  undefined1 *local_1100;
  undefined1 local_10f0 [40];
  undefined1 local_10c8 [992];
  undefined8 auStack_ce8 [2];
  undefined1 auStack_cd8 [2648];
  void *local_280;
  void *local_278;
  int local_268 [2];
  undefined1 *local_260;
  undefined8 local_258;
  undefined1 local_250 [128];
  int local_1d0 [2];
  undefined1 *local_1c8;
  undefined8 local_1c0;
  undefined1 local_1b8 [76];
  float afStack_16c [13];
  float local_138 [2];
  undefined1 *local_130;
  undefined1 local_120 [232];
  long local_38;
  
  bVar40 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab186c(param_3,"");
  plVar16 = DAT_1018450c0;
  switch(*param_2) {
  case 0:
    iVar11 = 1;
    if (param_1[2] == 1) {
      puVar20 = operator_new(0x158);
      puVar20[2] = puVar20 + 4;
      puVar20[3] = 0x80;
      *(undefined1 *)(puVar20 + 4) = 0;
      *(undefined4 *)(puVar20 + 1) = 0;
      puVar20[0x17] = puVar20 + 0x19;
      puVar20[0x18] = 0x80;
      *(undefined1 *)(puVar20 + 0x19) = 0;
      *(undefined4 *)(puVar20 + 0x16) = 0;
      *(undefined1 *)((long)puVar20 + 0xa4) = 0;
      *(undefined4 *)(puVar20 + 0x15) = 0;
      *(undefined1 *)(puVar20 + 0x2a) = 1;
      puVar20[0x29] = 0;
      *(undefined4 *)(puVar20 + 0x14) = 0;
      *(undefined1 *)((long)puVar20 + 0xac) = 1;
      *puVar20 = &PTR_FUN_1012c4070;
      *(undefined8 **)(param_1 + 0x60) = puVar20;
      puVar36 = param_1 + 100;
      if (*(undefined4 **)(param_1 + 100) != (undefined4 *)0x0) {
        puVar36 = *(undefined4 **)(param_1 + 100);
      }
      cVar9 = FUN_1009819ee(puVar20,puVar36);
      if (cVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Unable to open found savegame!!!");
      }
      FUN_100981c94(param_1 + 0x88,*(undefined8 *)(param_1 + 0x60));
      DAT_102822d30 = param_1[0xd6];
      iVar11 = *param_2 + 1;
    }
    *param_2 = iVar11;
    FUN_100ab16ee(&local_12d8,"ui_creating_game");
    lVar13 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  case 1:
    local_1448 = param_2;
    plVar16 = operator_new(0x19bd0);
    plVar16[2] = (long)(plVar16 + 4);
    plVar16[3] = 0x80;
    *(undefined1 *)(plVar16 + 4) = 0;
    *(undefined4 *)(plVar16 + 1) = 0;
    plVar16[0x16] = (long)(plVar16 + 0x18);
    plVar16[0x17] = 0x80;
    *(undefined1 *)(plVar16 + 0x18) = 0;
    *(undefined4 *)(plVar16 + 0x15) = 0;
    plVar16[0x2c] = 0;
    plVar16[0x2b] = 0;
    plVar16[0x2a] = 0;
    lVar13 = 0x1f8;
    do {
      *(long *)((long)plVar16 + lVar13 + -0x10) = (long)plVar16 + lVar13;
      *(undefined8 *)((long)plVar16 + lVar13 + -8) = 0x80;
      *(undefined1 *)((long)plVar16 + lVar13) = 0;
      *(undefined4 *)((long)plVar16 + lVar13 + -0x18) = 0;
      lVar13 = lVar13 + 0x98;
    } while (lVar13 != 0x750);
    plVar16[0xf1] = (long)(plVar16 + 0xf3);
    plVar16[0xf2] = 0x80;
    *(undefined1 *)(plVar16 + 0xf3) = 0;
    *(undefined4 *)(plVar16 + 0xf0) = 0;
    plVar16[0x282b] = 0;
    plVar16[0x282a] = 0;
    plVar16[0x2829] = 0;
    plVar16[0x2828] = 0;
    plVar16[0x2827] = 0;
    plVar16[0x2826] = 0;
    plVar16[0x10d] = 0;
    plVar16[0x10c] = 0;
    plVar16[0x10b] = 0;
    plVar16[0x10a] = 0;
    plVar16[0x109] = 0;
    plVar16[0x108] = 0;
    plVar16[0x107] = 0;
    plVar16[0x106] = 0;
    plVar16[0x105] = 0;
    plVar16[0x104] = 0;
    plVar16[0x103] = 0;
    _memset(plVar16 + 0x10e,0xff,0x138b8);
    plVar16[0x2825] = 0;
    plVar16[0x282c] = 0;
    plVar16[0x2830] = 0;
    *(undefined4 *)(plVar16 + 0x2831) = 1;
    *(undefined4 *)(plVar16 + 0x282f) = 0;
    *(undefined4 *)(plVar16 + 0x2832) = 0;
    plVar16[0x2833] = 0;
    *(undefined4 *)(plVar16 + 0x2834) = 1;
    plVar16[0x2849] = 0;
    plVar16[0x2848] = 0;
    plVar16[0x2847] = 0;
    plVar16[0x284b] = (long)(plVar16 + 0x284d);
    plVar16[0x284c] = 0x80;
    *(undefined1 *)(plVar16 + 0x284d) = 0;
    *(undefined4 *)(plVar16 + 0x284a) = 0;
    *(undefined4 *)(plVar16 + 0x285d) = 1;
    lVar13 = DAT_101843d98;
    plVar16[0x285e] = DAT_101843d98;
    *(undefined4 *)(plVar16 + 0x285f) = 1;
    plVar16[0x2860] = lVar13;
    plVar16[0x2863] = (long)(plVar16 + 0x2865);
    plVar16[0x2864] = 0x80;
    *(undefined1 *)(plVar16 + 0x2865) = 0;
    *(undefined4 *)(plVar16 + 0x2862) = 0;
    plVar16[0x2876] = (long)(plVar16 + 0x2878);
    plVar16[0x2877] = 0x80;
    *(undefined1 *)(plVar16 + 0x2878) = 0;
    *(undefined4 *)(plVar16 + 0x2875) = 0;
    *(undefined4 *)(plVar16 + 0x2891) = 1;
    plVar16[0x2892] = lVar13;
    plVar16[0x2899] = (long)(plVar16 + 0x289b);
    plVar16[0x289a] = 0x80;
    *(undefined1 *)(plVar16 + 0x289b) = 0;
    *(undefined4 *)(plVar16 + 0x2898) = 0;
    puVar20 = (undefined8 *)((long)plVar16 + 0x1455c);
    do {
      *puVar20 = 0x3f00000000000000;
      puVar20[1] = 0;
      puVar20 = puVar20 + 2;
    } while (puVar20 != (undefined8 *)((long)plVar16 + 0x1459c));
    lVar15 = 0x145e0;
    do {
      *(long *)((long)plVar16 + lVar15 + -0x10) = (long)plVar16 + lVar15;
      *(undefined8 *)((long)plVar16 + lVar15 + -8) = 0x80;
      *(undefined1 *)((long)plVar16 + lVar15) = 0;
      *(undefined4 *)((long)plVar16 + lVar15 + -0x18) = 0;
      lVar15 = lVar15 + 0x98;
    } while (lVar15 != 0x16390);
    plVar16[0x32a0] = (long)(plVar16 + 0x32a2);
    plVar16[0x32a1] = 0x80;
    *(undefined1 *)(plVar16 + 0x32a2) = 0;
    *(undefined4 *)(plVar16 + 0x329f) = 0;
    plVar16[0x32b4] = (long)(plVar16 + 0x32b6);
    plVar16[0x32b5] = 0x80;
    *(undefined1 *)(plVar16 + 0x32b6) = 0;
    *(undefined4 *)(plVar16 + 0x32b3) = 0;
    *(undefined4 *)(plVar16 + 0x32e5) = 0;
    plVar16[0x32e6] = (long)DAT_101843d90;
    plVar16[0x32f4] = 0;
    plVar16[0x32f3] = 0;
    plVar16[0x32f2] = 0;
    plVar16[0x3300] = (long)(plVar16 + 0x3302);
    plVar16[0x3301] = 0x80;
    *(undefined1 *)(plVar16 + 0x3302) = 0;
    *(undefined4 *)(plVar16 + 0x32ff) = 0;
    lVar15 = 0x198c8;
    do {
      *(long *)((long)plVar16 + lVar15 + -0x10) = (long)plVar16 + lVar15;
      *(undefined8 *)((long)plVar16 + lVar15 + -8) = 0x80;
      *(undefined1 *)((long)plVar16 + lVar15) = 0;
      *(undefined4 *)((long)plVar16 + lVar15 + -0x18) = 0;
      lVar15 = lVar15 + 0x98;
    } while (lVar15 != 0x19bc0);
    *(undefined4 *)(plVar16 + 0x3376) = 1;
    plVar16[0x3377] = lVar13;
    *(undefined1 *)(plVar16 + 0x329d) = 0;
    FUN_1009d6f44(plVar16);
    *(undefined8 *)((long)plVar16 + 0x194ec) = 0;
    plVar16[0x32c6] = 0;
    *(undefined4 *)(plVar16 + 0x32e7) = 0;
    *(undefined4 *)(plVar16 + 0x3378) = 0xffffffff;
    plVar16[0x283f] = 0;
    plVar16[0x2835] = 0;
    plVar16[0x2841] = 0;
    plVar16[0x2843] = 0;
    plVar16[0x2845] = 0;
    DAT_1018450c0 = plVar16;
    FUN_1009d6f44(plVar16);
    plVar16 = DAT_1018450c0;
    iVar11 = param_1[2];
    *(undefined4 *)DAT_1018450c0 = param_1[0xda];
    *(bool *)((long)plVar16 + 0xa4) = iVar11 - 2U < 3;
    FUN_100ab1816(plVar16 + 0x15,&DAT_103839528);
    *(undefined8 *)((long)plVar16 + 0x74c) = 0x100000000;
    *(undefined4 *)(plVar16 + 0xe7) = 0;
    *(undefined1 *)(plVar16 + 0xe9) = 1;
    plVar16[0xe8] = 2;
    plVar16[0xec] = 0;
    plVar16[0xeb] = 0;
    *(undefined1 *)(DAT_1018450c0 + 0x329d) = 1;
    *local_1448 = *local_1448 + 1;
    FUN_100ab16ee(&local_12d8,"ui_loading_setting_data");
    lVar13 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  case 2:
    FUN_1009d723e(DAT_1018450c0,DAT_101846cec);
    if (param_1[2] == 1) {
      lVar13 = DAT_1018450c0[0x2835];
      iVar11 = *(int *)((long)DAT_1018450c0 + 0x74c);
      local_1428 = param_3;
      FUN_100ab1754(local_1370,param_1 + 0xae);
      FUN_100ab1816(lVar13 + 8 + (long)iVar11 * 0x1070,local_1370);
      if (local_1368 != local_1358) {
        _free(local_1368);
      }
      FUN_100ab1816(DAT_1018450c0 + 1,param_1 + 0x88);
      param_3 = local_1428;
    }
    *param_2 = *param_2 + 1;
    FUN_100ab16ee(&local_12d8,"ui_loading_savegame_file");
    lVar13 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  case 3:
    iVar11 = 4;
    if (param_1[2] == 1) {
      plVar22 = *(long **)(param_1 + 0x60);
      local_1448 = param_2;
      (**(code **)(*plVar22 + 0xa0))(plVar22,local_138);
      DAT_101843d98 = CONCAT44(local_138[1],local_138[0]);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 4);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0xef);
      if (0x470 < DAT_102822d30) {
        (**(code **)(*plVar22 + 0x88))(plVar22,&DAT_101465194);
        (**(code **)(*plVar22 + 0x88))(plVar22,&DAT_101465198);
        (**(code **)(*plVar22 + 0x88))(plVar22,&DAT_101465188);
        (**(code **)(*plVar22 + 0x88))(plVar22,&DAT_10146518c);
        (**(code **)(*plVar22 + 0x88))(plVar22,&DAT_101465190);
      }
      (**(code **)(*plVar22 + 0x90))(plVar22,plVar16 + 0x2892);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x2893);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x1449c);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x2894);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x144a4);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x2895);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x28ab);
      (**(code **)(*plVar22 + 0xb0))(plVar22,(long)plVar16 + 0x144ac);
      (**(code **)(*plVar22 + 0xb0))(plVar22,plVar16 + 0x2896);
      (**(code **)(*plVar22 + 0xb0))(plVar22,(long)plVar16 + 0x144b4);
      (**(code **)(*plVar22 + 0xb0))(plVar22,plVar16 + 0x2897);
      (**(code **)(*plVar22 + 0x78))(plVar22,plVar16 + 0x284a);
      (**(code **)(*plVar22 + 0xa8))(plVar22,plVar16 + 0x2861);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x288c);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x141cc);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x2837);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x141bc);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x14464);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x1446c);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x288e);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x14474);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x288b);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x1445c);
      (**(code **)(*plVar22 + 0x78))(plVar22,plVar16 + 0x2898);
      iVar11 = *(int *)((long)plVar16 + 0x144d4);
      if (0 < iVar11) {
        lVar13 = 0;
        do {
          if (*(char *)(plVar16[0x2899] + lVar13) == '_') {
            *(undefined1 *)(plVar16[0x2899] + lVar13) = 0x20;
            iVar11 = *(int *)((long)plVar16 + 0x144d4);
          }
          lVar13 = lVar13 + 1;
        } while (lVar13 < iVar11);
      }
      if ((iVar11 != 0) && (iVar11 = _strcmp((char *)plVar16[0x2899],"-1"), iVar11 == 0)) {
        FUN_100ab186c(plVar16 + 0x2898,"");
      }
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x197b4);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x32f7);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x197bc);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x32f8);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x197c4);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x32f9);
      (**(code **)(*plVar22 + 0x90))(plVar22,plVar16 + 0x285e);
      (**(code **)(*plVar22 + 0xb0))(plVar22,plVar16 + 0x2889);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x14454);
      (**(code **)(*plVar22 + 0x88))(plVar22,plVar16 + 0x288a);
      (**(code **)(*plVar22 + 0x88))(plVar22,(long)plVar16 + 0x1444c);
      lVar13 = 0x1e0;
      do {
        (**(code **)(*plVar22 + 0x78))(plVar22,(long)plVar16 + lVar13);
        lVar13 = lVar13 + 0x98;
      } while (lVar13 != 0x738);
      local_1430 = param_1;
      local_1428 = param_3;
      FUN_1009dfbae(&DAT_10145d720,plVar22);
      local_1418 = plVar22;
      (**(code **)(*plVar22 + 0x88))(plVar22,local_1d0);
      plVar22 = local_1418;
      iVar11 = (int)plVar16[0x282f];
      if (iVar11 < local_1d0[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Load error: Number of triggers in file: %d, exceeds %d");
      }
      local_1410 = plVar16;
      if (0 < local_1d0[0]) {
        lVar15 = 0x188;
        lVar13 = 1;
        while( true ) {
          plVar17 = local_1418;
          if (lVar13 + -1 < (long)iVar11) {
            lVar39 = plVar16[0x2830];
            (**(code **)(*plVar22 + 0x88))(plVar22,lVar39 + -0x17c + lVar15);
            (**(code **)(*plVar22 + 0x90))(plVar22,lVar39 + -0x20 + lVar15);
            (**(code **)(*plVar22 + 0x90))(plVar22,lVar39 + -0x10 + lVar15);
            plVar16 = local_1410;
            (**(code **)(*plVar22 + 0x90))(plVar22,lVar39 + lVar15);
          }
          else {
            local_12b0 = local_12a0;
            local_12a8 = 0x80;
            local_12a0[0] = 0;
            local_12b8 = (ulong *)((ulong)local_12b8 & 0xffffffff00000000);
            local_12c8 = (ulong **)0x0;
            local_12c0 = (ulong *)((ulong)local_12c0 & 0xffffff0000000000);
            local_1208 = local_11f8;
            local_1200 = 0x80;
            local_11f8[0] = 0;
            local_1210[0] = 0;
            local_1220 = (uint *)0x0;
            local_1218 = local_1218 & 0xffffff0000000000;
            local_1178 = 0;
            local_1170 = DAT_101843d90;
            local_1168 = 0;
            local_1160 = DAT_101843d90;
            local_1158 = 0;
            local_1150[0] = DAT_101843d90;
            local_12d0 = (ulong **)((ulong)local_12d0 & 0xffffffff);
            (**(code **)(*local_1418 + 0x88))(local_1418,(long)&local_12d0 + 4);
            (**(code **)(*plVar17 + 0x90))(plVar17,&local_1170);
            (**(code **)(*plVar17 + 0x90))(plVar17,&local_1160);
            (**(code **)(*plVar17 + 0x90))(plVar17,local_1150);
            FUN_1008db236(&local_1220);
            FUN_1008db236(&local_12c8);
          }
          if (local_1d0[0] <= lVar13) break;
          iVar11 = (int)plVar16[0x282f];
          lVar15 = lVar15 + 400;
          lVar13 = lVar13 + 1;
        }
      }
      (**(code **)(*local_1418 + 0x88))(local_1418,local_1d0);
      iVar11 = (int)plVar16[0x2832];
      if (iVar11 < local_1d0[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Load error: Number of simple triggers in file: %d, exceeds %d");
      }
      if (0 < local_1d0[0]) {
        lVar15 = 0xb8;
        lVar13 = 1;
        while( true ) {
          if (lVar13 + -1 < (long)iVar11) {
            (**(code **)(*local_1418 + 0x90))(local_1418,local_1410[0x2833] + lVar15);
          }
          else {
            local_12b0 = (undefined1 *)0x80;
            local_12a8 = local_12a8 & 0xffffffffffffff00;
            local_12c0 = (ulong *)((ulong)local_12c0 & 0xffffffff00000000);
            local_12d0 = (ulong **)0x0;
            local_12c8 = (ulong **)((ulong)local_12c8 & 0xffffff0000000000);
            local_1228[0] = 0;
            local_1220 = DAT_101843d90;
            local_12b8 = &local_12a8;
            (**(code **)(*local_1418 + 0x90))(local_1418,&local_1220);
            FUN_1008db236(&local_12d0);
          }
          if (local_1d0[0] <= lVar13) break;
          iVar11 = (int)local_1410[0x2832];
          lVar15 = lVar15 + 0xc0;
          lVar13 = lVar13 + 1;
        }
      }
      plVar16 = local_1418;
      (**(code **)(*local_1418 + 0x88))(local_1418,&local_12d8);
      if ((int)local_1410[0x2844] < (int)(uint)local_12d8) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Load error: Number of quests in file: %d, exceeds %d");
      }
      plVar22 = local_1410;
      if (0 < (int)(uint)local_12d8) {
        lVar15 = 0;
        lVar13 = 0xd88;
        do {
          lVar39 = plVar22[0x2843];
          (**(code **)(*plVar16 + 0x88))(plVar16,lVar39 + -0x9f0 + lVar13);
          (**(code **)(*plVar16 + 0x88))(plVar16,lVar39 + -0x14 + lVar13);
          (**(code **)(*plVar16 + 0x88))(plVar16,lVar39 + -0x18 + lVar13);
          (**(code **)(*plVar16 + 0xb0))(plVar16,lVar39 + -0x10 + lVar13);
          (**(code **)(*plVar16 + 0x78))(plVar16,lVar39 + -0xb28 + lVar13);
          (**(code **)(*plVar16 + 0x78))(plVar16,lVar39 + -0xbc0 + lVar13);
          (**(code **)(*plVar16 + 0x78))(plVar16,lVar39 + -0xc58 + lVar13);
          FUN_1009dfb1e(plVar16,lVar39 + -0x9e8 + lVar13);
          plVar22 = local_1410;
          FUN_1009dfbae(lVar39 + lVar13,plVar16);
          lVar15 = lVar15 + 1;
          lVar13 = lVar13 + 0xda0;
        } while (lVar15 < (int)(uint)local_12d8);
      }
      (**(code **)(*plVar16 + 0x88))(plVar16,&local_12d8);
      if ((int)plVar22[0x2846] < (int)(uint)local_12d8) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Load error: Number of info_pages in file: %d, exceeds %d");
      }
      if (0 < (int)(uint)local_12d8) {
        lVar15 = 0;
        lVar13 = 0x1c8;
        do {
          FUN_1009dfb1e(plVar16,plVar22[0x2845] + lVar13);
          lVar15 = lVar15 + 1;
          lVar13 = lVar13 + 0xb90;
        } while (lVar15 < (int)(uint)local_12d8);
      }
      (**(code **)(*plVar16 + 0x88))(plVar16,&local_12d8);
      if ((int)plVar22[0x2842] < (int)(uint)local_12d8) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Load error: Number of scenes in file: %d, exceeds %d");
      }
      if (0 < (int)(uint)local_12d8) {
        lVar15 = 0;
        lVar13 = 0x5278;
        do {
          FUN_1009dfbae(plVar22[0x2841] + lVar13,plVar16);
          lVar15 = lVar15 + 1;
          lVar13 = lVar13 + 0x5328;
        } while (lVar15 < (int)(uint)local_12d8);
      }
      (**(code **)(*plVar16 + 0x88))(plVar16,&local_12d8);
      uVar14 = (ulong)local_12d8 & 0xffffffff;
      if ((int)plVar22[0x2840] < (int)(uint)local_12d8) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Load error: Number of factions in file: %d, exceeds %d",
                      (ulong)local_12d8 & 0xffffffff);
      }
      if (0 < (int)(uint)local_12d8) {
        plVar22 = (long *)0x0;
        do {
          lVar13 = local_1410[0x283f];
          lVar15 = (long)plVar22 * 0xd48;
          local_1420 = plVar22;
          FUN_1009dfbae(lVar13 + 0x368 + lVar15,plVar16);
          if (0 < (int)uVar14) {
            uVar14 = uVar14 & 0xffffffff;
            lVar39 = lVar13 + 0x140 + lVar15;
            do {
              (**(code **)(*plVar16 + 0xb0))(plVar16,lVar39);
              lVar39 = lVar39 + 4;
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
          (**(code **)(*plVar16 + 0x78))(plVar16,lVar13 + lVar15);
          (**(code **)(*plVar16 + 0xa8))(plVar16,lVar13 + 0x98 + lVar15);
          (**(code **)(*plVar16 + 0x98))(plVar16,lVar13 + 0x13c + lVar15);
          (**(code **)(*plVar16 + 0x88))(plVar16,lVar13 + 0x344 + lVar15);
          FUN_1009dfb1e(plVar16,lVar13 + 0x380 + lVar15);
          plVar22 = (long *)((long)local_1420 + 1);
          uVar14 = (ulong)(int)(uint)local_12d8;
        } while ((long)plVar22 < (long)uVar14);
      }
      FUN_1008e045c(&DAT_10145cd20,"Loading tracks\n");
      (**(code **)(*plVar16 + 0x88))(plVar16,local_1d0);
      plVar22 = local_1410 + 0x2847;
      uVar24 = (ulong)local_1d0[0];
      lVar13 = local_1410[0x2847];
      lVar15 = local_1410[0x2848];
      lVar39 = lVar15 - lVar13 >> 2;
      uVar14 = lVar39 * -0x2c8590b21642c859;
      if (uVar14 < uVar24) {
        uVar37 = uVar24 + lVar39 * 0x2c8590b21642c859;
        if ((ulong)((local_1410[0x2849] - lVar15 >> 2) * -0x2c8590b21642c859) < uVar37) {
          if (local_1d0[0] < 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          lVar13 = local_1410[0x2849] - lVar13 >> 2;
          if ((ulong)(lVar13 * -0x2c8590b21642c859) < 0x1642c8590b21642) {
            uVar29 = lVar13 * -0x590b21642c8590b2;
            if (uVar29 < uVar24) {
              uVar29 = uVar24;
            }
          }
          else {
            uVar29 = 0x2c8590b21642c85;
          }
          FUN_10090f57e(&local_12d8,uVar29,uVar14,local_1410 + 0x2849);
          puVar36 = (undefined4 *)(uVar37 * 0x5c + (long)local_12c8);
          local_12d8 = (ulong **)local_1410[0x2847];
          ppuVar26 = (ulong **)local_1410[0x2848];
          if (ppuVar26 == local_12d8) {
            local_12c8 = local_12d8;
          }
          else {
            do {
              local_12d0 = (ulong **)((long)local_12d0 + -0x5c);
              ppuVar26 = (ulong **)((long)ppuVar26 + -0x5c);
              ppuVar30 = ppuVar26;
              ppuVar33 = local_12d0;
              for (lVar13 = 0x17; lVar13 != 0; lVar13 = lVar13 + -1) {
                *(undefined4 *)ppuVar33 = *(undefined4 *)ppuVar30;
                ppuVar30 = (ulong **)((long)ppuVar30 + (ulong)bVar40 * -8 + 4);
                ppuVar33 = (ulong **)((long)ppuVar33 + (ulong)bVar40 * -8 + 4);
              }
            } while (local_12d8 != ppuVar26);
            local_12d8 = (ulong **)local_1410[0x2847];
            local_12c8 = (ulong **)local_1410[0x2848];
          }
          local_1410[0x2847] = (long)local_12d0;
          local_1410[0x2848] = (long)puVar36;
          puVar6 = (ulong *)local_1410[0x2849];
          local_1410[0x2849] = (long)local_12c0;
          if (local_12c8 != local_12d8) {
            local_12c8 = (ulong **)
                         (~((ulong)((long)local_12c8 + (-0x5c - (long)local_12d8)) / 0x5c) * 0x5c +
                         (long)local_12c8);
          }
          local_12d0 = local_12d8;
          local_12c0 = puVar6;
          if (local_12d8 != (ulong **)0x0) {
            operator_delete(local_12d8);
          }
        }
        else {
          local_1410[0x2848] = lVar15 + uVar37 * 0x5c;
        }
      }
      else if (uVar24 < uVar14) {
        local_1410[0x2848] = lVar13 + uVar24 * 0x5c;
      }
      if (0 < local_1d0[0]) {
        lVar13 = 0;
        lVar15 = 0;
        do {
          lVar39 = *plVar22;
          plVar17 = (long *)(**(code **)(*plVar16 + 0xb0))(plVar16,lVar39 + lVar13);
          plVar17 = (long *)(**(code **)(*plVar17 + 0xb0))(plVar17,lVar39 + 4 + lVar13);
          (**(code **)(*plVar17 + 0xb0))(plVar17,lVar39 + 8 + lVar13);
          (**(code **)(*plVar16 + 0xb0))(plVar16,lVar39 + 0x10 + lVar13);
          plVar17 = (long *)(**(code **)(*plVar16 + 0xb0))(plVar16,lVar39 + 0x14 + lVar13);
          (**(code **)(*plVar17 + 0x88))(plVar17,lVar39 + 0x18 + lVar13);
          lVar15 = lVar15 + 1;
          lVar13 = lVar13 + 0x5c;
        } while (lVar15 < local_1d0[0]);
      }
      (**(code **)(*plVar16 + 0x88))(plVar16,local_1d0);
      if (DAT_103839478 < local_1d0[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Load error: Number of party_templates in file: %d, exceeds %d");
      }
      if (0 < local_1d0[0]) {
        lVar13 = 1;
        lVar15 = 0;
        while( true ) {
          if (lVar13 + -1 < (long)DAT_103839478) {
            FUN_1009e0382(DAT_103839470 + lVar15,local_1418);
          }
          else {
            local_12c8 = (ulong **)0x80;
            local_12c0 = (ulong *)((ulong)local_12c0 & 0xffffffffffffff00);
            local_12d8 = (ulong **)((ulong)local_12d8 & 0xffffffff00000000);
            local_1238 = local_1228;
            local_1230 = (uint **)0x80;
            local_1228[0] = local_1228[0] & 0xffffff00;
            local_1240 = 0;
            local_1118 = 0;
            local_1120 = 0;
            local_1128 = 0;
            local_12d0 = &local_12c0;
            FUN_1009e0382(&local_12d8,local_1418);
            FUN_10092005e(&local_12d8);
          }
          if (local_1d0[0] <= lVar13) break;
          lVar15 = lVar15 + 0x1c8;
          lVar13 = lVar13 + 1;
        }
      }
      plVar22 = local_1410;
      plVar16 = local_1410 + 0x10e;
      FUN_1009df280(plVar16,local_1418,1);
      local_1438 = plVar16;
      plVar22 = (long *)FUN_100909698(plVar16,(int)plVar22[0xe7]);
      plVar16 = local_1418;
      iVar11 = (int)plVar22[0x4f];
      if (0 < iVar11) {
        plVar17 = local_1410 + 0x2c9d;
        uVar14 = 0;
        local_1420 = plVar22;
        do {
          lVar13 = uVar14 * 0x20;
          if ((*(byte *)(local_1410[0x2835] + 0x268 +
                        (long)*(int *)(plVar22[0x4c] + 4 + lVar13) * 0x1070) & 0x10) == 0) {
            (**(code **)(*plVar16 + 0xb0))(plVar16,&local_12d8);
            (**(code **)(*plVar16 + 0x88))(plVar16,local_1d0);
            if (uVar14 < 0x20) {
              lVar15 = local_1420[0x4c];
              *(uint *)(lVar15 + 0x18 + lVar13) = (uint)local_12d8;
              *(int *)(lVar15 + 0x14 + lVar13) = local_1d0[0];
              lVar13 = 0;
              do {
                (**(code **)(*plVar16 + 0x88))(plVar16,(long)plVar17 + lVar13);
                lVar13 = lVar13 + 4;
              } while (lVar13 != 0x80);
            }
            iVar11 = (int)local_1420[0x4f];
            plVar22 = local_1420;
          }
          uVar14 = uVar14 + 1;
          plVar17 = plVar17 + 0x10;
        } while ((long)uVar14 < (long)iVar11);
      }
      if (0 < *(int *)((long)local_1410 + 0x1412c)) {
        uVar14 = 0;
        do {
          lVar13 = *(long *)(local_1410[0x2829] + (uVar14 >> 4) * 8);
          lVar15 = (ulong)((uint)uVar14 & 0xf) * 0x5e10;
          if (*(int *)(lVar13 + 8 + lVar15) == 1) {
            puVar23 = (uint *)(lVar13 + 0xc + lVar15);
            goto LAB_1009d64b5;
          }
          uVar31 = (uint)uVar14 + 1;
          uVar14 = (ulong)uVar31;
        } while ((int)uVar31 < *(int *)((long)local_1410 + 0x1412c));
      }
      puVar23 = (uint *)(local_1410 + 0x282c);
LAB_1009d64b5:
      local_12d8 = (ulong **)CONCAT44(local_12d8._4_4_,*puVar23);
      plVar16 = local_1418;
      if (*puVar23 < *(uint *)(local_1410 + 0x282c)) {
        plVar22 = local_1438;
        local_1458 = (uint *)(local_1410 + 0x282c);
        do {
          lVar13 = FUN_100909698(plVar22);
          if (-1 < *(int *)(lVar13 + 0x2a8)) {
            lVar13 = FUN_100909698(plVar22,(ulong)local_12d8 & 0xffffffff);
            iVar11 = FUN_10090e124(plVar22,*(undefined4 *)(lVar13 + 0x2a8));
            if (iVar11 == 0) {
              lVar13 = FUN_100909698(plVar22,(ulong)local_12d8 & 0xffffffff);
              *(undefined4 *)(lVar13 + 0x2a8) = 0xffffffff;
            }
          }
          lVar13 = FUN_100909698(plVar22,(ulong)local_12d8 & 0xffffffff);
          if (*(long *)(lVar13 + 0x298) != *(long *)(lVar13 + 0x290)) {
            lVar13 = FUN_100909698(plVar22,(ulong)local_12d8 & 0xffffffff);
            iVar11 = (int)((ulong)(*(long *)(lVar13 + 0x298) - *(long *)(lVar13 + 0x290)) >> 2) + -1
            ;
            if (-1 < iVar11) {
              plVar17 = (long *)(long)iVar11;
              lVar13 = (long)plVar17 * 4;
              lVar15 = 1;
              local_1420 = plVar17;
              do {
                lVar39 = FUN_100909698(plVar22,(ulong)local_12d8 & 0xffffffff);
                iVar11 = FUN_10090e124(plVar22,*(undefined4 *)(*(long *)(lVar39 + 0x290) + lVar13));
                if (iVar11 == 0) {
                  lVar28 = FUN_100909698(plVar22,(ulong)local_12d8 & 0xffffffff);
                  lVar39 = FUN_100909698(plVar22,(ulong)local_12d8 & 0xffffffff);
                  lVar39 = *(long *)(lVar39 + 0x290);
                  pvVar12 = (void *)(lVar39 + 4 + lVar13);
                  sVar27 = *(long *)(lVar28 + 0x298) - (long)pvVar12;
                  lVar25 = (long)sVar27 >> 2;
                  if (lVar25 != 0) {
                    _memmove((void *)(lVar39 + lVar13),pvVar12,sVar27);
                  }
                  *(long *)(lVar28 + 0x298) = lVar39 + lVar25 * 4 + lVar13;
                  plVar17 = local_1420;
                  plVar22 = local_1438;
                  plVar16 = local_1418;
                }
                lVar13 = lVar13 + -4;
                lVar39 = lVar15 + -1;
                lVar15 = lVar15 + -1;
              } while (0 < (long)plVar17 + lVar39);
            }
          }
          FUN_1009095c4(plVar22,&local_12d8);
        } while ((uint)local_12d8 < *local_1458);
      }
      plVar22 = local_1410 + 0x106;
      if (*(int *)((long)local_1410 + 0x834) != 0) {
        FUN_1009e02de(plVar22);
      }
      (**(code **)(*plVar16 + 0x88))(plVar16,local_1d0);
      (**(code **)(*plVar16 + 0x88))(plVar16,(long)local_1410 + 0x86c);
      local_12d8 = (ulong **)((ulong)local_12d8 & 0xffffffff00000000);
      if (0 < local_1d0[0]) {
        do {
          FUN_1009194d2(plVar22);
          iVar11 = (uint)local_12d8 + 1;
          local_12d8 = (ulong **)CONCAT44(local_12d8._4_4_,iVar11);
        } while (iVar11 < local_1d0[0]);
      }
      FUN_1009e02de(plVar22);
      local_1420 = local_1410 + 0x107;
      FUN_100921250(local_1420,0);
      plVar17 = local_1410;
      plVar16 = local_1418;
      local_12d8 = (ulong **)((ulong)local_12d8 & 0xffffffff00000000);
      if (0 < local_1d0[0]) {
        uVar31 = 0;
        do {
          lVar13 = *(long *)(plVar17[0x10a] + (ulong)(uVar31 >> 4) * 8);
          lVar15 = (ulong)(uVar31 & 0xf) * 0x130;
          (**(code **)(*plVar16 + 0x88))(plVar16,local_268);
          *(int *)(lVar13 + 8 + lVar15) = local_268[0];
          if (local_268[0] == 0) {
            piVar2 = (int *)plVar17[0x108];
            if (piVar2 == (int *)plVar17[0x109]) {
              FUN_1008e56ae(local_1420,&local_12d8);
            }
            else {
              *piVar2 = (uint)local_12d8;
              plVar17[0x108] = (long)(piVar2 + 1);
            }
          }
          else {
            *(uint *)plVar22 = (uint)local_12d8 + 1;
            (**(code **)(*(long *)(lVar13 + lVar15) + 0x10))();
            (**(code **)(*plVar16 + 0x88))(plVar16,lVar13 + 0x10 + lVar15);
            (**(code **)(*plVar16 + 0x78))(plVar16,lVar13 + 0x18 + lVar15);
            (**(code **)(*plVar16 + 0x88))(plVar16,lVar13 + 0x14 + lVar15);
            plVar18 = (long *)(**(code **)(*plVar16 + 0xb0))(plVar16,lVar13 + 0xb0 + lVar15);
            (**(code **)(*plVar18 + 0xb0))(plVar18,lVar13 + 0xb4 + lVar15);
            plVar18 = (long *)(**(code **)(*plVar16 + 0xb0))(plVar16,lVar13 + 0xb8 + lVar15);
            (**(code **)(*plVar18 + 0xb0))(plVar18,lVar13 + 0xbc + lVar15);
            plVar18 = (long *)(**(code **)(*plVar16 + 0xb0))(plVar16,lVar13 + 0xc0 + lVar15);
            (**(code **)(*plVar18 + 0xb0))(plVar18,lVar13 + 0xc4 + lVar15);
            (**(code **)(*plVar16 + 0x88))(plVar16,lVar13 + 0xf0 + lVar15);
            (**(code **)(*plVar16 + 0x88))(plVar16,lVar13 + 0xf4 + lVar15);
            (**(code **)(*plVar16 + 0x90))(plVar16,lVar13 + 0x100 + lVar15);
            (**(code **)(*plVar16 + 0xb0))(plVar16,lVar13 + 0x108 + lVar15);
          }
          uVar31 = (uint)local_12d8 + 1;
          local_12d8 = (ulong **)CONCAT44(local_12d8._4_4_,uVar31);
        } while ((int)uVar31 < local_1d0[0]);
      }
      (**(code **)(*local_1418 + 0x88))(local_1418,local_1d0);
      iVar11 = (int)local_1410[0x2836];
      if (iVar11 < local_1d0[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Load error: Invalid number of troops: %d");
      }
      if (0 < local_1d0[0]) {
        lVar13 = 0;
        while( true ) {
          if (lVar13 < iVar11) {
            FUN_1009dff26(lVar13 * 0x1070 + local_1410[0x2835],local_1418);
          }
          else {
            FUN_1009e0176(&local_12d8);
            FUN_1009dff26(&local_12d8,local_1418);
            if (local_280 != (void *)0x0) {
              local_278 = local_280;
              operator_delete(local_280);
            }
            lVar15 = 0x980;
            do {
              if (auStack_cd8 + lVar15 != *(undefined1 **)((long)auStack_ce8 + lVar15)) {
                _free(*(undefined1 **)((long)auStack_ce8 + lVar15));
              }
              lVar15 = lVar15 + -0x98;
            } while (lVar15 != 0);
            if (local_1100 != local_10f0) {
              _free(local_1100);
            }
            if (local_1198 != local_1188) {
              _free(local_1198);
            }
            if (local_1230 != &local_1220) {
              _free(local_1230);
            }
            if (local_12c8 != &local_12b8) {
              _free(local_12c8);
            }
          }
          lVar13 = lVar13 + 1;
          if (local_1d0[0] <= lVar13) break;
          iVar11 = (int)local_1410[0x2836];
        }
      }
      plVar16 = local_1418;
      lVar13 = 0x1d0;
      do {
        (**(code **)(*plVar16 + 0x88))(plVar16,(long)&DAT_1038345a0 + lVar13);
        lVar13 = lVar13 + 0x1e0;
      } while (lVar13 != 0x5090);
      (**(code **)(*plVar16 + 0x88))(plVar16,local_1d0);
      if (DAT_1028261f0 < local_1d0[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Load error: Invalid number of item kinds: %d");
      }
      if (0 < local_1d0[0]) {
        lVar15 = 0x210;
        lVar13 = 1;
        while( true ) {
          if (lVar13 + -1 < (long)DAT_1028261f0) {
            FUN_1009dfbae(DAT_1028261e8 + lVar15,plVar16);
          }
          else {
            FUN_1009dfdb0(&local_12d8);
            FUN_1009dfbae(local_10c8,plVar16);
            FUN_10091fc5e(&local_12d8);
          }
          if (local_1d0[0] <= lVar13) break;
          lVar15 = lVar15 + 0xd28;
          lVar13 = lVar13 + 1;
        }
      }
      plVar22 = local_1410;
      (**(code **)(*plVar16 + 0xa0))
                (plVar16,local_1410[0x2835] + 0x600 +
                         (long)*(int *)((long)local_1410 + 0x74c) * 0x1070);
      (**(code **)(*plVar16 + 0xa0))
                (plVar16,plVar22[0x2835] + 0x608 + (long)*(int *)((long)plVar22 + 0x74c) * 0x1070);
      (**(code **)(*plVar16 + 0x88))(plVar16,plVar22 + 0xeb);
      (**(code **)(*plVar16 + 0x88))(plVar16,plVar22 + 0xec);
      (**(code **)(*plVar16 + 0x88))(plVar16,(long)plVar22 + 0x75c);
      (**(code **)(*plVar16 + 0x88))(plVar16,(long)plVar22 + 0x764);
      puVar36 = local_1430;
      (**(code **)(**(long **)(local_1430 + 0x60) + 0x110))();
      param_3 = local_1428;
      puVar20 = *(undefined8 **)(puVar36 + 0x60);
      if (puVar20 != (undefined8 *)0x0) {
        *puVar20 = &PTR_FUN_1012c2740;
        if ((undefined8 *)puVar20[0x17] != puVar20 + 0x19) {
          _free((undefined8 *)puVar20[0x17]);
        }
        if ((undefined8 *)puVar20[2] != puVar20 + 4) {
          _free((undefined8 *)puVar20[2]);
        }
        operator_delete(puVar20);
      }
      *(undefined8 *)(puVar36 + 0x60) = 0;
      iVar11 = *local_1448 + 1;
      param_2 = local_1448;
    }
    *param_2 = iVar11;
    FUN_100ab16ee(&local_12d8,"ui_loading_map_file");
    lVar13 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  case 4:
    uVar31 = param_1[2];
    local_1448 = param_2;
    if ((uVar31 < 5) && (uVar31 != 1)) {
      local_1c8 = local_1b8;
      local_1c0 = 0x80;
      local_1b8[0] = 0;
      local_1d0[0] = 0;
      local_260 = local_250;
      local_258 = 0x80;
      local_250[0] = 0;
      local_268[0] = 0;
      FUN_1009df1be(&DAT_10145ce78);
      DAT_101843d98 = 600000;
      lVar13 = (long)(int)plVar16[0x282f];
      if (0 < lVar13) {
        plVar22 = (long *)(plVar16[0x2830] + 0x168);
        do {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          *plVar22 = (long)(&DAT_101843d90)[(int)plVar22[-1]] -
                     (long)(int)(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                                 *(float *)(plVar22 + -0x2d) * 100000.0);
          plVar22 = plVar22 + 0x32;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      lVar13 = (long)(int)plVar16[0x2832];
      if (0 < lVar13) {
        plVar22 = (long *)(plVar16[0x2833] + 0xb8);
        do {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          *plVar22 = (long)(&DAT_101843d90)[(int)plVar22[-1]] -
                     (long)(int)(((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                                 *(float *)(plVar22 + -0x17) * 100000.0);
          plVar22 = plVar22 + 0x18;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      plVar16[0x2892] = (long)(&DAT_101843d90)[(int)plVar16[0x2891]] + -600000;
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      *(uint *)((long)plVar16 + 4) = DAT_1012c4b10 >> 0x10 & 0x7fff;
      *(undefined4 *)(plVar16 + 0x14) = 0;
      plVar16[0x3377] = (long)(&DAT_101843d90)[(int)plVar16[0x3376]];
      if (DAT_101465200 == 0) {
        lVar13 = 0;
        do {
          *(undefined4 *)(*(long *)((long)&DAT_101846b18 + lVar13) + 0xc) = 0;
          lVar13 = lVar13 + 8;
        } while (lVar13 != 0x100);
      }
      *(undefined4 *)(plVar16 + 0x2893) = 0;
      *(undefined4 *)(plVar16 + 0x28ab) = 0xffffffff;
      *(undefined8 *)((long)plVar16 + 0x144a4) = 0xffffffffffffffff;
      *(undefined8 *)((long)plVar16 + 0x1449c) = 0xffffffffffffffff;
      *(undefined4 *)(plVar16 + 0x283c) = 0;
      local_12c8 = &local_12b8;
      local_12c0 = (ulong *)0x80;
      local_12b8 = (ulong *)((ulong)local_12b8 & 0xffffffffffffff00);
      local_12d0 = (ulong **)((ulong)local_12d0 & 0xffffffff00000000);
      local_1220 = local_1210;
      local_1218 = 0x80;
      local_1210[0] = local_1210[0] & 0xffffff00;
      local_1228[0] = 0;
      local_1188[0] = '\x01';
      local_1190 = 0;
      local_1238 = (uint *)((ulong)local_1238 & 0xffffff0000000000);
      local_1230 = (uint **)((ulong)local_1230 & 0xffffff0000000000);
      local_12d8 = (ulong **)&PTR_FUN_1012c2848;
      local_1428 = param_3;
      uVar35 = FUN_1009b8990(plVar16,"parties.txt");
      cVar9 = FUN_100923420(&local_12d8,uVar35);
      if (cVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Unable to open %s",uVar35);
      }
      FUN_100923e14(&local_12d8,local_1d0);
      FUN_100923e14(&local_12d8,local_268);
      FUN_100923f78(&local_12d8,&local_1464);
      FUN_1009df280(plVar16 + 0x10e,&local_12d8,0);
      local_1188[0] = '\x01';
      lVar13 = FUN_100909698(plVar16 + 0x10e);
      *(undefined4 *)(lVar13 + 0x218) = 0x80;
      lVar13 = (long)DAT_103839478;
      if (0 < lVar13) {
        puVar20 = (undefined8 *)(DAT_103839470 + 0x144);
        do {
          *puVar20 = 0;
          *(undefined4 *)(puVar20 + 1) = 0;
          *(undefined8 *)((long)puVar20 + 0x74) = *(undefined8 *)((long)puVar20 + 0x6c);
          puVar20 = puVar20 + 0x39;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      lVar13 = (long)DAT_1028261f0;
      if (0 < lVar13) {
        puVar20 = (undefined8 *)(DAT_1028261e8 + 0x218);
        do {
          *puVar20 = puVar20[-1];
          puVar20 = puVar20 + 0x1a5;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
      }
      DAT_1012c4b10 = 0x5fe88;
      local_1418 = plVar16;
      if (0 < (int)plVar16[0x2836]) {
        plVar22 = (long *)0x0;
        local_1430 = param_1;
        do {
          if (plVar22 != (long *)0x0) {
            lVar13 = local_1418[0x2835];
            lVar15 = (long)plVar22 * 0x1070;
            piVar2 = (int *)(lVar13 + 0x2e0 + lVar15);
            iVar11 = piVar2[2] + 0x14;
            *piVar2 = iVar11;
            lVar39 = 0;
            do {
              iVar11 = iVar11 - piVar2[lVar39 + -0x14];
              *piVar2 = iVar11;
              lVar39 = lVar39 + 1;
            } while (lVar39 != 4);
            if (iVar11 < 0) {
              *piVar2 = 0;
              iVar11 = 0;
            }
            lVar39 = lVar13 + lVar15;
            iVar34 = piVar2[2] + 3;
            piVar3 = (int *)(lVar13 + 0x2dc + lVar15);
            *piVar3 = iVar34;
            puVar23 = &DAT_10383476c;
            uVar14 = 0;
            do {
              uVar31 = *(uint *)((ulong)((uint)(uVar14 >> 1) & 0x7ffffffc) + 0x2a0 + lVar39) >>
                       (((char)uVar14 -
                        (((byte)((char)(uVar14 >> 0x18) >> 7) >> 5) + (char)uVar14 & 0x38)) * '\x04'
                       & 0x1f) & 0xf;
              if ((int)*puVar23 < (int)uVar31) {
                uVar31 = *puVar23;
              }
              iVar34 = iVar34 - uVar31;
              *piVar3 = iVar34;
              uVar14 = uVar14 + 1;
              puVar23 = puVar23 + 0x78;
            } while (uVar14 != 0x2a);
            if (iVar34 < 0) {
              *piVar3 = 0;
              iVar34 = 0;
            }
            if (iVar11 != 0) {
              do {
                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                uVar14 = (ulong)(DAT_1012c4b10 >> 0x10 & 3);
                FUN_10099cf7a(lVar39,uVar14,*(int *)(lVar39 + 0x290 + uVar14 * 4) + 1);
                *piVar2 = *piVar2 + -1;
              } while (*piVar2 != 0);
              iVar34 = *piVar3;
            }
            bVar38 = false;
            iVar11 = 0;
            do {
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              if (iVar34 < 1) break;
              uVar10 = (DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x2a;
              uVar31 = *(uint *)(lVar39 + 0x2a0 + (ulong)(uVar10 >> 3) * 4) >>
                       (((byte)uVar10 & 7) << 2) & 0xf;
              if ((int)uVar31 < (int)(&DAT_10383476c)[(ulong)uVar10 * 0x78]) {
                FUN_10096ca60(lVar39,uVar10,uVar31 + 1);
                iVar34 = *piVar3 + -1;
                *piVar3 = iVar34;
              }
              else {
                bVar8 = true;
                if (iVar11 < 10000) {
                  bVar8 = bVar38;
                }
                bVar38 = bVar8;
                iVar11 = iVar11 + 1;
              }
            } while (!bVar38);
          }
          plVar16 = local_1418;
          lVar13 = local_1418[0x2835];
          lVar15 = (long)plVar22 * 0x1070;
          uVar14 = *(ulong *)(lVar13 + 0x268 + lVar15);
          uVar31 = (uint)uVar14;
          local_1410 = plVar22;
          if ((uVar14 & 0x10) != 0) {
            FUN_100946dd8(lVar13 + lVar15,0xffffffff,0,0,0);
            lVar13 = plVar16[0x2835];
            uVar31 = (uint)*(undefined8 *)(lVar13 + 0x268 + lVar15);
          }
          param_1 = local_1430;
          if ((short)uVar31 < 0) {
            local_1420 = (long *)(lVar13 + 0x600 + lVar15);
            FUN_10090db10(&DAT_1037df820);
            uVar31 = DAT_1037df82c;
            iVar11 = DAT_1037df824;
            local_1460._0_4_ = (float)DAT_1037df820;
            local_1440 = CONCAT44(local_1440._4_4_,DAT_1037df834);
            local_1458 = (uint *)CONCAT44(local_1458._4_4_,DAT_1037df950);
            local_1438 = (long *)CONCAT44(local_1438._4_4_,DAT_1037df954);
            _memcpy(local_138,&DAT_1037df854,0xfc);
            param_1 = local_1430;
            FUN_10090db10(&DAT_1037df820,lVar13 + 0x620 + lVar15);
            local_1468 = uVar31;
            uVar31 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            local_144c = (float)(DAT_1037df824 - iVar11) *
                         ((float)((uVar31 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
            fVar21 = (float)_floorf();
            iVar34 = (int)(float)local_1460;
            DAT_1037df824 = (int)fVar21 + iVar11 + (uint)(0.5 < local_144c - fVar21);
            uVar31 = uVar31 * 0x343fd + 0x269ec3;
            local_144c = (float)(DAT_1037df820 - (int)(float)local_1460) *
                         ((float)((uVar31 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
            fVar21 = (float)_floorf();
            DAT_1037df820 = (int)fVar21 + iVar34 + (uint)(0.5 < local_144c - fVar21);
            uVar10 = uVar31 * 0x343fd + 0x269ec3;
            iVar11 = (int)(float)local_1440;
            local_1460 = CONCAT44(local_1460._4_4_,
                                  (float)(DAT_1037df834 - (int)(float)local_1440) *
                                  ((float)((uVar10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0));
            DAT_1012c4b10 = uVar10;
            fVar21 = (float)_floorf();
            uVar31 = local_1468;
            DAT_1037df834 = (int)fVar21 + iVar11 + (uint)(0.5 < (float)local_1460 - fVar21);
            DAT_1037df82c = 0xffffffff;
            lVar13 = *(long *)(DAT_1037df838 + 0x428 + (long)DAT_1037df828 * 0x478);
            lVar39 = *(long *)(lVar13 + 0xb0 + (long)DAT_1037df834 * 0x150);
            iVar11 = (int)((ulong)(*(long *)(lVar13 + 0xb8 + (long)DAT_1037df834 * 0x150) - lVar39)
                          >> 2);
            if (iVar11 < 1) {
              uVar10 = uVar10 * 0x343fd + 0x269ec3;
              local_1440 = CONCAT44(local_1440._4_4_,
                                    (float)(int)~local_1468 *
                                    ((float)((uVar10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0));
              DAT_1012c4b10 = uVar10;
              fVar21 = (float)_floorf();
              DAT_1037df82c = (int)fVar21 + uVar31 + (uint)(0.5 < (float)local_1440 - fVar21);
            }
            else {
              if (iVar11 == 1) {
                uVar14 = 0;
              }
              else {
                uVar10 = uVar10 * 0x343fd + 0x269ec3;
                uVar14 = (long)(ulong)(uVar10 >> 0x10 & 0x7fff) % (long)iVar11 & 0xffffffff;
              }
              DAT_1037df82c = *(uint *)(lVar39 + uVar14 * 4);
            }
            uVar31 = uVar10 * 0x343fd + 0x269ec3;
            DAT_1037df950 =
                 (DAT_1037df950 - local_1458._0_4_) *
                 ((float)((uVar31 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) + local_1458._0_4_;
            DAT_1012c4b10 = uVar31 * 0x343fd + 0x269ec3;
            DAT_1037df954 =
                 (DAT_1037df954 - local_1438._0_4_) *
                 ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) + local_1438._0_4_;
            lVar13 = 0xd;
            do {
              uVar31 = DAT_103886bec * 0x1ddcf5f + 0x1cf5af52;
              DAT_103886bec = uVar31 * 0x1ddcf5f + 0x1cf5af52;
              (&DAT_1037df820)[lVar13] =
                   (int)(((float)(&DAT_1037df820)[lVar13] - afStack_16c[lVar13]) *
                         ((float)(DAT_103886bec % 0x3dc9) / 15817.0 +
                         (float)(uVar31 % 0x3dc9) / 15817.0) * 0.5 + afStack_16c[lVar13]);
              lVar13 = lVar13 + 1;
            } while (lVar13 != 0x4c);
            FUN_10090dc2a();
            lVar13 = plVar16[0x2835];
            uVar31 = (uint)*(undefined8 *)(lVar13 + 0x268 + lVar15);
          }
          uVar10 = uVar31 >> 0x1a & 1;
          if ((uVar31 & 0x1000400) == 0x1000400) {
            uVar10 = 2;
          }
          *(uint *)(lVar13 + 0x2ec + lVar15) = uVar10;
          plVar22 = (long *)((long)local_1410 + 1);
        } while ((long)plVar22 < (long)(int)plVar16[0x2836]);
      }
      FUN_100ab16ee(local_138,"ui_group_1");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar13 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar13 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(plVar16 + 0x3c,lVar13);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_2");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar13 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar13 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(plVar16 + 0x4f,lVar13);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_3");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar13 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar13 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(plVar16 + 0x62,lVar13);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_4");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar13 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar13 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(plVar16 + 0x75,lVar13);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_5");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar13 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar13 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(plVar16 + 0x88,lVar13);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_6");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar13 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar13 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(plVar16 + 0x9b,lVar13);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_7");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar13 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar13 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(plVar16 + 0xae,lVar13);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_8");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar13 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar13 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(plVar16 + 0xc1,lVar13);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_9");
      FUN_100919c3a(&DAT_1014652a0,local_138);
      FUN_100ab186c(plVar16 + 0xd4);
      if (local_130 != local_120) {
        _free(local_130);
      }
      DAT_1012c4b10 = _SDL_GetTicks();
      plVar22 = plVar16 + 0x2c9d;
      lVar13 = 0;
      do {
        lVar15 = 0;
        do {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          *(uint *)((long)plVar22 + lVar15 * 4) = DAT_1012c4b10 >> 0x10 & 0x7fff;
          lVar15 = lVar15 + 1;
        } while (lVar15 != 0x20);
        lVar13 = lVar13 + 1;
        plVar22 = plVar22 + 0x10;
      } while (lVar13 != 0x20);
      lVar13 = plVar16[0x2835];
      iVar11 = *(int *)((long)plVar16 + 0x74c);
      FUN_100ab16ee(local_138,"");
      FUN_100ab1816(lVar13 + 8 + (long)iVar11 * 0x1070,local_138);
      if (local_130 != local_120) {
        _free(local_130);
      }
      plVar16 = local_1418;
      if (DAT_101465200 != 0) {
        FUN_10096ca60((long)*(int *)((long)local_1418 + 0x74c) * 0x1070 + local_1418[0x2835],1,3);
        FUN_10096ca60((long)*(int *)((long)plVar16 + 0x74c) * 0x1070 + plVar16[0x2835],2,2);
      }
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar31 = DAT_1012c4b10 >> 0x10 & 0x7fff;
      lVar13 = plVar16[0x2835];
      uVar14 = (ulong)*(int *)((long)plVar16 + 0x74c);
      lVar15 = uVar14 * 0x1070;
      *(uint *)(lVar13 + 0x2d4 + lVar15) = uVar31 + 0x6b + (uVar31 / 0x32) * -0x32;
      *(undefined4 *)(lVar13 + 0x5f0 + lVar15) = 0;
      uVar31 = *(ushort *)(lVar13 + 0x2b2 + lVar15) & 0xf;
      if ((int)DAT_103838aec < (int)uVar31) {
        uVar31 = DAT_103838aec;
      }
      *(float *)(lVar13 + 0x2d8 + lVar15) =
           (float)(int)(*(int *)(lVar13 + 0x290 + lVar15) + 0x23 + uVar31 * 2);
      *(undefined8 *)(lVar13 + 0x2dc + lVar15) = 0x400000004;
      *(undefined4 *)(lVar13 + 0x2e4 + lVar15) = 10;
      for (uVar31 = 0; FUN_10096ca60((long)(int)uVar14 * 0x1070 + lVar13,uVar31,0), uVar31 < 0x29;
          uVar31 = uVar31 + 1) {
        lVar13 = plVar16[0x2835];
        uVar14 = (ulong)*(uint *)((long)plVar16 + 0x74c);
      }
      FUN_1009b7f2a(plVar16);
      local_12d8 = (ulong **)&PTR_FUN_1012c2740;
      if (local_1220 != local_1210) {
        _free(local_1220);
      }
      if (local_12c8 != &local_12b8) {
        _free(local_12c8);
      }
      if (local_260 != local_250) {
        _free(local_260);
      }
      param_3 = local_1428;
      if (local_1c8 != local_1b8) {
        _free(local_1c8);
      }
      _DAT_10145c120 = 0x300000008;
      uVar31 = *(uint *)(DAT_1018450c0 + 0x2840);
      _DAT_10145c12c = 0;
      DAT_10145c128 = 0;
      if (uVar31 != 0) {
        DAT_10145c128 = 0;
        do {
          DAT_10145c128 = DAT_10145c128 + 1;
          uVar31 = uVar31 >> 1;
        } while (uVar31 != 0);
      }
      uVar31 = (int)DAT_1018450c0[0x2836] + 1;
      if (uVar31 != 0) {
        _DAT_10145c12c = 0;
        do {
          _DAT_10145c12c = _DAT_10145c12c + 1;
          uVar31 = uVar31 >> 1;
        } while (uVar31 != 0);
      }
      _DAT_10145c134 = 0;
      uVar31 = DAT_1028261f0 + 1;
      _DAT_10145c130 = 0;
      if (uVar31 != 0) {
        _DAT_10145c130 = 0;
        do {
          _DAT_10145c130 = _DAT_10145c130 + 1;
          uVar31 = uVar31 >> 1;
        } while (uVar31 != 0);
      }
      if (DAT_102826200 != 0) {
        _DAT_10145c134 = 0;
        uVar31 = DAT_102826200;
        do {
          _DAT_10145c134 = _DAT_10145c134 + 1;
          uVar31 = uVar31 >> 1;
        } while (uVar31 != 0);
      }
      _DAT_10145c138 = 0;
      for (uVar31 = DAT_102826218; uVar31 != 0; uVar31 = uVar31 >> 1) {
        _DAT_10145c138 = _DAT_10145c138 + 1;
      }
      DAT_10145c13c = 5;
      uVar31 = param_1[2];
      if (uVar31 - 2 < 3) {
        lVar13 = DAT_1018450c0[0x2835];
        iVar11 = *(int *)((long)DAT_1018450c0 + 0x74c);
        FUN_100ab16ee(&local_12d8,"ui_player");
        uVar35 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
        FUN_100ab1754(local_1408,uVar35);
        FUN_100ab1816(lVar13 + 8 + (long)iVar11 * 0x1070,local_1408);
        if (local_1400 != local_13f0) {
          _free(local_1400);
        }
        if (local_12d0 != &local_12c0) {
          _free(local_12d0);
        }
        uVar31 = param_1[2];
      }
    }
    plVar16 = DAT_1018450c0;
    if ((2 < uVar31 - 2) && (DAT_101464738 == '\0')) {
      DAT_101464b68 = operator_new(0x90);
      DAT_101464b68[0xd] = 0;
      *(undefined4 *)(DAT_101464b68 + 0xe) = 0;
      DAT_101464b68[0xf] = 0;
      *(undefined4 *)(DAT_101464b68 + 0x10) = 0;
      *(undefined4 *)(DAT_101464b68 + 0x11) = 0;
      DAT_101464b68[0xb] = 0;
      DAT_101464b68[10] = 0;
      DAT_101464b68[9] = 0;
      DAT_101464b68[8] = 0;
      DAT_101464b68[7] = 0;
      DAT_101464b68[6] = 0;
      DAT_101464b68[5] = 0;
      DAT_101464b68[4] = 0;
      DAT_101464b68[3] = 0;
      DAT_101464b68[2] = 0;
      DAT_101464b68[1] = 0;
      *DAT_101464b68 = 0;
      local_12c8 = &local_12b8;
      local_12c0 = (ulong *)0x80;
      local_12b8 = (ulong *)((ulong)local_12b8 & 0xffffffffffffff00);
      local_12d0 = (ulong **)((ulong)local_12d0 & 0xffffffff00000000);
      local_1220 = local_1210;
      local_1218 = 0x80;
      local_1210[0] = local_1210[0] & 0xffffff00;
      local_1228[0] = 0;
      local_1188[0] = '\x01';
      local_1190 = 0;
      local_1238 = (uint *)((ulong)local_1238 & 0xffffff0000000000);
      local_1230 = (uint **)((ulong)local_1230 & 0xffffff0000000000);
      local_12d8 = (ulong **)&PTR_FUN_1012c2848;
      uVar35 = FUN_1009b8990(plVar16,"map.txt");
      cVar9 = FUN_100923420(&local_12d8,uVar35);
      if (cVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3("Unable to open %s",uVar35);
      }
      if (local_1188[0] == '\0') {
        local_1410 = DAT_101464b68;
        (*(code *)local_12d8[0x11])(&local_12d8,local_138);
        FUN_1009ded6c(local_1410,(long)(int)local_138[0]);
        local_1428 = param_3;
        if (0 < (int)local_138[0]) {
          lVar13 = *local_1410;
          lVar15 = 0;
          lVar39 = 0;
          do {
            plVar16 = (long *)(*(code *)local_12d8[0x16])(&local_12d8,lVar13 + lVar15);
            plVar16 = (long *)(**(code **)(*plVar16 + 0xb0))(plVar16,lVar13 + 4 + lVar15);
            (**(code **)(*plVar16 + 0xb0))(plVar16,lVar13 + 8 + lVar15);
            lVar13 = *local_1410;
            *(undefined4 *)(lVar13 + 0x20 + lVar15) = 0xbf800000;
            lVar39 = lVar39 + 1;
            lVar15 = lVar15 + 0x24;
          } while (lVar39 < (int)local_138[0]);
        }
        (*(code *)local_12d8[0x11])(&local_12d8,local_1d0);
        param_3 = local_1428;
        local_1418 = local_1410 + 3;
        FUN_1009dedaa(local_1418,(long)local_1d0[0]);
        if (0 < local_1d0[0]) {
          lVar13 = *local_1418;
          lVar15 = 0;
          local_1420 = (long *)0x4;
          do {
            lVar39 = lVar15 * 0x90;
            (*(code *)local_12d8[0x11])(&local_12d8,lVar13 + 0x24 + lVar39);
            plVar16 = local_1418;
            (*(code *)local_12d8[0x11])(&local_12d8,*local_1418 + 0x68 + lVar39);
            (*(code *)local_12d8[0x11])(&local_12d8,*plVar16 + lVar39);
            lVar13 = *plVar16;
            if (0 < *(int *)(lVar13 + lVar39)) {
              lVar28 = 0;
              plVar16 = local_1420;
              do {
                (*(code *)local_12d8[0x11])(&local_12d8,lVar13 + (long)plVar16);
                lVar28 = lVar28 + 1;
                lVar13 = *local_1418;
                plVar16 = (long *)((long)plVar16 + 4);
              } while (lVar28 < *(int *)(lVar13 + lVar39));
            }
            lVar15 = lVar15 + 1;
            local_1420 = local_1420 + 0x12;
            param_3 = local_1428;
          } while (lVar15 < local_1d0[0]);
        }
        FUN_10097ca80(local_1410);
        local_1188[0] = '\x01';
      }
      local_12d8 = (ulong **)&PTR_FUN_1012c2740;
      if (local_1220 != local_1210) {
        _free(local_1220);
      }
      if (local_12c8 != &local_12b8) {
        _free(local_12c8);
      }
    }
    plVar16 = DAT_1018450c0;
    iVar11 = (int)DAT_1018450c0[0x2836];
    if (0 < iVar11) {
      lVar15 = 0;
      lVar13 = 0;
      do {
        lVar39 = plVar16[0x2835];
        if ((*(byte *)(lVar39 + 0x268 + lVar15) & 0x10) == 0) {
          FUN_100946dd8(lVar39 + lVar15,0xffffffff,0,0,0);
          iVar11 = (int)plVar16[0x2836];
        }
        lVar13 = lVar13 + 1;
        lVar15 = lVar15 + 0x1070;
      } while (lVar13 < iVar11);
    }
    FUN_1008e045c(&DAT_10145cd20,"load_map_data complete.\n");
    *local_1448 = *local_1448 + 1;
    FUN_100ab16ee(&local_12d8,"ui_initializing_map");
    lVar13 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  case 5:
    iVar11 = 6;
    if ((2 < param_1[2] - 2) && (DAT_101464738 == '\0')) {
      local_1448 = param_2;
      FUN_10097d39e(DAT_101464b68);
      pvVar12 = operator_new(0x3f8);
      local_12d8 = (ulong **)CONCAT44(local_12d8._4_4_,5);
      local_138[0] = 7.00649e-45;
      local_1d0[0] = 0;
      FUN_100935b7e(pvVar12,DAT_101464b68 + 0xd,DAT_101464b68 + 0xf);
      if (DAT_1014b3660 == 0) {
        uVar35 = 0xffffd8f0;
      }
      else {
        uVar35 = 7;
      }
      DAT_101464b60 = pvVar12;
      FUN_1009de8c8(DAT_101464b68,7,0,1,uVar35);
      local_268[0] = 7;
      local_1464 = 0;
      local_146c = 7;
      lVar13 = DAT_101464b68[3];
      local_1438 = DAT_101464b68;
      lVar15 = DAT_101464b68[4];
      uVar14 = (lVar15 - lVar13 >> 4) * -0x71c71c71c71c71c7;
      if (lVar15 != lVar13) {
        puVar36 = (undefined4 *)(lVar13 + 0x50);
        uVar24 = 0;
        do {
          *(undefined8 *)(puVar36 + -2) = 0xffffffffffffffff;
          *puVar36 = 0xffffffff;
          uVar24 = uVar24 + 1;
          puVar36 = puVar36 + 0x24;
        } while (uVar24 < uVar14);
      }
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar14;
      uVar14 = 0xffffffffffffffff;
      if (SUB168(auVar7 * ZEXT816(4),8) == 0) {
        uVar14 = SUB168(auVar7 * ZEXT816(4),0);
      }
      local_1428 = param_3;
      local_1420 = operator_new__(uVar14);
      local_1430 = operator_new__(uVar14);
      if (lVar15 == lVar13) {
        local_138[0] = 0.0;
      }
      else {
        uVar14 = 0;
        local_1440 = 0xffffffff;
        iVar11 = -1;
        do {
          local_138[0] = (float)uVar14;
          fVar21 = local_138[0];
          if (-1 < iVar11) {
            fVar4 = *(float *)((long)local_1420 + (long)iVar11 * 4);
            fVar21 = (float)((int)local_138[0] - 1);
            iVar11 = iVar11 + -1;
            uVar14 = (ulong)(uint)fVar4;
            local_138[0] = fVar4;
          }
          local_1458 = (uint *)CONCAT44(local_1458._4_4_,fVar21);
          lVar39 = (long)(int)uVar14 * 0x90;
          if (*(int *)(lVar13 + 0x48 + lVar39) < 0) {
            if (*(int *)(lVar13 + 0x24 + lVar39) == 7) {
              puVar36 = (undefined4 *)(lVar13 + 0x48 + lVar39);
              *puVar36 = 99999999;
              iVar34 = puVar36[-0x12];
              if (0 < iVar34) {
                lVar28 = 0;
                do {
                  iVar5 = *(int *)(lVar13 + 0x28 + lVar39 + lVar28 * 4);
                  if ((-1 < (long)iVar5) && (*(int *)(lVar13 + 0x48 + (long)iVar5 * 0x90) < 0)) {
                    lVar25 = (long)iVar11;
                    iVar11 = iVar11 + 1;
                    *(int *)((long)local_1420 + lVar25 * 4 + 4) = iVar5;
                    iVar34 = *(int *)(lVar13 + lVar39);
                  }
                  lVar28 = lVar28 + 1;
                } while (lVar28 < iVar34);
              }
            }
            else {
              if (*(int *)(lVar13 + lVar39) < 1) {
                uVar31 = 0xffffffff;
              }
              else {
                uVar31 = 0xffffffff;
                lVar15 = 0;
                local_1460 = uVar14;
                do {
                  plVar16 = local_1438;
                  iVar34 = *(int *)(lVar13 + lVar39 + 0x28 + lVar15 * 4);
                  local_1d0[0] = iVar34;
                  if (-1 < (long)iVar34) {
                    lVar28 = (long)iVar34 * 0x90;
                    uVar10 = 0xffffffff;
                    if (*(int *)(lVar13 + 0x24 + lVar28) == 7) {
                      local_12d8 = (ulong **)((ulong)local_12d8 & 0xffffffff00000000);
                      *local_1430 = (int)uVar14;
                      local_1418 = (long *)CONCAT44(local_1418._4_4_,iVar11);
                      local_1410 = (long *)CONCAT44(local_1410._4_4_,uVar31);
                      uVar10 = FUN_1009dea82(local_1438,local_1d0,local_138,local_1430,&local_12d8,
                                             local_268,&local_1464,&local_146c);
                      lVar13 = plVar16[3];
                      uVar14 = local_1460;
                      iVar11 = (int)local_1418;
                      uVar31 = (uint)local_1410;
                    }
                    pfVar1 = (float *)(lVar13 + lVar39 + 0x38 + lVar15 * 4);
                    if ((*pfVar1 <= 1e+09 && *pfVar1 != 1e+09) ||
                       (*(int *)(lVar13 + 0x24 + lVar28) == 7)) {
                      if (((int)uVar10 < 0) && (*(int *)(lVar13 + 0x24 + lVar28) != 7)) {
                        uVar10 = *(uint *)(lVar13 + 0x48 + lVar28);
                      }
                      if (*(int *)(lVar13 + 0x48 + lVar28) < 0) {
                        lVar28 = (long)iVar11;
                        iVar11 = iVar11 + 1;
                        *(int *)((long)local_1420 + lVar28 * 4 + 4) = iVar34;
                      }
                      if ((int)uVar31 < 0) {
                        uVar31 = uVar10;
                      }
                      else if ((-1 < (int)uVar10) && (uVar31 != uVar10)) {
                        local_1440 = (ulong)((int)local_1440 - 1);
                        uVar19 = uVar10;
                        if ((int)uVar10 <= (int)uVar31) {
                          uVar19 = uVar31;
                        }
                        if ((int)uVar10 < (int)uVar31) {
                          uVar31 = uVar10;
                        }
                        lVar28 = local_1438[4];
                        if (lVar28 - lVar13 != 0) {
                          puVar23 = (uint *)(lVar13 + 0x48);
                          uVar24 = 0;
                          do {
                            uVar10 = *puVar23;
                            if (((int)uVar19 < (int)uVar10) && (uVar10 != 99999999)) {
                              uVar32 = uVar10 - 1;
LAB_1009d5cb1:
                              *puVar23 = uVar32;
                            }
                            else {
                              uVar32 = uVar31;
                              if (uVar10 == uVar19) goto LAB_1009d5cb1;
                            }
                            uVar24 = uVar24 + 1;
                            puVar23 = puVar23 + 0x24;
                          } while (uVar24 < (ulong)((lVar28 - lVar13 >> 4) * -0x71c71c71c71c71c7));
                        }
                      }
                    }
                  }
                  lVar15 = lVar15 + 1;
                } while (lVar15 < *(int *)(lVar13 + lVar39));
                lVar15 = local_1438[4];
              }
              uVar10 = (int)local_1440 + 1;
              local_1440 = local_1440 & 0xffffffff;
              if ((int)uVar31 < 0) {
                local_1440 = (ulong)uVar10;
                uVar31 = uVar10;
              }
              *(uint *)(lVar13 + 0x48 + lVar39) = uVar31;
            }
          }
          uVar14 = (ulong)((int)local_1458._0_4_ + 1U);
        } while ((ulong)(long)(int)((int)local_1458._0_4_ + 1U) <
                 (ulong)((lVar15 - lVar13 >> 4) * -0x71c71c71c71c71c7));
        local_138[0] = 0.0;
        if (lVar15 != lVar13) {
          uVar14 = 0;
          lVar39 = 0x48;
          do {
            plVar16 = local_1438;
            if (*(int *)(lVar13 + lVar39) == 99999999) {
              local_12d8 = (ulong **)((ulong)local_12d8 & 0xffffffff00000000);
              *local_1430 = (int)uVar14;
              FUN_1009dec44(local_1438,local_138,local_138,local_1430,&local_12d8);
              lVar13 = plVar16[3];
              lVar15 = plVar16[4];
            }
            uVar14 = uVar14 + 1;
            local_138[0] = (float)uVar14;
            lVar39 = lVar39 + 0x90;
          } while (uVar14 < (ulong)((lVar15 - lVar13 >> 4) * -0x71c71c71c71c71c7));
        }
      }
      operator_delete__(local_1420);
      operator_delete__(local_1430);
      FUN_10097d424(DAT_101464b60,DAT_101464b68);
      iVar11 = *local_1448 + 1;
      param_2 = local_1448;
      param_3 = local_1428;
    }
    *param_2 = iVar11;
    FUN_100ab16ee(&local_12d8,"ui_launching_game");
    lVar15 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    lVar13 = lVar15 + 8;
    if (*(long *)(lVar15 + 8) != 0) {
      lVar13 = *(long *)(lVar15 + 8);
    }
    FUN_100ab186c(param_3,lVar13);
    if (local_12d0 != &local_12c0) {
      _free(local_12d0);
    }
    FUN_1008e045c(&DAT_10145cd20,"Init_map complete.\n");
    goto LAB_1009d6c4f;
  case 6:
    _DAT_1018450f0 = 0;
    _DAT_101845218 = 0xffffffff00000000;
    _DAT_101845220 = 0xffffffff;
    DAT_101845104 = 0;
    DAT_1018450fc = 0;
    DAT_1018450e0 = 0xffffffff;
    DAT_1018450e4 = 0xffffffff;
    DAT_1018450e8 = 0xffffffff;
    _DAT_1018450ec = 0xffffffff;
    _DAT_101845234 = 0xffffffffffffffff;
    _DAT_10184523c = 0xffffffff;
    DAT_10184511c = 0;
    DAT_101845248 = 0;
    DAT_101845120 = 0;
    DAT_1018453a8 = 0;
    _DAT_1018453a0 = 0;
    FUN_1008e045c(&DAT_10145cd20,"init_meta_mission complete.\n");
    if (2 < param_1[2] - 2) {
      FUN_1009db694(DAT_1018450c0);
      DAT_101464738 = '\x01';
    }
    FUN_1008e045c(&DAT_10145cd20,"launch complete.\n");
    *param_2 = *param_2 + 1;
    FUN_100ab16ee(&local_12d8,"ui_finished");
    lVar13 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  default:
    uVar35 = CONCAT71((uint7)(uint3)((uint)*param_2 >> 8),1);
    goto LAB_1009d6c51;
  }
  lVar15 = lVar13 + 8;
  if (*(long *)(lVar13 + 8) != 0) {
    lVar15 = *(long *)(lVar13 + 8);
  }
  FUN_100ab186c(param_3,lVar15);
  if (local_12d0 != &local_12c0) {
    _free(local_12d0);
  }
LAB_1009d6c4f:
  uVar35 = 0;
LAB_1009d6c51:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar35;
}

