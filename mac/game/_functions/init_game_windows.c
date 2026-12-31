// init_game_windows()  macOS 0x10091a3a6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_10091a3a6(void)

{
  undefined8 uVar1;
  int iVar2;
  FILE *pFVar3;
  void *pvVar4;
  size_t sVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 ******ppppppuVar8;
  char *pcVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined1 local_2a0 [8];
  undefined1 *local_298;
  undefined1 local_288 [128];
  undefined8 ******local_208 [2];
  undefined2 uStack_1f8;
  undefined1 auStack_1f6 [6];
  undefined8 *****local_1f0 [30];
  undefined1 local_100 [8];
  undefined1 *local_f8;
  undefined1 local_e8 [128];
  char *local_68;
  char *apcStack_60 [5];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  DAT_1012c4b10 = _SDL_GetTicks();
  DAT_1014b197c = 2;
  _DAT_1014a4f6c = 0xffffffffffffffff;
  _DAT_1014a4f64 = 0xffffffffffffffff;
  _DAT_1014a4f60 = 0;
  FUN_1008e4070(&DAT_1014b18b0);
  DAT_1014b23f0 = DAT_1014b23e8;
  local_208[0] = (undefined8 ******)&DAT_1014b1980;
  if (DAT_1014b23e8 < DAT_1014b23f8) {
    *DAT_1014b23e8 = &DAT_1014b1980;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b1a48;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b1a48;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b1b10;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b1b10;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b1bd8;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b1bd8;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b1ca0;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b1ca0;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b1d68;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b1d68;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b1e50;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b1e50;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b1f18;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b1f18;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b1fe0;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b1fe0;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b20a8;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b20a8;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b2170;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b2170;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b2238;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b2238;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  local_208[0] = (undefined8 ******)&DAT_1014b2300;
  if (DAT_1014b23f0 < DAT_1014b23f8) {
    *DAT_1014b23f0 = &DAT_1014b2300;
    DAT_1014b23f0 = DAT_1014b23f0 + 1;
  }
  else {
    FUN_1009ff394(local_208);
  }
  FUN_100ab1816(&DAT_10384c030,&DAT_103839490);
  FUN_100ab1816(&DAT_10384c0c8,&DAT_10384c030);
  DAT_10384c160 = DAT_101465204 != 0;
  pcVar9 = "core_shaders";
  local_68 = "core_shaders";
  apcStack_60[0] = "core_textures";
  apcStack_60[1] = "core_materials";
  apcStack_60[2] = "core_ui_meshes";
  apcStack_60[3] = "core_pictures";
  uVar10 = 0;
  DAT_10384c161 = DAT_10384c160;
  while( true ) {
    FUN_100ab16ee(local_208,"Resource/");
    FUN_100ab16ee(local_100,pcVar9);
    FUN_100ab192e(local_208,local_100);
    if (local_f8 != local_e8) {
      _free(local_f8);
    }
    FUN_100ab16ee(local_100,".brf");
    FUN_100ab192e(local_208,local_100);
    if (local_f8 != local_e8) {
      _free(local_f8);
    }
    ppppppuVar8 = local_208[1];
    if (local_208[1] == (undefined8 ******)0x0) {
      ppppppuVar8 = local_208 + 1;
    }
    FUN_10092813d(ppppppuVar8);
    pFVar3 = (FILE *)FUN_100923954(&DAT_103839a00,"r");
    if (pFVar3 == (FILE *)0x0) {
      FUN_100ab16ee(local_100,pcVar9);
      FUN_100a55960(local_100,0);
    }
    else {
      _fclose(pFVar3);
      FUN_100ab16ee(local_100,pcVar9);
      FUN_100a55960(local_100,1);
    }
    if (local_f8 != local_e8) {
      _free(local_f8);
    }
    if (local_208[1] != local_1f0) {
      _free(local_208[1]);
    }
    if (3 < uVar10) break;
    pcVar9 = apcStack_60[uVar10];
    uVar10 = uVar10 + 1;
  }
  FUN_100927f46(DAT_10384be98,DAT_10384bea0);
  FUN_100925760(&DAT_103839490);
  pvVar4 = operator_new(0x3878);
  FUN_1009280c6(pvVar4);
  DAT_1014a4040 = pvVar4;
  uVar11 = FUN_10092818c();
  *(undefined4 *)((long)pvVar4 + 0x3870) = uVar11;
  _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
  _DAT_10145cb28 = 0x2f;
  FUN_100ab16ee(local_100,&DAT_10145cb20);
  FUN_100ab16ee(local_208,"Data/languages/");
  FUN_100ab192e(local_100,local_208);
  if (local_208[1] != local_1f0) {
    _free(local_208[1]);
  }
  FUN_100ab1754((undefined4 *)local_208,0x1014a3f90);
  FUN_100ab192e(local_100,local_208);
  if (local_208[1] != local_1f0) {
    _free(local_208[1]);
  }
  FUN_100ab16ee(local_208,"/font_data.xml");
  FUN_100ab192e(local_100,local_208);
  if (local_208[1] != local_1f0) {
    _free(local_208[1]);
  }
  _DAT_10145cb20 = 0x2e2e2f2e2e2f2e2e;
  _DAT_10145cb28 = 0x2f;
  _strcpy((char *)local_208,&DAT_10145cb20);
  sVar5 = _strlen((char *)local_208);
  pvVar4 = DAT_1014a4040;
  *(undefined8 *)(auStack_1f6 + (sVar5 - 10)) = 0x782e617461645f74;
  *(undefined8 *)((long)local_208 + sVar5) = 0x6e6f662f61746144;
  auStack_1f6[sVar5] = 0;
  *(undefined2 *)(auStack_1f6 + (sVar5 - 2)) = 0x6c6d;
  FUN_100ab16ee(local_2a0,local_208);
  FUN_10092822c(pvVar4,local_100,local_2a0);
  if (local_298 != local_288) {
    _free(local_298);
  }
  FUN_100a20cec();
  puVar6 = operator_new(0x490);
  puVar6[5] = puVar6 + 7;
  puVar6[6] = 0x80;
  *(undefined1 *)(puVar6 + 7) = 0;
  *(undefined4 *)(puVar6 + 4) = 0;
  puVar6[0x18] = puVar6 + 0x1a;
  puVar6[0x19] = 0x80;
  *(undefined1 *)(puVar6 + 0x1a) = 0;
  *(undefined4 *)(puVar6 + 0x17) = 0;
  puVar6[1] = 0x6300000000;
  *puVar6 = &PTR_FUN_100dd2808;
  puVar6[0x3c] = puVar6 + 0x3e;
  puVar6[0x3d] = 0x80;
  *(undefined1 *)(puVar6 + 0x3e) = 0;
  *(undefined4 *)(puVar6 + 0x3b) = 0;
  puVar6[0x4f] = puVar6 + 0x51;
  puVar6[0x50] = 0x80;
  *(undefined1 *)(puVar6 + 0x51) = 0;
  *(undefined4 *)(puVar6 + 0x4e) = 0;
  FUN_1009085b0((long)puVar6 + 0x314);
  *(undefined1 *)((long)puVar6 + 0x314) = 1;
  *(undefined8 *)((long)puVar6 + 0x42c) = 0x439600003e4ccccd;
  *(undefined8 *)((long)puVar6 + 0x41c) = 0x3dcccccdbdcccccd;
  *(undefined8 *)((long)puVar6 + 0x424) = 0xbd8f5c293d8f5c29;
  FUN_100907c2e((long)puVar6 + 0x314);
  *(undefined8 *)((long)puVar6 + 0x40c) = 0;
  *(undefined4 *)((long)puVar6 + 0x414) = 0x41200000;
  *(undefined8 *)((long)puVar6 + 0x43c) = 0;
  *(undefined4 *)((long)puVar6 + 0x444) = 0;
  *(undefined8 *)((long)puVar6 + 0x44c) = 0;
  *(undefined4 *)((long)puVar6 + 0x454) = 0;
  puVar6[0x8e] = 0;
  *(undefined8 *)((long)puVar6 + 0x45c) = 0x3f80000000000000;
  *(undefined1 *)(puVar6 + 0x38) = 0;
  *(undefined4 *)((long)puVar6 + 0x464) = 0x40a00000;
  puVar6[0x2b] = 0;
  *(undefined1 *)((long)puVar6 + 0x48c) = 1;
  DAT_101846b48 = puVar6;
  DAT_101846b18 = operator_new(0x4e0);
  DAT_101846b18[5] = DAT_101846b18 + 7;
  DAT_101846b18[6] = 0x80;
  *(undefined1 *)(DAT_101846b18 + 7) = 0;
  *(undefined4 *)(DAT_101846b18 + 4) = 0;
  DAT_101846b18[0x18] = DAT_101846b18 + 0x1a;
  DAT_101846b18[0x19] = 0x80;
  *(undefined1 *)(DAT_101846b18 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846b18 + 0x17) = 0;
  DAT_101846b18[1] = 0x6300000000;
  *DAT_101846b18 = &PTR_FUN_100dd2798;
  DAT_101846b18[0x3c] = DAT_101846b18 + 0x3e;
  DAT_101846b18[0x3d] = 0x80;
  *(undefined1 *)(DAT_101846b18 + 0x3e) = 0;
  *(undefined4 *)(DAT_101846b18 + 0x3b) = 0;
  DAT_101846b18[0x4f] = DAT_101846b18 + 0x51;
  DAT_101846b18[0x50] = 0x80;
  *(undefined1 *)(DAT_101846b18 + 0x51) = 0;
  *(undefined4 *)(DAT_101846b18 + 0x4e) = 0;
  DAT_101846b18[100] = DAT_101846b18 + 0x66;
  DAT_101846b18[0x65] = 0x80;
  *(undefined1 *)(DAT_101846b18 + 0x66) = 0;
  *(undefined4 *)(DAT_101846b18 + 99) = 0;
  DAT_101846b18[0x77] = DAT_101846b18 + 0x79;
  DAT_101846b18[0x78] = 0x80;
  *(undefined1 *)(DAT_101846b18 + 0x79) = 0;
  *(undefined4 *)(DAT_101846b18 + 0x76) = 0;
  DAT_101846b18[0x8a] = DAT_101846b18 + 0x8c;
  DAT_101846b18[0x8b] = 0x80;
  *(undefined1 *)(DAT_101846b18 + 0x8c) = 0;
  *(undefined4 *)(DAT_101846b18 + 0x89) = 0;
  DAT_101846b18[0x3a] = 0;
  DAT_101846b18[0x61] = 0;
  DAT_101846b18[0x37] = 0;
  DAT_101846b18[0x36] = 0;
  DAT_101846b20 = operator_new(0x5d0);
  DAT_101846b20[5] = DAT_101846b20 + 7;
  DAT_101846b20[6] = 0x80;
  *(undefined1 *)(DAT_101846b20 + 7) = 0;
  *(undefined4 *)(DAT_101846b20 + 4) = 0;
  DAT_101846b20[0x18] = DAT_101846b20 + 0x1a;
  DAT_101846b20[0x19] = 0x80;
  *(undefined1 *)(DAT_101846b20 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846b20 + 0x17) = 0;
  DAT_101846b20[1] = 0x6300000000;
  *DAT_101846b20 = &PTR_FUN_100dd2728;
  DAT_101846b20[0x36] = DAT_101846b20 + 0x38;
  DAT_101846b20[0x37] = 0x80;
  *(undefined1 *)(DAT_101846b20 + 0x38) = 0;
  *(undefined4 *)(DAT_101846b20 + 0x35) = 0;
  lVar7 = 600;
  do {
    *(long *)((long)DAT_101846b20 + lVar7 + -0x10) = (long)DAT_101846b20 + lVar7;
    *(undefined8 *)((long)DAT_101846b20 + lVar7 + -8) = 0x80;
    *(undefined1 *)((long)DAT_101846b20 + lVar7) = 0;
    *(undefined4 *)((long)DAT_101846b20 + lVar7 + -0x18) = 0;
    lVar7 = lVar7 + 0x98;
  } while (lVar7 != 0x5e8);
  DAT_101846b20[0x33] = 0xffffffff;
  _DAT_101846b38 = operator_new(0x200);
  _DAT_101846b38[5] = _DAT_101846b38 + 7;
  _DAT_101846b38[6] = 0x80;
  *(undefined1 *)(_DAT_101846b38 + 7) = 0;
  *(undefined4 *)(_DAT_101846b38 + 4) = 0;
  _DAT_101846b38[0x18] = _DAT_101846b38 + 0x1a;
  _DAT_101846b38[0x19] = 0x80;
  *(undefined1 *)(_DAT_101846b38 + 0x1a) = 0;
  *(undefined4 *)(_DAT_101846b38 + 0x17) = 0;
  _DAT_101846b38[1] = 0x6300000000;
  *_DAT_101846b38 = &PTR_FUN_100dcfd48;
  _DAT_101846b38[0x2d] = 0;
  _DAT_101846b38[0x2c] = 0;
  _DAT_101846b38[0x2b] = 0;
  *(undefined4 *)(_DAT_101846b38 + 0x2f) = 0;
  uVar1 = DAT_101843d90;
  _DAT_101846b38[0x30] = DAT_101843d90;
  *(undefined4 *)(_DAT_101846b38 + 0x31) = 0x3f800000;
  *(undefined4 *)(_DAT_101846b38 + 0x2e) = 0xffffffff;
  _DAT_101846b38[0x32] = 0;
  DAT_101846b28 = operator_new(0x410);
  DAT_101846b28[5] = DAT_101846b28 + 7;
  DAT_101846b28[6] = 0x80;
  *(undefined1 *)(DAT_101846b28 + 7) = 0;
  *(undefined4 *)(DAT_101846b28 + 4) = 0;
  DAT_101846b28[0x18] = DAT_101846b28 + 0x1a;
  DAT_101846b28[0x19] = 0x80;
  *(undefined1 *)(DAT_101846b28 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846b28 + 0x17) = 0;
  DAT_101846b28[1] = 0x6300000000;
  *DAT_101846b28 = &PTR_FUN_100dd2428;
  DAT_101846b28[0x2f] = DAT_101846b28 + 0x31;
  DAT_101846b28[0x30] = 0x80;
  *(undefined1 *)(DAT_101846b28 + 0x31) = 0;
  *(undefined4 *)(DAT_101846b28 + 0x2e) = 0;
  DAT_101846b28[0x46] = DAT_101846b28 + 0x48;
  DAT_101846b28[0x47] = 0x80;
  *(undefined1 *)(DAT_101846b28 + 0x48) = 0;
  *(undefined4 *)(DAT_101846b28 + 0x45) = 0;
  DAT_101846b28[0x59] = DAT_101846b28 + 0x5b;
  DAT_101846b28[0x5a] = 0x80;
  *(undefined1 *)(DAT_101846b28 + 0x5b) = 0;
  *(undefined4 *)(DAT_101846b28 + 0x58) = 0;
  DAT_101846b28[0x6c] = DAT_101846b28 + 0x6e;
  DAT_101846b28[0x6d] = 0x80;
  *(undefined1 *)(DAT_101846b28 + 0x6e) = 0;
  *(undefined4 *)(DAT_101846b28 + 0x6b) = 0;
  DAT_101846b30 = operator_new(0x370);
  DAT_101846b30[5] = DAT_101846b30 + 7;
  DAT_101846b30[6] = 0x80;
  *(undefined1 *)(DAT_101846b30 + 7) = 0;
  *(undefined4 *)(DAT_101846b30 + 4) = 0;
  DAT_101846b30[0x18] = DAT_101846b30 + 0x1a;
  DAT_101846b30[0x19] = 0x80;
  *(undefined1 *)(DAT_101846b30 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846b30 + 0x17) = 0;
  DAT_101846b30[1] = 0x6300000000;
  *DAT_101846b30 = &PTR_FUN_100dd23b8;
  DAT_101846b30[0x32] = DAT_101846b30 + 0x34;
  DAT_101846b30[0x33] = 0x80;
  *(undefined1 *)(DAT_101846b30 + 0x34) = 0;
  *(undefined4 *)(DAT_101846b30 + 0x31) = 0;
  DAT_101846b30[0x45] = DAT_101846b30 + 0x47;
  DAT_101846b30[0x46] = 0x80;
  *(undefined1 *)(DAT_101846b30 + 0x47) = 0;
  *(undefined4 *)(DAT_101846b30 + 0x44) = 0;
  DAT_101846b30[0x58] = DAT_101846b30 + 0x5a;
  DAT_101846b30[0x59] = 0x80;
  *(undefined1 *)(DAT_101846b30 + 0x5a) = 0;
  *(undefined4 *)(DAT_101846b30 + 0x57) = 0;
  DAT_101846b40 = operator_new(0x1e0);
  DAT_101846b40[5] = DAT_101846b40 + 7;
  DAT_101846b40[6] = 0x80;
  *(undefined1 *)(DAT_101846b40 + 7) = 0;
  *(undefined4 *)(DAT_101846b40 + 4) = 0;
  DAT_101846b40[0x18] = DAT_101846b40 + 0x1a;
  DAT_101846b40[0x19] = 0x80;
  *(undefined1 *)(DAT_101846b40 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846b40 + 0x17) = 0;
  DAT_101846b40[1] = 0x6300000000;
  *DAT_101846b40 = &PTR_FUN_100dcfdb8;
  DAT_101846b40[0x2d] = 0;
  DAT_101846b40[0x2c] = 0;
  DAT_101846b40[0x2b] = 0;
  *(undefined4 *)(DAT_101846b40 + 0x2f) = 0;
  DAT_101846b40[0x30] = uVar1;
  *(undefined4 *)(DAT_101846b40 + 0x31) = 0x3f800000;
  *(undefined4 *)(DAT_101846b40 + 0x2e) = 0xffffffff;
  DAT_101846b40[0x32] = 0;
  DAT_101846b50 = operator_new(0xfc8);
  DAT_101846b50[5] = DAT_101846b50 + 7;
  DAT_101846b50[6] = 0x80;
  *(undefined1 *)(DAT_101846b50 + 7) = 0;
  *(undefined4 *)(DAT_101846b50 + 4) = 0;
  DAT_101846b50[0x18] = DAT_101846b50 + 0x1a;
  DAT_101846b50[0x19] = 0x80;
  *(undefined1 *)(DAT_101846b50 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846b50 + 0x17) = 0;
  *DAT_101846b50 = &PTR_FUN_100dcfe28;
  DAT_101846b50[1] = 0x6300000000;
  DAT_101846b58 = operator_new(0xf300);
  DAT_101846b58[5] = DAT_101846b58 + 7;
  DAT_101846b58[6] = 0x80;
  *(undefined1 *)(DAT_101846b58 + 7) = 0;
  *(undefined4 *)(DAT_101846b58 + 4) = 0;
  DAT_101846b58[0x18] = DAT_101846b58 + 0x1a;
  DAT_101846b58[0x19] = 0x80;
  *(undefined1 *)(DAT_101846b58 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846b58 + 0x17) = 0;
  DAT_101846b58[1] = 0x6300000000;
  *DAT_101846b58 = &PTR_FUN_100dcfe98;
  DAT_101846b58[0x2d] = 0;
  DAT_101846b58[0x2c] = 0;
  DAT_101846b58[0x2b] = 0;
  puVar6 = DAT_101846b58 + 0xc5a;
  do {
    *puVar6 = 0xffffffff00000000;
    puVar6[2] = 0;
    puVar6[1] = 0;
    *(undefined4 *)(puVar6 + 3) = 0;
    puVar6 = puVar6 + 4;
  } while (puVar6 != DAT_101846b58 + 0x1c5a);
  DAT_101846b60 = operator_new(0x798);
  DAT_101846b60[5] = DAT_101846b60 + 7;
  DAT_101846b60[6] = 0x80;
  *(undefined1 *)(DAT_101846b60 + 7) = 0;
  *(undefined4 *)(DAT_101846b60 + 4) = 0;
  DAT_101846b60[0x18] = DAT_101846b60 + 0x1a;
  DAT_101846b60[0x19] = 0x80;
  *(undefined1 *)(DAT_101846b60 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846b60 + 0x17) = 0;
  DAT_101846b60[1] = 0x6300000000;
  *DAT_101846b60 = &PTR_FUN_100dcff08;
  puVar6 = operator_new(0x648);
  puVar6[5] = puVar6 + 7;
  puVar6[6] = 0x80;
  *(undefined1 *)(puVar6 + 7) = 0;
  *(undefined4 *)(puVar6 + 4) = 0;
  puVar6[0x18] = puVar6 + 0x1a;
  puVar6[0x19] = 0x80;
  *(undefined1 *)(puVar6 + 0x1a) = 0;
  *(undefined4 *)(puVar6 + 0x17) = 0;
  puVar6[1] = 0x6300000000;
  *puVar6 = &PTR_FUN_100dd1d48;
  puVar6[0x2d] = 0;
  puVar6[0x2c] = 0;
  puVar6[0x2b] = 0;
  FUN_1009085b0((long)puVar6 + 0x304);
  *(undefined4 *)(puVar6 + 0x99) = 0;
  uVar1 = DAT_101843d90;
  puVar6[0x9a] = DAT_101843d90;
  puVar6[0xa9] = puVar6 + 0xab;
  puVar6[0xaa] = 0x80;
  *(undefined1 *)(puVar6 + 0xab) = 0;
  *(undefined4 *)(puVar6 + 0xa8) = 0;
  *(undefined4 *)(puVar6 + 0xbb) = 0;
  puVar6[0xbc] = uVar1;
  *(undefined4 *)(puVar6 + 0xc1) = 0;
  puVar6[0xc2] = uVar1;
  *(undefined4 *)(puVar6 + 0xc4) = 0;
  puVar6[0xc5] = uVar1;
  *(undefined4 *)(puVar6 + 0xc6) = 0;
  puVar6[199] = uVar1;
  puVar6[0x32] = 0;
  puVar6[0x31] = 0;
  *(undefined4 *)(puVar6 + 0x4e) = 0;
  puVar6[0x4d] = 0;
  puVar6[0x4c] = 0;
  puVar6[0x4b] = 0;
  puVar6[0x4a] = 0;
  puVar6[0x49] = 0;
  puVar6[0x48] = 0;
  *(undefined4 *)(puVar6 + 0x33) = 0xffffffff;
  puVar6[0x35] = 0;
  puVar6[0x34] = 0;
  *(undefined4 *)(puVar6 + 0x36) = 0xffffffff;
  puVar6[0x53] = 0;
  *(undefined4 *)(puVar6 + 200) = 0;
  puVar6[0x38] = 0;
  puVar6[0x37] = 0;
  DAT_101846b68 = puVar6;
  puVar6 = operator_new(0x920);
  puVar6[5] = puVar6 + 7;
  puVar6[6] = 0x80;
  *(undefined1 *)(puVar6 + 7) = 0;
  *(undefined4 *)(puVar6 + 4) = 0;
  puVar6[0x18] = puVar6 + 0x1a;
  puVar6[0x19] = 0x80;
  *(undefined1 *)(puVar6 + 0x1a) = 0;
  *(undefined4 *)(puVar6 + 0x17) = 0;
  puVar6[1] = 0x6300000000;
  *puVar6 = &PTR_FUN_100dd1cd8;
  FUN_1009085b0(puVar6 + 0xc3);
  *(undefined4 *)((long)puVar6 + 0x5fc) = 0xffffffff;
  puVar6[0xc1] = 0;
  DAT_101846b70 = puVar6;
  puVar6 = operator_new(0x2390);
  puVar6[5] = puVar6 + 7;
  puVar6[6] = 0x80;
  *(undefined1 *)(puVar6 + 7) = 0;
  *(undefined4 *)(puVar6 + 4) = 0;
  puVar6[0x18] = puVar6 + 0x1a;
  puVar6[0x19] = 0x80;
  *(undefined1 *)(puVar6 + 0x1a) = 0;
  *(undefined4 *)(puVar6 + 0x17) = 0;
  puVar6[1] = 0x6300000000;
  *puVar6 = &PTR_FUN_100dd1c68;
  FUN_1009085b0(puVar6 + 0x2c);
  *(undefined4 *)(puVar6 + 0x471) = 0xffffffff;
  DAT_101846b78 = puVar6;
  DAT_101846b80 = operator_new(0x2a0);
  DAT_101846b80[5] = DAT_101846b80 + 7;
  DAT_101846b80[6] = 0x80;
  *(undefined1 *)(DAT_101846b80 + 7) = 0;
  *(undefined4 *)(DAT_101846b80 + 4) = 0;
  DAT_101846b80[0x18] = DAT_101846b80 + 0x1a;
  DAT_101846b80[0x19] = 0x80;
  *(undefined1 *)(DAT_101846b80 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846b80 + 0x17) = 0;
  DAT_101846b80[1] = 0x6300000000;
  *DAT_101846b80 = &PTR_FUN_100dcff78;
  _DAT_101846b88 = operator_new(0x318);
  _DAT_101846b88[5] = _DAT_101846b88 + 7;
  _DAT_101846b88[6] = 0x80;
  *(undefined1 *)(_DAT_101846b88 + 7) = 0;
  *(undefined4 *)(_DAT_101846b88 + 4) = 0;
  _DAT_101846b88[0x18] = _DAT_101846b88 + 0x1a;
  _DAT_101846b88[0x19] = 0x80;
  *(undefined1 *)(_DAT_101846b88 + 0x1a) = 0;
  *(undefined4 *)(_DAT_101846b88 + 0x17) = 0;
  _DAT_101846b88[1] = 0x6300000000;
  *_DAT_101846b88 = &PTR_FUN_100dcffe8;
  DAT_101846b90 = operator_new(0x660);
  DAT_101846b90[5] = DAT_101846b90 + 7;
  DAT_101846b90[6] = 0x80;
  *(undefined1 *)(DAT_101846b90 + 7) = 0;
  *(undefined4 *)(DAT_101846b90 + 4) = 0;
  DAT_101846b90[0x18] = DAT_101846b90 + 0x1a;
  DAT_101846b90[0x19] = 0x80;
  *(undefined1 *)(DAT_101846b90 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846b90 + 0x17) = 0;
  DAT_101846b90[1] = 0x6300000000;
  *DAT_101846b90 = &PTR_FUN_100dd0058;
  DAT_101846b98 = operator_new(0xdb8);
  DAT_101846b98[5] = DAT_101846b98 + 7;
  DAT_101846b98[6] = 0x80;
  *(undefined1 *)(DAT_101846b98 + 7) = 0;
  *(undefined4 *)(DAT_101846b98 + 4) = 0;
  DAT_101846b98[0x18] = DAT_101846b98 + 0x1a;
  DAT_101846b98[0x19] = 0x80;
  *(undefined1 *)(DAT_101846b98 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846b98 + 0x17) = 0;
  DAT_101846b98[1] = 0x6300000000;
  *DAT_101846b98 = &PTR_FUN_100dd19e0;
  lVar7 = 0;
  do {
    *(long *)((long)DAT_101846b98 + lVar7 + 0x158) = (long)DAT_101846b98 + lVar7 + 0x168;
    *(undefined8 *)((long)DAT_101846b98 + lVar7 + 0x160) = 0x80;
    *(undefined1 *)((long)DAT_101846b98 + lVar7 + 0x168) = 0;
    *(undefined4 *)((long)DAT_101846b98 + lVar7 + 0x150) = 0;
    *(long *)((long)DAT_101846b98 + lVar7 + 0x1f0) = (long)DAT_101846b98 + lVar7 + 0x200;
    *(undefined8 *)((long)DAT_101846b98 + lVar7 + 0x1f8) = 0x80;
    *(undefined1 *)((long)DAT_101846b98 + lVar7 + 0x200) = 0;
    *(undefined4 *)((long)DAT_101846b98 + lVar7 + 0x1e8) = 0;
    lVar7 = lVar7 + 0x140;
  } while (lVar7 != 0xb40);
  DAT_101846b98[0x1a4] = DAT_101846b98 + 0x1a6;
  DAT_101846b98[0x1a5] = 0x80;
  *(undefined1 *)(DAT_101846b98 + 0x1a6) = 0;
  *(undefined4 *)(DAT_101846b98 + 0x1a3) = 0;
  puVar6 = operator_new(0x408);
  puVar6[5] = puVar6 + 7;
  puVar6[6] = 0x80;
  *(undefined1 *)(puVar6 + 7) = 0;
  *(undefined4 *)(puVar6 + 4) = 0;
  puVar6[0x18] = puVar6 + 0x1a;
  puVar6[0x19] = 0x80;
  *(undefined1 *)(puVar6 + 0x1a) = 0;
  *(undefined4 *)(puVar6 + 0x17) = 0;
  puVar6[1] = 0x6300000000;
  *puVar6 = &PTR_FUN_100dd1970;
  FUN_1009085b0(puVar6 + 0x34);
  DAT_101846ba0 = puVar6;
  DAT_101846ba8 = operator_new(0x290);
  DAT_101846ba8[5] = DAT_101846ba8 + 7;
  DAT_101846ba8[6] = 0x80;
  *(undefined1 *)(DAT_101846ba8 + 7) = 0;
  *(undefined4 *)(DAT_101846ba8 + 4) = 0;
  DAT_101846ba8[0x18] = DAT_101846ba8 + 0x1a;
  DAT_101846ba8[0x19] = 0x80;
  *(undefined1 *)(DAT_101846ba8 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846ba8 + 0x17) = 0;
  DAT_101846ba8[1] = 0x6300000000;
  *DAT_101846ba8 = &PTR_FUN_100dd00c8;
  DAT_101846ba8[0x2d] = 0;
  DAT_101846ba8[0x2c] = 0;
  DAT_101846ba8[0x2b] = 0;
  *(undefined4 *)(DAT_101846ba8 + 0x2f) = 0;
  uVar1 = DAT_101843d90;
  DAT_101846ba8[0x30] = DAT_101843d90;
  *(undefined4 *)(DAT_101846ba8 + 0x31) = 0x3f800000;
  *(undefined4 *)(DAT_101846ba8 + 0x2e) = 0xffffffff;
  DAT_101846ba8[0x32] = 0;
  DAT_101846bb0 = operator_new(0x180);
  DAT_101846bb0[5] = DAT_101846bb0 + 7;
  DAT_101846bb0[6] = 0x80;
  *(undefined1 *)(DAT_101846bb0 + 7) = 0;
  *(undefined4 *)(DAT_101846bb0 + 4) = 0;
  DAT_101846bb0[0x18] = DAT_101846bb0 + 0x1a;
  DAT_101846bb0[0x19] = 0x80;
  *(undefined1 *)(DAT_101846bb0 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846bb0 + 0x17) = 0;
  DAT_101846bb0[1] = 0x6300000000;
  *DAT_101846bb0 = &PTR_FUN_100dd0140;
  DAT_101846bb8 = operator_new(0x1b0);
  DAT_101846bb8[5] = DAT_101846bb8 + 7;
  DAT_101846bb8[6] = 0x80;
  *(undefined1 *)(DAT_101846bb8 + 7) = 0;
  *(undefined4 *)(DAT_101846bb8 + 4) = 0;
  DAT_101846bb8[0x18] = DAT_101846bb8 + 0x1a;
  DAT_101846bb8[0x19] = 0x80;
  *(undefined1 *)(DAT_101846bb8 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846bb8 + 0x17) = 0;
  DAT_101846bb8[1] = 0x6300000000;
  *DAT_101846bb8 = &PTR_FUN_100dd01b0;
  DAT_101846bc0 = operator_new(0x248);
  DAT_101846bc0[5] = DAT_101846bc0 + 7;
  DAT_101846bc0[6] = 0x80;
  *(undefined1 *)(DAT_101846bc0 + 7) = 0;
  *(undefined4 *)(DAT_101846bc0 + 4) = 0;
  DAT_101846bc0[0x18] = DAT_101846bc0 + 0x1a;
  DAT_101846bc0[0x19] = 0x80;
  *(undefined1 *)(DAT_101846bc0 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846bc0 + 0x17) = 0;
  DAT_101846bc0[1] = 0x6300000000;
  *DAT_101846bc0 = &PTR_FUN_100dd0220;
  DAT_101846bc0[0x44] = 0;
  DAT_101846bc0[0x43] = 0;
  DAT_101846bc0[0x42] = 0;
  DAT_101846bc0[0x41] = 0;
  DAT_101846bc0[0x40] = 0;
  DAT_101846bc0[0x3f] = 0;
  DAT_101846bc8 = operator_new(0x1a0);
  DAT_101846bc8[5] = DAT_101846bc8 + 7;
  DAT_101846bc8[6] = 0x80;
  *(undefined1 *)(DAT_101846bc8 + 7) = 0;
  *(undefined4 *)(DAT_101846bc8 + 4) = 0;
  DAT_101846bc8[0x18] = DAT_101846bc8 + 0x1a;
  DAT_101846bc8[0x19] = 0x80;
  *(undefined1 *)(DAT_101846bc8 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846bc8 + 0x17) = 0;
  DAT_101846bc8[1] = 0x6300000000;
  *DAT_101846bc8 = &PTR_FUN_100dd0290;
  DAT_101846bc8[0x2d] = 0;
  DAT_101846bc8[0x2c] = 0;
  DAT_101846bc8[0x2b] = 0;
  *(undefined4 *)(DAT_101846bc8 + 0x2f) = 0;
  DAT_101846bc8[0x30] = uVar1;
  *(undefined4 *)(DAT_101846bc8 + 0x31) = 0x3f800000;
  *(undefined4 *)(DAT_101846bc8 + 0x2e) = 0xffffffff;
  DAT_101846bc8[0x32] = 0;
  DAT_101846bd0 = operator_new(0x1a0);
  DAT_101846bd0[5] = DAT_101846bd0 + 7;
  DAT_101846bd0[6] = 0x80;
  *(undefined1 *)(DAT_101846bd0 + 7) = 0;
  *(undefined4 *)(DAT_101846bd0 + 4) = 0;
  DAT_101846bd0[0x18] = DAT_101846bd0 + 0x1a;
  DAT_101846bd0[0x19] = 0x80;
  *(undefined1 *)(DAT_101846bd0 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846bd0 + 0x17) = 0;
  DAT_101846bd0[1] = 0x6300000000;
  *DAT_101846bd0 = &PTR_FUN_100dd0300;
  DAT_101846bd0[0x2d] = 0;
  DAT_101846bd0[0x2c] = 0;
  DAT_101846bd0[0x2b] = 0;
  *(undefined4 *)(DAT_101846bd0 + 0x2f) = 0;
  DAT_101846bd0[0x30] = uVar1;
  *(undefined4 *)(DAT_101846bd0 + 0x31) = 0x3f800000;
  *(undefined4 *)(DAT_101846bd0 + 0x2e) = 0xffffffff;
  DAT_101846bd0[0x32] = 0;
  _DAT_101846bd8 = operator_new(0x1a0);
  _DAT_101846bd8[5] = _DAT_101846bd8 + 7;
  _DAT_101846bd8[6] = 0x80;
  *(undefined1 *)(_DAT_101846bd8 + 7) = 0;
  *(undefined4 *)(_DAT_101846bd8 + 4) = 0;
  _DAT_101846bd8[0x18] = _DAT_101846bd8 + 0x1a;
  _DAT_101846bd8[0x19] = 0x80;
  *(undefined1 *)(_DAT_101846bd8 + 0x1a) = 0;
  *(undefined4 *)(_DAT_101846bd8 + 0x17) = 0;
  _DAT_101846bd8[1] = 0x6300000000;
  *_DAT_101846bd8 = &PTR_FUN_100dd0370;
  _DAT_101846bd8[0x2d] = 0;
  _DAT_101846bd8[0x2c] = 0;
  _DAT_101846bd8[0x2b] = 0;
  *(undefined4 *)(_DAT_101846bd8 + 0x2f) = 0;
  _DAT_101846bd8[0x30] = uVar1;
  *(undefined4 *)(_DAT_101846bd8 + 0x31) = 0x3f800000;
  *(undefined4 *)(_DAT_101846bd8 + 0x2e) = 0xffffffff;
  _DAT_101846bd8[0x32] = 0;
  _DAT_101846be0 = operator_new(0x260);
  _DAT_101846be0[5] = _DAT_101846be0 + 7;
  _DAT_101846be0[6] = 0x80;
  *(undefined1 *)(_DAT_101846be0 + 7) = 0;
  *(undefined4 *)(_DAT_101846be0 + 4) = 0;
  _DAT_101846be0[0x18] = _DAT_101846be0 + 0x1a;
  _DAT_101846be0[0x19] = 0x80;
  *(undefined1 *)(_DAT_101846be0 + 0x1a) = 0;
  *(undefined4 *)(_DAT_101846be0 + 0x17) = 0;
  _DAT_101846be0[1] = 0x6300000000;
  *_DAT_101846be0 = &PTR_FUN_100dd1710;
  _DAT_101846be0[0x37] = _DAT_101846be0 + 0x39;
  _DAT_101846be0[0x38] = 0x80;
  *(undefined1 *)(_DAT_101846be0 + 0x39) = 0;
  *(undefined4 *)(_DAT_101846be0 + 0x36) = 0;
  *(undefined4 *)(_DAT_101846be0 + 0x49) = 0;
  DAT_101846be8 = operator_new(0x4b0);
  DAT_101846be8[5] = DAT_101846be8 + 7;
  DAT_101846be8[6] = 0x80;
  *(undefined1 *)(DAT_101846be8 + 7) = 0;
  *(undefined4 *)(DAT_101846be8 + 4) = 0;
  DAT_101846be8[0x18] = DAT_101846be8 + 0x1a;
  DAT_101846be8[0x19] = 0x80;
  *(undefined1 *)(DAT_101846be8 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846be8 + 0x17) = 0;
  DAT_101846be8[1] = 0x6300000000;
  *DAT_101846be8 = &PTR_FUN_100dd0a88;
  DAT_101846be8[0x39] = DAT_101846be8 + 0x3b;
  DAT_101846be8[0x3a] = 0x80;
  *(undefined1 *)(DAT_101846be8 + 0x3b) = 0;
  *(undefined4 *)(DAT_101846be8 + 0x38) = 0;
  DAT_101846be8[0x4e] = DAT_101846be8 + 0x50;
  DAT_101846be8[0x4f] = 0x80;
  *(undefined1 *)(DAT_101846be8 + 0x50) = 0;
  *(undefined4 *)(DAT_101846be8 + 0x4d) = 0;
  DAT_101846be8[0x70] = DAT_101846be8 + 0x72;
  DAT_101846be8[0x71] = 0x80;
  *(undefined1 *)(DAT_101846be8 + 0x72) = 0;
  *(undefined4 *)(DAT_101846be8 + 0x6f) = 0;
  DAT_101846be8[0x84] = DAT_101846be8 + 0x86;
  DAT_101846be8[0x85] = 0x80;
  *(undefined1 *)(DAT_101846be8 + 0x86) = 0;
  *(undefined4 *)(DAT_101846be8 + 0x83) = 0;
  DAT_101846bf0 = operator_new(0x1a0);
  DAT_101846bf0[5] = DAT_101846bf0 + 7;
  DAT_101846bf0[6] = 0x80;
  *(undefined1 *)(DAT_101846bf0 + 7) = 0;
  *(undefined4 *)(DAT_101846bf0 + 4) = 0;
  DAT_101846bf0[0x18] = DAT_101846bf0 + 0x1a;
  DAT_101846bf0[0x19] = 0x80;
  *(undefined1 *)(DAT_101846bf0 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846bf0 + 0x17) = 0;
  DAT_101846bf0[1] = 0x6300000000;
  *DAT_101846bf0 = &PTR_FUN_100dd03e0;
  DAT_101846bf0[0x2d] = 0;
  DAT_101846bf0[0x2c] = 0;
  DAT_101846bf0[0x2b] = 0;
  *(undefined4 *)(DAT_101846bf0 + 0x2f) = 0;
  DAT_101846bf0[0x30] = uVar1;
  *(undefined4 *)(DAT_101846bf0 + 0x31) = 0x3f800000;
  *(undefined4 *)(DAT_101846bf0 + 0x2e) = 0xffffffff;
  DAT_101846bf0[0x32] = 0;
  _DAT_101846bf8 = operator_new(0x1a0);
  _DAT_101846bf8[5] = _DAT_101846bf8 + 7;
  _DAT_101846bf8[6] = 0x80;
  *(undefined1 *)(_DAT_101846bf8 + 7) = 0;
  *(undefined4 *)(_DAT_101846bf8 + 4) = 0;
  _DAT_101846bf8[0x18] = _DAT_101846bf8 + 0x1a;
  _DAT_101846bf8[0x19] = 0x80;
  *(undefined1 *)(_DAT_101846bf8 + 0x1a) = 0;
  *(undefined4 *)(_DAT_101846bf8 + 0x17) = 0;
  _DAT_101846bf8[1] = 0x6300000000;
  *_DAT_101846bf8 = &PTR_FUN_100dd0450;
  _DAT_101846bf8[0x2d] = 0;
  _DAT_101846bf8[0x2c] = 0;
  _DAT_101846bf8[0x2b] = 0;
  *(undefined4 *)(_DAT_101846bf8 + 0x2f) = 0;
  _DAT_101846bf8[0x30] = uVar1;
  *(undefined4 *)(_DAT_101846bf8 + 0x31) = 0x3f800000;
  *(undefined4 *)(_DAT_101846bf8 + 0x2e) = 0xffffffff;
  _DAT_101846bf8[0x32] = 0;
  DAT_101846c00 = operator_new(0x1a0);
  DAT_101846c00[5] = DAT_101846c00 + 7;
  DAT_101846c00[6] = 0x80;
  *(undefined1 *)(DAT_101846c00 + 7) = 0;
  *(undefined4 *)(DAT_101846c00 + 4) = 0;
  DAT_101846c00[0x18] = DAT_101846c00 + 0x1a;
  DAT_101846c00[0x19] = 0x80;
  *(undefined1 *)(DAT_101846c00 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846c00 + 0x17) = 0;
  DAT_101846c00[1] = 0x6300000000;
  *DAT_101846c00 = &PTR_FUN_100dd04c0;
  DAT_101846c00[0x2d] = 0;
  DAT_101846c00[0x2c] = 0;
  DAT_101846c00[0x2b] = 0;
  *(undefined4 *)(DAT_101846c00 + 0x2f) = 0;
  DAT_101846c00[0x30] = uVar1;
  *(undefined4 *)(DAT_101846c00 + 0x31) = 0x3f800000;
  *(undefined4 *)(DAT_101846c00 + 0x2e) = 0xffffffff;
  DAT_101846c00[0x32] = 0;
  puVar6 = operator_new(0x830);
  puVar6[5] = puVar6 + 7;
  puVar6[6] = 0x80;
  *(undefined1 *)(puVar6 + 7) = 0;
  *(undefined4 *)(puVar6 + 4) = 0;
  puVar6[0x18] = puVar6 + 0x1a;
  puVar6[0x19] = 0x80;
  *(undefined1 *)(puVar6 + 0x1a) = 0;
  *(undefined4 *)(puVar6 + 0x17) = 0;
  puVar6[1] = 0x6300000000;
  *puVar6 = &PTR_FUN_100dd0610;
  FUN_1009085b0(puVar6 + 0x2c);
  DAT_101846c10 = puVar6;
  DAT_101846c08 = operator_new(0x698);
  DAT_101846c08[5] = DAT_101846c08 + 7;
  DAT_101846c08[6] = 0x80;
  *(undefined1 *)(DAT_101846c08 + 7) = 0;
  *(undefined4 *)(DAT_101846c08 + 4) = 0;
  DAT_101846c08[0x18] = DAT_101846c08 + 0x1a;
  DAT_101846c08[0x19] = 0x80;
  *(undefined1 *)(DAT_101846c08 + 0x1a) = 0;
  *(undefined4 *)(DAT_101846c08 + 0x17) = 0;
  DAT_101846c08[1] = 0x6300000000;
  *DAT_101846c08 = &PTR_FUN_100dd0530;
  DAT_101846c08[0x3b] = DAT_101846c08 + 0x3d;
  DAT_101846c08[0x3c] = 0x80;
  *(undefined1 *)(DAT_101846c08 + 0x3d) = 0;
  *(undefined4 *)(DAT_101846c08 + 0x3a) = 0;
  DAT_101846c08[0x4f] = DAT_101846c08 + 0x51;
  DAT_101846c08[0x50] = 0x80;
  *(undefined1 *)(DAT_101846c08 + 0x51) = 0;
  *(undefined4 *)(DAT_101846c08 + 0x4e) = 0;
  lVar7 = 800;
  do {
    *(long *)((long)DAT_101846c08 + lVar7 + -0x10) = (long)DAT_101846c08 + lVar7;
    *(undefined8 *)((long)DAT_101846c08 + lVar7 + -8) = 0x80;
    *(undefined1 *)((long)DAT_101846c08 + lVar7) = 0;
    *(undefined4 *)((long)DAT_101846c08 + lVar7 + -0x18) = 0;
    lVar7 = lVar7 + 0x98;
  } while (lVar7 != 0x6b0);
  *(undefined8 *)((long)DAT_101846c08 + 0x1c4) = 0xffffffff;
  FUN_1009249b0(&DAT_101846b18,2);
  iVar2 = 0;
  if (1 < DAT_101465240) {
    iVar2 = DAT_101465240;
  }
  DAT_101465248 = (uint)(1 < DAT_101465240);
  if ((DAT_1014b2558 != iVar2) && (DAT_1014b2558 = iVar2, DAT_1014b197c == 0)) {
    DAT_1014b197c = 2;
  }
  if (local_f8 != local_e8) {
    _free(local_f8);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return 0;
}

