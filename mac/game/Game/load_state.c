// Game::load_state(rglIO_Stream&)  macOS 0x1009d32ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1009d32ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined4 *param_9,int *param_10,undefined8 param_11,undefined8 param_12,
             ulong param_13,uint *param_14)

{
  float *pfVar1;
  int *piVar2;
  undefined1 auVar3 [16];
  uint *puVar4;
  bool bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  void *pvVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong *puVar16;
  uint *puVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  ulong *puVar20;
  float fVar21;
  int iVar22;
  undefined8 extraout_RDX;
  long *plVar23;
  undefined4 *puVar24;
  undefined8 extraout_RDX_00;
  uint *puVar25;
  undefined8 extraout_RDX_01;
  ulong uVar26;
  long lVar27;
  size_t sVar28;
  undefined8 extraout_RDX_02;
  undefined8 extraout_RDX_03;
  long lVar29;
  undefined4 *puVar30;
  ulong **ppuVar31;
  uint uVar32;
  ulong **ppuVar33;
  uint uVar34;
  ulong **ppuVar35;
  undefined8 uVar36;
  undefined4 *puVar37;
  bool bVar38;
  byte bVar39;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined4 uVar40;
  float fVar41;
  undefined4 uVar42;
  float fVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined1 uVar49;
  undefined8 in_stack_ffffffffffffeb78;
  undefined4 local_146c;
  uint local_1468;
  undefined4 local_1464;
  ulong local_1460;
  uint *local_1458;
  float local_144c;
  int *local_1448;
  ulong local_1440;
  uint *local_1438;
  undefined4 *local_1430;
  undefined8 local_1428;
  uint *local_1420;
  uint *local_1418;
  uint *local_1410;
  undefined4 local_1408 [2];
  undefined1 *local_1400;
  undefined1 local_13f0 [128];
  undefined4 local_1370 [2];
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
  uint local_1d0 [2];
  undefined1 *local_1c8;
  undefined8 local_1c0;
  undefined1 local_1b8 [76];
  float afStack_16c [13];
  float local_138 [2];
  undefined1 *local_130;
  undefined1 local_120 [232];
  long local_38;
  
  uVar48 = (undefined4)((ulong)param_6 >> 0x20);
  uVar47 = (undefined4)param_6;
  uVar46 = (undefined4)((ulong)param_5 >> 0x20);
  uVar45 = (undefined4)param_5;
  uVar44 = (undefined4)((ulong)param_4 >> 0x20);
  fVar43 = (float)param_4;
  uVar42 = (undefined4)((ulong)param_3 >> 0x20);
  fVar41 = (float)param_3;
  uVar40 = (undefined4)((ulong)param_2 >> 0x20);
  fVar21 = (float)param_2;
  bVar39 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_100ab186c(param_11,"");
  puVar10 = DAT_1018450c0;
  uVar49 = (undefined1)in_stack_ffffffffffffeb78;
  puVar17 = &switchD_1009d3300::switchdataD_1009d6f28;
  switch(*param_10) {
  case 0:
    iVar9 = 1;
    if (param_9[2] == 1) {
      puVar19 = operator_new(0x158);
      puVar19[2] = puVar19 + 4;
      puVar19[3] = 0x80;
      *(undefined1 *)(puVar19 + 4) = 0;
      *(undefined4 *)(puVar19 + 1) = 0;
      puVar19[0x17] = puVar19 + 0x19;
      puVar19[0x18] = 0x80;
      *(undefined1 *)(puVar19 + 0x19) = 0;
      *(undefined4 *)(puVar19 + 0x16) = 0;
      *(undefined1 *)((long)puVar19 + 0xa4) = 0;
      *(undefined4 *)(puVar19 + 0x15) = 0;
      *(undefined1 *)(puVar19 + 0x2a) = 1;
      puVar19[0x29] = 0;
      *(undefined4 *)(puVar19 + 0x14) = 0;
      *(undefined1 *)((long)puVar19 + 0xac) = 1;
      *puVar19 = &PTR_FUN_1012c4070;
      *(undefined8 **)(param_9 + 0x60) = puVar19;
      puVar24 = *(undefined4 **)(param_9 + 100);
      puVar37 = param_9 + 100;
      if (puVar24 != (undefined4 *)0x0) {
        puVar37 = puVar24;
      }
      cVar6 = FUN_1009819ee(puVar19);
      if (cVar6 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(extraout_XMM0_Qa,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),
                      CONCAT44(uVar44,fVar43),CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                      param_7,param_8,"Unable to open found savegame!!!",puVar37,extraout_RDX,
                      puVar24,param_13,param_14,uVar49);
      }
      FUN_100981c94(param_9 + 0x88,*(undefined8 *)(param_9 + 0x60));
      DAT_102822d30 = param_9[0xd6];
      iVar9 = *param_10 + 1;
    }
    *param_10 = iVar9;
    FUN_100ab16ee(&local_12d8,"ui_creating_game");
    lVar12 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  case 1:
    local_1448 = param_10;
    puVar10 = operator_new(0x19bd0);
    *(uint **)(puVar10 + 4) = puVar10 + 8;
    puVar10[6] = 0x80;
    puVar10[7] = 0;
    *(undefined1 *)(puVar10 + 8) = 0;
    puVar10[2] = 0;
    *(uint **)(puVar10 + 0x2c) = puVar10 + 0x30;
    puVar10[0x2e] = 0x80;
    puVar10[0x2f] = 0;
    *(undefined1 *)(puVar10 + 0x30) = 0;
    puVar10[0x2a] = 0;
    puVar10[0x58] = 0;
    puVar10[0x59] = 0;
    puVar10[0x56] = 0;
    puVar10[0x57] = 0;
    puVar10[0x54] = 0;
    puVar10[0x55] = 0;
    lVar12 = 0x1f8;
    do {
      *(long *)((long)puVar10 + lVar12 + -0x10) = (long)puVar10 + lVar12;
      *(undefined8 *)((long)puVar10 + lVar12 + -8) = 0x80;
      *(undefined1 *)((long)puVar10 + lVar12) = 0;
      *(undefined4 *)((long)puVar10 + lVar12 + -0x18) = 0;
      lVar12 = lVar12 + 0x98;
    } while (lVar12 != 0x750);
    *(uint **)(puVar10 + 0x1e2) = puVar10 + 0x1e6;
    puVar10[0x1e4] = 0x80;
    puVar10[0x1e5] = 0;
    *(undefined1 *)(puVar10 + 0x1e6) = 0;
    puVar10[0x1e0] = 0;
    puVar10[0x5056] = 0;
    puVar10[0x5057] = 0;
    puVar10[0x5054] = 0;
    puVar10[0x5055] = 0;
    puVar10[0x5052] = 0;
    puVar10[0x5053] = 0;
    puVar10[0x5050] = 0;
    puVar10[0x5051] = 0;
    puVar10[0x504e] = 0;
    puVar10[0x504f] = 0;
    puVar10[0x504c] = 0;
    puVar10[0x504d] = 0;
    puVar10[0x21a] = 0;
    puVar10[0x21b] = 0;
    puVar10[0x218] = 0;
    puVar10[0x219] = 0;
    puVar10[0x216] = 0;
    puVar10[0x217] = 0;
    puVar10[0x214] = 0;
    puVar10[0x215] = 0;
    puVar10[0x212] = 0;
    puVar10[0x213] = 0;
    puVar10[0x210] = 0;
    puVar10[0x211] = 0;
    puVar10[0x20e] = 0;
    puVar10[0x20f] = 0;
    puVar10[0x20c] = 0;
    puVar10[0x20d] = 0;
    puVar10[0x20a] = 0;
    puVar10[0x20b] = 0;
    puVar10[0x208] = 0;
    puVar10[0x209] = 0;
    puVar10[0x206] = 0;
    puVar10[0x207] = 0;
    _memset(puVar10 + 0x21c,0xff,0x138b8);
    puVar10[0x504a] = 0;
    puVar10[0x504b] = 0;
    puVar10[0x5058] = 0;
    puVar10[0x5059] = 0;
    puVar10[0x5060] = 0;
    puVar10[0x5061] = 0;
    puVar10[0x5062] = 1;
    puVar10[0x505e] = 0;
    puVar10[0x5064] = 0;
    puVar10[0x5066] = 0;
    puVar10[0x5067] = 0;
    puVar10[0x5068] = 1;
    puVar10[0x5092] = 0;
    puVar10[0x5093] = 0;
    puVar10[0x5090] = 0;
    puVar10[0x5091] = 0;
    puVar10[0x508e] = 0;
    puVar10[0x508f] = 0;
    *(uint **)(puVar10 + 0x5096) = puVar10 + 0x509a;
    puVar10[0x5098] = 0x80;
    puVar10[0x5099] = 0;
    *(undefined1 *)(puVar10 + 0x509a) = 0;
    puVar10[0x5094] = 0;
    puVar10[0x50ba] = 1;
    lVar12 = DAT_101843d98;
    *(long *)(puVar10 + 0x50bc) = DAT_101843d98;
    puVar10[0x50be] = 1;
    *(long *)(puVar10 + 0x50c0) = lVar12;
    *(uint **)(puVar10 + 0x50c6) = puVar10 + 0x50ca;
    puVar10[0x50c8] = 0x80;
    puVar10[0x50c9] = 0;
    *(undefined1 *)(puVar10 + 0x50ca) = 0;
    puVar10[0x50c4] = 0;
    *(uint **)(puVar10 + 0x50ec) = puVar10 + 0x50f0;
    puVar10[0x50ee] = 0x80;
    puVar10[0x50ef] = 0;
    *(undefined1 *)(puVar10 + 0x50f0) = 0;
    puVar10[0x50ea] = 0;
    puVar10[0x5122] = 1;
    *(long *)(puVar10 + 0x5124) = lVar12;
    *(uint **)(puVar10 + 0x5132) = puVar10 + 0x5136;
    puVar10[0x5134] = 0x80;
    puVar10[0x5135] = 0;
    *(undefined1 *)(puVar10 + 0x5136) = 0;
    puVar10[0x5130] = 0;
    puVar17 = puVar10 + 0x5157;
    do {
      puVar17[0] = 0;
      puVar17[1] = 0x3f000000;
      puVar17[2] = 0;
      puVar17[3] = 0;
      puVar17 = puVar17 + 4;
    } while (puVar17 != puVar10 + 0x5167);
    lVar15 = 0x145e0;
    do {
      *(long *)((long)puVar10 + lVar15 + -0x10) = (long)puVar10 + lVar15;
      *(undefined8 *)((long)puVar10 + lVar15 + -8) = 0x80;
      *(undefined1 *)((long)puVar10 + lVar15) = 0;
      *(undefined4 *)((long)puVar10 + lVar15 + -0x18) = 0;
      lVar15 = lVar15 + 0x98;
    } while (lVar15 != 0x16390);
    *(uint **)(puVar10 + 0x6540) = puVar10 + 0x6544;
    puVar10[0x6542] = 0x80;
    puVar10[0x6543] = 0;
    *(undefined1 *)(puVar10 + 0x6544) = 0;
    puVar10[0x653e] = 0;
    *(uint **)(puVar10 + 0x6568) = puVar10 + 0x656c;
    puVar10[0x656a] = 0x80;
    puVar10[0x656b] = 0;
    *(undefined1 *)(puVar10 + 0x656c) = 0;
    puVar10[0x6566] = 0;
    puVar10[0x65ca] = 0;
    *(uint **)(puVar10 + 0x65cc) = DAT_101843d90;
    puVar10[0x65e8] = 0;
    puVar10[0x65e9] = 0;
    puVar10[0x65e6] = 0;
    puVar10[0x65e7] = 0;
    puVar10[0x65e4] = 0;
    puVar10[0x65e5] = 0;
    *(uint **)(puVar10 + 0x6600) = puVar10 + 0x6604;
    puVar10[0x6602] = 0x80;
    puVar10[0x6603] = 0;
    *(undefined1 *)(puVar10 + 0x6604) = 0;
    puVar10[0x65fe] = 0;
    lVar15 = 0x198c8;
    do {
      *(long *)((long)puVar10 + lVar15 + -0x10) = (long)puVar10 + lVar15;
      *(undefined8 *)((long)puVar10 + lVar15 + -8) = 0x80;
      *(undefined1 *)((long)puVar10 + lVar15) = 0;
      *(undefined4 *)((long)puVar10 + lVar15 + -0x18) = 0;
      lVar15 = lVar15 + 0x98;
    } while (lVar15 != 0x19bc0);
    puVar10[0x66ec] = 1;
    *(long *)(puVar10 + 0x66ee) = lVar12;
    *(undefined1 *)(puVar10 + 0x653a) = 0;
    FUN_1009d6f44(puVar10);
    puVar10[0x653b] = 0;
    puVar10[0x653c] = 0;
    puVar10[0x658c] = 0;
    puVar10[0x658d] = 0;
    puVar10[0x65ce] = 0;
    puVar10[0x66f0] = 0xffffffff;
    puVar10[0x507e] = 0;
    puVar10[0x507f] = 0;
    puVar10[0x506a] = 0;
    puVar10[0x506b] = 0;
    puVar10[0x5082] = 0;
    puVar10[0x5083] = 0;
    puVar10[0x5086] = 0;
    puVar10[0x5087] = 0;
    puVar10[0x508a] = 0;
    puVar10[0x508b] = 0;
    DAT_1018450c0 = puVar10;
    FUN_1009d6f44(puVar10);
    puVar10 = DAT_1018450c0;
    iVar9 = param_9[2];
    *DAT_1018450c0 = param_9[0xda];
    *(bool *)(puVar10 + 0x29) = iVar9 - 2U < 3;
    FUN_100ab1816(puVar10 + 0x2a,&DAT_103839528);
    puVar10[0x1d3] = 0;
    puVar10[0x1d4] = 1;
    puVar10[0x1ce] = 0;
    *(undefined1 *)(puVar10 + 0x1d2) = 1;
    puVar10[0x1d0] = 2;
    puVar10[0x1d1] = 0;
    puVar10[0x1d8] = 0;
    puVar10[0x1d9] = 0;
    puVar10[0x1d6] = 0;
    puVar10[0x1d7] = 0;
    *(undefined1 *)(DAT_1018450c0 + 0x653a) = 1;
    *local_1448 = *local_1448 + 1;
    FUN_100ab16ee(&local_12d8,"ui_loading_setting_data");
    lVar12 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  case 2:
    FUN_1009d723e(DAT_1018450c0,DAT_101846cec);
    if (param_9[2] == 1) {
      lVar12 = *(long *)(DAT_1018450c0 + 0x506a);
      uVar34 = DAT_1018450c0[0x1d3];
      local_1428 = param_11;
      FUN_100ab1754(local_1370,(long)(param_9 + 0xae));
      FUN_100ab1816(lVar12 + 8 + (long)(int)uVar34 * 0x1070,local_1370);
      if (local_1368 != local_1358) {
        _free(local_1368);
      }
      FUN_100ab1816(DAT_1018450c0 + 2,param_9 + 0x88);
      param_11 = local_1428;
    }
    *param_10 = *param_10 + 1;
    FUN_100ab16ee(&local_12d8,"ui_loading_savegame_file");
    lVar12 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  case 3:
    iVar9 = 4;
    if (param_9[2] == 1) {
      puVar25 = *(uint **)(param_9 + 0x60);
      local_1448 = param_10;
      (**(code **)(*(long *)puVar25 + 0xa0))(puVar25,local_138);
      DAT_101843d98 = CONCAT44(local_138[1],local_138[0]);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 1);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x1de);
      if (0x470 < DAT_102822d30) {
        (**(code **)(*(long *)puVar25 + 0x88))(puVar25,&DAT_101465194);
        (**(code **)(*(long *)puVar25 + 0x88))(puVar25,&DAT_101465198);
        (**(code **)(*(long *)puVar25 + 0x88))(puVar25,&DAT_101465188);
        (**(code **)(*(long *)puVar25 + 0x88))(puVar25,&DAT_10146518c);
        (**(code **)(*(long *)puVar25 + 0x88))(puVar25,&DAT_101465190);
      }
      (**(code **)(*(long *)puVar25 + 0x90))(puVar25,puVar10 + 0x5124);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5126);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5127);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5128);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5129);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x512a);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5156);
      (**(code **)(*(long *)puVar25 + 0xb0))(puVar25,puVar10 + 0x512b);
      (**(code **)(*(long *)puVar25 + 0xb0))(puVar25,puVar10 + 0x512c);
      (**(code **)(*(long *)puVar25 + 0xb0))(puVar25,puVar10 + 0x512d);
      (**(code **)(*(long *)puVar25 + 0xb0))(puVar25,puVar10 + 0x512e);
      (**(code **)(*(long *)puVar25 + 0x78))(puVar25,puVar10 + 0x5094);
      (**(code **)(*(long *)puVar25 + 0xa8))(puVar25,puVar10 + 0x50c2);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5118);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5073);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x506e);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x506f);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5119);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x511b);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x511c);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x511d);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5116);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5117);
      (**(code **)(*(long *)puVar25 + 0x78))(puVar25,puVar10 + 0x5130);
      uVar34 = puVar10[0x5135];
      if (0 < (int)uVar34) {
        puVar17 = (uint *)0x0;
        do {
          if (*(char *)(*(long *)(puVar10 + 0x5132) + (long)puVar17) == '_') {
            *(undefined1 *)(*(long *)(puVar10 + 0x5132) + (long)puVar17) = 0x20;
            uVar34 = puVar10[0x5135];
          }
          puVar17 = (uint *)((long)puVar17 + 1);
        } while ((long)puVar17 < (long)(int)uVar34);
      }
      if ((uVar34 != 0) && (iVar9 = _strcmp(*(char **)(puVar10 + 0x5132),"-1"), iVar9 == 0)) {
        FUN_100ab186c(puVar10 + 0x5130,"");
      }
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x65ed);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x65ee);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x65ef);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x65f0);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x65f1);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x65f2);
      (**(code **)(*(long *)puVar25 + 0x90))(puVar25,puVar10 + 0x50bc);
      (**(code **)(*(long *)puVar25 + 0xb0))(puVar25,puVar10 + 0x5112);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5115);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5114);
      (**(code **)(*(long *)puVar25 + 0x88))(puVar25,puVar10 + 0x5113);
      lVar12 = 0x1e0;
      do {
        (**(code **)(*(long *)puVar25 + 0x78))(puVar25,(long)puVar10 + lVar12);
        lVar12 = lVar12 + 0x98;
      } while (lVar12 != 0x738);
      local_1430 = param_9;
      local_1428 = param_11;
      FUN_1009dfbae(&DAT_10145d720,puVar25);
      local_1418 = puVar25;
      uVar36 = (**(code **)(*(long *)puVar25 + 0x88))(puVar25,local_1d0);
      puVar25 = local_1418;
      uVar13 = (ulong)puVar10[0x505e];
      if ((int)puVar10[0x505e] < (int)local_1d0[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(uVar36,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43)
                      ,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),param_7,param_8,
                      "Load error: Number of triggers in file: %d, exceeds %d",(ulong)local_1d0[0],
                      uVar13,puVar17,param_13,param_14,(char)in_stack_ffffffffffffeb78);
      }
      local_1410 = puVar10;
      if (0 < (int)local_1d0[0]) {
        lVar15 = 0x188;
        lVar12 = 1;
        while( true ) {
          puVar4 = local_1418;
          puVar17 = (uint *)(long)(int)uVar13;
          if (lVar12 + -1 < (long)puVar17) {
            lVar14 = *(long *)(puVar10 + 0x5060);
            (**(code **)(*(long *)puVar25 + 0x88))(puVar25,lVar14 + -0x17c + lVar15);
            (**(code **)(*(long *)puVar25 + 0x90))(puVar25,lVar14 + -0x20 + lVar15);
            (**(code **)(*(long *)puVar25 + 0x90))(puVar25,lVar14 + -0x10 + lVar15);
            puVar10 = local_1410;
            (**(code **)(*(long *)puVar25 + 0x90))(puVar25,lVar14 + lVar15);
          }
          else {
            local_12b0 = local_12a0;
            puVar17 = (uint *)0x80;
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
            (**(code **)(*(long *)local_1418 + 0x88))(local_1418,(long)&local_12d0 + 4);
            (**(code **)(*(long *)puVar4 + 0x90))(puVar4,&local_1170);
            (**(code **)(*(long *)puVar4 + 0x90))(puVar4,&local_1160);
            (**(code **)(*(long *)puVar4 + 0x90))(puVar4,local_1150);
            FUN_1008db236(&local_1220);
            FUN_1008db236(&local_12c8);
          }
          if ((int)local_1d0[0] <= lVar12) break;
          uVar13 = (ulong)puVar10[0x505e];
          lVar15 = lVar15 + 400;
          lVar12 = lVar12 + 1;
        }
      }
      uVar36 = (**(code **)(*(long *)local_1418 + 0x88))(local_1418,local_1d0);
      uVar13 = (ulong)puVar10[0x5064];
      if ((int)puVar10[0x5064] < (int)local_1d0[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(uVar36,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43)
                      ,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),param_7,param_8,
                      "Load error: Number of simple triggers in file: %d, exceeds %d",
                      (ulong)local_1d0[0],uVar13,puVar17,param_13,param_14,
                      (char)in_stack_ffffffffffffeb78);
      }
      if (0 < (int)local_1d0[0]) {
        lVar15 = 0xb8;
        lVar12 = 1;
        while( true ) {
          puVar17 = (uint *)(long)(int)uVar13;
          if (lVar12 + -1 < (long)puVar17) {
            puVar17 = local_1410;
            (**(code **)(*(long *)local_1418 + 0x90))
                      (local_1418,*(long *)(local_1410 + 0x5066) + lVar15);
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
            (**(code **)(*(long *)local_1418 + 0x90))(local_1418,&local_1220);
            FUN_1008db236(&local_12d0);
          }
          if ((int)local_1d0[0] <= lVar12) break;
          uVar13 = (ulong)local_1410[0x5064];
          lVar15 = lVar15 + 0xc0;
          lVar12 = lVar12 + 1;
        }
      }
      puVar10 = local_1418;
      uVar36 = (**(code **)(*(long *)local_1418 + 0x88))(local_1418,&local_12d8);
      if ((int)local_1410[0x5088] < (int)(uint)local_12d8) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(uVar36,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43)
                      ,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),param_7,param_8,
                      "Load error: Number of quests in file: %d, exceeds %d",
                      (ulong)local_12d8 & 0xffffffff,(ulong)local_1410[0x5088],puVar17,param_13,
                      param_14,(char)in_stack_ffffffffffffeb78);
      }
      puVar25 = local_1410;
      if (0 < (int)(uint)local_12d8) {
        lVar15 = 0;
        lVar12 = 0xd88;
        do {
          lVar14 = *(long *)(puVar25 + 0x5086);
          (**(code **)(*(long *)puVar10 + 0x88))(puVar10,lVar14 + -0x9f0 + lVar12);
          (**(code **)(*(long *)puVar10 + 0x88))(puVar10,lVar14 + -0x14 + lVar12);
          (**(code **)(*(long *)puVar10 + 0x88))(puVar10,lVar14 + -0x18 + lVar12);
          (**(code **)(*(long *)puVar10 + 0xb0))(puVar10,lVar14 + -0x10 + lVar12);
          (**(code **)(*(long *)puVar10 + 0x78))(puVar10,lVar14 + -0xb28 + lVar12);
          (**(code **)(*(long *)puVar10 + 0x78))(puVar10,lVar14 + -0xbc0 + lVar12);
          (**(code **)(*(long *)puVar10 + 0x78))(puVar10,lVar14 + -0xc58 + lVar12);
          FUN_1009dfb1e(puVar10,lVar14 + -0x9e8 + lVar12);
          puVar25 = local_1410;
          FUN_1009dfbae(lVar14 + lVar12,puVar10);
          lVar15 = lVar15 + 1;
          lVar12 = lVar12 + 0xda0;
        } while (lVar15 < (int)(uint)local_12d8);
      }
      uVar36 = (**(code **)(*(long *)puVar10 + 0x88))(puVar10,&local_12d8);
      if ((int)puVar25[0x508c] < (int)(uint)local_12d8) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(uVar36,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43)
                      ,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),param_7,param_8,
                      "Load error: Number of info_pages in file: %d, exceeds %d",
                      (ulong)local_12d8 & 0xffffffff,(ulong)puVar25[0x508c],puVar17,param_13,
                      param_14,(char)in_stack_ffffffffffffeb78);
      }
      if (0 < (int)(uint)local_12d8) {
        lVar15 = 0;
        lVar12 = 0x1c8;
        do {
          FUN_1009dfb1e(puVar10,*(long *)(puVar25 + 0x508a) + lVar12);
          lVar15 = lVar15 + 1;
          lVar12 = lVar12 + 0xb90;
        } while (lVar15 < (int)(uint)local_12d8);
      }
      uVar36 = (**(code **)(*(long *)puVar10 + 0x88))(puVar10,&local_12d8);
      if ((int)puVar25[0x5084] < (int)(uint)local_12d8) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(uVar36,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43)
                      ,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),param_7,param_8,
                      "Load error: Number of scenes in file: %d, exceeds %d",
                      (ulong)local_12d8 & 0xffffffff,(ulong)puVar25[0x5084],puVar17,param_13,
                      param_14,(char)in_stack_ffffffffffffeb78);
      }
      if (0 < (int)(uint)local_12d8) {
        lVar15 = 0;
        lVar12 = 0x5278;
        do {
          FUN_1009dfbae(*(long *)(puVar25 + 0x5082) + lVar12,puVar10);
          lVar15 = lVar15 + 1;
          lVar12 = lVar12 + 0x5328;
        } while (lVar15 < (int)(uint)local_12d8);
      }
      uVar36 = (**(code **)(*(long *)puVar10 + 0x88))(puVar10,&local_12d8);
      uVar13 = (ulong)local_12d8 & 0xffffffff;
      if ((int)puVar25[0x5080] < (int)(uint)local_12d8) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(uVar36,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43)
                      ,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),param_7,param_8,
                      "Load error: Number of factions in file: %d, exceeds %d",
                      (ulong)local_12d8 & 0xffffffff,(ulong)puVar25[0x5080],puVar17,param_13,
                      param_14,(char)in_stack_ffffffffffffeb78);
      }
      if (0 < (int)(uint)local_12d8) {
        puVar17 = (uint *)0x0;
        do {
          lVar12 = *(long *)(local_1410 + 0x507e);
          lVar15 = (long)puVar17 * 0xd48;
          local_1420 = puVar17;
          FUN_1009dfbae(lVar12 + 0x368 + lVar15,puVar10);
          if (0 < (int)uVar13) {
            uVar13 = uVar13 & 0xffffffff;
            lVar14 = lVar12 + 0x140 + lVar15;
            do {
              (**(code **)(*(long *)puVar10 + 0xb0))(puVar10,lVar14);
              lVar14 = lVar14 + 4;
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
          (**(code **)(*(long *)puVar10 + 0x78))(puVar10,lVar12 + lVar15);
          (**(code **)(*(long *)puVar10 + 0xa8))(puVar10,lVar12 + 0x98 + lVar15);
          (**(code **)(*(long *)puVar10 + 0x98))(puVar10,lVar12 + 0x13c + lVar15);
          (**(code **)(*(long *)puVar10 + 0x88))(puVar10,lVar12 + 0x344 + lVar15);
          FUN_1009dfb1e(puVar10,lVar12 + 0x380 + lVar15);
          puVar17 = (uint *)((long)local_1420 + 1);
          uVar13 = (ulong)(int)(uint)local_12d8;
        } while ((long)puVar17 < (long)uVar13);
      }
      FUN_1008e045c(&DAT_10145cd20,"Loading tracks\n");
      (**(code **)(*(long *)puVar10 + 0x88))(puVar10,local_1d0);
      puVar17 = local_1410 + 0x508e;
      puVar37 = (undefined4 *)(long)(int)local_1d0[0];
      lVar12 = *(long *)(local_1410 + 0x508e);
      puVar20 = *(ulong **)(local_1410 + 0x5090);
      lVar15 = (long)puVar20 - lVar12 >> 2;
      ppuVar35 = (ulong **)0xd37a6f4de9bd37a7;
      puVar24 = (undefined4 *)(lVar15 * -0x2c8590b21642c859);
      if (puVar24 < puVar37) {
        uVar13 = (long)puVar37 + lVar15 * 0x2c8590b21642c859;
        if ((ulong)((*(long *)(local_1410 + 0x5092) - (long)puVar20 >> 2) * -0x2c8590b21642c859) <
            uVar13) {
          if ((int)local_1d0[0] < 0) {
                    /* WARNING: Subroutine does not return */
            std::__vector_base_common<true>::__throw_length_error();
          }
          lVar12 = *(long *)(local_1410 + 0x5092) - lVar12 >> 2;
          if ((ulong)(lVar12 * -0x2c8590b21642c859) < 0x1642c8590b21642) {
            puVar30 = (undefined4 *)(lVar12 * -0x590b21642c8590b2);
            if (puVar30 < puVar37) {
              puVar30 = puVar37;
            }
          }
          else {
            puVar30 = (undefined4 *)0x2c8590b21642c85;
          }
          FUN_10090f57e(&local_12d8,(ulong)puVar30,(long)puVar24,local_1410 + 0x5092);
          puVar37 = (undefined4 *)(uVar13 * 0x5c + (long)local_12c8);
          local_12d8 = *(ulong ***)(local_1410 + 0x508e);
          ppuVar35 = *(ulong ***)(local_1410 + 0x5090);
          if (ppuVar35 == local_12d8) {
            ppuVar35 = local_12d8;
          }
          else {
            do {
              local_12d0 = (ulong **)((long)local_12d0 + -0x5c);
              ppuVar35 = (ulong **)((long)ppuVar35 + -0x5c);
              ppuVar31 = ppuVar35;
              ppuVar33 = local_12d0;
              for (lVar12 = 0x17; lVar12 != 0; lVar12 = lVar12 + -1) {
                *(undefined4 *)ppuVar33 = *(undefined4 *)ppuVar31;
                ppuVar31 = (ulong **)((long)ppuVar31 + (ulong)bVar39 * -8 + 4);
                ppuVar33 = (ulong **)((long)ppuVar33 + (ulong)bVar39 * -8 + 4);
              }
            } while (local_12d8 != ppuVar35);
            local_12d8 = *(ulong ***)(local_1410 + 0x508e);
            ppuVar35 = *(ulong ***)(local_1410 + 0x5090);
          }
          *(ulong ***)(local_1410 + 0x508e) = local_12d0;
          *(undefined4 **)(local_1410 + 0x5090) = puVar37;
          puVar16 = *(ulong **)(local_1410 + 0x5092);
          *(ulong **)(local_1410 + 0x5092) = local_12c0;
          puVar20 = local_12c0;
          local_12c8 = ppuVar35;
          if (ppuVar35 != local_12d8) {
            puVar20 = (ulong *)0x590b21642c8590b3;
            local_12c8 = (ulong **)
                         (~((ulong)((long)ppuVar35 + (-0x5c - (long)local_12d8)) / 0x5c) * 0x5c +
                         (long)ppuVar35);
          }
          local_12d0 = local_12d8;
          local_12c0 = puVar16;
          if (local_12d8 != (ulong **)0x0) {
            operator_delete(local_12d8);
          }
        }
        else {
          puVar20 = (ulong *)((long)puVar20 + uVar13 * 0x5c);
          *(ulong **)(local_1410 + 0x5090) = puVar20;
        }
      }
      else if (puVar37 < puVar24) {
        puVar20 = (ulong *)((long)puVar37 * 0x5c);
        *(long *)(local_1410 + 0x5090) = lVar12 + (long)puVar20;
      }
      if (0 < (int)local_1d0[0]) {
        lVar12 = 0;
        lVar15 = 0;
        do {
          lVar14 = *(long *)puVar17;
          plVar23 = (long *)(**(code **)(*(long *)puVar10 + 0xb0))(puVar10,lVar14 + lVar12);
          plVar23 = (long *)(**(code **)(*plVar23 + 0xb0))(plVar23,lVar14 + 4 + lVar12);
          (**(code **)(*plVar23 + 0xb0))(plVar23,lVar14 + 8 + lVar12);
          (**(code **)(*(long *)puVar10 + 0xb0))(puVar10,lVar14 + 0x10 + lVar12);
          puVar16 = (ulong *)(**(code **)(*(long *)puVar10 + 0xb0))(puVar10,lVar14 + 0x14 + lVar12);
          puVar20 = (ulong *)*puVar16;
          (*(code *)puVar20[0x11])(puVar16,lVar14 + 0x18 + lVar12);
          lVar15 = lVar15 + 1;
          lVar12 = lVar12 + 0x5c;
        } while (lVar15 < (int)local_1d0[0]);
      }
      uVar36 = (**(code **)(*(long *)puVar10 + 0x88))(puVar10,local_1d0);
      uVar13 = (ulong)DAT_103839478;
      if ((int)DAT_103839478 < (int)local_1d0[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(uVar36,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43)
                      ,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),param_7,param_8,
                      "Load error: Number of party_templates in file: %d, exceeds %d",
                      (ulong)local_1d0[0],uVar13,puVar20,ppuVar35,puVar37,
                      (char)in_stack_ffffffffffffeb78);
      }
      if (0 < (int)local_1d0[0]) {
        lVar12 = 1;
        lVar15 = 0;
        while( true ) {
          if (lVar12 + -1 < (long)(int)uVar13) {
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
          if ((int)local_1d0[0] <= lVar12) break;
          uVar13 = (ulong)DAT_103839478;
          lVar15 = lVar15 + 0x1c8;
          lVar12 = lVar12 + 1;
        }
      }
      puVar17 = local_1410;
      puVar10 = local_1410 + 0x21c;
      FUN_1009df280(puVar10,local_1418,1);
      local_1438 = puVar10;
      puVar17 = (uint *)FUN_100909698(puVar10,puVar17[0x1ce]);
      puVar10 = local_1418;
      uVar34 = puVar17[0x9e];
      if (0 < (int)uVar34) {
        puVar25 = local_1410 + 0x593a;
        uVar13 = 0;
        local_1420 = puVar17;
        do {
          lVar12 = uVar13 * 0x20;
          if ((*(byte *)(*(long *)(local_1410 + 0x506a) + 0x268 +
                        (long)*(int *)(*(long *)(puVar17 + 0x98) + 4 + lVar12) * 0x1070) & 0x10) ==
              0) {
            (**(code **)(*(long *)puVar10 + 0xb0))(puVar10,&local_12d8);
            (**(code **)(*(long *)puVar10 + 0x88))(puVar10,local_1d0);
            if (uVar13 < 0x20) {
              lVar15 = *(long *)(local_1420 + 0x98);
              *(uint *)(lVar15 + 0x18 + lVar12) = (uint)local_12d8;
              *(uint *)(lVar15 + 0x14 + lVar12) = local_1d0[0];
              lVar12 = 0;
              do {
                (**(code **)(*(long *)puVar10 + 0x88))(puVar10,(long)puVar25 + lVar12);
                lVar12 = lVar12 + 4;
              } while (lVar12 != 0x80);
            }
            uVar34 = local_1420[0x9e];
            puVar17 = local_1420;
          }
          uVar13 = uVar13 + 1;
          puVar25 = puVar25 + 0x20;
        } while ((long)uVar13 < (long)(int)uVar34);
      }
      if (0 < (int)local_1410[0x504b]) {
        uVar13 = 0;
        do {
          lVar12 = *(long *)(*(long *)(local_1410 + 0x5052) + (uVar13 >> 4) * 8);
          lVar15 = (ulong)((uint)uVar13 & 0xf) * 0x5e10;
          if (*(int *)(lVar12 + 8 + lVar15) == 1) {
            puVar10 = (uint *)(lVar12 + 0xc + lVar15);
            goto LAB_1009d64b5;
          }
          uVar34 = (uint)uVar13 + 1;
          uVar13 = (ulong)uVar34;
        } while ((int)uVar34 < (int)local_1410[0x504b]);
      }
      puVar10 = local_1410 + 0x5058;
LAB_1009d64b5:
      local_12d8 = (ulong **)CONCAT44(local_12d8._4_4_,*puVar10);
      puVar17 = local_1418;
      if (*puVar10 < local_1410[0x5058]) {
        puVar10 = local_1438;
        local_1458 = local_1410 + 0x5058;
        do {
          lVar12 = FUN_100909698(puVar10);
          if (-1 < *(int *)(lVar12 + 0x2a8)) {
            lVar12 = FUN_100909698(puVar10,(ulong)local_12d8 & 0xffffffff);
            iVar9 = FUN_10090e124(puVar10,*(undefined4 *)(lVar12 + 0x2a8));
            if (iVar9 == 0) {
              lVar12 = FUN_100909698(puVar10,(ulong)local_12d8 & 0xffffffff);
              *(undefined4 *)(lVar12 + 0x2a8) = 0xffffffff;
            }
          }
          lVar12 = FUN_100909698(puVar10,(ulong)local_12d8 & 0xffffffff);
          if (*(long *)(lVar12 + 0x298) != *(long *)(lVar12 + 0x290)) {
            lVar12 = FUN_100909698(puVar10,(ulong)local_12d8 & 0xffffffff);
            iVar9 = (int)((ulong)(*(long *)(lVar12 + 0x298) - *(long *)(lVar12 + 0x290)) >> 2) + -1;
            if (-1 < iVar9) {
              puVar25 = (uint *)(long)iVar9;
              lVar12 = (long)puVar25 * 4;
              lVar15 = 1;
              local_1420 = puVar25;
              do {
                lVar14 = FUN_100909698(puVar10,(ulong)local_12d8 & 0xffffffff);
                iVar9 = FUN_10090e124(puVar10,*(undefined4 *)(*(long *)(lVar14 + 0x290) + lVar12));
                if (iVar9 == 0) {
                  lVar29 = FUN_100909698(puVar10,(ulong)local_12d8 & 0xffffffff);
                  lVar14 = FUN_100909698(puVar10,(ulong)local_12d8 & 0xffffffff);
                  lVar14 = *(long *)(lVar14 + 0x290);
                  pvVar11 = (void *)(lVar14 + 4 + lVar12);
                  sVar28 = *(long *)(lVar29 + 0x298) - (long)pvVar11;
                  lVar27 = (long)sVar28 >> 2;
                  if (lVar27 != 0) {
                    _memmove((void *)(lVar14 + lVar12),pvVar11,sVar28);
                  }
                  *(long *)(lVar29 + 0x298) = lVar14 + lVar27 * 4 + lVar12;
                  puVar25 = local_1420;
                  puVar10 = local_1438;
                  puVar17 = local_1418;
                }
                lVar12 = lVar12 + -4;
                lVar14 = lVar15 + -1;
                lVar15 = lVar15 + -1;
              } while (0 < (long)puVar25 + lVar14);
            }
          }
          FUN_1009095c4(puVar10,&local_12d8);
        } while ((uint)local_12d8 < *local_1458);
      }
      puVar10 = local_1410 + 0x20c;
      if (local_1410[0x20d] != 0) {
        FUN_1009e02de(puVar10);
      }
      (**(code **)(*(long *)puVar17 + 0x88))(puVar17,local_1d0);
      puVar25 = local_1410;
      (**(code **)(*(long *)puVar17 + 0x88))(puVar17,local_1410 + 0x21b);
      local_12d8 = (ulong **)((ulong)local_12d8 & 0xffffffff00000000);
      if (0 < (int)local_1d0[0]) {
        do {
          FUN_1009194d2((int *)puVar10);
          iVar9 = (uint)local_12d8 + 1;
          local_12d8 = (ulong **)CONCAT44(local_12d8._4_4_,iVar9);
        } while (iVar9 < (int)local_1d0[0]);
      }
      FUN_1009e02de(puVar10);
      local_1420 = local_1410 + 0x20e;
      FUN_100921250(local_1420,0);
      puVar4 = local_1410;
      puVar17 = local_1418;
      local_12d8 = (ulong **)((ulong)local_12d8 & 0xffffffff00000000);
      if (0 < (int)local_1d0[0]) {
        uVar34 = 0;
        do {
          puVar25 = (uint *)(ulong)(uVar34 >> 4);
          lVar12 = *(long *)(*(long *)(puVar4 + 0x214) + (long)puVar25 * 8);
          lVar15 = (ulong)(uVar34 & 0xf) * 0x130;
          (**(code **)(*(long *)puVar17 + 0x88))(puVar17,local_268);
          *(int *)(lVar12 + 8 + lVar15) = local_268[0];
          if (local_268[0] == 0) {
            piVar2 = *(int **)(puVar4 + 0x210);
            if (piVar2 == *(int **)(puVar4 + 0x212)) {
              FUN_1008e56ae(local_1420,&local_12d8);
            }
            else {
              puVar25 = (uint *)((ulong)local_12d8 & 0xffffffff);
              *piVar2 = (uint)local_12d8;
              *(int **)(puVar4 + 0x210) = piVar2 + 1;
            }
          }
          else {
            *puVar10 = (uint)local_12d8 + 1;
            (**(code **)(*(long *)(lVar12 + lVar15) + 0x10))();
            (**(code **)(*(long *)puVar17 + 0x88))(puVar17,lVar12 + 0x10 + lVar15);
            (**(code **)(*(long *)puVar17 + 0x78))(puVar17,lVar12 + 0x18 + lVar15);
            (**(code **)(*(long *)puVar17 + 0x88))(puVar17,lVar12 + 0x14 + lVar15);
            plVar23 = (long *)(**(code **)(*(long *)puVar17 + 0xb0))(puVar17,lVar12 + 0xb0 + lVar15)
            ;
            (**(code **)(*plVar23 + 0xb0))(plVar23,lVar12 + 0xb4 + lVar15);
            plVar23 = (long *)(**(code **)(*(long *)puVar17 + 0xb0))(puVar17,lVar12 + 0xb8 + lVar15)
            ;
            (**(code **)(*plVar23 + 0xb0))(plVar23,lVar12 + 0xbc + lVar15);
            puVar19 = (undefined8 *)
                      (**(code **)(*(long *)puVar17 + 0xb0))(puVar17,lVar12 + 0xc0 + lVar15);
            puVar25 = (uint *)*puVar19;
            (**(code **)(puVar25 + 0x2c))(puVar19,lVar12 + 0xc4 + lVar15);
            (**(code **)(*(long *)puVar17 + 0x88))(puVar17,lVar12 + 0xf0 + lVar15);
            (**(code **)(*(long *)puVar17 + 0x88))(puVar17,lVar12 + 0xf4 + lVar15);
            (**(code **)(*(long *)puVar17 + 0x90))(puVar17,lVar12 + 0x100 + lVar15);
            (**(code **)(*(long *)puVar17 + 0xb0))(puVar17,lVar12 + 0x108 + lVar15);
          }
          uVar34 = (uint)local_12d8 + 1;
          local_12d8 = (ulong **)CONCAT44(local_12d8._4_4_,uVar34);
        } while ((int)uVar34 < (int)local_1d0[0]);
      }
      uVar36 = (**(code **)(*(long *)local_1418 + 0x88))(local_1418,local_1d0);
      uVar34 = local_1410[0x506c];
      if ((int)uVar34 < (int)local_1d0[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(uVar36,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43)
                      ,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),param_7,param_8,
                      "Load error: Invalid number of troops: %d",(ulong)local_1d0[0],extraout_RDX_02
                      ,puVar25,ppuVar35,puVar37,(char)in_stack_ffffffffffffeb78);
      }
      if (0 < (int)local_1d0[0]) {
        lVar12 = 0;
        while( true ) {
          if (lVar12 < (int)uVar34) {
            FUN_1009dff26(lVar12 * 0x1070 + *(long *)(local_1410 + 0x506a),local_1418);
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
          lVar12 = lVar12 + 1;
          if ((int)local_1d0[0] <= lVar12) break;
          uVar34 = local_1410[0x506c];
        }
      }
      puVar10 = local_1418;
      lVar12 = 0x1d0;
      do {
        (**(code **)(*(long *)puVar10 + 0x88))(puVar10,(long)&DAT_1038345a0 + lVar12);
        uVar49 = (undefined1)in_stack_ffffffffffffeb78;
        lVar12 = lVar12 + 0x1e0;
      } while (lVar12 != 0x5090);
      uVar36 = (**(code **)(*(long *)puVar10 + 0x88))(puVar10,local_1d0);
      if (DAT_1028261f0 < (int)local_1d0[0]) {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(uVar36,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43)
                      ,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),param_7,param_8,
                      "Load error: Invalid number of item kinds: %d",(ulong)local_1d0[0],
                      extraout_RDX_03,puVar25,ppuVar35,puVar37,uVar49);
      }
      if (0 < (int)local_1d0[0]) {
        lVar15 = 0x210;
        lVar12 = 1;
        while( true ) {
          if (lVar12 + -1 < (long)DAT_1028261f0) {
            FUN_1009dfbae(DAT_1028261e8 + lVar15,puVar10);
          }
          else {
            FUN_1009dfdb0(&local_12d8);
            FUN_1009dfbae(local_10c8,puVar10);
            FUN_10091fc5e(&local_12d8);
          }
          if ((int)local_1d0[0] <= lVar12) break;
          lVar15 = lVar15 + 0xd28;
          lVar12 = lVar12 + 1;
        }
      }
      puVar17 = local_1410;
      (**(code **)(*(long *)puVar10 + 0xa0))
                (puVar10,*(long *)(local_1410 + 0x506a) + 0x600 +
                         (long)(int)local_1410[0x1d3] * 0x1070);
      (**(code **)(*(long *)puVar10 + 0xa0))
                (puVar10,*(long *)(puVar17 + 0x506a) + 0x608 + (long)(int)puVar17[0x1d3] * 0x1070);
      (**(code **)(*(long *)puVar10 + 0x88))(puVar10,puVar17 + 0x1d6);
      (**(code **)(*(long *)puVar10 + 0x88))(puVar10,puVar17 + 0x1d8);
      (**(code **)(*(long *)puVar10 + 0x88))(puVar10,puVar17 + 0x1d7);
      (**(code **)(*(long *)puVar10 + 0x88))(puVar10,puVar17 + 0x1d9);
      puVar24 = local_1430;
      (**(code **)(**(long **)(local_1430 + 0x60) + 0x110))();
      param_11 = local_1428;
      puVar19 = *(undefined8 **)(puVar24 + 0x60);
      if (puVar19 != (undefined8 *)0x0) {
        *puVar19 = &PTR_FUN_1012c2740;
        if ((undefined8 *)puVar19[0x17] != puVar19 + 0x19) {
          _free((undefined8 *)puVar19[0x17]);
        }
        if ((undefined8 *)puVar19[2] != puVar19 + 4) {
          _free((undefined8 *)puVar19[2]);
        }
        operator_delete(puVar19);
      }
      *(undefined8 *)(puVar24 + 0x60) = 0;
      iVar9 = *local_1448 + 1;
      param_10 = local_1448;
    }
    *param_10 = iVar9;
    FUN_100ab16ee(&local_12d8,"ui_loading_map_file");
    lVar12 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  case 4:
    uVar34 = param_9[2];
    local_1448 = param_10;
    if ((uVar34 < 5) && (uVar34 != 1)) {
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
      lVar12 = (long)(int)puVar10[0x505e];
      if (0 < lVar12) {
        plVar23 = (long *)(*(long *)(puVar10 + 0x5060) + 0x168);
        param_13 = 0x8496a6ad;
        fVar21 = 100000.0;
        uVar40 = 0;
        do {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          uVar42 = 0;
          fVar41 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                   *(float *)(plVar23 + -0x2d) * 100000.0;
          *plVar23 = (long)(&DAT_101843d90)[(int)plVar23[-1]] - (long)(int)fVar41;
          plVar23 = plVar23 + 0x32;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      lVar12 = (long)(int)puVar10[0x5064];
      if (0 < lVar12) {
        plVar23 = (long *)(*(long *)(puVar10 + 0x5066) + 0xb8);
        param_13 = 0x8496a6ad;
        fVar21 = 100000.0;
        uVar40 = 0;
        do {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          uVar42 = 0;
          fVar41 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                   *(float *)(plVar23 + -0x17) * 100000.0;
          *plVar23 = (long)(&DAT_101843d90)[(int)plVar23[-1]] - (long)(int)fVar41;
          plVar23 = plVar23 + 0x18;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      *(long *)(puVar10 + 0x5124) = (long)(&DAT_101843d90)[(int)puVar10[0x5122]] + -600000;
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      puVar10[1] = DAT_1012c4b10 >> 0x10 & 0x7fff;
      puVar10[0x28] = 0;
      *(uint **)(puVar10 + 0x66ee) = (&DAT_101843d90)[(int)puVar10[0x66ec]];
      if (DAT_101465200 == 0) {
        lVar12 = 0;
        do {
          *(undefined4 *)(*(long *)((long)&DAT_101846b18 + lVar12) + 0xc) = 0;
          lVar12 = lVar12 + 8;
        } while (lVar12 != 0x100);
      }
      puVar10[0x5126] = 0;
      puVar10[0x5156] = 0xffffffff;
      puVar10[0x5129] = 0xffffffff;
      puVar10[0x512a] = 0xffffffff;
      puVar10[0x5127] = 0xffffffff;
      puVar10[0x5128] = 0xffffffff;
      puVar10[0x5078] = 0;
      local_12c8 = &local_12b8;
      uVar18 = 0x80;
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
      local_1428 = param_11;
      uVar36 = FUN_1009b8990(puVar10,"parties.txt");
      cVar6 = FUN_100923420(&local_12d8,uVar36);
      if (cVar6 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(extraout_XMM0_Qa_00,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),
                      CONCAT44(uVar44,fVar43),CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                      param_7,param_8,"Unable to open %s",uVar36,extraout_RDX_00,uVar18,param_13,
                      param_14,(char)in_stack_ffffffffffffeb78);
      }
      FUN_100923e14(&local_12d8,local_1d0);
      FUN_100923e14(&local_12d8,local_268);
      FUN_100923f78(&local_12d8,&local_1464);
      FUN_1009df280(puVar10 + 0x21c,&local_12d8,0);
      local_1188[0] = '\x01';
      lVar12 = FUN_100909698(puVar10 + 0x21c);
      *(undefined4 *)(lVar12 + 0x218) = 0x80;
      lVar12 = (long)(int)DAT_103839478;
      if (0 < lVar12) {
        puVar19 = (undefined8 *)(DAT_103839470 + 0x144);
        do {
          *puVar19 = 0;
          *(undefined4 *)(puVar19 + 1) = 0;
          *(undefined8 *)((long)puVar19 + 0x74) = *(undefined8 *)((long)puVar19 + 0x6c);
          puVar19 = puVar19 + 0x39;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      lVar12 = (long)DAT_1028261f0;
      if (0 < lVar12) {
        puVar19 = (undefined8 *)(DAT_1028261e8 + 0x218);
        do {
          *puVar19 = puVar19[-1];
          puVar19 = puVar19 + 0x1a5;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      DAT_1012c4b10 = 0x5fe88;
      local_1418 = puVar10;
      if (0 < (int)puVar10[0x506c]) {
        puVar17 = (uint *)0x0;
        local_1430 = param_9;
        do {
          if (puVar17 != (uint *)0x0) {
            lVar12 = *(long *)(local_1418 + 0x506a);
            lVar15 = (long)puVar17 * 0x1070;
            piVar2 = (int *)(lVar12 + 0x2e0 + lVar15);
            iVar9 = piVar2[2] + 0x14;
            *piVar2 = iVar9;
            lVar14 = 0;
            do {
              iVar9 = iVar9 - piVar2[lVar14 + -0x14];
              *piVar2 = iVar9;
              lVar14 = lVar14 + 1;
            } while (lVar14 != 4);
            if (iVar9 < 0) {
              *piVar2 = 0;
              iVar9 = 0;
            }
            lVar14 = lVar12 + lVar15;
            uVar34 = piVar2[2] + 3;
            param_13 = (ulong)uVar34;
            puVar10 = (uint *)(lVar12 + 0x2dc + lVar15);
            *puVar10 = uVar34;
            puVar25 = &DAT_10383476c;
            uVar13 = 0;
            do {
              uVar34 = *(uint *)((ulong)((uint)(uVar13 >> 1) & 0x7ffffffc) + 0x2a0 + lVar14) >>
                       (((char)uVar13 -
                        (((byte)((char)(uVar13 >> 0x18) >> 7) >> 5) + (char)uVar13 & 0x38)) * '\x04'
                       & 0x1f) & 0xf;
              if ((int)*puVar25 < (int)uVar34) {
                uVar34 = *puVar25;
              }
              uVar34 = (int)param_13 - uVar34;
              param_13 = (ulong)uVar34;
              *puVar10 = uVar34;
              uVar13 = uVar13 + 1;
              puVar25 = puVar25 + 0x78;
            } while (uVar13 != 0x2a);
            if ((int)uVar34 < 0) {
              *puVar10 = 0;
              param_13 = 0;
            }
            param_14 = puVar17;
            if (iVar9 != 0) {
              do {
                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                uVar13 = (ulong)(DAT_1012c4b10 >> 0x10 & 3);
                FUN_10099cf7a(lVar14,uVar13,*(int *)(lVar14 + 0x290 + uVar13 * 4) + 1);
                *piVar2 = *piVar2 + -1;
              } while (*piVar2 != 0);
              param_13 = (ulong)*puVar10;
            }
            bVar38 = false;
            iVar9 = 0;
            do {
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              if ((int)param_13 < 1) break;
              uVar8 = (DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x2a;
              uVar34 = *(uint *)(lVar14 + 0x2a0 + (ulong)(uVar8 >> 3) * 4) >>
                       (((byte)uVar8 & 7) << 2) & 0xf;
              if ((int)uVar34 < (int)(&DAT_10383476c)[(ulong)uVar8 * 0x78]) {
                FUN_10096ca60(lVar14,uVar8,uVar34 + 1);
                param_13 = (ulong)(*puVar10 - 1);
                *puVar10 = *puVar10 - 1;
              }
              else {
                bVar5 = true;
                if (iVar9 < 10000) {
                  bVar5 = bVar38;
                }
                bVar38 = bVar5;
                iVar9 = iVar9 + 1;
              }
            } while (!bVar38);
          }
          puVar10 = local_1418;
          lVar12 = *(long *)(local_1418 + 0x506a);
          lVar15 = (long)puVar17 * 0x1070;
          uVar13 = *(ulong *)(lVar12 + 0x268 + lVar15);
          uVar34 = (uint)uVar13;
          local_1410 = puVar17;
          if ((uVar13 & 0x10) != 0) {
            param_13 = 0;
            FUN_100946dd8(lVar12 + lVar15,0xffffffff,0,0);
            lVar12 = *(long *)(puVar10 + 0x506a);
            uVar34 = (uint)*(undefined8 *)(lVar12 + 0x268 + lVar15);
          }
          param_9 = local_1430;
          if ((short)uVar34 < 0) {
            local_1420 = (uint *)(lVar12 + 0x600 + lVar15);
            FUN_10090db10(&DAT_1037df820);
            uVar34 = DAT_1037df82c;
            iVar9 = DAT_1037df824;
            local_1460._0_4_ = (float)DAT_1037df820;
            local_1440 = CONCAT44(local_1440._4_4_,DAT_1037df834);
            local_1458 = (uint *)CONCAT44(local_1458._4_4_,DAT_1037df950);
            local_1438 = (uint *)CONCAT44(local_1438._4_4_,DAT_1037df954);
            _memcpy(local_138,&DAT_1037df854,0xfc);
            param_9 = local_1430;
            FUN_10090db10(&DAT_1037df820,lVar12 + 0x620 + lVar15);
            local_1468 = uVar34;
            uVar34 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
            local_144c = (float)(DAT_1037df824 - iVar9) *
                         ((float)((uVar34 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
            fVar21 = (float)_floorf();
            iVar22 = (int)(float)local_1460;
            DAT_1037df824 = (int)fVar21 + iVar9 + (uint)(0.5 < local_144c - fVar21);
            uVar34 = uVar34 * 0x343fd + 0x269ec3;
            local_144c = (float)(DAT_1037df820 - (int)(float)local_1460) *
                         ((float)((uVar34 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
            fVar21 = (float)_floorf();
            DAT_1037df820 = (int)fVar21 + iVar22 + (uint)(0.5 < local_144c - fVar21);
            uVar8 = uVar34 * 0x343fd + 0x269ec3;
            iVar9 = (int)(float)local_1440;
            local_1460 = CONCAT44(local_1460._4_4_,
                                  (float)(DAT_1037df834 - (int)(float)local_1440) *
                                  ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0));
            DAT_1012c4b10 = uVar8;
            fVar21 = (float)_floorf();
            uVar34 = local_1468;
            DAT_1037df834 = (int)fVar21 + iVar9 + (uint)(0.5 < (float)local_1460 - fVar21);
            DAT_1037df82c = 0xffffffff;
            lVar12 = *(long *)(DAT_1037df838 + 0x428 + (long)DAT_1037df828 * 0x478);
            lVar14 = *(long *)(lVar12 + 0xb0 + (long)DAT_1037df834 * 0x150);
            iVar9 = (int)((ulong)(*(long *)(lVar12 + 0xb8 + (long)DAT_1037df834 * 0x150) - lVar14)
                         >> 2);
            if (iVar9 < 1) {
              uVar8 = uVar8 * 0x343fd + 0x269ec3;
              local_1440 = CONCAT44(local_1440._4_4_,
                                    (float)(int)~local_1468 *
                                    ((float)((uVar8 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0));
              DAT_1012c4b10 = uVar8;
              fVar21 = (float)_floorf();
              DAT_1037df82c = (int)fVar21 + uVar34 + (uint)(0.5 < (float)local_1440 - fVar21);
            }
            else {
              if (iVar9 == 1) {
                uVar13 = 0;
              }
              else {
                uVar8 = uVar8 * 0x343fd + 0x269ec3;
                uVar13 = (long)(ulong)(uVar8 >> 0x10 & 0x7fff) % (long)iVar9 & 0xffffffff;
              }
              DAT_1037df82c = *(uint *)(lVar14 + uVar13 * 4);
            }
            uVar48 = 0;
            uVar47 = 0x3f000000;
            uVar46 = 0;
            uVar45 = 0x46772400;
            uVar34 = uVar8 * 0x343fd + 0x269ec3;
            DAT_1037df950 =
                 (DAT_1037df950 - local_1458._0_4_) *
                 ((float)((uVar34 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) + local_1458._0_4_;
            DAT_1012c4b10 = uVar34 * 0x343fd + 0x269ec3;
            DAT_1037df954 =
                 (DAT_1037df954 - local_1438._0_4_) *
                 ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) + local_1438._0_4_;
            lVar12 = 0xd;
            do {
              uVar40 = 0;
              uVar34 = DAT_103886bec * 0x1ddcf5f + 0x1cf5af52;
              uVar42 = 0;
              fVar41 = (float)(uVar34 % 0x3dc9) / 15817.0;
              DAT_103886bec = uVar34 * 0x1ddcf5f + 0x1cf5af52;
              uVar44 = 0;
              fVar43 = ((float)(DAT_103886bec % 0x3dc9) / 15817.0 + fVar41) * 0.5;
              fVar21 = ((float)(&DAT_1037df820)[lVar12] - afStack_16c[lVar12]) * fVar43 +
                       afStack_16c[lVar12];
              (&DAT_1037df820)[lVar12] = (int)fVar21;
              lVar12 = lVar12 + 1;
            } while (lVar12 != 0x4c);
            FUN_10090dc2a();
            lVar12 = *(long *)(puVar10 + 0x506a);
            uVar34 = (uint)*(undefined8 *)(lVar12 + 0x268 + lVar15);
          }
          uVar8 = uVar34 >> 0x1a & 1;
          if ((uVar34 & 0x1000400) == 0x1000400) {
            uVar8 = 2;
          }
          *(uint *)(lVar12 + 0x2ec + lVar15) = uVar8;
          puVar17 = (uint *)((long)local_1410 + 1);
        } while ((long)puVar17 < (long)(int)puVar10[0x506c]);
      }
      FUN_100ab16ee(local_138,"ui_group_1");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar12 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar12 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(puVar10 + 0x78,lVar12);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_2");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar12 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar12 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(puVar10 + 0x9e,lVar12);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_3");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar12 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar12 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(puVar10 + 0xc4,lVar12);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_4");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar12 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar12 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(puVar10 + 0xea,lVar12);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_5");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar12 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar12 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(puVar10 + 0x110,lVar12);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_6");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar12 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar12 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(puVar10 + 0x136,lVar12);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_7");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar12 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar12 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(puVar10 + 0x15c,lVar12);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_8");
      lVar15 = FUN_100919c3a(&DAT_1014652a0,local_138);
      lVar12 = lVar15 + 8;
      if (*(long *)(lVar15 + 8) != 0) {
        lVar12 = *(long *)(lVar15 + 8);
      }
      FUN_100ab186c(puVar10 + 0x182,lVar12);
      if (local_130 != local_120) {
        _free(local_130);
      }
      FUN_100ab16ee(local_138,"ui_group_9");
      FUN_100919c3a(&DAT_1014652a0,local_138);
      FUN_100ab186c(puVar10 + 0x1a8);
      if (local_130 != local_120) {
        _free(local_130);
      }
      DAT_1012c4b10 = _SDL_GetTicks();
      puVar17 = puVar10 + 0x593a;
      lVar12 = 0;
      do {
        lVar15 = 0;
        do {
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          puVar17[lVar15] = DAT_1012c4b10 >> 0x10 & 0x7fff;
          lVar15 = lVar15 + 1;
        } while (lVar15 != 0x20);
        lVar12 = lVar12 + 1;
        puVar17 = puVar17 + 0x20;
      } while (lVar12 != 0x20);
      lVar12 = *(long *)(puVar10 + 0x506a);
      uVar34 = puVar10[0x1d3];
      FUN_100ab16ee(local_138,"");
      FUN_100ab1816(lVar12 + 8 + (long)(int)uVar34 * 0x1070,local_138);
      if (local_130 != local_120) {
        _free(local_130);
      }
      puVar10 = local_1418;
      if (DAT_101465200 != 0) {
        FUN_10096ca60((long)(int)local_1418[0x1d3] * 0x1070 + *(long *)(local_1418 + 0x506a),1,3);
        FUN_10096ca60((long)(int)puVar10[0x1d3] * 0x1070 + *(long *)(puVar10 + 0x506a),2,2);
      }
      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
      uVar34 = DAT_1012c4b10 >> 0x10 & 0x7fff;
      lVar12 = *(long *)(puVar10 + 0x506a);
      uVar13 = (ulong)(int)puVar10[0x1d3];
      lVar15 = uVar13 * 0x1070;
      *(uint *)(lVar12 + 0x2d4 + lVar15) = uVar34 + 0x6b + (uVar34 / 0x32) * -0x32;
      *(undefined4 *)(lVar12 + 0x5f0 + lVar15) = 0;
      uVar34 = *(ushort *)(lVar12 + 0x2b2 + lVar15) & 0xf;
      if ((int)DAT_103838aec < (int)uVar34) {
        uVar34 = DAT_103838aec;
      }
      *(float *)(lVar12 + 0x2d8 + lVar15) =
           (float)(int)(*(int *)(lVar12 + 0x290 + lVar15) + 0x23 + uVar34 * 2);
      *(undefined8 *)(lVar12 + 0x2dc + lVar15) = 0x400000004;
      *(undefined4 *)(lVar12 + 0x2e4 + lVar15) = 10;
      uVar34 = 0;
      while( true ) {
        FUN_10096ca60((long)(int)uVar13 * 0x1070 + lVar12,uVar34,0);
        uVar49 = (undefined1)in_stack_ffffffffffffeb78;
        if (0x28 < uVar34) break;
        uVar34 = uVar34 + 1;
        lVar12 = *(long *)(puVar10 + 0x506a);
        uVar13 = (ulong)puVar10[0x1d3];
      }
      FUN_1009b7f2a(puVar10);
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
      param_11 = local_1428;
      if (local_1c8 != local_1b8) {
        _free(local_1c8);
      }
      _DAT_10145c120 = 0x300000008;
      uVar34 = DAT_1018450c0[0x5080];
      _DAT_10145c12c = 0;
      DAT_10145c128 = 0;
      if (uVar34 != 0) {
        DAT_10145c128 = 0;
        do {
          DAT_10145c128 = DAT_10145c128 + 1;
          uVar34 = uVar34 >> 1;
        } while (uVar34 != 0);
      }
      uVar34 = DAT_1018450c0[0x506c] + 1;
      if (uVar34 != 0) {
        _DAT_10145c12c = 0;
        do {
          _DAT_10145c12c = _DAT_10145c12c + 1;
          uVar34 = uVar34 >> 1;
        } while (uVar34 != 0);
      }
      _DAT_10145c134 = 0;
      uVar34 = DAT_1028261f0 + 1;
      _DAT_10145c130 = 0;
      if (uVar34 != 0) {
        _DAT_10145c130 = 0;
        do {
          _DAT_10145c130 = _DAT_10145c130 + 1;
          uVar34 = uVar34 >> 1;
        } while (uVar34 != 0);
      }
      if (DAT_102826200 != 0) {
        _DAT_10145c134 = 0;
        uVar34 = DAT_102826200;
        do {
          _DAT_10145c134 = _DAT_10145c134 + 1;
          uVar34 = uVar34 >> 1;
        } while (uVar34 != 0);
      }
      _DAT_10145c138 = 0;
      for (uVar34 = DAT_102826218; uVar34 != 0; uVar34 = uVar34 >> 1) {
        _DAT_10145c138 = _DAT_10145c138 + 1;
      }
      DAT_10145c13c = 5;
      uVar34 = param_9[2];
      if (uVar34 - 2 < 3) {
        lVar12 = *(long *)(DAT_1018450c0 + 0x506a);
        uVar34 = DAT_1018450c0[0x1d3];
        FUN_100ab16ee(&local_12d8,"ui_player");
        lVar15 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
        FUN_100ab1754(local_1408,lVar15);
        FUN_100ab1816(lVar12 + 8 + (long)(int)uVar34 * 0x1070,local_1408);
        if (local_1400 != local_13f0) {
          _free(local_1400);
        }
        if (local_12d0 != &local_12c0) {
          _free(local_12d0);
        }
        uVar34 = param_9[2];
      }
    }
    puVar10 = DAT_1018450c0;
    if ((2 < uVar34 - 2) && (DAT_101464738 == '\0')) {
      DAT_101464b68 = operator_new(0x90);
      uVar18 = 0;
      DAT_101464b68[0x1a] = 0;
      DAT_101464b68[0x1b] = 0;
      DAT_101464b68[0x1c] = 0;
      DAT_101464b68[0x1e] = 0;
      DAT_101464b68[0x1f] = 0;
      DAT_101464b68[0x20] = 0;
      DAT_101464b68[0x22] = 0;
      DAT_101464b68[0x16] = 0;
      DAT_101464b68[0x17] = 0;
      DAT_101464b68[0x14] = 0;
      DAT_101464b68[0x15] = 0;
      DAT_101464b68[0x12] = 0;
      DAT_101464b68[0x13] = 0;
      DAT_101464b68[0x10] = 0;
      DAT_101464b68[0x11] = 0;
      DAT_101464b68[0xe] = 0;
      DAT_101464b68[0xf] = 0;
      DAT_101464b68[0xc] = 0;
      DAT_101464b68[0xd] = 0;
      DAT_101464b68[10] = 0;
      DAT_101464b68[0xb] = 0;
      DAT_101464b68[8] = 0;
      DAT_101464b68[9] = 0;
      DAT_101464b68[6] = 0;
      DAT_101464b68[7] = 0;
      DAT_101464b68[4] = 0;
      DAT_101464b68[5] = 0;
      DAT_101464b68[2] = 0;
      DAT_101464b68[3] = 0;
      DAT_101464b68[0] = 0;
      DAT_101464b68[1] = 0;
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
      uVar36 = FUN_1009b8990(puVar10,"map.txt");
      cVar6 = FUN_100923420(&local_12d8,uVar36);
      if (cVar6 == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_100a66ea3(extraout_XMM0_Qa_01,CONCAT44(uVar40,fVar21),CONCAT44(uVar42,fVar41),
                      CONCAT44(uVar44,fVar43),CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                      param_7,param_8,"Unable to open %s",uVar36,extraout_RDX_01,uVar18,param_13,
                      param_14,uVar49);
      }
      if (local_1188[0] == '\0') {
        local_1410 = DAT_101464b68;
        (*(code *)local_12d8[0x11])(&local_12d8,local_138);
        FUN_1009ded6c(local_1410,(long)(int)local_138[0]);
        local_1428 = param_11;
        if (0 < (int)local_138[0]) {
          lVar12 = *(long *)local_1410;
          lVar15 = 0;
          lVar14 = 0;
          do {
            plVar23 = (long *)(*(code *)local_12d8[0x16])(&local_12d8,lVar12 + lVar15);
            plVar23 = (long *)(**(code **)(*plVar23 + 0xb0))(plVar23,lVar12 + 4 + lVar15);
            (**(code **)(*plVar23 + 0xb0))(plVar23,lVar12 + 8 + lVar15);
            lVar12 = *(long *)local_1410;
            *(undefined4 *)(lVar12 + 0x20 + lVar15) = 0xbf800000;
            lVar14 = lVar14 + 1;
            lVar15 = lVar15 + 0x24;
          } while (lVar14 < (int)local_138[0]);
        }
        (*(code *)local_12d8[0x11])(&local_12d8,local_1d0);
        param_11 = local_1428;
        local_1418 = local_1410 + 6;
        FUN_1009dedaa(local_1418,(long)(int)local_1d0[0]);
        if (0 < (int)local_1d0[0]) {
          lVar12 = *(long *)local_1418;
          lVar15 = 0;
          local_1420 = (uint *)0x4;
          do {
            lVar14 = lVar15 * 0x90;
            (*(code *)local_12d8[0x11])(&local_12d8,lVar12 + 0x24 + lVar14);
            puVar10 = local_1418;
            (*(code *)local_12d8[0x11])(&local_12d8,*(long *)local_1418 + 0x68 + lVar14);
            (*(code *)local_12d8[0x11])(&local_12d8,*(long *)puVar10 + lVar14);
            lVar12 = *(long *)puVar10;
            if (0 < *(int *)(lVar12 + lVar14)) {
              lVar29 = 0;
              puVar10 = local_1420;
              do {
                (*(code *)local_12d8[0x11])(&local_12d8,lVar12 + (long)puVar10);
                lVar29 = lVar29 + 1;
                lVar12 = *(long *)local_1418;
                puVar10 = puVar10 + 1;
              } while (lVar29 < *(int *)(lVar12 + lVar14));
            }
            lVar15 = lVar15 + 1;
            local_1420 = local_1420 + 0x24;
            param_11 = local_1428;
          } while (lVar15 < (int)local_1d0[0]);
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
    puVar10 = DAT_1018450c0;
    uVar34 = DAT_1018450c0[0x506c];
    if (0 < (int)uVar34) {
      lVar15 = 0;
      lVar12 = 0;
      do {
        lVar14 = *(long *)(puVar10 + 0x506a);
        if ((*(byte *)(lVar14 + 0x268 + lVar15) & 0x10) == 0) {
          FUN_100946dd8(lVar14 + lVar15,0xffffffff,0,0,0);
          uVar34 = puVar10[0x506c];
        }
        lVar12 = lVar12 + 1;
        lVar15 = lVar15 + 0x1070;
      } while (lVar12 < (int)uVar34);
    }
    FUN_1008e045c(&DAT_10145cd20,"load_map_data complete.\n");
    *local_1448 = *local_1448 + 1;
    FUN_100ab16ee(&local_12d8,"ui_initializing_map");
    lVar12 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  case 5:
    iVar9 = 6;
    if ((2 < param_9[2] - 2) && (DAT_101464738 == '\0')) {
      local_1448 = param_10;
      FUN_10097d39e(DAT_101464b68);
      pvVar11 = operator_new(0x3f8);
      local_12d8 = (ulong **)CONCAT44(local_12d8._4_4_,5);
      local_138[0] = 7.00649e-45;
      local_1d0[0] = 0;
      FUN_100935b7e((long)pvVar11,DAT_101464b68 + 0x1a,DAT_101464b68 + 0x1e,
                    (undefined4 *)&local_12d8,local_138,local_1d0);
      if (DAT_1014b3660 == 0) {
        uVar36 = 0xffffd8f0;
      }
      else {
        uVar36 = 7;
      }
      DAT_101464b60 = pvVar11;
      FUN_1009de8c8(DAT_101464b68,7,0,1,uVar36);
      local_268[0] = 7;
      local_1464 = 0;
      local_146c = 7;
      lVar12 = *(long *)(DAT_101464b68 + 6);
      local_1438 = DAT_101464b68;
      lVar15 = *(long *)(DAT_101464b68 + 8);
      uVar13 = (lVar15 - lVar12 >> 4) * -0x71c71c71c71c71c7;
      if (lVar15 != lVar12) {
        puVar24 = (undefined4 *)(lVar12 + 0x50);
        uVar26 = 0;
        do {
          *(undefined8 *)(puVar24 + -2) = 0xffffffffffffffff;
          *puVar24 = 0xffffffff;
          uVar26 = uVar26 + 1;
          puVar24 = puVar24 + 0x24;
        } while (uVar26 < uVar13);
      }
      auVar3._8_8_ = 0;
      auVar3._0_8_ = uVar13;
      uVar13 = 0xffffffffffffffff;
      if (SUB168(auVar3 * ZEXT816(4),8) == 0) {
        uVar13 = SUB168(auVar3 * ZEXT816(4),0);
      }
      local_1428 = param_11;
      local_1420 = operator_new__(uVar13);
      local_1430 = operator_new__(uVar13);
      if (lVar15 == lVar12) {
        local_138[0] = 0.0;
      }
      else {
        uVar13 = 0;
        local_1440 = 0xffffffff;
        iVar9 = -1;
        do {
          local_138[0] = (float)uVar13;
          fVar21 = local_138[0];
          if (-1 < iVar9) {
            lVar14 = (long)iVar9;
            fVar21 = (float)((int)local_138[0] - 1);
            iVar9 = iVar9 + -1;
            uVar13 = (ulong)local_1420[lVar14];
            local_138[0] = (float)local_1420[lVar14];
          }
          local_1458 = (uint *)CONCAT44(local_1458._4_4_,fVar21);
          lVar14 = (long)(int)uVar13 * 0x90;
          if (*(int *)(lVar12 + 0x48 + lVar14) < 0) {
            if (*(int *)(lVar12 + 0x24 + lVar14) == 7) {
              puVar24 = (undefined4 *)(lVar12 + 0x48 + lVar14);
              *puVar24 = 99999999;
              iVar22 = puVar24[-0x12];
              if (0 < iVar22) {
                lVar29 = 0;
                do {
                  uVar34 = *(uint *)(lVar12 + 0x28 + lVar14 + lVar29 * 4);
                  if ((-1 < (long)(int)uVar34) &&
                     (*(int *)(lVar12 + 0x48 + (long)(int)uVar34 * 0x90) < 0)) {
                    lVar27 = (long)iVar9;
                    iVar9 = iVar9 + 1;
                    local_1420[lVar27 + 1] = uVar34;
                    iVar22 = *(int *)(lVar12 + lVar14);
                  }
                  lVar29 = lVar29 + 1;
                } while (lVar29 < iVar22);
              }
            }
            else {
              if (*(int *)(lVar12 + lVar14) < 1) {
                uVar34 = 0xffffffff;
              }
              else {
                uVar34 = 0xffffffff;
                lVar15 = 0;
                local_1460 = uVar13;
                do {
                  puVar10 = local_1438;
                  uVar8 = *(uint *)(lVar12 + lVar14 + 0x28 + lVar15 * 4);
                  local_1d0[0] = uVar8;
                  if (-1 < (long)(int)uVar8) {
                    lVar29 = (long)(int)uVar8 * 0x90;
                    uVar7 = 0xffffffff;
                    if (*(int *)(lVar12 + 0x24 + lVar29) == 7) {
                      local_12d8 = (ulong **)((ulong)local_12d8 & 0xffffffff00000000);
                      *local_1430 = (int)uVar13;
                      local_1418 = (uint *)CONCAT44(local_1418._4_4_,iVar9);
                      local_1410 = (uint *)CONCAT44(local_1410._4_4_,uVar34);
                      uVar7 = FUN_1009dea82(local_1438,local_1d0,local_138,local_1430,&local_12d8,
                                            local_268,&local_1464,&local_146c);
                      lVar12 = *(long *)(puVar10 + 6);
                      uVar13 = local_1460;
                      iVar9 = (int)local_1418;
                      uVar34 = (uint)local_1410;
                    }
                    pfVar1 = (float *)(lVar12 + lVar14 + 0x38 + lVar15 * 4);
                    if ((*pfVar1 <= 1e+09 && *pfVar1 != 1e+09) ||
                       (*(int *)(lVar12 + 0x24 + lVar29) == 7)) {
                      if (((int)uVar7 < 0) && (*(int *)(lVar12 + 0x24 + lVar29) != 7)) {
                        uVar7 = *(uint *)(lVar12 + 0x48 + lVar29);
                      }
                      if (*(int *)(lVar12 + 0x48 + lVar29) < 0) {
                        lVar29 = (long)iVar9;
                        iVar9 = iVar9 + 1;
                        local_1420[lVar29 + 1] = uVar8;
                      }
                      if ((int)uVar34 < 0) {
                        uVar34 = uVar7;
                      }
                      else if ((-1 < (int)uVar7) && (uVar34 != uVar7)) {
                        local_1440 = (ulong)((int)local_1440 - 1);
                        uVar8 = uVar7;
                        if ((int)uVar7 <= (int)uVar34) {
                          uVar8 = uVar34;
                        }
                        if ((int)uVar7 < (int)uVar34) {
                          uVar34 = uVar7;
                        }
                        lVar29 = *(long *)(local_1438 + 8);
                        if (lVar29 - lVar12 != 0) {
                          puVar10 = (uint *)(lVar12 + 0x48);
                          uVar26 = 0;
                          do {
                            uVar7 = *puVar10;
                            if (((int)uVar8 < (int)uVar7) && (uVar7 != 99999999)) {
                              uVar32 = uVar7 - 1;
LAB_1009d5cb1:
                              *puVar10 = uVar32;
                            }
                            else {
                              uVar32 = uVar34;
                              if (uVar7 == uVar8) goto LAB_1009d5cb1;
                            }
                            uVar26 = uVar26 + 1;
                            puVar10 = puVar10 + 0x24;
                          } while (uVar26 < (ulong)((lVar29 - lVar12 >> 4) * -0x71c71c71c71c71c7));
                        }
                      }
                    }
                  }
                  lVar15 = lVar15 + 1;
                } while (lVar15 < *(int *)(lVar12 + lVar14));
                lVar15 = *(long *)(local_1438 + 8);
              }
              uVar8 = (int)local_1440 + 1;
              local_1440 = local_1440 & 0xffffffff;
              if ((int)uVar34 < 0) {
                local_1440 = (ulong)uVar8;
                uVar34 = uVar8;
              }
              *(uint *)(lVar12 + 0x48 + lVar14) = uVar34;
            }
          }
          uVar13 = (ulong)((int)local_1458._0_4_ + 1U);
        } while ((ulong)(long)(int)((int)local_1458._0_4_ + 1U) <
                 (ulong)((lVar15 - lVar12 >> 4) * -0x71c71c71c71c71c7));
        local_138[0] = 0.0;
        if (lVar15 != lVar12) {
          uVar13 = 0;
          lVar14 = 0x48;
          do {
            puVar10 = local_1438;
            if (*(int *)(lVar12 + lVar14) == 99999999) {
              local_12d8 = (ulong **)((ulong)local_12d8 & 0xffffffff00000000);
              *local_1430 = (int)uVar13;
              FUN_1009dec44(local_1438,local_138,local_138,local_1430,&local_12d8);
              lVar12 = *(long *)(puVar10 + 6);
              lVar15 = *(long *)(puVar10 + 8);
            }
            uVar13 = uVar13 + 1;
            local_138[0] = (float)uVar13;
            lVar14 = lVar14 + 0x90;
          } while (uVar13 < (ulong)((lVar15 - lVar12 >> 4) * -0x71c71c71c71c71c7));
        }
      }
      operator_delete__(local_1420);
      operator_delete__(local_1430);
      FUN_10097d424(DAT_101464b60,DAT_101464b68);
      iVar9 = *local_1448 + 1;
      param_10 = local_1448;
      param_11 = local_1428;
    }
    *param_10 = iVar9;
    FUN_100ab16ee(&local_12d8,"ui_launching_game");
    lVar15 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    lVar12 = lVar15 + 8;
    if (*(long *)(lVar15 + 8) != 0) {
      lVar12 = *(long *)(lVar15 + 8);
    }
    FUN_100ab186c(param_11,lVar12);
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
    if (2 < param_9[2] - 2) {
      FUN_1009db694(DAT_1018450c0);
      DAT_101464738 = '\x01';
    }
    FUN_1008e045c(&DAT_10145cd20,"launch complete.\n");
    *param_10 = *param_10 + 1;
    FUN_100ab16ee(&local_12d8,"ui_finished");
    lVar12 = FUN_100919c3a(&DAT_1014652a0,&local_12d8);
    break;
  default:
    uVar36 = CONCAT71((uint7)(uint3)((uint)*param_10 >> 8),1);
    goto LAB_1009d6c51;
  }
  lVar15 = lVar12 + 8;
  if (*(long *)(lVar12 + 8) != 0) {
    lVar15 = *(long *)(lVar12 + 8);
  }
  FUN_100ab186c(param_11,lVar15);
  if (local_12d0 != &local_12c0) {
    _free(local_12d0);
  }
LAB_1009d6c4f:
  uVar36 = 0;
LAB_1009d6c51:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar36;
}

