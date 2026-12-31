// tableau_manager_callback_Imp(rglMaterial*)  Linux 0xe7bfb0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* tableau_manager_callback_Imp(rglMaterial*) */

void tableau_manager_callback_Imp(rglMaterial *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  rglScene *prVar3;
  undefined8 *puVar4;
  rglScene *prVar5;
  char cVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  Tableau_manager_data *pTVar9;
  void *pvVar10;
  ulong *puVar11;
  ulong *puVar12;
  long lVar13;
  rglTexture *prVar14;
  undefined8 *puVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  rglScene *prVar20;
  rglScene *prVar21;
  Tableau_manager_data *pTVar22;
  ulong uVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  rglScene *prVar26;
  int iVar27;
  long in_FS_OFFSET;
  bool bVar28;
  byte bVar29;
  float fVar30;
  int local_404;
  Tableau_manager_data *local_3f0;
  long local_3e8 [16];
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  rglTexture *local_330;
  undefined8 local_328;
  rglTexture *local_320;
  undefined4 local_318;
  undefined1 local_308;
  undefined1 local_307;
  undefined8 local_300;
  undefined4 local_2f8;
  undefined4 local_2f4;
  undefined8 local_2f0;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined4 local_2d0;
  undefined4 local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined4 local_2bc;
  undefined4 local_2b8;
  undefined4 local_2b4;
  undefined1 local_2b0;
  undefined1 local_2af;
  undefined4 local_2ac;
  undefined8 local_2a8;
  long local_2a0;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined8 local_288;
  long local_280;
  undefined4 local_278;
  undefined4 local_274;
  undefined4 local_270;
  undefined8 local_268;
  long local_260;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined8 local_248;
  long local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 local_230;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1d8;
  undefined4 local_1d4;
  undefined4 local_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  uint uStack_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined1 local_188;
  undefined1 local_187;
  undefined1 local_186;
  undefined1 local_185;
  undefined4 local_184;
  undefined1 local_180;
  undefined1 local_17f;
  undefined1 local_17e;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 uStack_168;
  undefined4 local_164;
  undefined4 uStack_160;
  undefined8 local_15c;
  undefined8 local_154;
  undefined4 local_14c;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined1 local_128;
  undefined1 local_127;
  undefined4 local_124;
  undefined1 local_120;
  undefined1 local_11f;
  rglScene *local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  long local_40;
  
  bVar29 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(rglTexture **)(param_1 + 0x170))[0xac] == (rglTexture)0x0) {
    rglTexture::restore(*(rglTexture **)(param_1 + 0x170));
  }
  pTVar9 = operator_new(0x568);
  pTVar22 = pTVar9;
  for (lVar16 = 0xad; lVar16 != 0; lVar16 = lVar16 + -1) {
    *(undefined8 *)pTVar22 = 0;
    pTVar22 = pTVar22 + (ulong)bVar29 * -0x10 + 8;
  }
  *(undefined4 *)(pTVar9 + 0x48) = 0x400;
  *(undefined4 *)(pTVar9 + 0x70) = 0x400;
  *(undefined4 *)(pTVar9 + 0x270) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x284) = 0x3f800000;
  *(Tableau_manager_data **)(pTVar9 + 0x30) = pTVar9 + 0x30;
  *(Tableau_manager_data **)(pTVar9 + 0x38) = pTVar9 + 0x30;
  uVar1 = *(undefined8 *)(pTVar9 + 0x2a8);
  *(undefined4 *)(pTVar9 + 0x298) = 0x3f800000;
  *(Tableau_manager_data **)(pTVar9 + 0x58) = pTVar9 + 0x58;
  *(Tableau_manager_data **)(pTVar9 + 0x60) = pTVar9 + 0x58;
  uVar2 = *(undefined8 *)(pTVar9 + 0x2a0);
  pTVar9[0x1a8] = (Tableau_manager_data)0x1;
  *(undefined8 *)(pTVar9 + 0x1b8) = uVar1;
  *(undefined8 *)(pTVar9 + 0x1d8) = uVar1;
  *(undefined8 *)(pTVar9 + 0x1f8) = uVar1;
  *(undefined8 *)(pTVar9 + 0x218) = uVar1;
  *(undefined8 *)(pTVar9 + 0x1b0) = uVar2;
  *(undefined8 *)(pTVar9 + 0x1d0) = uVar2;
  *(undefined8 *)(pTVar9 + 0x1f0) = uVar2;
  *(undefined8 *)(pTVar9 + 0x210) = uVar2;
  *(undefined4 *)(pTVar9 + 0x2b0) = 0xbf800000;
  *(undefined4 *)(pTVar9 + 0x2b4) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 700) = 0xbf800000;
  *(undefined4 *)(pTVar9 + 0x2b8) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x2c0) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x2c4) = 0x447a0000;
  *(undefined4 *)(pTVar9 + 0x1ac) = 6;
  *(undefined4 *)(pTVar9 + 0x1c0) = 0x80000000;
  *(undefined4 *)(pTVar9 + 0x1e0) = 0;
  *(undefined4 *)(pTVar9 + 0x204) = 0x80000000;
  *(undefined4 *)(pTVar9 + 0x224) = 0;
  *(undefined4 *)(pTVar9 + 0x1c4) = 0xbf3504f3;
  *(undefined4 *)(pTVar9 + 0x1c8) = 0xbf3504f3;
  *(undefined4 *)(pTVar9 + 0x1e4) = 0x3f3504f3;
  *(undefined4 *)(pTVar9 + 0x1e8) = 0xbf3504f3;
  *(undefined4 *)(pTVar9 + 0x200) = 0xbf3504f3;
  *(undefined8 *)(pTVar9 + 0x240) = *(undefined8 *)(pTVar9 + 0x290);
  *(undefined4 *)(pTVar9 + 0x208) = 0xbf3504f3;
  *(undefined4 *)(pTVar9 + 0x220) = 0x3f3504f3;
  *(undefined4 *)(pTVar9 + 0x228) = 0xbf3504f3;
  *(undefined4 *)(pTVar9 + 0x230) = 0;
  *(undefined4 *)(pTVar9 + 0x234) = 0;
  *(undefined4 *)(pTVar9 + 0x238) = 0xc47a0000;
  *(undefined4 *)(pTVar9 + 0x250) = 0;
  *(undefined4 *)(pTVar9 + 0x254) = 0;
  *(undefined4 *)(pTVar9 + 600) = 0xbf800000;
  *(undefined8 *)(pTVar9 + 0x248) = *(undefined8 *)(pTVar9 + 0x298);
  *(undefined4 *)(pTVar9 + 0x260) = 0x80000000;
  *(undefined4 *)(pTVar9 + 0x264) = 0x80000000;
  *(undefined4 *)(pTVar9 + 0x268) = 0xbf800000;
  *(undefined4 *)(pTVar9 + 0x174) = 0xbf800000;
  *(undefined4 *)(pTVar9 + 0x178) = 0xc2c80000;
  *(undefined4 *)(pTVar9 + 0x170) = 0x447a0000;
  *(undefined4 *)(pTVar9 + 0x184) = 0x3dcccccd;
  *(undefined4 *)(pTVar9 + 0x198) = 0x3dcccccd;
  *(undefined4 *)(pTVar9 + 0x17c) = 0x384878;
  *(undefined4 *)(pTVar9 + 0x188) = 0xbf800000;
  *(undefined4 *)(pTVar9 + 0x18c) = 0xc2c80000;
  *(undefined4 *)(pTVar9 + 400) = 0x384878;
  *(undefined4 *)(pTVar9 + 0x194) = 0xcb189680;
  pTVar9[0x180] = (Tableau_manager_data)0x0;
  pTVar9[0x19c] = (Tableau_manager_data)0x0;
  *(undefined4 *)(pTVar9 + 800) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x324) = 0;
  *(undefined4 *)(pTVar9 + 0x328) = 0;
  *(undefined4 *)(pTVar9 + 0x330) = 0;
  *(undefined4 *)(pTVar9 + 0x334) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x338) = 0;
  *(undefined4 *)(pTVar9 + 0x340) = 0;
  *(undefined8 *)(pTVar9 + 0x360) = *(undefined8 *)(pTVar9 + 800);
  *(undefined4 *)(pTVar9 + 0x344) = 0;
  *(undefined4 *)(pTVar9 + 0x348) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x350) = 0;
  *(undefined4 *)(pTVar9 + 0x354) = 0;
  *(undefined8 *)(pTVar9 + 0x368) = *(undefined8 *)(pTVar9 + 0x328);
  *(undefined4 *)(pTVar9 + 0x358) = 0;
  *(undefined8 *)(pTVar9 + 0x1a0) = 0;
  *(undefined8 *)(pTVar9 + 0x3d0) = 0;
  *(undefined8 *)(pTVar9 + 0x3d8) = 0;
  *(undefined8 *)(pTVar9 + 0x370) = *(undefined8 *)(pTVar9 + 0x330);
  *(undefined8 *)(pTVar9 + 0x3e0) = 0;
  *(undefined4 *)(pTVar9 + 0x3ec) = 0;
  *(undefined8 *)(pTVar9 + 0x378) = *(undefined8 *)(pTVar9 + 0x338);
  *(undefined8 *)(pTVar9 + 0x380) = *(undefined8 *)(pTVar9 + 0x340);
  *(undefined8 *)(pTVar9 + 0x388) = *(undefined8 *)(pTVar9 + 0x348);
  *(undefined8 *)(pTVar9 + 0x390) = *(undefined8 *)(pTVar9 + 0x350);
  *(undefined8 *)(pTVar9 + 0x398) = *(undefined8 *)(pTVar9 + 0x358);
  *(undefined4 *)(pTVar9 + 0x128) = 1;
  *(undefined4 *)(pTVar9 + 0x10) = 0xc47a0000;
  *(undefined4 *)(pTVar9 + 0x14) = 0xc47a0000;
  *(undefined4 *)(pTVar9 + 0x18) = 0x447a0000;
  *(undefined4 *)(pTVar9 + 0x1c) = 0x447a0000;
  *(undefined4 *)pTVar9 = 0;
  *(undefined4 *)(pTVar9 + 4) = 0;
  *(undefined4 *)(pTVar9 + 8) = 1;
  *(undefined4 *)(pTVar9 + 0xc) = 1;
                    /* try { // try from 00e7c3a3 to 00e7c3ec has its CatchHandler @ 00e7d59b */
  pvVar10 = operator_new__(8);
  *(void **)(pTVar9 + 0x28) = pvVar10;
  fVar30 = *(float *)(pTVar9 + 8);
  if (0 < (int)fVar30) {
    iVar17 = *(int *)(pTVar9 + 0xc);
    lVar16 = 0;
    iVar27 = 0;
    do {
      uVar18 = (ulong)iVar17;
      uVar23 = 0xffffffffffffffff;
      if (uVar18 < 0x198000000000001) {
        uVar23 = uVar18 * 0x50 + 8;
      }
      puVar11 = operator_new__(uVar23);
      *puVar11 = uVar18;
      uVar23 = 0;
      puVar12 = puVar11 + 4;
      if (uVar18 != 0) {
        do {
          uVar23 = uVar23 + 1;
          puVar12[-3] = 0;
          puVar12[-2] = 0;
          puVar12[-1] = 0;
          puVar12[2] = 0;
          puVar12[3] = 0;
          puVar12[4] = 0;
          puVar12[5] = 0;
          *puVar12 = (ulong)puVar12;
          puVar12[1] = (ulong)puVar12;
          puVar12 = puVar12 + 10;
        } while (uVar18 != uVar23);
      }
      iVar17 = *(int *)(pTVar9 + 0xc);
      *(ulong **)(*(long *)(pTVar9 + 0x28) + lVar16) = puVar11 + 1;
      if (0 < iVar17) {
        lVar19 = *(long *)(pTVar9 + 0x28);
        lVar13 = 0;
        do {
          *(undefined8 *)(*(long *)(lVar16 + lVar19) + 0x48 + lVar13) = 0;
          lVar13 = lVar13 + 0x50;
        } while (((ulong)(iVar17 - 1) * 5 + 5) * 0x10 != lVar13);
      }
      fVar30 = *(float *)(pTVar9 + 8);
      iVar27 = iVar27 + 1;
      lVar16 = lVar16 + 8;
    } while (iVar27 < (int)fVar30);
  }
  pTVar22 = pTVar9 + 0x10;
  while( true ) {
    if (fVar30 == 1.4013e-45) {
      *(float *)pTVar22 = 1e+12;
      *(float *)(pTVar22 + 8) = 1e+12;
      *(float *)(pTVar22 + 0x10) = 1.0;
    }
    else if (fVar30 == 2.8026e-45) {
      fVar30 = *(float *)(pTVar22 + 8);
      *(float *)(pTVar22 + 8) = 1e+12;
      fVar30 = (*(float *)pTVar22 + fVar30) * 0.5;
      *(float *)pTVar22 = fVar30;
      *(float *)(pTVar22 + 0x10) = 1e+12 - fVar30;
    }
    else {
      *(float *)(pTVar22 + 0x10) =
           (*(float *)(pTVar22 + 8) - *(float *)pTVar22) / (float)((int)fVar30 + -2);
    }
    if (pTVar9 + 0x18 == pTVar22 + 4) break;
    fVar30 = *(float *)(pTVar22 + -4);
    pTVar22 = pTVar22 + 4;
  }
  *(undefined4 *)(pTVar9 + 0xa0) = 0;
  *(undefined4 *)(pTVar9 + 0xa4) = 0;
  *(undefined4 *)(pTVar9 + 0xa8) = 0;
  *(undefined4 *)(pTVar9 + 0xac) = 0x3f800000;
  *(undefined8 *)(pTVar9 + 0x130) = 0;
  *(undefined8 *)(pTVar9 + 0x138) = 0;
  *(undefined8 *)(pTVar9 + 0xb0) = *(undefined8 *)(pTVar9 + 0xa0);
  *(undefined8 *)(pTVar9 + 0x98) = 0;
  *(undefined8 *)(pTVar9 + 0xb8) = *(undefined8 *)(pTVar9 + 0xa8);
  *(undefined4 *)(pTVar9 + 0x3b0) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x3b4) = 0;
  *(undefined4 *)(pTVar9 + 0x3b8) = 0;
  *(undefined4 *)(pTVar9 + 0x3c0) = 0;
  *(undefined4 *)(pTVar9 + 0x3c4) = 0;
  *(undefined4 *)(pTVar9 + 0x3c8) = 0;
  *(undefined8 *)(pTVar9 + 0xc0) = 0;
  *(undefined8 *)(pTVar9 + 0xd0) = 0;
  *(undefined4 *)(pTVar9 + 0x3f0) = 0x47c35000;
  pTVar9[0x3f4] = (Tableau_manager_data)0x0;
  *(undefined4 *)(pTVar9 + 200) = 0;
  *(undefined4 *)(pTVar9 + 0xd8) = 0;
  *(undefined4 *)(pTVar9 + 0xdc) = 0x447a0000;
  *(undefined4 *)(pTVar9 + 0x4f0) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x4f4) = 0;
  *(undefined4 *)(pTVar9 + 0x4f8) = 0;
  *(undefined4 *)(pTVar9 + 0x500) = 0;
  *(undefined4 *)(pTVar9 + 0x504) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x508) = 0;
  *(undefined4 *)(pTVar9 + 0x510) = 0;
  *(undefined4 *)(pTVar9 + 0x514) = 0;
  *(undefined4 *)(pTVar9 + 0x518) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x520) = 0;
  *(undefined4 *)(pTVar9 + 0x524) = 0;
  *(undefined4 *)(pTVar9 + 0x528) = 0;
  uVar1 = *(undefined8 *)(pTVar9 + 0x520);
  uVar2 = *(undefined8 *)(pTVar9 + 0x528);
  pTVar9[0x428] = (Tableau_manager_data)0x1;
  pTVar9[0x429] = (Tableau_manager_data)0x0;
  *(undefined4 *)(pTVar9 + 0x530) = 0xbf800000;
  *(undefined4 *)(pTVar9 + 0x534) = 0x3f800000;
  *(undefined8 *)(pTVar9 + 0x430) = uVar1;
  *(undefined8 *)(pTVar9 + 0x438) = uVar2;
  *(undefined8 *)(pTVar9 + 0x450) = uVar1;
  *(undefined8 *)(pTVar9 + 0x458) = uVar2;
  *(undefined8 *)(pTVar9 + 0x470) = uVar1;
  *(undefined8 *)(pTVar9 + 0x478) = uVar2;
  *(undefined8 *)(pTVar9 + 0x490) = uVar1;
  *(undefined8 *)(pTVar9 + 0x498) = uVar2;
  *(undefined4 *)(pTVar9 + 0x53c) = 0xbf800000;
  *(undefined4 *)(pTVar9 + 0x538) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x540) = 0x3f800000;
  *(undefined4 *)(pTVar9 + 0x544) = 0x447a0000;
  *(undefined4 *)(pTVar9 + 0x42c) = 6;
  *(undefined4 *)(pTVar9 + 0x440) = 0x80000000;
  *(undefined4 *)(pTVar9 + 0x460) = 0;
  *(undefined4 *)(pTVar9 + 0x484) = 0x80000000;
  *(undefined4 *)(pTVar9 + 0x4a4) = 0;
  *(undefined4 *)(pTVar9 + 0x444) = 0xbf3504f3;
  *(undefined4 *)(pTVar9 + 0x448) = 0xbf3504f3;
  *(undefined4 *)(pTVar9 + 0x464) = 0x3f3504f3;
  *(undefined4 *)(pTVar9 + 0x468) = 0xbf3504f3;
  *(undefined4 *)(pTVar9 + 0x480) = 0xbf3504f3;
  *(undefined4 *)(pTVar9 + 0x488) = 0xbf3504f3;
  *(undefined4 *)(pTVar9 + 0x4a0) = 0x3f3504f3;
  *(undefined4 *)(pTVar9 + 0x4a8) = 0xbf3504f3;
  *(undefined4 *)(pTVar9 + 0x4b0) = 0;
  *(undefined4 *)(pTVar9 + 0x4b4) = 0;
  *(undefined4 *)(pTVar9 + 0x4b8) = 0xc47a0000;
  *(undefined8 *)(pTVar9 + 0x4c0) = *(undefined8 *)(pTVar9 + 0x510);
  puVar15 = DAT_040f3f00;
  bVar28 = DAT_040f3f00 == _DAT_040f3f08;
  *(undefined4 *)(pTVar9 + 0x4d0) = 0;
  *(undefined4 *)(pTVar9 + 0x4d4) = 0;
  *(undefined4 *)(pTVar9 + 0x4d8) = 0xbf800000;
  *(undefined8 *)(pTVar9 + 0x4c8) = *(undefined8 *)(pTVar9 + 0x518);
  *(undefined4 *)(pTVar9 + 0x4e0) = 0x80000000;
  *(undefined4 *)(pTVar9 + 0x4e4) = 0x80000000;
  *(undefined4 *)(pTVar9 + 0x4e8) = 0xbf800000;
  local_3f0 = pTVar9;
  if (bVar28) {
    std::vector<Tableau_manager_data*,std::allocator<Tableau_manager_data*>>::
    _M_emplace_back_aux<Tableau_manager_data*const&>
              ((vector<Tableau_manager_data*,std::allocator<Tableau_manager_data*>> *)&DAT_040f3ef8,
               &local_3f0);
  }
  else {
    if (puVar15 != (undefined8 *)0x0) {
      *puVar15 = pTVar9;
      puVar15 = DAT_040f3f00;
    }
    DAT_040f3f00 = puVar15 + 1;
  }
  prVar3 = *(rglScene **)(DAT_040f3ef8 + -8 + ((long)DAT_040f3f00 - DAT_040f3ef8 >> 3) * 8);
  local_348 = 0;
  local_340 = 0;
  local_338 = 0;
  local_2e8 = 0;
  local_2e4 = 0;
  lVar19 = (long)*(int *)(param_1 + 0x198) * 0x188 + tableau_manager;
  local_2d8 = 0;
  local_2d4 = 0x3f800000;
  local_2cc = 0;
  local_2c8 = 0;
  local_2bc = 0;
  local_2b8 = 0x3f800000;
  local_1e8 = 0x3f800000;
  local_1e4 = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  local_1d4 = 0x3f800000;
  local_1d0 = 0;
  local_1c8 = 0;
  uStack_1c4 = 0;
  local_1c0 = 0x3f800000;
  local_1b8 = 0;
  uStack_1b4 = 0;
  local_1b0 = 0;
  local_2b0 = 1;
  local_2af = 0;
  local_1a8 = 0xbf800000;
  local_2a0 = (ulong)uStack_1ac << 0x20;
  local_1a4 = 0x3f800000;
  local_19c = 0xbf800000;
  local_1a0 = 0x3f800000;
  local_198 = 0x3f800000;
  local_2a8 = 0;
  local_288 = 0;
  local_268 = 0;
  local_248 = 0;
  local_194 = 0x447a0000;
  local_2ac = 6;
  local_298 = 0x80000000;
  local_278 = 0;
  local_254 = 0x80000000;
  local_234 = 0;
  local_294 = 0xbf3504f3;
  local_290 = 0xbf3504f3;
  local_274 = 0x3f3504f3;
  local_270 = 0xbf3504f3;
  local_258 = 0xbf3504f3;
  local_250 = 0xbf3504f3;
  local_238 = 0x3f3504f3;
  local_230 = 0xbf3504f3;
  local_228 = 0;
  local_224 = 0;
  local_220 = 0xc47a0000;
  local_208 = 0;
  local_204 = 0;
  local_210 = CONCAT44(uStack_1bc,0x3f800000);
  local_200 = 0xbf800000;
  local_1f8 = 0x80000000;
  local_1f4 = 0x80000000;
  local_218 = 0;
  local_1f0 = 0xbf800000;
  local_140 = 0;
  local_138 = 0;
  local_130 = 0;
  local_110 = 0;
  local_108 = 0;
  local_100 = 0;
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_328 = 0;
  local_300 = 0;
  local_187 = 0;
  local_17c = 0;
  local_178 = 0;
  local_174 = 0;
  local_170 = 0;
  local_188 = 0;
  local_186 = 0;
  local_185 = 0;
  local_184 = 0;
  local_148 = 0;
  local_16c = 0x3f800000;
  uStack_168 = 0x3f800000;
  local_164 = 0x3f800000;
  uStack_160 = 0x3f800000;
  local_320 = (rglTexture *)0x0;
  local_f8 = 0;
  local_180 = 0;
  local_118 = (rglScene *)0x0;
  local_15c = 0x3f8000003f800000;
  local_154 = 0x3f8000003f800000;
  local_2dc = *(undefined4 *)(lVar19 + 0xac);
  local_2e0 = *(undefined4 *)(lVar19 + 0xa8);
  local_17f = 0;
  local_17e = 0;
  local_11f = 1;
  local_330 = (rglTexture *)0x0;
  local_128 = 0;
  local_d0 = 0;
  local_318 = 0xffffffff;
  local_308 = 0;
  local_307 = 0;
  local_368 = 0;
  local_360 = 0;
  local_358 = 0;
  local_350 = 0;
  local_2f8 = 0;
  local_2f4 = 0;
  local_2f0 = 0;
  local_d8 = 0;
  local_124 = 0x2000;
  *(undefined4 *)(prVar3 + 0x550) = 0;
  *(undefined4 *)(prVar3 + 0x554) = 0x3f800000;
  *(undefined4 *)(prVar3 + 0x558) = 0x3f800000;
  *(undefined4 *)(prVar3 + 0x55c) = 0x3f800000;
  *(undefined4 *)(prVar3 + 0x3fc) = 0;
  *(undefined4 *)(prVar3 + 0x3f8) = 0;
  local_127 = 1;
  local_120 = 0;
  local_14c = 0x300;
  _DAT_040f3f10 = 0;
  local_2d0 = local_2dc;
  local_2c4 = local_2e0;
  local_2c0 = local_2dc;
  local_2b4 = local_2dc;
  local_280 = local_2a0;
  local_260 = local_2a0;
  local_240 = local_2a0;
                    /* try { // try from 00e7cde0 to 00e7d1ef has its CatchHandler @ 00e7d61c */
  rglScene::clear_all(prVar3);
  prVar3[0x428] = (rglScene)0x0;
  *(undefined4 *)(prVar3 + 0x540) = 0;
  *(undefined4 *)(prVar3 + 0x544) = 0x43fa8000;
  *(undefined4 *)(prVar3 + 0x530) = 0xbf000000;
  *(undefined4 *)(prVar3 + 0x534) = 0x3f000000;
  *(undefined4 *)(prVar3 + 0x53c) = 0xbec00000;
  *(undefined4 *)(prVar3 + 0x538) = 0x3ec00000;
  *(undefined4 *)(prVar3 + 0x42c) = 6;
  *(undefined4 *)(prVar3 + 0x4f0) = 0x3f800000;
  *(undefined4 *)(prVar3 + 0x4f4) = 0;
  *(undefined4 *)(prVar3 + 0x4f8) = 0;
  *(undefined4 *)(prVar3 + 0x500) = 0;
  *(undefined4 *)(prVar3 + 0x504) = 0x3f800000;
  *(undefined4 *)(prVar3 + 0x508) = 0;
  *(undefined4 *)(prVar3 + 0x510) = 0;
  *(undefined4 *)(prVar3 + 0x514) = 0;
  *(undefined4 *)(prVar3 + 0x518) = 0x3f800000;
  *(undefined4 *)(prVar3 + 0x520) = 0;
  *(undefined4 *)(prVar3 + 0x524) = 0;
  *(undefined4 *)(prVar3 + 0x528) = 0x43c80000;
  *(undefined4 *)(prVar3 + 0x430) = 0;
  *(undefined4 *)(prVar3 + 0x434) = 0x3ec00000;
  *(undefined4 *)(prVar3 + 0x438) = 0x43c80000;
  *(undefined4 *)(prVar3 + 0x450) = 0;
  *(undefined4 *)(prVar3 + 0x454) = 0xbec00000;
  *(undefined4 *)(prVar3 + 0x458) = 0x43c80000;
  *(undefined4 *)(prVar3 + 0x470) = 0x3f000000;
  *(undefined4 *)(prVar3 + 0x474) = 0;
  *(undefined4 *)(prVar3 + 0x478) = 0x43c80000;
  *(undefined4 *)(prVar3 + 0x490) = 0xbf000000;
  *(undefined4 *)(prVar3 + 0x494) = 0;
  *(undefined4 *)(prVar3 + 0x498) = 0x43c80000;
  *(undefined4 *)(prVar3 + 0x4b0) = 0;
  *(undefined4 *)(prVar3 + 0x4b4) = 0;
  *(undefined4 *)(prVar3 + 0x4b8) = 0xc2ca0000;
  *(undefined4 *)(prVar3 + 0x4d0) = 0;
  *(undefined8 *)(prVar3 + 0x460) = *(undefined8 *)(prVar3 + 0x500);
  *(undefined8 *)(prVar3 + 0x468) = *(undefined8 *)(prVar3 + 0x508);
  *(undefined4 *)(prVar3 + 0x4d4) = 0;
  *(undefined4 *)(prVar3 + 0x4d8) = 0x43c80000;
  *(undefined8 *)(prVar3 + 0x4a0) = *(undefined8 *)(prVar3 + 0x4f0);
  *(undefined4 *)(prVar3 + 0x440) = 0x80000000;
  *(undefined4 *)(prVar3 + 0x444) = 0xbf800000;
  *(undefined4 *)(prVar3 + 0x448) = 0x80000000;
  *(undefined4 *)(prVar3 + 0x480) = 0xbf800000;
  *(undefined4 *)(prVar3 + 0x484) = 0x80000000;
  *(undefined4 *)(prVar3 + 0x488) = 0x80000000;
  *(undefined8 *)(prVar3 + 0x4a8) = *(undefined8 *)(prVar3 + 0x4f8);
  *(undefined8 *)(prVar3 + 0x4c0) = *(undefined8 *)(prVar3 + 0x510);
  *(undefined4 *)(prVar3 + 0x4e0) = 0x80000000;
  *(undefined4 *)(prVar3 + 0x4e4) = 0x80000000;
  *(undefined4 *)(prVar3 + 0x4e8) = 0xbf800000;
  local_3e8[0] = (long)*(int *)(param_1 + 0x19c);
  *(undefined8 *)(prVar3 + 0x4c8) = *(undefined8 *)(prVar3 + 0x518);
  local_3f0 = (Tableau_manager_data *)CONCAT44(local_3f0._4_4_,1);
  Statement_block::run_aux
            ((int)lVar19 + 0xc0,-0x41,(int *)0x0,(longlong *)&local_3f0,(int)local_3e8);
  local_148 = *(undefined4 *)(prVar3 + 0x550);
  local_188 = 1;
  prVar21 = prVar3 + 0x428;
  puVar15 = (undefined8 *)&local_2b0;
  for (lVar16 = 0x25; lVar16 != 0; lVar16 = lVar16 + -1) {
    *puVar15 = *(undefined8 *)prVar21;
    prVar21 = prVar21 + (ulong)bVar29 * -0x10 + 8;
    puVar15 = puVar15 + (ulong)bVar29 * -2 + 1;
  }
  local_118 = prVar3 + 0x170;
  std::vector<rglLight*,std::allocator<rglLight*>>::operator=
            ((vector<rglLight*,std::allocator<rglLight*>> *)&local_140,(vector *)(prVar3 + 0x140));
  *(undefined8 *)(prVar3 + 0xa8) = *(undefined8 *)(prVar3 + 0x55c);
  *(undefined8 *)(prVar3 + 0xa0) = *(undefined8 *)(prVar3 + 0x554);
  *(undefined4 *)(prVar3 + 0xac) = 0x3f800000;
  *(undefined8 *)(prVar3 + 0xb0) = *(undefined8 *)(prVar3 + 0xa0);
  *(undefined8 *)(prVar3 + 0xb8) = *(undefined8 *)(prVar3 + 0xa8);
  rglScene::tick(prVar3,0.0);
  if (_DAT_040f3f10 != 0) {
    local_184 = 1;
  }
  local_330 = *(rglTexture **)(param_1 + 0x170);
  if (local_330[0xac] == (rglTexture)0x0) {
    rglTexture::restore_Imp(local_330);
  }
  uVar8 = 0x200;
  if (0x1ff < *(int *)(lVar19 + 0xac)) {
    uVar8 = *(undefined4 *)(lVar19 + 0xac);
  }
  uVar7 = 0x200;
  if (0x1ff < *(int *)(lVar19 + 0xa8)) {
    uVar7 = *(undefined4 *)(lVar19 + 0xa8);
  }
  prVar14 = (rglTexture *)
            rglResource_manager::get_free_depth_stencil_surface(rgl_rm,uVar7,uVar8,0x50,0);
  if (prVar14 != (rglTexture *)0x0) {
    local_320 = prVar14;
    rglTexture::restore_Imp(prVar14);
  }
  if (*(char *)(*(long *)(param_1 + 0x170) + 0xac) == '\0') {
                    /* try { // try from 00e7d56a to 00e7d575 has its CatchHandler @ 00e7d61c */
    rgl_warning("!mater->textures[rgl_mtk_diffusemap]->valid");
  }
  else {
    rgl_rm._1860_4_ = 4;
    iVar17 = 0x14;
    do {
      rglScene::render(prVar3,(rglRender_context *)&local_368,false);
      cVar6 = rglConfig::use_ondemand_textures((rglConfig *)rgl_config);
      if (cVar6 != '\0') {
        local_3f0 = (Tableau_manager_data *)((ulong)local_3f0 & 0xffffffffffffff00);
        rglRender_context::pre_process_for_textures
                  ((rglRender_context *)&local_368,(bool *)&local_3f0);
        rgl_wait_for_all_textures(10);
      }
      cVar6 = rglRenderer::render_all((rglRenderer *)rgl_renderer,(rglRender_context *)&local_368);
      puVar15 = DAT_040f3f00;
      lVar16 = DAT_040f3ef8;
      iVar17 = iVar17 + -1;
    } while ((0 < iVar17) && (cVar6 == '\0'));
    prVar14 = *(rglTexture **)(param_1 + 0x170);
    *(int *)(prVar14 + 0x10c) = *(int *)(prVar14 + 0x10c) + 1;
    prVar3 = *(rglScene **)(lVar16 + -8 + ((long)puVar15 - lVar16 >> 3) * 8);
    if (prVar3 != (rglScene *)0x0) {
      rglScene::clear_all(prVar3);
      if (*(void **)(prVar3 + 0x3d0) != (void *)0x0) {
        operator_delete(*(void **)(prVar3 + 0x3d0));
      }
      if (*(void **)(prVar3 + 0x158) != (void *)0x0) {
        operator_delete(*(void **)(prVar3 + 0x158));
      }
      if (*(void **)(prVar3 + 0x140) != (void *)0x0) {
        operator_delete(*(void **)(prVar3 + 0x140));
      }
      if (*(void **)(prVar3 + 0x110) != (void *)0x0) {
        operator_delete(*(void **)(prVar3 + 0x110));
      }
      if (*(void **)(prVar3 + 0xf8) != (void *)0x0) {
        operator_delete(*(void **)(prVar3 + 0xf8));
      }
      if (*(void **)(prVar3 + 0xe0) != (void *)0x0) {
        operator_delete(*(void **)(prVar3 + 0xe0));
      }
      pvVar10 = *(void **)(prVar3 + 0x28);
      if (0 < *(int *)(prVar3 + 8)) {
        lVar16 = 0;
        local_404 = 0;
        do {
          puVar15 = *(undefined8 **)((long)pvVar10 + lVar16);
          if (puVar15 != (undefined8 *)0x0) {
            puVar25 = puVar15 + puVar15[-1] * 10;
            puVar24 = puVar25;
            if (puVar15 != puVar25) {
              do {
                puVar25 = puVar24 + -10;
                if ((void *)puVar24[-4] != (void *)0x0) {
                  operator_delete((void *)puVar24[-4]);
                }
                puVar15 = (undefined8 *)puVar24[-7];
                while (puVar24 + -7 != puVar15) {
                  puVar4 = (undefined8 *)*puVar15;
                  operator_delete(puVar15);
                  puVar15 = puVar4;
                }
                if ((void *)*puVar25 != (void *)0x0) {
                  operator_delete((void *)*puVar25);
                }
                puVar24 = puVar25;
              } while (*(undefined8 **)(*(long *)(prVar3 + 0x28) + lVar16) != puVar25);
            }
            operator_delete__(puVar25 + -1);
            pvVar10 = *(void **)(prVar3 + 0x28);
          }
          local_404 = local_404 + 1;
          lVar16 = lVar16 + 8;
        } while (local_404 < *(int *)(prVar3 + 8));
      }
      if (pvVar10 != (void *)0x0) {
        operator_delete__(pvVar10);
      }
      prVar20 = *(rglScene **)(prVar3 + 0x30);
      prVar21 = prVar3 + 0x30;
      if (prVar21 != prVar20) {
        do {
          if (*(void **)(prVar20 + 0x10) != (void *)0x0) {
            operator_delete__(*(void **)(prVar20 + 0x10));
          }
          prVar20 = *(rglScene **)prVar20;
        } while (prVar21 != prVar20);
        prVar20 = *(rglScene **)(prVar3 + 0x30);
        while (prVar21 != prVar20) {
          prVar26 = *(rglScene **)prVar20;
          operator_delete(prVar20);
          prVar20 = prVar26;
        }
      }
      prVar26 = *(rglScene **)(prVar3 + 0x58);
      prVar20 = prVar3 + 0x58;
      *(rglScene **)(prVar3 + 0x30) = prVar21;
      *(rglScene **)(prVar3 + 0x38) = prVar21;
      *(undefined8 *)(prVar3 + 0x40) = 0;
      *(undefined8 *)(prVar3 + 0x50) = 0;
      if (prVar20 != prVar26) {
        do {
          if (*(void **)(prVar26 + 0x10) != (void *)0x0) {
            operator_delete__(*(void **)(prVar26 + 0x10));
          }
          prVar26 = *(rglScene **)prVar26;
        } while (prVar20 != prVar26);
        prVar26 = *(rglScene **)(prVar3 + 0x58);
        while (prVar20 != prVar26) {
          prVar5 = *(rglScene **)prVar26;
          operator_delete(prVar26);
          prVar26 = prVar5;
        }
      }
      *(rglScene **)(prVar3 + 0x58) = prVar20;
      *(rglScene **)(prVar3 + 0x60) = prVar20;
      *(undefined8 *)(prVar3 + 0x68) = 0;
      *(undefined8 *)(prVar3 + 0x78) = 0;
      if (*(void **)(prVar3 + 0x80) != (void *)0x0) {
        operator_delete(*(void **)(prVar3 + 0x80));
        prVar26 = *(rglScene **)(prVar3 + 0x58);
        if (prVar26 != prVar20) {
          do {
            if (*(void **)(prVar26 + 0x10) != (void *)0x0) {
              operator_delete__(*(void **)(prVar26 + 0x10));
            }
            prVar26 = *(rglScene **)prVar26;
          } while (prVar26 != prVar20);
          prVar26 = *(rglScene **)(prVar3 + 0x58);
          while (prVar26 != prVar20) {
            prVar5 = *(rglScene **)prVar26;
            operator_delete(prVar26);
            prVar26 = prVar5;
          }
        }
      }
      prVar20 = *(rglScene **)(prVar3 + 0x30);
      if (prVar20 != prVar21) {
        do {
          if (*(void **)(prVar20 + 0x10) != (void *)0x0) {
            operator_delete__(*(void **)(prVar20 + 0x10));
          }
          prVar20 = *(rglScene **)prVar20;
        } while (prVar20 != prVar21);
        prVar20 = *(rglScene **)(prVar3 + 0x30);
        while (prVar20 != prVar21) {
          prVar26 = *(rglScene **)prVar20;
          operator_delete(prVar20);
          prVar20 = prVar26;
        }
      }
      operator_delete(prVar3);
      prVar14 = *(rglTexture **)(param_1 + 0x170);
      puVar15 = DAT_040f3f00;
    }
    DAT_040f3f00 = puVar15 + -1;
                    /* try { // try from 00e7d4d6 to 00e7d4f1 has its CatchHandler @ 00e7d61c */
    uVar8 = rglTexture::get_cur_handle0(prVar14);
    glBindTexture(0xde1,uVar8);
    (*__glewGenerateMipmap)(0xde1);
  }
  local_330 = (rglTexture *)0x0;
  tableau_rendered_this_frame = 1;
  rglRender_context::~rglRender_context((rglRender_context *)&local_368);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

