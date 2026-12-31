// Mission::check_attack_clsn(int const&, Item const&, Missile*, Blow&, Attack_rec&, float&)  macOS 0x100a3dd2c

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_100a3dd2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 *param_6,uint *param_7,int *param_8,long param_9,
                  uint *param_10,int *param_11,undefined4 *param_12)

{
  ulong uVar1;
  undefined8 uVar2;
  ushort uVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint *puVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  undefined8 uVar12;
  float *pfVar13;
  long *plVar14;
  float *pfVar15;
  char cVar16;
  uint uVar17;
  long *plVar18;
  long lVar19;
  ulong uVar20;
  long lVar21;
  int *piVar22;
  undefined8 extraout_RDX;
  undefined8 extraout_RDX_00;
  long lVar23;
  long *extraout_RDX_01;
  undefined8 extraout_RDX_02;
  int iVar24;
  undefined8 *puVar25;
  undefined4 *puVar26;
  int *piVar27;
  short *psVar28;
  ulong *puVar29;
  ulong uVar30;
  long lVar31;
  undefined8 **ppuVar32;
  uint uVar33;
  ulong uVar34;
  int iVar35;
  int iVar36;
  long lVar37;
  ulong uVar38;
  undefined4 *puVar39;
  int *piVar40;
  uint *puVar41;
  bool bVar42;
  bool bVar43;
  byte bVar44;
  float fVar45;
  undefined4 uVar47;
  float fVar46;
  float fVar52;
  undefined1 auVar48 [12];
  undefined1 auVar49 [12];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  float fVar53;
  float fVar54;
  int extraout_XMM1_Db;
  float fVar57;
  float in_XMM1_Dc;
  float extraout_XMM1_Dc;
  undefined4 in_XMM1_Dd;
  undefined8 extraout_XMM1_Qb;
  undefined4 extraout_XMM1_Dd;
  undefined1 auVar55 [16];
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qb_00;
  undefined1 auVar56 [16];
  undefined8 extraout_XMM1_Qb_01;
  float fVar58;
  float fVar59;
  float fVar63;
  float in_XMM2_Dc;
  float in_XMM2_Dd;
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  float fVar64;
  undefined1 auVar65 [16];
  float in_XMM4_Dc;
  float in_XMM4_Dd;
  float fVar66;
  float fVar67;
  undefined1 auVar68 [16];
  float local_2d18;
  float fStack_2d14;
  float local_2d08;
  undefined1 local_2ce8 [32];
  undefined1 local_2cc8 [4];
  undefined1 local_2cc4 [4];
  long *local_2cc0;
  float *local_2cb8;
  float *local_2cb0;
  ulong *local_2ca8;
  long local_2ca0;
  float local_2c98;
  float fStack_2c94;
  float fStack_2c90;
  float fStack_2c8c;
  undefined1 local_2c88 [16];
  uint local_2c78 [4];
  undefined8 local_2c68;
  long local_2c60;
  undefined8 local_2c58;
  float local_2c48;
  float fStack_2c44;
  float fStack_2c40;
  float fStack_2c3c;
  float local_2c38;
  int iStack_2c34;
  float fStack_2c30;
  undefined4 uStack_2c2c;
  undefined1 local_2c28 [16];
  uint *local_2c10;
  ulong *local_2c08;
  undefined **local_2c00;
  long local_2bf8 [3];
  undefined4 local_2be0;
  undefined8 local_2bd8;
  undefined8 local_2bd0;
  undefined4 local_2bc8;
  undefined8 local_2bc0;
  undefined4 local_2bb8;
  undefined8 local_2bb0;
  ulong local_2ba8;
  undefined8 local_2ba0;
  ulong local_2b98;
  undefined8 local_2b90;
  undefined8 local_2b88;
  undefined8 local_2b80;
  undefined8 local_2b78;
  undefined4 local_2b70;
  undefined8 local_2b68;
  undefined4 local_2b60;
  undefined4 local_2b5c;
  undefined1 local_2b28 [16];
  int local_2b0c;
  ulong local_2b08;
  ulong local_2b00;
  undefined8 local_2af8;
  undefined8 local_2af0;
  ulong local_2ae8;
  ulong local_2ae0;
  undefined8 local_2ad8;
  undefined8 local_2ad0;
  long local_2ac8;
  ulong *local_2ac0;
  long local_2ab8;
  int local_2ab0;
  undefined4 uStack_2aac;
  undefined8 local_2aa8;
  long local_2aa0;
  uint *local_2a98;
  uint *local_2a90;
  int *local_2a88;
  int *local_2a80;
  undefined1 local_2a78 [16];
  float local_2a64;
  undefined4 local_2a60;
  undefined4 local_2a5c;
  undefined4 local_2a58;
  float local_2a54;
  ulong local_2a50;
  float *local_2a48;
  uint *local_2a40;
  undefined1 local_2a38 [16];
  float local_2a28;
  float fStack_2a24;
  float local_2a20;
  undefined4 uStack_2a1c;
  float local_2a18;
  int iStack_2a14;
  float fStack_2a10;
  undefined4 uStack_2a0c;
  undefined1 local_2a08 [16];
  float local_29f8;
  int local_29f4;
  undefined8 local_29f0;
  undefined8 local_29e8;
  float fStack_29e0;
  float fStack_29dc;
  float local_29d8;
  float fStack_29d4;
  float fStack_29d0;
  float fStack_29cc;
  undefined1 local_29c8 [16];
  long *local_29b8;
  undefined8 local_29a8;
  float fStack_29a0;
  float fStack_299c;
  undefined8 local_2998;
  uint local_2988;
  uint local_2984;
  float local_2980;
  undefined4 local_297c;
  undefined8 local_2978;
  undefined8 local_2970;
  undefined8 local_2968;
  ulong local_2960;
  ulong local_2958;
  ulong local_2950;
  undefined8 local_2948;
  undefined8 local_2940;
  uint local_2934;
  int *local_2930;
  float local_2928;
  float fStack_2924;
  float local_2920;
  undefined4 uStack_291c;
  undefined8 local_2918;
  undefined8 uStack_2910;
  undefined1 local_2908 [16];
  uint *local_28f0;
  uint local_28e4;
  int *local_28e0;
  undefined1 local_28d8 [16];
  uint local_28bc;
  undefined8 local_28b8;
  undefined8 uStack_28b0;
  float local_28a4;
  int *local_28a0;
  float *local_2898;
  undefined8 uStack_2890;
  undefined8 *local_2880;
  long local_2878;
  undefined **local_2870;
  undefined8 *local_2868;
  undefined8 local_2860;
  ulong local_2858;
  undefined8 local_2850;
  undefined8 local_2848;
  ulong local_2840;
  ulong local_2838;
  undefined8 local_2820;
  ulong local_2818;
  undefined8 local_2810;
  ulong local_2808;
  undefined8 local_2800;
  undefined8 local_27f8;
  undefined8 local_27f0;
  undefined8 local_27e8;
  undefined4 local_27e0;
  undefined8 local_2664;
  undefined8 local_265c;
  undefined4 local_2654;
  undefined8 local_2650;
  ulong local_2648;
  float local_2640;
  undefined4 local_263c;
  undefined8 local_1648;
  float local_1640 [18];
  undefined8 local_15f8;
  ulong local_15f0;
  undefined8 local_15e8;
  ulong local_15e0;
  undefined8 local_15d8;
  undefined8 local_15d0;
  undefined8 local_15c8;
  undefined8 local_15c0;
  undefined4 local_15b8;
  undefined8 local_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  undefined8 local_628;
  undefined8 local_620;
  ulong local_618;
  ulong local_610;
  undefined8 local_608;
  undefined4 local_600;
  void *local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  fVar52 = (float)((ulong)param_5 >> 0x20);
  fVar45 = (float)param_5;
  fVar53 = (float)((ulong)param_3 >> 0x20);
  iVar24 = (int)((ulong)param_2 >> 0x20);
  pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
  bVar44 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_12 = 0x3f800000;
  local_2bf8[0] = 0x8ffffffff;
  local_2bf8[1] = 0x5f5e100ffffffff;
  local_2bf8[2] = 0xfa0a1f0005f5e100;
  local_2be0 = 0xfa0a1f00;
  uVar38 = 0;
  local_2bc0 = 0;
  local_2bb8 = 0;
  local_2bc8 = 0;
  local_2bd0 = 0;
  local_2bd8 = 0;
  local_2c00 = &PTR_FUN_1012c2418;
  bVar42 = *param_11 == 0;
  local_2934 = (uint)bVar42;
  iVar36 = *param_8;
  if (-1 < (long)iVar36) {
    if ((*(byte *)(DAT_1028261e8 + 0xcbe + (long)iVar36 * 0xd28) & 0x20) == 0) {
      uVar38 = 0;
    }
    else {
      uVar38 = 1;
      if (*param_11 == 3) {
        local_2934 = 1;
        bVar42 = true;
      }
    }
  }
  local_28f0 = param_10;
  local_28e0 = param_8;
  local_2880 = param_6;
  local_2878 = param_9;
  if (param_9 == 0) {
    uVar11 = 0;
    if ((float)param_11[0x14] <= -1e+07 && (float)param_11[0x14] != -1e+07) goto LAB_100a42555;
    if ((float)param_11[0x24] <= -1e+07 && (float)param_11[0x24] != -1e+07) {
      FUN_1008e045c(&DAT_10145cd20);
      iVar36 = *local_28e0;
      iVar24 = extraout_XMM1_Db;
      in_XMM1_Dc = extraout_XMM1_Dc;
      in_XMM1_Dd = extraout_XMM1_Dd;
    }
    if (iVar36 < 0) {
      local_2a18 = 0.15;
      iStack_2a14 = 0;
      fStack_2a10 = 0.0;
      uStack_2a0c = 0;
    }
    else {
      uVar11 = *param_7;
      local_2a18 = 0.0;
      if ((-1 < (int)uVar11) && ((int)uVar11 < *(int *)(DAT_1018450c8 + 0xc))) {
        lVar31 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar11 >> 4) * 8);
        lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
        if (*(int *)(lVar31 + 8 + lVar21) != 0) {
          local_2a18 = *(float *)(lVar31 + 0x2c4 + lVar21);
        }
      }
      local_2a18 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)iVar36 * 0xd28) * 0.01 + local_2a18
      ;
      iStack_2a14 = iVar24;
      fStack_2a10 = in_XMM1_Dc;
      uStack_2a0c = in_XMM1_Dd;
    }
    fVar45 = 0.0;
    if (bVar42) {
      fVar45 = 0.0;
      if (0.0 <= local_2a18 + -1.0) {
        fVar45 = local_2a18 + -1.0;
      }
    }
    local_28b8 = *(uint **)(param_11 + 0x1c);
    iStack_2c34 = iStack_2a14;
    fStack_2c30 = fStack_2a10;
    uStack_28b0 = 0;
    local_2a38 = ZEXT416((uint)param_11[0x1e]);
    local_2918 = *(ulong *)(param_11 + 0x24);
    uStack_2910 = 0;
    local_2c48 = local_2a18 * SUB84(local_28b8,0) + (float)local_2918;
    fStack_2c44 = local_2a18 * (float)((ulong)local_28b8 >> 0x20) + (float)(local_2918 >> 0x20);
    fStack_2c40 = fStack_2a10 * 0.0 + 0.0;
    fStack_2c3c = fStack_2a10 * 0.0 + 0.0;
    local_28a0 = (int *)CONCAT44(local_28a0._4_4_,param_11[0x26]);
    local_2c38 = local_2a18 * (float)param_11[0x1e] + (float)param_11[0x26];
    uStack_2c2c = uStack_2a0c;
    fVar52 = (float)*(undefined8 *)(param_11 + 0xc);
    fVar53 = (float)((ulong)*(undefined8 *)(param_11 + 0xc) >> 0x20);
    local_29d8 = (float)*(undefined8 *)(param_11 + 0x14);
    local_2d18 = local_2a18 * fVar52 + local_29d8;
    fStack_29d4 = (float)((ulong)*(undefined8 *)(param_11 + 0x14) >> 0x20);
    fStack_2d14 = local_2a18 * fVar53 + fStack_29d4;
    local_2d08 = local_2a18 * (float)param_11[0xe] + (float)param_11[0x16];
    local_29e8 = (short *)CONCAT44(fVar45,fVar45);
    fStack_29e0 = 0.0;
    fStack_29dc = 0.0;
    local_2898 = (float *)(ulong)(uint)fVar45;
    uStack_2890 = 0;
    local_29d8 = fVar52 * fVar45 + local_29d8;
    fStack_29d4 = fVar53 * fVar45 + fStack_29d4;
    fStack_29d0 = 0.0;
    fStack_29cc = 0.0;
    local_29c8 = ZEXT416((uint)((float)param_11[0xe] * fVar45 + (float)param_11[0x16]));
    local_29a8._0_4_ = local_2c48 - local_2d18;
    local_29a8._4_4_ = fStack_2c44 - fStack_2d14;
    fStack_29a0 = fStack_2c40 - (fStack_2a10 * 0.0 + 0.0);
    fStack_299c = fStack_2c3c - (fStack_2a10 * 0.0 + 0.0);
    auVar60._4_4_ = iStack_2a14;
    auVar60._0_4_ = local_2c38;
    auVar60._8_4_ = fStack_2a10;
    auVar60._12_4_ = uStack_2a0c;
    local_2c28._4_12_ = auVar60._4_12_;
    local_2c28._0_4_ = local_2c38 - local_2d08;
    local_2980 = SQRT((float)local_2c28._0_4_ * (float)local_2c28._0_4_ +
                      local_29a8._4_4_ * local_29a8._4_4_ + (float)local_29a8 * (float)local_29a8);
    local_29b8 = (long *)CONCAT44(local_29b8._4_4_,local_2980 / 0.05);
    local_2a50 = uVar38;
    fVar53 = (float)_floorf();
    fVar58 = local_29b8._0_4_ - fVar53;
    local_2bb0 = CONCAT44(fStack_29d4,local_29d8);
    local_2ba8 = local_29c8._0_8_;
    local_2ba0 = CONCAT44(fStack_2c44,local_2c48);
    local_2b98 = CONCAT44(iStack_2c34,local_2c38);
    local_2b70 = 0x3dcccccd;
    (*(code *)local_2c00[0xf])();
    auVar68._4_12_ = local_2a38._4_12_;
    fVar45 = (float)local_29e8 * (float)local_28b8 + (float)local_2918;
    fVar52 = local_29e8._4_4_ * local_28b8._4_4_ + local_2918._4_4_;
    in_XMM4_Dc = fStack_29e0 * (float)uStack_28b0 + (float)uStack_2910;
    in_XMM4_Dd = fStack_29dc * uStack_28b0._4_4_ + uStack_2910._4_4_;
    auVar68._0_4_ = local_2a38._0_4_ * local_2898._0_4_ + local_28a0._0_4_;
    local_2c98 = fVar45 - local_29d8;
    fStack_2c94 = fVar52 - fStack_29d4;
    fStack_2c90 = in_XMM4_Dc - fStack_29d0;
    fStack_2c8c = in_XMM4_Dd - fStack_29cc;
    local_2c88._0_4_ = auVar68._0_4_ - local_29c8._0_4_;
    local_2c88._4_12_ = auVar68._4_12_;
    iVar36 = (int)fVar53 + (uint)(0.5 < fVar58) + 1;
    puVar25 = local_2880;
    auVar65 = local_29c8;
    fVar58 = local_29d8;
    fVar53 = fStack_29d4;
    in_XMM2_Dc = fStack_29d0;
    in_XMM2_Dd = fStack_29cc;
  }
  else {
    local_2a50 = uVar38;
    auVar68 = FUN_100a17060(param_9);
    puVar25 = local_2880;
    auVar68._8_8_ = auVar68._8_8_;
    register0x00001248 = extraout_XMM1_Qb;
    if ((long)*(int *)(param_9 + 0x2050) < 0) {
      fVar58 = 0.8;
      fVar53 = 0.0;
      in_XMM2_Dc = 0.0;
      in_XMM2_Dd = 0.0;
    }
    else {
      fVar58 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)*(int *)(param_9 + 0x2050) * 0xd28) *
               0.01;
    }
    auVar65._0_4_ = fVar58 * auVar68._0_4_;
    auVar65._4_4_ = fVar58 * auVar68._4_4_;
    auVar65._8_4_ = in_XMM2_Dc * (float)extraout_XMM0_Qb;
    auVar65._12_4_ = in_XMM2_Dc * (float)((ulong)extraout_XMM0_Qb >> 0x20);
    auVar55._4_12_ = auVar68._12_12_;
    local_2ba0 = CONCAT44((float)((ulong)*(undefined8 *)(param_9 + 0x90) >> 0x20) + auVar65._4_4_,
                          (float)*(undefined8 *)(param_9 + 0x90) + auVar65._0_4_);
    auVar55._0_4_ = auVar68._8_4_ * fVar58 + *(float *)(param_9 + 0x98);
    local_2bb0 = *(undefined8 *)(param_9 + 0xa0);
    local_2ba8 = *(ulong *)(param_9 + 0xa8);
    local_2b98 = auVar55._0_8_;
    local_2b70 = 0x3c23d70a;
    FUN_100900aa4();
    auVar68._8_8_ = extraout_XMM1_Qb_00;
    auVar68._0_8_ = extraout_XMM1_Qa;
    iVar36 = 1;
    local_2a18 = 0.2;
    iStack_2a14 = 0;
    fStack_2a10 = 0.0;
    uStack_2a0c = 0;
    local_29a8._0_4_ = 0.0;
    local_29a8._4_4_ = 0.0;
    fStack_29a0 = 0.0;
    fStack_299c = 0.0;
    local_2898 = (float *)0x0;
    uStack_2890 = 0;
  }
  local_2aa0 = 0;
  uVar38 = local_15f0;
  if (param_11[2] == 0) {
    plVar14 = local_2bf8;
    pfVar13 = local_1640;
    for (lVar31 = 9; lVar31 != 0; lVar31 = lVar31 + -1) {
      *(long *)pfVar13 = *plVar14;
      plVar14 = plVar14 + (ulong)bVar44 * -2 + 1;
      pfVar13 = pfVar13 + ((ulong)bVar44 * -2 + 1) * 2;
    }
    local_1648 = &PTR_FUN_1012c2418;
    local_15f8 = local_2bb0;
    local_15f0 = local_2ba8;
    uVar38 = local_15f0;
    local_15e8 = local_2ba0;
    local_15e0 = local_2b98;
    uVar34 = local_15e0;
    local_15d8 = local_2b90;
    local_15d0 = local_2b88;
    local_15c8 = local_2b80;
    local_15c0 = local_2b78;
    local_15b8 = 0;
    local_29e8 = (short *)CONCAT44(fVar52,fVar45);
    local_2a38 = auVar68;
    fStack_29e0 = in_XMM4_Dc;
    fStack_29dc = in_XMM4_Dd;
    local_29d8 = fVar58;
    fStack_29d4 = fVar53;
    fStack_29d0 = in_XMM2_Dc;
    fStack_29cc = in_XMM2_Dd;
    local_29c8 = auVar65;
    if (param_9 == 0) {
      iVar24 = *param_11;
      if ((iVar24 != 0) && (((char)local_2a50 == '\0' || (iVar24 != 3)))) {
        fVar46 = (float)local_2ba0 - (float)local_2bb0;
        fVar57 = (float)((ulong)local_2bb0 >> 0x20);
        fVar54 = (float)((ulong)local_2ba0 >> 0x20) - fVar57;
        local_15f0._0_4_ = (float)local_2ba8;
        local_15e0._0_4_ = (float)local_2b98;
        local_15e0._0_4_ = (float)local_15e0 - (float)local_15f0;
        fVar59 = SQRT((float)local_15e0 * (float)local_15e0 + fVar54 * fVar54 + fVar46 * fVar46);
        if (fVar59 <= 1e-10) {
          fVar63 = 0.0;
          fVar46 = 0.0;
          fVar54 = 1.0;
        }
        else {
          fVar63 = 1.0 / fVar59;
          fVar46 = fVar46 * fVar63;
          fVar54 = fVar54 * fVar63;
          fVar63 = (float)local_15e0 * fVar63;
        }
        uVar11 = *param_7;
        local_15e0 = uVar34;
        if ((-1 < (int)uVar11) && ((int)uVar11 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar31 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar11 >> 4) * 8);
          lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
          iVar35 = *(int *)(lVar31 + 8 + lVar21);
          if (iVar35 == 0) {
            fVar64 = 1.0;
          }
          else {
            fVar64 = *(float *)(lVar31 + 0x844 + lVar21);
          }
          if (0.4 < fVar59) {
            if (iVar24 == 3) {
              fVar67 = *(float *)(&DAT_100b4d608 + (local_2a50 & 0xff) * 4);
            }
            else {
              fVar67 = 0.8;
            }
            if (((fVar64 < fVar67) && (iVar35 != 0)) && (0.4 < fVar64)) {
              fVar59 = fVar59 + -0.3;
              local_15e8 = CONCAT44(fVar57 + fVar59 * fVar54,(float)local_2bb0 + fVar59 * fVar46);
              local_15e0 = (ulong)(uint)((float)local_15f0 + fVar59 * fVar63);
              local_2648 = (ulong)local_2648._1_7_ << 8;
              local_15f0 = uVar38;
              iVar24 = FUN_100a3d7be(puVar25,&local_1648,&local_2a28,&local_2aa0);
              uVar12 = extraout_RDX_02;
              goto LAB_100a3e338;
            }
          }
        }
        goto LAB_100a3e1ff;
      }
      local_2648 = (ulong)local_2648._1_7_ << 8;
      iVar24 = FUN_100a3d7be(puVar25,&local_1648,&local_2a28,&local_2aa0);
      uVar12 = extraout_RDX_00;
    }
    else {
      local_2648 = local_2648 & 0xffffffffffffff00;
      iVar24 = FUN_100a3d7be(puVar25,&local_1648,&local_2a28,&local_2aa0);
      uVar12 = extraout_RDX;
    }
LAB_100a3e338:
    plVar14 = (long *)CONCAT71((int7)((ulong)uVar12 >> 8),iVar24 != 0);
    local_2ac8 = local_2aa0;
    if ((iVar24 == 0) || (local_2aa0 == 0)) {
      fVar45 = (float)local_29e8;
      fVar52 = local_29e8._4_4_;
      if (iVar24 != 0) goto LAB_100a3e3b9;
      local_29f8 = 1e+06;
    }
    else {
      if ((*(byte *)(local_2aa0 + 0xe) & 2) != 0) {
        lVar31 = *(long *)(local_2aa0 + 0x28);
        if (*(long *)(local_2aa0 + 0x28) == 0) {
          lVar31 = local_2aa0;
        }
        for (plVar18 = DAT_1014b3870; plVar14 = DAT_1014b3878, plVar18 < DAT_1014b3878;
            plVar18 = plVar18 + 1) {
          lVar21 = *plVar18;
          if ((*(long *)(lVar21 + 0x18) == lVar31) && (lVar21 != 0)) {
            if (DAT_1014b3828 != 0) {
              fVar45 = (float)*(undefined8 *)(param_11 + 0x24) -
                       (float)*(undefined8 *)(param_11 + 0x14);
              fVar52 = (float)((ulong)*(undefined8 *)(param_11 + 0x24) >> 0x20) -
                       (float)((ulong)*(undefined8 *)(param_11 + 0x14) >> 0x20);
              local_1640[0] = (float)param_11[0x26] - (float)param_11[0x16];
              fVar53 = SQRT(local_1640[0] * local_1640[0] + fVar52 * fVar52 + fVar45 * fVar45);
              if (fVar53 <= 1e-10) {
                fVar45 = 0.0;
                fVar52 = 1.0;
                local_1640[0] = 0.0;
              }
              else {
                fVar53 = 1.0 / fVar53;
                fVar45 = fVar45 * fVar53;
                fVar52 = fVar52 * fVar53;
                local_1640[0] = local_1640[0] * fVar53;
              }
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              fVar53 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10.0 + 30.0;
              local_1640[0] = fVar53 * local_1640[0];
              local_1648 = (undefined **)CONCAT44(fVar52 * fVar53,fVar45 * fVar53);
              local_1640[1] = 1.0;
              local_2648 = CONCAT44(fStack_2a24,local_2a28);
              local_2640 = local_2a20;
              local_263c = 0x3f800000;
              FUN_1007c2f90(lVar21);
              (**(code **)(*(long *)(lVar21 + 0x150) + 200))(lVar21 + 0x150,&local_1648,&local_2648)
              ;
              plVar14 = extraout_RDX_01;
            }
            break;
          }
        }
      }
      plVar14 = (long *)CONCAT71((int7)((ulong)plVar14 >> 8),1);
      fVar45 = (float)local_29e8;
      fVar52 = local_29e8._4_4_;
LAB_100a3e3b9:
      local_29f8 = (local_2a20 - (float)local_2ba8) * (local_2a20 - (float)local_2ba8) +
                   (fStack_2a24 - local_2bb0._4_4_) * (fStack_2a24 - local_2bb0._4_4_) +
                   (local_2a28 - (float)local_2bb0) * (local_2a28 - (float)local_2bb0);
    }
    auVar68 = local_2a38;
    auVar65 = local_29c8;
    in_XMM4_Dc = fStack_29e0;
    in_XMM4_Dd = fStack_29dc;
    fVar58 = local_29d8;
    fVar53 = fStack_29d4;
    in_XMM2_Dc = fStack_29d0;
    in_XMM2_Dd = fStack_29cc;
  }
  else {
LAB_100a3e1ff:
    local_15f0 = uVar38;
    local_29f8 = 1e+06;
    plVar14 = (long *)0x0;
    local_2ac8 = 0;
  }
  iVar24 = param_11[2];
  uVar12 = 0;
  local_28b8 = param_7;
  local_28a0 = param_11;
  if ((param_9 == 0 & (byte)plVar14) == 0) {
    uVar33 = 0;
    local_29f4 = iVar36;
    uVar11 = 0;
    if (iVar24 == 0) {
      local_29e8 = (short *)CONCAT44(fVar52,fVar45);
      local_29b8 = (long *)CONCAT44(local_29b8._4_4_,
                                    SQRT(((float)local_2ba8 - (float)local_2b98) *
                                         ((float)local_2ba8 - (float)local_2b98) +
                                         (local_2bb0._4_4_ - local_2ba0._4_4_) *
                                         (local_2bb0._4_4_ - local_2ba0._4_4_) +
                                         ((float)local_2bb0 - (float)local_2ba0) *
                                         ((float)local_2bb0 - (float)local_2ba0)) + 5.0);
      local_2c60 = 0;
      local_2c68 = 0;
      puVar25 = local_2880 + 0xb3a1;
      local_2a38 = auVar68;
      fStack_29e0 = in_XMM4_Dc;
      fStack_29dc = in_XMM4_Dd;
      local_29d8 = fVar58;
      fStack_29d4 = fVar53;
      fStack_29d0 = in_XMM2_Dc;
      fStack_29cc = in_XMM2_Dd;
      local_29c8 = auVar65;
      FUN_100a439a4(puVar25);
      local_2cc0 = plVar14;
      if (local_2c60 == 0) {
LAB_100a421cb:
        local_2998 = 0;
        auVar7._12_4_ = 0;
        auVar7._0_12_ = local_2b28._4_12_;
        local_2b28 = auVar7 << 0x20;
        uVar33 = 0;
      }
      else {
        local_29b8 = (long *)CONCAT44(local_29b8._4_4_,local_29b8._0_4_ * local_29b8._0_4_);
        local_2918 = 0;
        do {
          lVar31 = *(long *)(local_2c60 + 8);
          uVar11 = *(uint *)(lVar31 + 0xc);
          uVar33 = *param_7;
          if (((uVar11 != uVar33) &&
              (((int)uVar33 < 0 ||
               (uVar11 != *(uint *)(*(long *)(local_2880[5] + (ulong)(uVar33 >> 4) * 8) + 0x120 +
                                   (ulong)(uVar33 & 0xf) * 0x94a0))))) &&
             ((*(int *)(lVar31 + 0x9364) - 2U < 2 ||
              ((*(int *)(lVar31 + 0x9364) == 4 &&
               ((float)((&DAT_101843d90)[*(int *)(lVar31 + 0x92d0)] - *(long *)(lVar31 + 0x92d8)) /
                100000.0 < 3.0)))))) {
            lVar37 = *(long *)(local_2880[5] + (ulong)(uVar33 >> 4) * 8);
            lVar19 = (ulong)(uVar33 & 0xf) * 0x94a0;
            lVar21 = lVar37 + lVar19;
            if (((-1 < *(int *)(lVar37 + 0x120 + lVar19)) ||
                (((*(int *)(lVar31 + 0x2c) == 1 || (-1 < *(int *)(lVar31 + 0x120))) ||
                 (cVar9 = FUN_100a7c200(lVar21), cVar9 == '\0')))) &&
               ((DAT_101464ca8 == 0 ||
                (((DAT_10145c0f0 != 0 && (*(char *)(DAT_1018450c8 + 0xdbcc) == '\0')) ||
                 (((int)uVar33 < 0 || (cVar9 = FUN_100a738a4(lVar21,lVar31), cVar9 == '\0')))))))) {
              fVar53 = *(float *)(lVar31 + 0x48) - local_2bb0._4_4_;
              fVar45 = *(float *)(lVar31 + 0x44) - (float)local_2bb0;
              fVar52 = *(float *)(lVar31 + 0x4c) - (float)local_2ba8;
              fVar45 = fVar52 * fVar52 + fVar53 * fVar53 + fVar45 * fVar45;
              if (fVar45 < local_29b8._0_4_) {
                iVar36 = (int)local_2918;
                *(uint *)((long)&local_1648 + (long)iVar36 * 4) = uVar11;
                *(float *)((long)&local_2648 + (long)iVar36 * 4) = fVar45;
                local_2918 = (ulong)(iVar36 + 1);
              }
            }
            param_7 = local_28b8;
          }
          FUN_100a43a94(puVar25,local_2c78);
        } while (local_2c60 != 0);
        iVar36 = (int)local_2918;
        if (iVar36 < 1) goto LAB_100a421cb;
        local_29b8 = (long *)(long)iVar36;
        uVar34 = 1;
        uVar38 = 0;
        do {
          uVar1 = uVar38 + 1;
          if ((long)uVar1 < (long)iVar36) {
            fVar45 = *(float *)((long)&local_2648 + uVar38 * 4);
            uVar30 = uVar38 & 0xffffffff;
            uVar20 = uVar34;
            do {
              fVar52 = *(float *)((long)&local_2648 + uVar20 * 4);
              if (fVar45 <= fVar52) {
                if (((fVar52 == fVar45) && (!NAN(fVar52) && !NAN(fVar45))) &&
                   (uVar11 = *(uint *)((long)&local_1648 + uVar20 * 4),
                   *(int *)(*(long *)(local_2880[5] + (ulong)(uVar11 >> 4) * 8) + 0x2c +
                           (ulong)(uVar11 & 0xf) * 0x94a0) == 1)) {
                  uVar30 = uVar20 & 0xffffffff;
                }
              }
              else {
                uVar30 = uVar20 & 0xffffffff;
              }
              iVar24 = (int)uVar30;
              uVar20 = uVar20 + 1;
            } while ((local_2918 & 0xffffffff) != uVar20);
          }
          else {
            fVar45 = *(float *)((long)&local_2648 + uVar38 * 4);
            iVar24 = (int)uVar38;
          }
          uVar47 = *(undefined4 *)((long)&local_1648 + uVar38 * 4);
          lVar31 = (long)iVar24;
          *(undefined4 *)((long)&local_1648 + uVar38 * 4) =
               *(undefined4 *)((long)&local_1648 + lVar31 * 4);
          *(undefined4 *)((long)&local_1648 + lVar31 * 4) = uVar47;
          *(undefined4 *)((long)&local_2648 + uVar38 * 4) =
               *(undefined4 *)((long)&local_2648 + lVar31 * 4);
          *(float *)((long)&local_2648 + lVar31 * 4) = fVar45;
          uVar34 = uVar34 + 1;
          uVar38 = uVar1;
        } while (uVar1 != (local_2918 & 0xffffffff));
        local_2c58 = CONCAT71(local_2c58._1_7_,local_2878 == 0);
        local_2a48 = (float *)(local_28f0 + 0x10);
        local_2a40 = local_28f0 + 0xf;
        local_2a98 = local_28f0 + 6;
        local_2a90 = local_28f0 + 10;
        local_2930 = (int *)(local_2878 + 0x2048);
        local_2a88 = (int *)(local_2878 + 0x2050);
        local_2c10 = local_28f0 + 2;
        local_2ac0 = (ulong *)(local_2878 + 0x90);
        local_2c08 = (ulong *)(local_28f0 + 0x1d);
        local_2cb8 = (float *)(local_28a0 + 0x14);
        local_2cb0 = (float *)(local_28a0 + 0x15);
        fVar45 = local_2a18 - local_2898._0_4_;
        local_2a64 = local_2980 / 0.1;
        fVar52 = fVar45 + -0.15;
        local_2980 = local_2980 / 0.15;
        local_2a18 = fVar45;
        local_2ca8 = (ulong *)(local_2878 + 0x30);
        local_2998 = 0;
        auVar6._12_4_ = 0;
        auVar6._0_12_ = local_2b28._4_12_;
        local_2b28 = auVar6 << 0x20;
        uVar38 = 0;
        lVar31 = local_2878;
        do {
          uVar11 = *(uint *)((long)&local_1648 + uVar38 * 4);
          local_2988 = uVar11;
          uVar17 = *param_7;
          if (((-1 < (int)uVar17 & (byte)local_2c58) == 1) &&
             (cVar9 = FUN_100a43b20(local_2880,uVar17,uVar11), cVar9 != '\0')) {
            fVar53 = *(float *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar17 >> 4) * 8
                                         ) + 0x844 + (ulong)(uVar17 & 0xf) * 0x94a0);
            uVar33 = 0;
            if (0.45 <= fVar53) {
              if (fVar53 <= 0.6) goto LAB_100a3e97f;
            }
          }
          else {
LAB_100a3e97f:
            local_2918 = uVar38;
            uVar38 = CONCAT44(0,uVar11 >> 4);
            lVar21 = *(long *)(local_2880[5] + uVar38 * 8);
            lVar37 = (ulong)(uVar11 & 0xf) * 0x94a0;
            pfVar13 = (float *)(lVar21 + lVar37);
            if (*(int *)(lVar21 + 0x2c + lVar37) == 0) {
              uVar33 = 0;
              if (*(long *)(lVar21 + 0xa38 + lVar37) == 0) goto LAB_100a407ca;
              local_2a78._0_8_ = uVar38;
              local_2908._0_8_ = lVar21;
              local_640 = (undefined8 *)0x8ffffffff;
              uStack_638 = 0x5f5e100ffffffff;
              local_630 = 0xfa0a1f0005f5e100;
              local_628 = CONCAT44(local_628._4_4_,0xfa0a1f00);
              local_608 = 0;
              local_600 = 0;
              local_610 = local_610 & 0xffffffff00000000;
              local_618 = 0;
              local_620 = 0;
              local_648 = &PTR_FUN_1012c2418;
              local_2898 = pfVar13;
              FUN_100a865c8(pfVar13,&local_648);
              if (lVar31 == 0) {
                plVar14 = local_2bf8;
                ppuVar32 = &local_2868;
                for (lVar21 = 9; lVar21 != 0; lVar21 = lVar21 + -1) {
                  *ppuVar32 = (undefined8 *)*plVar14;
                  plVar14 = plVar14 + (ulong)bVar44 * -2 + 1;
                  ppuVar32 = ppuVar32 + (ulong)bVar44 * -2 + 1;
                }
                local_2870 = &PTR_FUN_1012c2418;
                local_27e8 = local_2b78;
                local_27f0 = local_2b80;
                local_27f8 = local_2b88;
                local_2800 = local_2b90;
                local_2820 = CONCAT44(fStack_29d4,local_29d8);
                local_2818 = local_29c8._0_8_;
                local_2810 = CONCAT44(fStack_2c44,local_2c48);
                local_2808 = CONCAT44(iStack_2c34,local_2c38);
                local_27e0 = 0x3f800000;
                local_2b68 = local_2b68 & 0xffffffff00000000;
                FUN_100aab7c6(&local_648,&local_2870,0,0,&local_2b68);
                if ((int)local_2b68 == 0) {
                  bVar42 = false;
                }
                else {
                  local_28d8._0_8_ = lVar37;
                  fVar53 = (float)_floorf();
                  uVar33 = 0;
                  iVar36 = (uint)(0.5 < local_2a64 - fVar53) + (int)fVar53;
                  if (-1 < iVar36) {
                    local_2a08._0_4_ = (float)(iVar36 + 1);
                    local_28bc = uVar11;
                    do {
                      fVar53 = (float)(int)uVar33 / (float)local_2a08._0_4_;
                      fVar46 = (float)local_29e8 - fVar53 * local_2c98;
                      fVar54 = local_29e8._4_4_ - fVar53 * fStack_2c94;
                      local_2bb0 = CONCAT44(fVar54,fVar46);
                      auVar56._4_12_ = local_2a38._4_12_;
                      auVar56._0_4_ = local_2a38._0_4_ - fVar53 * (float)local_2c88._0_4_;
                      fVar57 = (local_2c48 - (float)local_29a8 * fVar53) - fVar46;
                      fVar59 = (fStack_2c44 - local_29a8._4_4_ * fVar53) - fVar54;
                      fVar63 = (local_2c38 - (float)local_2c28._0_4_ * fVar53) - auVar56._0_4_;
                      fVar64 = SQRT(fVar63 * fVar63 + fVar59 * fVar59 + fVar57 * fVar57);
                      fVar67 = 0.0;
                      fVar53 = 0.0;
                      fVar58 = 1.0;
                      if (1e-10 < fVar64) {
                        fVar64 = 1.0 / fVar64;
                        fVar53 = fVar64 * fVar57;
                        fVar58 = fVar64 * fVar59;
                        fVar67 = fVar64 * fVar63;
                      }
                      auVar61._4_4_ = local_2a38._4_4_;
                      auVar61._0_4_ = auVar56._0_4_;
                      auVar61._8_4_ = local_2a38._8_4_;
                      auVar61._12_4_ = local_2a38._12_4_;
                      auVar62._4_12_ = auVar61._4_12_;
                      auVar62._0_4_ = auVar56._0_4_ + fVar67 * fVar52;
                      local_2ba8 = auVar56._0_8_;
                      local_2ba0 = CONCAT44(fVar58 * fVar52 + fVar54,fVar53 * fVar52 + fVar46);
                      local_2b98 = auVar62._0_8_;
                      (*(code *)local_2c00[0xf])(&local_2c00);
                      local_2b68 = local_2b68 & 0xffffffff00000000;
                      FUN_100aab7c6(&local_648,&local_2c00,1,&local_2978,&local_2b68);
                    } while (((int)uVar33 < iVar36) && (uVar33 = uVar33 + 1, (int)local_2b68 == 0));
                    uVar33 = (uint)((int)local_2b68 != 0);
                    local_2a54 = (float)local_2970;
                    local_2ce8._8_8_ = 0;
                    local_2ce8._0_8_ = local_2978;
                    local_2a60 = (float)local_2960;
                    local_2a5c = local_2968._4_4_;
                    local_2a58 = (float)local_2968;
                    uVar11 = local_28bc;
                  }
                  bVar42 = SUB41(uVar33,0);
                  lVar31 = local_2878;
                  lVar37 = local_28d8._0_8_;
                }
              }
              else {
                local_2870 = (undefined **)((ulong)local_2870 & 0xffffffff00000000);
                FUN_100aab7c6(&local_2c00,&local_648,1,&local_2978,&local_2870);
                bVar42 = (int)local_2870 != 0;
                local_2a58 = (float)local_2968;
                local_2a5c = local_2968._4_4_;
                local_2a60 = (float)local_2960;
                local_2ce8._8_8_ = 0;
                local_2ce8._0_8_ = local_2978;
                local_2a54 = (float)local_2970;
              }
              puVar25 = local_2880;
              piVar27 = local_28a0;
              puVar41 = local_28b8;
              uVar33 = 0;
              if (bVar42 == false) goto LAB_100a407ca;
              local_28d8._0_8_ = lVar37;
              local_28bc = uVar11;
              local_2998 = FUN_100a43b9c(local_2880,local_28b8,&local_2988,lVar31,&local_2bb0,
                                         &local_2ba0,local_28a0,local_2cc8,param_12);
              local_648 = (undefined **)((ulong)local_648 & 0xffffffffffffff00);
              FUN_100a3c222(puVar25,local_28e0,lVar31,local_2a48,local_2a40,puVar41,&local_2988,
                            piVar27,&local_648);
              puVar8 = local_28f0;
              *local_28f0 = 0;
              local_28f0[1] = *puVar41;
              if (lVar31 == 0) {
                uVar12 = *(undefined8 *)local_28e0;
                *(undefined8 *)(local_28f0 + 0x14) = uVar12;
                lVar37 = (long)*local_28e0;
                lVar21 = local_28d8._0_8_;
                if (lVar37 < 0) {
                  uVar11 = 2;
                }
                else {
                  if (*local_2a40 == 0) {
                    uVar11 = *(int *)(DAT_1028261e8 + 0xcfc + lVar37 * 0xd28) >> 8;
                  }
                  else {
                    uVar11 = *(uint *)(DAT_1028261e8 + 0xcf8 + lVar37 * 0xd28) >> 8;
                  }
                  uVar11 = uVar11 & 3;
                }
                local_28f0[0x13] = uVar11;
                if ((int)local_2998 != 0) {
                  fVar53 = *local_2a48 * 0.02 *
                           *(float *)(&DAT_100b4d610 + (ulong)(uVar11 == 0) * 4);
                  iVar36 = (int)uVar12;
                  if (-1 < iVar36) {
                    lVar31 = (long)iVar36 * 0xd28;
                    uVar38 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar31);
                    if (((uint)uVar38 & 0xff) - 3 < 2) {
                      fVar53 = fVar53 + fVar53;
                    }
                    fVar58 = 0.0;
                    if ((uVar38 >> 0x20 & 1) != 0) {
                      fVar58 = fVar53;
                    }
                    fVar53 = ((*(float *)(DAT_1028261e8 + 0xcec + lVar31) + 4.0) / 5.0) * fVar58;
                  }
                  fVar53 = (float)(~-(uint)(1.25 < (float)piVar27[4]) & (uint)fVar53 |
                                  (uint)(fVar53 * 1.3) & -(uint)(1.25 < (float)piVar27[4]));
                  iVar36 = *piVar27;
                  if (iVar36 == 0) {
                    fVar53 = fVar53 * 0.5;
                  }
                  local_2a08 = ZEXT416((uint)fVar53);
                  lVar31 = local_2880[5];
                  lVar21 = *(long *)(lVar31 + local_2a78._0_8_ * 8) + local_28d8._0_8_;
                  iVar24 = FUN_100a6fa64(lVar21,1);
                  uVar38 = local_2a50;
                  fVar53 = (float)local_2a08._0_4_;
                  if (iVar24 < 0) {
                    iVar24 = FUN_100a6fa64(lVar21,0);
                    fVar58 = 1.0;
                    fVar53 = (float)local_2a08._0_4_;
                    if (-1 < iVar24) goto LAB_100a3f837;
                  }
                  else {
LAB_100a3f837:
                    uVar34 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar24 * 0xd28);
                    fVar58 = *(float *)(DAT_1028261e8 + 0xcec + (long)iVar24 * 0xd28) * 0.2 + 5.0;
                    cVar9 = (char)uVar34;
                    if ((cVar9 != '\a') && ((cVar9 == '\x03' || ((uVar34 & 0xff) == 4)))) {
                      fVar58 = fVar58 * 1.2;
                    }
                  }
                  uVar34 = CONCAT71((int7)((ulong)lVar21 >> 8),_DAT_1014b378c < fVar53 / fVar58);
                  if ((_DAT_1014b378c < fVar53 / fVar58) &&
                     ((((char)uVar38 == '\0' && (iVar36 == 3)) ||
                      ((uVar11 = *local_28b8, -1 < (int)uVar11 &&
                       (-1 < *(int *)(*(long *)(lVar31 + (ulong)(uVar11 >> 4) * 8) + 0x120 +
                                     (ulong)(uVar11 & 0xf) * 0x94a0))))))) {
                    local_28a0[6] = 1;
                    local_2998 = 0;
                  }
                  uVar47 = (undefined4)CONCAT71((int7)((ulong)lVar31 >> 8),(int)local_2998 == 5);
                  lVar21 = local_28d8._0_8_;
                  lVar31 = local_2878;
                  local_2a50 = uVar38;
                  goto LAB_100a3f90c;
                }
                local_29f0 = FUN_100a6fa64(local_2898,1);
                local_2998 = 0;
                uVar47 = 0;
                uVar34 = 0;
                lVar37 = local_2908._0_8_;
LAB_100a3f96c:
                bVar42 = (int)local_2998 == 0;
                bVar43 = (char)uVar34 == '\0';
                local_28e4 = CONCAT31(local_28e4._1_3_,bVar43);
                if (!bVar43) goto LAB_100a3fb7c;
                uVar33 = 0;
                if ((int)local_2998 != 0) goto LAB_100a3fb7c;
              }
              else {
                auVar68 = FUN_100a17060(lVar31);
                *(undefined1 (*) [16])(puVar8 + 6) = auVar68;
                uVar12 = *(undefined8 *)local_2a98;
                *(undefined8 *)(local_2a90 + 2) = *(undefined8 *)(local_2a98 + 2);
                *(undefined8 *)local_2a90 = uVar12;
                fVar53 = (float)puVar8[10];
                fVar58 = (float)*(undefined8 *)(puVar8 + 0xb);
                fVar46 = (float)((ulong)*(undefined8 *)(puVar8 + 0xb) >> 0x20);
                fVar54 = SQRT(fVar46 * fVar46 + fVar53 * fVar53 + fVar58 * fVar58);
                if (fVar54 <= 1e-10) {
                  puVar8[10] = 0;
                  puVar8[0xb] = 0x3f800000;
                  fVar46 = 0.0;
                }
                else {
                  fVar54 = 1.0 / fVar54;
                  puVar8[10] = (uint)(fVar53 * fVar54);
                  puVar8[0xb] = (uint)(fVar58 * fVar54);
                  fVar46 = fVar46 * fVar54;
                }
                puVar8[0xc] = (uint)fVar46;
                *(undefined8 *)(puVar8 + 0x14) = *(undefined8 *)(lVar31 + 0x2048);
                puVar8[0x13] = *(uint *)(DAT_1028261e8 + 0xcf8 +
                                        (long)*(int *)(lVar31 + 0x2048) * 0xd28) >> 8 & 3;
                uVar34 = 0;
                uVar47 = 0;
                lVar21 = local_28d8._0_8_;
LAB_100a3f90c:
                puVar25 = local_2880;
                local_29f0 = FUN_100a6fa64(local_2898,1);
                piVar40 = local_28a0;
                piVar27 = local_28e0;
                iVar36 = (int)local_2998;
                lVar37 = local_2908._0_8_;
                if (iVar36 == 0) {
LAB_100a3f969:
                  goto LAB_100a3f96c;
                }
                lVar21 = local_28d8._0_8_;
                if (iVar36 == 7) goto LAB_100a3f969;
                if ((-1 < (int)local_29f0) &&
                   (*(char *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_29f0 * 0xd28) == '\a')) {
                  local_28e4 = (uint)uVar34;
                  local_648 = (undefined **)((ulong)local_648 & 0xffffffffffffff00);
                  FUN_100a3c222(puVar25,local_28e0,lVar31,&local_28a4,&local_2934,local_28b8,
                                &local_2988,local_28a0,&local_648);
                  local_2ab8 = (long)*piVar27;
                  if ((-1 < local_2ab8) &&
                     ((*(byte *)(DAT_1028261e8 + 0xcb3 + local_2ab8 * 0xd28) & 4) != 0)) {
                    local_28a4 = local_28a4 + local_28a4;
                  }
                  uVar11 = *local_28b8;
                  if ((-1 < (long)(int)uVar11) &&
                     (cVar9 = FUN_100a7c200((ulong)(uVar11 & 0xf) * 0x94a0 +
                                            *(long *)(puVar25[5] + (ulong)(uVar11 >> 4) * 8)),
                     cVar9 != '\0')) {
                    local_28a4 = local_28a4 + local_28a4;
                  }
                  local_297c = uVar47;
                  if ((int)local_2998 == 6) {
                    local_28a4 = local_28a4 * 0.5;
                  }
                  piVar27 = local_2930;
                  if (DAT_101464ca8 != 1) {
                    bVar42 = true;
                    if ((((DAT_101464ca8 != 0) && (DAT_10145c110 != 0)) &&
                        (bVar42 = *(char *)(DAT_1018450c8 + 0xdbcc) != '\0', !bVar42)) &&
                       (-1 < (int)uVar11)) {
                      if ((int)uVar11 < *(int *)(DAT_1018450c8 + 0xc)) {
                        lVar31 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                          (ulong)(uVar11 >> 4) * 8);
                        lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
                        if (*(int *)(lVar31 + 8 + lVar21) != 0) {
                          bVar42 = *(int *)(lVar31 + 0x2a8 + lVar21) == 1;
                          goto LAB_100a40d58;
                        }
                      }
                      bVar42 = false;
                    }
LAB_100a40d58:
                    iVar36 = *(int *)(local_2908._0_8_ + 0xc + local_28d8._0_8_);
                    cVar9 = FUN_100a43b5e(local_2880,uVar11,iVar36);
                    if (cVar9 == '\0') {
                      piVar27 = local_2930;
                      if (bVar42) goto LAB_100a41c39;
                    }
                    lVar31 = (long)*(int *)(DAT_1028261e8 + 0xd10 + (long)(int)local_29f0 * 0xd28);
                    if (0 < lVar31) {
                      local_2ca0 = (long)iVar36;
                      local_2a80 = (int *)(DAT_1028261e8 + 0xd10 + (long)(int)local_29f0 * 0xd28);
                      puVar39 = *(undefined4 **)(local_2a80 + 2);
                      lVar21 = 0;
                      puVar26 = puVar39;
LAB_100a40de4:
                      local_2a08._0_4_ = *puVar26;
                      fVar53 = (float)_floorf();
                      piVar27 = local_2a80;
                      if ((int)fVar53 + (uint)(0.5 < (float)local_2a08._0_4_ - fVar53) != -0x50)
                      goto code_r0x000100a40e1c;
                      DAT_10145d678 = -1;
                      _DAT_10145d638 = local_2ca0;
                      _DAT_10145d648 = (long)(int)local_28a4;
                      _DAT_10145d650 = local_2ab8;
                      if (local_2878 == 0) {
                        iVar36 = -1;
                      }
                      else {
                        iVar36 = *local_2a88;
                      }
                      _DAT_10145d658 = (long)iVar36;
                      lVar21 = 0;
                      _DAT_10145d640 = (long)(int)uVar11;
                      for (lVar31 = 1; FUN_100ae6ea2((long)puVar39 + lVar21,0xffffffb0),
                          lVar31 < *piVar27; lVar31 = lVar31 + 1) {
                        puVar39 = *(undefined4 **)(piVar27 + 2);
                        lVar21 = lVar21 + 0xc0;
                      }
                      if (-1 < DAT_10145d678) {
                        local_28a4 = (float)DAT_10145d678;
                      }
                    }
LAB_100a4126f:
                    lVar31 = (long)*(int *)(local_2908._0_8_ + 0xa04 + local_28d8._0_8_);
                    piVar27 = local_2930;
                    piVar40 = local_28a0;
                    if (((-1 < lVar31) && (-1 < (long)(int)local_2898[lVar31 * 2 + 0x269])) &&
                       ((*(int *)(local_2908._0_8_ + 0xa10 + local_28d8._0_8_) == 0 &&
                        (*(char *)(DAT_1028261e8 + 0xcb0 +
                                  (long)(int)local_2898[lVar31 * 2 + 0x269] * 0xd28) == '\a')))) {
                      iVar35 = (int)local_28a4;
                      pfVar13 = local_2898 + lVar31 * 2 + 0x269;
                      iVar36 = FUN_100946306(pfVar13);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x1a);
                      iVar24 = FUN_1009098b0(DAT_1018450c0,
                                             local_2908._0_8_ + 0x2d0 + local_28d8._0_8_,&local_648,
                                             1);
                      fVar53 = 0.0;
                      if (0.0 <= (float)(iVar35 - iVar36)) {
                        fVar53 = (float)(iVar35 - iVar36);
                      }
                      iVar36 = (int)((float)(int)fVar53 * ((float)iVar24 * -0.08 + 1.0));
                      piVar27 = local_2930;
                      piVar40 = local_28a0;
                      if (0 < iVar36) {
                        if (*(char *)(local_2908._0_8_ + 0x9291 + local_28d8._0_8_) == '\0') {
                          uVar11 = ((uint)local_2898[lVar31 * 2 + 0x26a] & 0xffff) - iVar36;
                          if ((int)uVar11 < 0) {
                            uVar11 = 0;
                          }
                          local_2898[lVar31 * 2 + 0x26a] =
                               (float)((uint)local_2898[lVar31 * 2 + 0x26a] & 0xffff0000 | uVar11);
                          if ((short)uVar11 == 0) {
                            iVar36 = *(int *)(local_2908._0_8_ + 0xa04 + local_28d8._0_8_);
                            lVar37 = (long)iVar36;
                            local_648._0_4_ = 1;
                            local_2870._0_4_ = 0xffffffff;
                            FUN_100a75140(local_2898,&local_648,&local_2870);
                            FUN_100a75294(local_2898);
                            local_648._0_4_ = 1;
                            local_2870._0_4_ = 0x186;
                            FUN_100a764e6(local_2898,&local_648,&local_2870);
                            local_2978 = CONCAT71(local_2978._1_7_,1);
                            local_648 = (undefined **)CONCAT44(local_648._4_4_,0x5e);
                            local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x5e);
                            FUN_100a83840(local_2898,&local_2978,&local_648,&local_2870);
                            lVar21 = *(long *)(*(long *)(local_2908._0_8_ + 0xa38 + local_28d8._0_8_
                                                        ) + 0x338);
                            if (*(char *)(lVar21 + 0x8c) == '\0') {
                              FUN_1008e1a3c(lVar21);
                            }
                            FUN_1008e1484(&local_2870,local_2908._0_8_ + 200 + local_28d8._0_8_,
                                          *(long *)(lVar21 + 8) + 0x1be8);
                            piVar40 = (int *)(local_2908._0_8_ + 0xc + local_28d8._0_8_);
                            local_648 = (undefined **)CONCAT44(local_648._4_4_,9);
                            if ((int)*pfVar13 < 0) {
                              uVar11 = 0;
                            }
                            else {
                              uVar11 = (uint)*(byte *)((long)local_2898 + lVar31 * 8 + 0x9ab);
                            }
                            local_2978 = CONCAT44(local_2978._4_4_,uVar11);
                            local_2b68 = CONCAT44(local_2b68._4_4_,(float)_DAT_1014b36ac);
                            uVar11 = FUN_100a18d44(DAT_1018450c8,&local_648,pfVar13,&local_2978,
                                                   &local_2870,piVar40,&local_2b68);
                            lVar31 = *(long *)(*(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) +
                                                        (ulong)(uVar11 >> 4) * 8) + 0x268 +
                                              (ulong)(uVar11 & 0xf) * 0x2b8);
                            if ((lVar31 != 0) && (lVar31 = *(long *)(lVar31 + 0x150), lVar31 != 0))
                            {
                              local_648 = (undefined **)
                                          CONCAT44((float)local_2ce8._4_4_ * 10.0,
                                                   (float)local_2ce8._0_4_ * 10.0);
                              local_640 = (undefined8 *)CONCAT44(0x3f800000,local_2a54 * 10.0);
                              local_2978 = CONCAT44(local_2a5c,local_2a58);
                              local_2970 = CONCAT44(0x3f800000,local_2a60);
                              FUN_1007c2f90(lVar31);
                              (**(code **)(*(long *)(lVar31 + 0x150) + 200))
                                        (lVar31 + 0x150,&local_648,&local_2978);
                            }
                            piVar27 = local_2930;
                            if ((((DAT_101464ca8 == 0) && (-1 < iVar36)) &&
                                ((*(uint *)(DAT_103839480 + 0x130 +
                                           (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208) & 2) != 0
                                )) && (((iVar36 < 10 && (*piVar40 == *(int *)(DAT_1018450c8 + 0xd0))
                                        ) && ((*(char *)(lVar37 + 0x9f4 + (long)local_2898) != '\0'
                                              && ((-1 < (long)(int)local_2898[lVar37 * 2 + 0x269] &&
                                                  (*(char *)(DAT_1028261e8 + 0xcb0 +
                                                            (long)(int)local_2898
                                                                       [lVar37 * 2 + 0x269] * 0xd28)
                                                   == '\a')))))))) {
                              pfVar13 = local_2898 + lVar37 * 2 + 0x269;
                              if (((uint)local_2898[lVar37 * 2 + 0x26a] & 0xff000000) == 0x1000000)
                              {
                                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                                if ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <
                                    0.2) {
                                  FUN_100ab16ee(&local_648,"ui_shield_broken");
                                  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                                  local_2978 = CONCAT44(local_2978._4_4_,0xddbbbb);
                                  FUN_100a1fcde(uVar12,&local_2978,0);
                                  if (local_640 != &local_630) {
                                    _free(local_640);
                                  }
                                  piVar27 = local_2930;
                                  lVar31 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070 +
                                           *(long *)(DAT_1018450c0 + 0x141a8);
                                  if ((*pfVar13 == *(float *)(lVar31 + 0x1008 + lVar37 * 8)) &&
                                     (pfVar13[1] == *(float *)(lVar31 + 0x100c + lVar37 * 8))) {
                                    local_648 = (undefined **)0xffffffff;
                                    FUN_1008db4a0(&local_648,0);
                                    FUN_100a8cd12(DAT_1018450c8,pfVar13,&local_648);
                                  }
                                }
                              }
                              else {
                                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                                fVar53 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                         15817.0;
                                if (((uint)local_2898[lVar37 * 2 + 0x26a] & 0xff000000) == 0x5000000
                                   ) {
                                  if (fVar53 < 0.2) {
                                    FUN_100ab16ee(&local_648,"ui_shield_cracked");
                                    uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                                    local_2978 = CONCAT44(local_2978._4_4_,0xddbbbb);
                                    FUN_100a1fcde(uVar12,&local_2978,0);
                                    if (local_640 != &local_630) {
                                      _free(local_640);
                                    }
                                    lVar31 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070 +
                                             *(long *)(DAT_1018450c0 + 0x141a8);
                                    if ((*pfVar13 == *(float *)(lVar31 + 0x1008 + lVar37 * 8)) &&
                                       (pfVar13[1] == *(float *)(lVar31 + 0x100c + lVar37 * 8))) {
                                      local_648 = *(undefined ***)pfVar13;
                                      FUN_1008db468(&local_648,1);
                                      FUN_100a8cd12(DAT_1018450c8,pfVar13,&local_648);
                                    }
                                    FUN_1008db468(pfVar13,1);
                                    piVar27 = local_2930;
                                  }
                                }
                                else if (fVar53 < 0.2) {
                                  FUN_100ab16ee(&local_648,"ui_shield_deformed");
                                  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                                  local_2978 = CONCAT44(local_2978._4_4_,0xddbbbb);
                                  FUN_100a1fcde(uVar12,&local_2978,0);
                                  if (local_640 != &local_630) {
                                    _free(local_640);
                                  }
                                  lVar31 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070 +
                                           *(long *)(DAT_1018450c0 + 0x141a8);
                                  if ((*pfVar13 == *(float *)(lVar31 + 0x1008 + lVar37 * 8)) &&
                                     (pfVar13[1] == *(float *)(lVar31 + 0x100c + lVar37 * 8))) {
                                    local_648 = *(undefined ***)pfVar13;
                                    FUN_1008db468(&local_648,5);
                                    FUN_100a8cd12(DAT_1018450c8,pfVar13,&local_648);
                                  }
                                  FUN_1008db468(pfVar13,5);
                                  piVar27 = local_2930;
                                }
                              }
                            }
                            (local_2898 + lVar37 * 2 + 0x269)[0] = -NAN;
                            (local_2898 + lVar37 * 2 + 0x269)[1] = 0.0;
                            *(undefined1 *)(lVar37 + 0x9f4 + (long)local_2898) = 0;
                            uVar47 = FUN_100a8746c();
                            *(undefined4 *)(local_2908._0_8_ + 0xa30 + local_28d8._0_8_) = uVar47;
                            piVar40 = local_28a0;
                          }
                        }
                      }
                    }
                  }
LAB_100a41c39:
                  lVar31 = local_2878;
                  uVar47 = local_297c;
                  if (local_2878 != 0) {
                    uVar34 = (ulong)local_28e4;
                    if ((long)*piVar27 < 0) {
                      iVar36 = -1;
                    }
                    else {
                      piVar22 = local_2a88;
                      if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*piVar27 * 0xd28) == '\n') {
                        piVar22 = piVar27;
                      }
                      iVar36 = *piVar22;
                    }
                    if ((*(byte *)(DAT_1028261e8 + 0xcb3 + (long)iVar36 * 0xd28) & 1) == 0) {
                      lVar37 = local_2908._0_8_;
                      lVar21 = local_28d8._0_8_;
                      goto LAB_100a3f96c;
                    }
                    local_2a08._0_4_ = local_28a4;
                    local_2ab8 = CONCAT44(local_2ab8._4_4_,DAT_1014b36bc);
                    local_2a80 = (int *)CONCAT44(local_2a80._4_4_,DAT_1014b36c0);
                    iVar36 = FUN_100946306(&local_29f0);
                    if ((float)iVar36 * local_2a80._0_4_ + (float)local_2ab8 <
                        (float)local_2a08._0_4_) {
                      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                      piVar40[4] = (int)((((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                          15817.0) * 0.2 + 0.4) * (float)piVar40[4]);
                      local_2998 = 0;
                    }
                  }
                  uVar34 = (ulong)local_28e4;
                  lVar37 = local_2908._0_8_;
                  lVar21 = local_28d8._0_8_;
                  goto LAB_100a3f96c;
                }
                bVar42 = iVar36 == 0;
                local_28e4 = CONCAT31(local_28e4._1_3_,(char)uVar34 == '\0');
LAB_100a3fb7c:
                local_2a08[0] = bVar42;
                if ((long)*local_28e0 < 0) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = *(uint *)(DAT_1028261e8 + 0xcb0 + (long)*local_28e0 * 0xd28) >> 0x11 & 1;
                }
                local_297c = uVar47;
                FUN_1009b962a(lVar37 + 0x828 + lVar21,&local_2b0c,local_2cc4);
                pfVar13 = local_2898;
                lVar37 = DAT_1028261e8;
                if ((lVar31 == 0) && (local_2b0c < 0)) {
LAB_100a3fc8b:
                  iVar36 = FUN_100a6fa64(local_2898,0);
                  if (*local_28e0 == -1) {
                    local_2978 = CONCAT71(local_2978._1_7_,1);
                    local_648 = (undefined **)CONCAT44(local_648._4_4_,0x6d);
                    local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x6d);
                    FUN_100a83840(pfVar13,&local_2978,&local_648,&local_2870);
                  }
                  else {
                    if (iVar36 < 0) {
                      cVar9 = '\0';
                    }
                    else {
                      uVar38 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar36 * 0xd28) & 0x40000;
                      cVar9 = (char)(uVar38 >> 0x12);
                      if ((uVar11 != 0) && (uVar38 != 0)) {
                        local_2978 = CONCAT71(local_2978._1_7_,1);
                        local_648 = (undefined **)CONCAT44(local_648._4_4_,0x6e);
                        local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x6e);
                        FUN_100a83840(pfVar13,&local_2978,&local_648,&local_2870);
                        goto LAB_100a3fe46;
                      }
                    }
                    if ((uVar11 == 0) && (cVar9 == '\0')) {
                      local_2978 = CONCAT71(local_2978._1_7_,1);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x6f);
                      local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x6f);
                      FUN_100a83840(pfVar13,&local_2978,&local_648,&local_2870);
                    }
                    else {
                      local_2978 = CONCAT71(local_2978._1_7_,1);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x70);
                      local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x70);
                      FUN_100a83840(pfVar13,&local_2978,&local_648,&local_2870);
                    }
                  }
                }
                else {
                  if (((long)(int)local_29f0 < 0) ||
                     (*(char *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_29f0 * 0xd28) != '\a'))
                  goto LAB_100a3fc8b;
                  if (lVar31 != 0) {
                    iVar36 = *local_2930;
                    lVar31 = (long)iVar36 * 0xd28;
                    uVar38 = *(ulong *)(DAT_1028261e8 + 0xcb8 + lVar31) & 0xff000;
                    if (uVar38 == 0x10000) {
                      *(undefined4 *)(local_2878 + 0x20) = 1;
                      FUN_100a16b56();
                    }
                    else {
                      *(undefined4 *)(local_2878 + 0x20) = 5;
                      *(uint *)(local_2878 + 0x28) = local_28bc;
                      *(undefined4 *)(local_2878 + 0x2c) = 0xc;
                      lVar21 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + local_2a78._0_8_ * 8);
                      if ((*(int *)(lVar21 + 0xa04 + local_28d8._0_8_) < 0) ||
                         (lVar19 = *(long *)(lVar21 + 0xa38 + local_28d8._0_8_), lVar19 == 0)) {
                        *(undefined4 *)(local_2878 + 0x20) = 1;
                        FUN_100a16b56();
                      }
                      else {
                        if (-1 < iVar36) {
                          piVar27 = local_2a88;
                          if (*(char *)(lVar37 + 0xcb0 + lVar31) == '\n') {
                            piVar27 = local_2930;
                          }
                          if (-1 < (long)*piVar27) {
                            iVar36 = (int)uVar38;
                            if ((((iVar36 == 0x10000) || (iVar36 == 0x70000)) || (iVar36 == 0x80000)
                                ) || ((*(ulong *)(lVar37 + 0xcb8 + (long)*piVar27 * 0xd28) & 0xff000
                                      ) == 0x10000)) {
                              *(undefined4 *)(local_2878 + 0x20) = 1;
                              FUN_100a16b56();
                            }
                            else {
                              lVar31 = *(long *)(lVar19 + 0x338);
                              if (*(char *)(lVar31 + 0x8c) == '\0') {
                                FUN_1008e1a3c(lVar31);
                              }
                              FUN_1008e1484(&local_2870,lVar21 + 200 + local_28d8._0_8_,
                                            *(long *)(lVar31 + 8) + 0x1be8);
                              local_610 = local_2838;
                              local_618 = local_2840;
                              local_620 = local_2848;
                              local_628 = local_2850;
                              local_630 = local_2858;
                              uStack_638 = local_2860;
                              local_640 = local_2868;
                              local_648 = local_2870;
                              local_2840 = *local_2ac0;
                              local_2838 = local_2ac0[1];
                              lVar31 = (long)*(int *)(local_2878 + 0x18) * 0x10;
                              lVar21 = (long)*(int *)(local_2878 + 0x14) * 0x10;
                              uVar12 = *(undefined8 *)(local_2878 + 0xe0 + lVar31);
                              uVar2 = *(undefined8 *)(local_2878 + 0xe0 + lVar21);
                              fVar57 = (*(float *)(local_2878 + 0xe8 + lVar31) -
                                       *(float *)(local_2878 + 0xe8 + lVar21)) * 50.0;
                              fVar46 = ((float)uVar12 - (float)uVar2) * 50.0;
                              fVar54 = ((float)((ulong)uVar12 >> 0x20) -
                                       (float)((ulong)uVar2 >> 0x20)) * 50.0;
                              fVar59 = SQRT(fVar57 * fVar57 + fVar54 * fVar54 + fVar46 * fVar46);
                              local_2858 = 0;
                              local_2a78._0_4_ = fVar59;
                              fVar53 = 0.0;
                              fVar58 = 1.0;
                              if (1e-10 < fVar59) {
                                fVar59 = 1.0 / fVar59;
                                fVar53 = fVar46 * fVar59;
                                fVar58 = fVar54 * fVar59;
                                local_2858 = (ulong)(uint)(fVar57 * fVar59);
                              }
                              local_2860 = CONCAT44(fVar58,fVar53);
                              local_2850 = 0;
                              local_2848 = CONCAT44(local_2848._4_4_,0x3f800000);
                              FUN_100994f1a(&local_2870);
                              FUN_100a19fe2(&local_2978,&local_648,&local_2870);
                              local_2948._4_4_ = local_2948._4_4_ + -0.23;
                              fVar46 = SQRT(local_2948._4_4_ * local_2948._4_4_ +
                                            (float)local_2948 * (float)local_2948 + 0.0);
                              fVar53 = 0.0;
                              fVar58 = 1.0;
                              auVar49 = ZEXT812(0);
                              if (1e-10 < fVar46) {
                                fVar54 = SUB124(ZEXT812(0x3f800000),0) / fVar46;
                                fVar53 = (float)local_2948 * fVar54;
                                fVar58 = local_2948._4_4_ * fVar54;
                                auVar49._4_8_ = SUB128(ZEXT812(0x3f800000),4);
                                auVar49._0_4_ = fVar54 * 0.0;
                              }
                              fVar54 = 0.0;
                              if ((0.0 <= fVar46) && (fVar54 = fVar46, 0.18 < fVar46)) {
                                fVar54 = 0.18;
                              }
                              auVar4._4_8_ = auVar49._4_8_;
                              auVar4._0_4_ = auVar49._0_4_ * fVar54 + 0.0;
                              local_2948 = CONCAT44(fVar58 * fVar54 + 0.23,fVar53 * fVar54 + 0.0);
                              local_2940 = auVar4._0_8_;
                              FUN_100a17102(&local_2b68,local_2878);
                              FUN_1008e1484(&local_2b08,&local_2978,&local_2b68);
                              local_2950 = local_2ae0;
                              local_2958 = local_2ae8;
                              local_2960 = local_2af0;
                              uVar34 = local_2960;
                              local_2968 = local_2af8;
                              uVar38 = local_2968;
                              local_2970 = local_2b00;
                              local_2978 = local_2b08;
                              uVar17 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                              local_2948._0_4_ = (float)local_2ad8;
                              uVar33 = uVar17 * 0x343fd + 0x269ec3;
                              fVar53 = 0.75;
                              if (-1 < (long)*local_2a88) {
                                fVar53 = (float)*(int *)(DAT_1028261e8 + 0xcf0 +
                                                        (long)*local_2a88 * 0xd28) * 0.01 + -0.05;
                              }
                              DAT_1012c4b10 = uVar33 * 0x343fd + 0x269ec3;
                              fVar53 = fVar53 - ((float)local_2a78._0_4_ * 0.0005 +
                                                ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9)
                                                / 15817.0) * 0.01);
                              local_2968._0_4_ = (float)local_2af8;
                              local_2968._4_4_ = (float)(local_2af8 >> 0x20);
                              local_2960._0_4_ = (float)local_2af0;
                              local_2948 = CONCAT44((((float)((uVar33 >> 0x10 & 0x7fff) % 0x3dc9) /
                                                      15817.0 + -0.5) * 0.02 +
                                                    (float)((ulong)local_2ad8 >> 0x20)) -
                                                    local_2968._4_4_ * fVar53,
                                                    (((float)((uVar17 >> 0x10 & 0x7fff) % 0x3dc9) /
                                                      15817.0 + -0.5) * 0.02 + (float)local_2948) -
                                                    (float)local_2968 * fVar53);
                              local_2940._0_4_ = (float)local_2ad0;
                              local_2940 = CONCAT44((int)((ulong)local_2ad0 >> 0x20),
                                                    (float)local_2940 - fVar53 * (float)local_2960);
                              local_2ca8[5] = local_2ae0;
                              local_2ca8[4] = local_2ae8;
                              local_2ca8[3] = local_2af0;
                              local_2ca8[2] = local_2af8;
                              local_2ca8[1] = local_2b00;
                              *local_2ca8 = local_2b08;
                              local_2ca8[7] = local_2940;
                              local_2ca8[6] = local_2948;
                              local_2968 = uVar38;
                              local_2960 = uVar34;
                              FUN_100994f1a();
                              FUN_100a16b56(local_2878);
                            }
                            goto LAB_100a41049;
                          }
                        }
                        *(undefined4 *)(local_2878 + 0x20) = 1;
                        FUN_100a16b56();
                      }
                    }
                  }
LAB_100a41049:
                  lVar21 = local_28d8._0_8_;
                  if (DAT_101464ca8 != 1) {
                    if ((long)(int)local_29f0 < 0) {
                      cVar9 = '\0';
                    }
                    else {
                      uVar38 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_29f0 * 0xd28) &
                               0x40000;
                      cVar9 = (char)(uVar38 >> 0x12);
                      if ((uVar11 != 0) && (uVar38 != 0)) {
                        local_2978 = CONCAT71(local_2978._1_7_,1);
                        local_648 = (undefined **)CONCAT44(local_648._4_4_,0x71);
                        local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x71);
                        FUN_100a83840(local_2898,&local_2978,&local_648,&local_2870);
                        goto LAB_100a3fe46;
                      }
                    }
                    if ((uVar11 == 0) && (cVar9 == '\0')) {
                      local_2978 = CONCAT71(local_2978._1_7_,1);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x72);
                      local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x72);
                      FUN_100a83840(local_2898,&local_2978,&local_648,&local_2870);
                    }
                    else if (cVar9 == '\0') {
                      local_2978 = CONCAT71(local_2978._1_7_,1);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x74);
                      local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x74);
                      FUN_100a83840(local_2898,&local_2978,&local_648,&local_2870);
                    }
                    else {
                      local_2978 = CONCAT71(local_2978._1_7_,1);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x73);
                      local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x73);
                      FUN_100a83840(local_2898,&local_2978,&local_648,&local_2870);
                    }
                  }
                }
LAB_100a3fe46:
                piVar27 = local_28a0;
                uVar33 = 0;
                if (local_2a08[0] == '\0') {
                  if ((char)local_297c != '\0') {
                    local_28a0[7] = 1;
                  }
                  fVar53 = *(float *)(&DAT_100b4d560 + (ulong)(local_28f0[0x13] == 2) * 4) *
                           (float)local_28a0[4];
                  if (-1 < (long)(int)local_28f0[0x14]) {
                    lVar31 = (long)(int)local_28f0[0x14] * 0xd28;
                    uVar38 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar31);
                    uVar11 = (uint)uVar38 & 0xff;
                    if (uVar11 == 3) {
                      fVar53 = fVar53 * 1.4;
                    }
                    else if (uVar11 == 4) {
                      fVar53 = fVar53 * 1.3;
                    }
                    iVar36 = *local_28a0;
                    if (((uVar38 & 0x20000000000000) == 0) && (iVar36 == 3)) {
                      fVar53 = fVar53 + fVar53;
                    }
                    else if ((iVar36 == 0) || ((iVar36 == 3 && ((uVar38 & 0x20000000000000) != 0))))
                    {
                      fVar53 = 0.0;
                    }
                    fVar53 = (*(float *)(DAT_1028261e8 + 0xcec + lVar31) + 1.0) * 0.5 * fVar53;
                  }
                  fVar58 = (float)local_28a0[5];
                  if (0.5 <= fVar58) {
                    fVar46 = 1.5;
                    if ((0.6 <= fVar58) && (fVar46 = 1.2, fVar58 < 1.1)) {
                      fVar46 = (1.1 - fVar58) * 0.6 + 1.2;
                      goto LAB_100a3ff46;
                    }
LAB_100a3ff98:
                    fVar58 = 2.0;
                    if (fVar46 <= 2.0) {
                      fVar58 = fVar46;
                    }
                  }
                  else {
                    fVar46 = fVar58 + 1.0;
LAB_100a3ff46:
                    fVar58 = 1.0;
                    if (1.0 <= fVar46) goto LAB_100a3ff98;
                  }
                  local_2a78 = ZEXT416(~-(uint)(fVar58 < 1.2) &
                                       (uint)((float)local_28a0[4] * fVar53 * fVar58));
                  iVar36 = FUN_100a6fa64(local_2898,1);
                  if (iVar36 < 0) {
                    iVar36 = FUN_100a6fa64(local_2898,0);
                    fVar53 = 1.0;
                    lVar31 = local_2908._0_8_;
                    if (-1 < iVar36) goto LAB_100a40000;
                  }
                  else {
LAB_100a40000:
                    lVar37 = (long)iVar36 * 0xd28;
                    cVar9 = *(char *)(DAT_1028261e8 + 0xcb0 + lVar37);
                    fVar53 = *(float *)(DAT_1028261e8 + 0xcec + lVar37);
                    lVar31 = local_2908._0_8_;
                    if (cVar9 == '\a') {
                      fVar53 = ((float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar37) * 0.01 * 0.7 +
                               fVar53 * 0.3 + 1.0) * 1.8;
                    }
                    else {
                      fVar58 = 100.0 / (float)*(int *)(DAT_1028261e8 + 0xcd8 + lVar37);
                      fVar53 = (fVar53 + 1.0) * 0.5 * fVar58 * fVar58 * 1.5;
                      if (cVar9 == '\x03') {
                        fVar53 = fVar53 * 1.3;
                      }
                      else if (cVar9 == '\x04') {
                        fVar53 = fVar53 * 1.5;
                      }
                    }
                  }
                  bVar42 = 2.0 < local_2a78._0_4_ / fVar53 &&
                           ((int)local_2998 == 5 && piVar27[7] != 0);
                  iVar36 = *(int *)(lVar31 + 0x909c + lVar21);
                  switch(iVar36) {
                  case 0x13f:
                  case 0x140:
                    iVar36 = (uint)bVar42 * 2 + 0x141;
                    break;
                  case 0x141:
                  case 0x142:
                  case 0x143:
                  case 0x146:
                  case 0x147:
                  case 0x148:
                  case 0x14b:
                  case 0x14c:
                  case 0x14d:
                  case 0x150:
                  case 0x151:
                  case 0x152:
                  case 0x155:
                  case 0x156:
                  case 0x157:
                  case 0x15a:
                  case 0x15b:
                  case 0x15c:
                  case 0x15f:
                  case 0x160:
                  case 0x161:
                  case 0x164:
                  case 0x165:
                  case 0x166:
                  case 0x169:
                  case 0x16a:
                  case 0x16b:
                  case 0x16e:
                  case 0x16f:
                  case 0x170:
                  case 0x173:
                  case 0x174:
                  case 0x175:
                  case 0x178:
                  case 0x179:
                  case 0x17a:
switchD_100a40108_caseD_141:
                    local_648 = (undefined **)CONCAT44(local_648._4_4_,0xffffffff);
                    goto LAB_100a404d5;
                  case 0x144:
                  case 0x145:
                    iVar36 = (uint)bVar42 * 2 + 0x146;
                    break;
                  case 0x149:
                  case 0x14a:
                    iVar36 = (uint)bVar42 * 2 + 0x14b;
                    break;
                  case 0x14e:
                  case 0x14f:
                    iVar36 = (uint)bVar42 * 2 + 0x150;
                    break;
                  case 0x153:
                  case 0x154:
                    iVar36 = (uint)bVar42 * 2 + 0x155;
                    break;
                  case 0x158:
                  case 0x159:
                    iVar36 = (uint)bVar42 * 2 + 0x15a;
                    break;
                  case 0x15d:
                  case 0x15e:
                    iVar36 = (uint)bVar42 * 2 + 0x15f;
                    break;
                  case 0x162:
                  case 0x163:
                    iVar36 = (uint)bVar42 * 2 + 0x164;
                    break;
                  case 0x167:
                  case 0x168:
                    iVar36 = (uint)bVar42 * 2 + 0x169;
                    break;
                  case 0x16c:
                  case 0x16d:
                    iVar36 = (uint)bVar42 * 2 + 0x16e;
                    break;
                  case 0x171:
                  case 0x172:
                    iVar36 = (uint)bVar42 * 2 + 0x173;
                    break;
                  case 0x176:
                  case 0x177:
                    iVar36 = (uint)bVar42 * 2 + 0x178;
                    break;
                  case 0x17b:
                  case 0x17c:
                    iVar36 = (uint)bVar42 * 2 + 0x17d;
                    break;
                  default:
                    if (1 < iVar36 - 0x136U) goto switchD_100a40108_caseD_141;
                    iVar36 = (uint)bVar42 * 2 + 0x138;
                  }
                  local_648 = (undefined **)CONCAT44(local_648._4_4_,iVar36);
                  if ((int)local_2998 - 5U < 2) {
                    local_2870 = (undefined **)CONCAT44(local_2870._4_4_,1);
                    FUN_100a764e6(local_2898,&local_2870,&local_648);
                    FUN_100a7766e(local_2898);
                  }
LAB_100a404d5:
                  uVar33 = (uint)local_2998;
                  lVar21 = local_28d8._0_8_;
                }
                lVar37 = local_2908._0_8_;
                lVar31 = local_2878;
              }
              piVar27 = local_28a0;
              if (uVar33 != 0) goto LAB_100a407ca;
              param_7 = local_28b8;
              if (DAT_101464ca8 != 1) {
                if (lVar31 == 0) {
                  fVar53 = 1.0 - ((float)((ulong)*(undefined8 *)(local_28a0 + 0xd) >> 0x20) *
                                  (float)((ulong)*(undefined8 *)(local_28a0 + 0x1d) >> 0x20) +
                                 (float)local_28a0[0x1c] * (float)local_28a0[0xc] +
                                 (float)*(undefined8 *)(local_28a0 + 0xd) *
                                 (float)*(undefined8 *)(local_28a0 + 0x1d));
                  auVar48 = ZEXT812(0x40000000);
                  if (fVar53 <= auVar48._0_4_) {
                    auVar48._4_8_ = auVar48._4_8_;
                    auVar48._0_4_ = fVar53;
                  }
                  fVar58 = (float)local_29f4;
                  fVar46 = (float)_ceilf(local_2898);
                  local_29f4 = (int)(fVar46 + *(float *)(&DAT_100b4d4a8 +
                                                        (ulong)(0.0 < fVar58 * (float)(-(uint)(
                                                  fVar53 < 0.0) & 0x3f800000 |
                                                  ~-(uint)(fVar53 < 0.0) &
                                                  (uint)(auVar48._0_4_ + 1.0))) * 4));
                  lVar37 = local_2908._0_8_;
                }
                else {
                }
                puVar25 = local_2880;
                if (local_29f4 < 1) goto LAB_100a407c7;
                piVar40 = (int *)(lVar37 + 0x2c + lVar21);
                local_2908._0_4_ = (float)local_29f4;
                iVar36 = local_29f4;
                do {
                  if ((local_2878 == 0) && (*piVar27 != 0)) {
                    fVar53 = (float)(iVar36 + -1) / (float)local_2908._0_4_;
                    fVar54 = (float)local_29e8 - fVar53 * local_2c98;
                    fVar57 = local_29e8._4_4_ - fVar53 * fStack_2c94;
                    local_2bb0 = CONCAT44(fVar57,fVar54);
                    auVar50._4_12_ = local_2a38._4_12_;
                    fVar46 = local_2a38._0_4_ - fVar53 * (float)local_2c88._0_4_;
                    local_2ba8 = CONCAT44(local_2a38._4_4_,fVar46);
                    fVar59 = (local_2c48 - (float)local_29a8 * fVar53) - fVar54;
                    fVar63 = (fStack_2c44 - local_29a8._4_4_ * fVar53) - fVar57;
                    fVar64 = (local_2c38 - (float)local_2c28._0_4_ * fVar53) - fVar46;
                    fVar66 = SQRT(fVar64 * fVar64 + fVar63 * fVar63 + fVar59 * fVar59);
                    fVar67 = 0.0;
                    fVar53 = 0.0;
                    fVar58 = 1.0;
                    if (1e-10 < fVar66) {
                      fVar66 = 1.0 / fVar66;
                      fVar53 = fVar59 * fVar66;
                      fVar58 = fVar63 * fVar66;
                      fVar67 = fVar64 * fVar66;
                    }
                    auVar50._0_4_ = fVar46 + fVar67 * local_2a18;
                    local_2ba0 = CONCAT44(fVar58 * fVar45 + fVar57,fVar53 * fVar45 + fVar54);
                    local_2b98 = auVar50._0_8_;
                    (*(code *)local_2c00[0xf])(&local_2c00);
                  }
                  bVar10 = FUN_100a83974(local_2898,&local_2c00,&local_2928,&local_2ab0,&local_2984)
                  ;
                  if (((local_2920 - (float)local_2ba8) * (local_2920 - (float)local_2ba8) +
                       (fStack_2924 - local_2bb0._4_4_) * (fStack_2924 - local_2bb0._4_4_) +
                       (local_2928 - (float)local_2bb0) * (local_2928 - (float)local_2bb0) <
                       local_29f8 & bVar10) == 1) {
                    uVar11 = *local_28b8;
                    local_2908 = ZEXT416((uint)local_2928);
                    local_28d8 = ZEXT416((uint)fStack_2924);
                    local_2b28 = ZEXT416((uint)local_2920);
                    if ((int)uVar11 < 0) {
LAB_100a409a1:
                      bVar42 = false;
                      lVar31 = local_2878;
                    }
                    else {
                      lVar31 = *(long *)(puVar25[5] + (ulong)(uVar11 >> 4) * 8);
                      if ((*piVar40 == 0) &&
                         (cVar9 = FUN_100a43b5e(puVar25,uVar11,local_28bc), cVar9 == '\0')) {
                        cVar9 = FUN_100a43b20(puVar25,uVar11,local_28bc);
                        pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
                        if (cVar9 == '\0') {
                          uVar11 = 9;
                          if (local_2878 != 0) {
                            *(undefined4 *)(local_2878 + 0x20) = 1;
                            FUN_100a16b56();
                            pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
                          }
                          goto LAB_100a42555;
                        }
                      }
                      uVar33 = DAT_101464ca8;
                      lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
                      bVar42 = true;
                      if (((DAT_101464ca8 != 0) && (DAT_10145c110 != 0)) &&
                         (*(char *)(DAT_1018450c8 + 0xdbcc) == '\0')) {
                        bVar42 = *(int *)(lVar31 + 0x2a8 + lVar21) == 1;
                      }
                      bVar43 = local_2878 != 0;
                      bVar10 = FUN_100a738a4(lVar31 + lVar21,local_2898);
                      lVar31 = local_2878;
                      puVar25 = local_2880;
                      piVar27 = local_28a0;
                      pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
                      bVar10 = (bVar43 | bVar42) & bVar10;
                      if (bVar10 == 1 && (byte)local_2c58 == '\0') {
                        if (uVar33 == 0) {
                          if (uVar11 == *(uint *)(local_2880 + 0x1a)) goto LAB_100a409a1;
                          *(undefined4 *)(local_2878 + 0x20) = 1;
                          uVar11 = 2;
                          FUN_100a16b56();
                          pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
                          goto LAB_100a42555;
                        }
                        if ((DAT_10145c0f0 == 0) || (*(char *)(DAT_1018450c8 + 0xdbcc) != '\0')) {
                          *(undefined4 *)(local_2878 + 0x20) = 1;
                          uVar11 = 2;
                          FUN_100a16b56();
                          pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
                          goto LAB_100a42555;
                        }
                        if (DAT_10145c0f4 == 0) {
                          *(undefined4 *)(local_2878 + 0x20) = 1;
                          bVar42 = true;
                          FUN_100a16b56(local_2878);
                        }
                        else {
                          bVar42 = false;
                        }
                      }
                      else {
                        if (bVar10 != 0) {
                          uVar11 = 8;
                          goto LAB_100a42555;
                        }
                        bVar42 = false;
                      }
                    }
                    piVar27[3] = piVar27[3] + 1;
                    if (DAT_101464ca8 == 0) {
                      if (*local_28b8 == *(uint *)(puVar25 + 0x1a)) {
                        cVar9 = FUN_100a43b20(puVar25,*local_28b8,local_28bc);
                        lVar31 = local_2878;
                        if (cVar9 != '\0') {
                          FUN_100ab16ee(&local_648,"ui_you_hit_a_friendly_troop");
                          uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                          local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0xffff0000);
                          FUN_100a1fcde(uVar12,&local_2870,0);
                          if (local_640 != &local_630) {
                            _free(local_640);
                          }
                          lVar31 = local_2878;
                        }
                      }
                    }
                    if ((char)local_28e4 == '\0') {
                      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                      piVar27[4] = (int)((((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                          15817.0) * 0.2 + 0.4) * (float)piVar27[4]);
                    }
                    *local_28f0 = 0;
                    local_28f0[1] = *local_28b8;
                    *(ulong *)(local_2c10 + 2) = CONCAT44(uStack_291c,local_2920);
                    *(ulong *)local_2c10 = CONCAT44(fStack_2924,local_2928);
                    local_28f0[0xe] = local_2984;
                    local_648 = (undefined **)CONCAT71(local_648._1_7_,1);
                    FUN_100a3c222(puVar25,local_28e0,lVar31,local_2a48,local_2a40,local_28b8,
                                  &local_2988,piVar27,&local_648);
                    uVar38 = local_2918;
                    if (lVar31 == 0) {
                      uVar11 = *local_28b8;
                      if ((int)uVar11 < 0) {
                        fVar46 = (float)local_2908._0_4_ - *local_2cb8;
                        pfVar13 = local_2cb8;
                        pfVar15 = local_2cb0;
                        fVar53 = (float)local_2b28._0_4_;
                        uVar11 = local_2b28._4_4_;
                        fVar58 = (float)local_28d8._0_4_;
                      }
                      else {
                        lVar31 = *(long *)(puVar25[5] + (ulong)(uVar11 >> 4) * 8);
                        lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
                        pfVar13 = (float *)(lVar31 + 0x44 + lVar21);
                        fVar46 = (float)piVar40[6] - *pfVar13;
                        pfVar15 = (float *)(lVar31 + 0x48 + lVar21);
                        fVar53 = (float)piVar40[8];
                        uVar11 = 0;
                        fVar58 = (float)piVar40[7];
                      }
                      fVar54 = pfVar13[2];
                      *(ulong *)(local_28f0 + 6) = CONCAT44(fVar58 - *pfVar15,fVar46);
                      local_28f0[8] = (uint)(fVar53 - fVar54);
                      local_28f0[9] = uVar11;
                      lVar31 = (long)*local_28e0;
                      if (lVar31 < 0) {
                        uVar11 = 2;
                      }
                      else {
                        if (*local_2a40 == 0) {
                          uVar11 = *(int *)(DAT_1028261e8 + 0xcfc + lVar31 * 0xd28) >> 8;
                        }
                        else {
                          uVar11 = *(uint *)(DAT_1028261e8 + 0xcf8 + lVar31 * 0xd28) >> 8;
                        }
                        uVar11 = uVar11 & 3;
                      }
                      local_28f0[0x13] = uVar11;
                      *(ulong *)(local_28f0 + 10) = CONCAT44(local_29a8._4_4_,(float)local_29a8);
                      *(undefined8 *)(local_28f0 + 0xc) = local_2c28._0_8_;
                      fVar58 = (float)*(undefined8 *)(local_28f0 + 0xb);
                      fVar53 = (float)((ulong)*(undefined8 *)(local_28f0 + 0xb) >> 0x20);
                      fVar54 = SQRT(fVar53 * fVar53 +
                                    (float)local_29a8 * (float)local_29a8 + fVar58 * fVar58);
                      if (fVar54 <= 1e-10) {
                        local_28f0[10] = 0;
                        local_28f0[0xb] = 0x3f800000;
                        fVar53 = 0.0;
                      }
                      else {
                        fVar54 = 1.0 / fVar54;
                        local_28f0[10] = (uint)((float)local_29a8 * fVar54);
                        local_28f0[0xb] = (uint)(fVar58 * fVar54);
                        fVar53 = fVar53 * fVar54;
                      }
                      local_28f0[0xc] = (uint)fVar53;
                      fVar53 = (float)*(undefined8 *)(local_28f0 + 7);
                      fVar58 = (float)((ulong)*(undefined8 *)(local_28f0 + 7) >> 0x20);
                      fVar54 = SQRT(fVar58 * fVar58 + fVar46 * fVar46 + fVar53 * fVar53);
                      if (fVar54 <= 1e-10) {
                        local_28f0[6] = 0;
                        local_28f0[7] = 0x3f800000;
                        fVar58 = 0.0;
                      }
                      else {
                        fVar54 = 1.0 / fVar54;
                        local_28f0[6] = (uint)(fVar46 * fVar54);
                        local_28f0[7] = (uint)(fVar53 * fVar54);
                        fVar58 = fVar58 * fVar54;
                      }
                      local_28f0[8] = (uint)fVar58;
                      *(undefined8 *)(local_28f0 + 0x14) = *(undefined8 *)local_28e0;
                      uVar11 = *local_28b8;
                      if ((-1 < (int)uVar11) &&
                         (cVar9 = FUN_100a7c200((ulong)(uVar11 & 0xf) * 0x94a0 +
                                                *(long *)(puVar25[5] + (ulong)(uVar11 >> 4) * 8)),
                         cVar9 != '\0')) {
                        uVar11 = *local_28f0;
                        *local_28f0 = uVar11 | 0x10;
                        if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                              (ulong)(*local_28b8 >> 4) * 8) + 0x828 +
                                    (ulong)(*local_28b8 & 0xf) * 0x94a0) == 0x1dc) {
                          *local_28f0 = uVar11 | 0x110;
                        }
                      }
                      param_7 = local_28b8;
                      puVar41 = local_28f0;
                      if (piVar27[6] != 0) {
                        *(byte *)local_28f0 = (byte)*local_28f0 | 0x40;
                      }
                    }
                    else {
                      auVar68 = FUN_100a17060(lVar31);
                      param_7 = local_28b8;
                      puVar41 = local_28f0;
                      *(undefined1 (*) [16])(local_28f0 + 6) = auVar68;
                      uVar12 = *(undefined8 *)local_2a98;
                      *(undefined8 *)(local_2a90 + 2) = *(undefined8 *)(local_2a98 + 2);
                      *(undefined8 *)local_2a90 = uVar12;
                      fVar53 = (float)local_28f0[10];
                      fVar58 = (float)*(undefined8 *)(local_28f0 + 0xb);
                      fVar46 = (float)((ulong)*(undefined8 *)(local_28f0 + 0xb) >> 0x20);
                      fVar54 = SQRT(fVar46 * fVar46 + fVar53 * fVar53 + fVar58 * fVar58);
                      if (fVar54 <= 1e-10) {
                        local_28f0[10] = 0;
                        local_28f0[0xb] = 0x3f800000;
                        fVar46 = 0.0;
                      }
                      else {
                        fVar54 = 1.0 / fVar54;
                        local_28f0[10] = (uint)(fVar53 * fVar54);
                        local_28f0[0xb] = (uint)(fVar58 * fVar54);
                        fVar46 = fVar46 * fVar54;
                      }
                      local_28f0[0xc] = (uint)fVar46;
                      *(undefined8 *)(local_28f0 + 0x14) = *(undefined8 *)(local_2878 + 0x2048);
                      local_28f0[0x13] =
                           *(uint *)(DAT_1028261e8 + 0xcf8 +
                                    (long)*(int *)(local_2878 + 0x2048) * 0xd28) >> 8 & 3;
                      lVar31 = 0;
                      if (!bVar42) {
                        lVar31 = local_2878;
                      }
                      *(long *)(local_28f0 + 0x16) = lVar31;
                      *(byte *)(local_28f0 + 0x18) = 1;
                      auVar68 = FUN_100a17060();
                      *(undefined1 (*) [16])(puVar41 + 0x19) = auVar68;
                      uVar38 = local_2ac0[1];
                      *local_2c08 = *local_2ac0;
                      local_2c08[1] = uVar38;
                      uVar38 = local_2918;
                    }
                    FUN_100a8d26a(local_2898,puVar41);
                    uVar12 = FUN_100a3d526(puVar25,*param_7,local_28bc,puVar41);
                    uVar33 = 1;
                    local_2b28._0_4_ = (int)CONCAT71((int7)((ulong)uVar12 >> 8),1);
                    lVar31 = local_2878;
                    goto LAB_100a407d8;
                  }
                } while ((1 < iVar36) && (iVar36 = iVar36 + -1, bVar10 != 1));
                uVar33 = (uint)bVar10;
LAB_100a407be:
                lVar31 = local_2878;
                goto LAB_100a407ca;
              }
            }
            else {
              bVar42 = true;
              if ((((DAT_101464ca8 != 0) && (DAT_10145c110 != 0)) &&
                  (bVar42 = *(char *)(DAT_1018450c8 + 0xdbcc) != '\0', !bVar42)) &&
                 (-1 < (int)uVar17)) {
                if ((int)uVar17 < *(int *)(DAT_1018450c8 + 0xc)) {
                  lVar19 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar17 >> 4) * 8);
                  lVar23 = (ulong)(uVar17 & 0xf) * 0x94a0;
                  if (*(int *)(lVar19 + 8 + lVar23) != 0) {
                    iVar36 = *(int *)(lVar19 + 0x2a8 + lVar23);
                    bVar42 = iVar36 == 1;
                    if ((lVar31 == 0) && (iVar36 != 1)) {
                      fVar53 = *(float *)(lVar19 + 0x844 + lVar23);
                      bVar42 = 0.6 < fVar53 || fVar53 < 0.45;
                    }
                    goto LAB_100a3eb99;
                  }
                }
                bVar42 = false;
              }
LAB_100a3eb99:
              uVar33 = 0;
              if (lVar31 == 0) {
                if (local_28a0[1] == 0) {
                  uVar33 = *(uint *)(lVar21 + 0x124 + lVar37);
                  if (-1 < (int)uVar33) {
                    if ((int)uVar33 < *(int *)(DAT_1018450c8 + 0xc)) {
                      if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                            (ulong)(uVar33 >> 4) * 8) + 8 +
                                  (ulong)(uVar33 & 0xf) * 0x94a0) != 0) {
                        if (bVar42) {
                          local_28d8._0_8_ = lVar37;
                          local_2898 = pfVar13;
                          cVar9 = FUN_100a43b5e(local_2880,uVar17);
                          uVar33 = 0;
                          pfVar13 = local_2898;
                          lVar37 = local_28d8._0_8_;
                          if (cVar9 == '\0') goto LAB_100a407ca;
                        }
                      }
                    }
                  }
                  goto LAB_100a3ebb3;
                }
              }
              else {
                if (*(char *)(lVar31 + 0x2058) != '\0') goto LAB_100a407ca;
LAB_100a3ebb3:
                if (*(long *)(lVar21 + 0xa38 + lVar37) != 0) {
                  local_2a78._0_8_ = uVar38;
                  local_2908._0_8_ = lVar21;
                  local_640 = (undefined8 *)0x8ffffffff;
                  uStack_638 = 0x5f5e100ffffffff;
                  local_630 = 0xfa0a1f0005f5e100;
                  local_628 = CONCAT44(local_628._4_4_,0xfa0a1f00);
                  local_608 = 0;
                  local_600 = 0;
                  local_610 = local_610 & 0xffffffff00000000;
                  local_618 = 0;
                  local_620 = 0;
                  local_648 = &PTR_FUN_1012c2418;
                  local_2898 = pfVar13;
                  FUN_100a865c8(pfVar13,&local_648);
                  plVar14 = local_2bf8;
                  ppuVar32 = &local_2868;
                  for (lVar21 = 9; lVar21 != 0; lVar21 = lVar21 + -1) {
                    *ppuVar32 = (undefined8 *)*plVar14;
                    plVar14 = plVar14 + (ulong)bVar44 * -2 + 1;
                    ppuVar32 = ppuVar32 + (ulong)bVar44 * -2 + 1;
                  }
                  local_2870 = &PTR_FUN_1012c2418;
                  local_27e8 = local_2b78;
                  local_27f0 = local_2b80;
                  local_27f8 = local_2b88;
                  local_2800 = local_2b90;
                  local_2808 = local_2b98;
                  local_2810 = local_2ba0;
                  local_2818 = local_2ba8;
                  local_2820 = local_2bb0;
                  local_27e0 = 0x3f800000;
                  local_2978 = local_2978 & 0xffffffff00000000;
                  FUN_100aab7c6(&local_648,&local_2870,0,0,&local_2978);
                  uVar33 = 0;
                  if ((int)local_2978 == 0) {
                    param_7 = local_28b8;
                    goto LAB_100a407d1;
                  }
                  local_28d8._0_8_ = lVar37;
                  if (lVar31 == 0) {
                    local_2b70 = 0x3dcccccd;
                    (*(code *)local_2c00[0xf])(&local_2c00);
                    fVar53 = (float)_floorf();
                    iVar36 = (uint)(0.5 < local_2980 - fVar53) + (int)fVar53;
                    if (-1 < iVar36) {
                      local_2a08._0_4_ = (float)(iVar36 + 1);
                      iVar24 = 0;
                      do {
                        fVar53 = (float)iVar24 / (float)local_2a08._0_4_;
                        fVar54 = fVar53 * local_2c98 + local_29d8;
                        fVar57 = fVar53 * fStack_2c94 + fStack_29d4;
                        local_2bb0 = CONCAT44(fVar57,fVar54);
                        fVar46 = fVar53 * (float)local_2c88._0_4_ + (float)local_29c8._0_4_;
                        fVar59 = ((float)local_29a8 * fVar53 + local_2d18) - fVar54;
                        fVar63 = (local_29a8._4_4_ * fVar53 + fStack_2d14) - fVar57;
                        fVar64 = (local_2c28._0_4_ * fVar53 + local_2d08) - fVar46;
                        fVar67 = SQRT(fVar64 * fVar64 + fVar63 * fVar63 + fVar59 * fVar59);
                        fVar66 = 0.0;
                        fVar53 = 0.0;
                        fVar58 = 1.0;
                        if (1e-10 < fVar67) {
                          fVar67 = 1.0 / fVar67;
                          fVar53 = fVar67 * fVar59;
                          fVar58 = fVar67 * fVar63;
                          fVar66 = fVar67 * fVar64;
                        }
                        local_2ba8 = (ulong)(uint)fVar46;
                        local_2ba0 = CONCAT44(fVar58 * fVar45 + fVar57,fVar53 * fVar45 + fVar54);
                        local_2b98 = (ulong)(uint)(fVar46 + fVar66 * local_2a18);
                        (*(code *)local_2c00[0xf])(&local_2c00);
                        cVar9 = FUN_100a83974(local_2898,&local_2c00,&local_2928,&local_2ab0,
                                              &local_2984);
                      } while ((iVar24 < iVar36) && (iVar24 = iVar24 + 1, cVar9 != '\x01'));
                      goto LAB_100a3ed25;
                    }
                    lVar31 = local_2878;
                    param_7 = local_28b8;
LAB_100a403b0:
                    uVar33 = 0;
                    goto LAB_100a407d1;
                  }
                  cVar9 = FUN_100a83974(local_2898,&local_2c00,&local_2928,&local_2ab0,&local_2984);
LAB_100a3ed25:
                  lVar31 = local_2878;
                  uVar33 = 0;
                  if (cVar9 == '\0') goto LAB_100a407be;
                  local_28bc = uVar11;
                  if ((local_2878 != 0) && (DAT_101464ca8 == 0)) {
                    uVar33 = *local_28b8;
                    if (uVar33 != *(uint *)(DAT_1018450c8 + 0xd0)) {
                      uVar17 = *(uint *)(local_2908._0_8_ + 0x124 + local_28d8._0_8_);
                      if (-1 < (int)uVar17) {
                        if ((((int)uVar17 < *(int *)(DAT_1018450c8 + 0xc)) &&
                            ((int)uVar33 < *(int *)(DAT_1018450c8 + 0xc))) && (-1 < (int)uVar33)) {
                          lVar21 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                            (ulong)(uVar17 >> 4) * 8);
                          lVar37 = (ulong)(uVar17 & 0xf) * 0x94a0;
                          if (*(int *)(lVar21 + 8 + lVar37) != 0) {
                            lVar19 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                              (ulong)(uVar33 >> 4) * 8);
                            lVar23 = (ulong)(uVar33 & 0xf) * 0x94a0;
                            if (*(int *)(lVar19 + 8 + lVar23) != 0) {
                              cVar9 = FUN_100a6fb64(lVar19 + lVar23,lVar21 + lVar37);
                              if (cVar9 == '\0') {
                                *(undefined4 *)(lVar31 + 0x20) = 1;
                                FUN_100a16b56(lVar31);
                                pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
                                uVar11 = 2;
                                goto LAB_100a42555;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  puVar25 = local_2880;
                  piVar27 = local_28a0;
                  puVar41 = local_28f0;
                  *local_28f0 = 0;
                  local_28f0[1] = *local_28b8;
                  *(ulong *)(local_2c10 + 2) = CONCAT44(uStack_291c,local_2920);
                  *(ulong *)local_2c10 = CONCAT44(fStack_2924,local_2928);
                  local_28f0[0xe] = local_2984;
                  local_2978 = CONCAT71(local_2978._1_7_,1);
                  FUN_100a3c222(local_2880,local_28e0,lVar31,local_2a48,&local_2934,local_28b8,
                                &local_2988,local_28a0,&local_2978);
                  if (lVar31 == 0) {
                    *local_2a40 = local_2934;
                    if ((long)*local_28e0 < 0) {
                      uVar11 = 2;
                    }
                    else {
                      lVar31 = (long)*local_28e0 * 0xd28;
                      if (local_2934 == 0) {
                        uVar11 = *(int *)(DAT_1028261e8 + 0xcfc + lVar31) >> 8;
                      }
                      else {
                        uVar11 = *(uint *)(DAT_1028261e8 + 0xcf8 + lVar31) >> 8;
                      }
                      uVar11 = uVar11 & 3;
                    }
                    puVar41[0x13] = uVar11;
                    *(undefined8 *)(local_2a98 + 2) = local_2aa8;
                    *(ulong *)local_2a98 = CONCAT44(uStack_2aac,local_2ab0);
                    *(undefined8 *)(local_2a90 + 2) = local_2aa8;
                    *(ulong *)local_2a90 = CONCAT44(uStack_2aac,local_2ab0);
                    *(undefined8 *)(puVar41 + 0x14) = *(undefined8 *)local_28e0;
                  }
                  else {
                    puVar41[0xf] = 1;
                    auVar68 = FUN_100a17060(lVar31);
                    *(undefined1 (*) [16])(puVar41 + 6) = auVar68;
                    uVar12 = *(undefined8 *)(local_2a98 + 2);
                    *(undefined8 *)local_2a90 = *(undefined8 *)local_2a98;
                    *(undefined8 *)(local_2a90 + 2) = uVar12;
                    puVar41[0x13] =
                         *(uint *)(DAT_1028261e8 + 0xcf8 + (long)*(int *)(lVar31 + 0x2048) * 0xd28)
                         >> 8 & 3;
                    *(undefined8 *)(puVar41 + 0x14) = *(undefined8 *)(lVar31 + 0x2048);
                    *(long *)(puVar41 + 0x16) = lVar31;
                    *(byte *)(puVar41 + 0x18) = 1;
                    auVar68 = FUN_100a17060(lVar31);
                    *(undefined1 (*) [16])(puVar41 + 0x19) = auVar68;
                    uVar38 = local_2ac0[1];
                    *local_2c08 = *local_2ac0;
                    local_2c08[1] = uVar38;
                  }
                  FUN_100a8d26a(local_2898,puVar41);
                  if (DAT_101464ca8 != 1) {
                    FUN_100a3d526(puVar25,*local_28b8,local_28bc,puVar41);
                  }
                  lVar31 = local_2878;
                  param_7 = local_28b8;
                  if (local_2878 == 0) {
                    piVar27[1] = 1;
                    fVar53 = (float)*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                                      local_2a78._0_8_ * 8) + 0xa28 +
                                            local_28d8._0_8_) + 10.0;
                    uVar33 = 1;
                    if (fVar53 < *local_2a48 || fVar53 == *local_2a48) {
                      uVar11 = *local_28b8;
                      if (-1 < (int)uVar11) {
                        cVar9 = FUN_100a7c200((ulong)(uVar11 & 0xf) * 0x94a0 +
                                              *(long *)(local_2880[5] + (ulong)(uVar11 >> 4) * 8));
                        uVar33 = 1;
                        if (cVar9 != '\0') goto LAB_100a407d1;
                      }
                      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                      local_28a0[4] =
                           (int)((((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) *
                                  0.2 + 0.4) * (float)local_28a0[4]);
                      goto LAB_100a403b0;
                    }
                  }
                  else {
                    *(undefined1 *)(local_2878 + 0x2058) = 1;
                    uVar33 = 1;
                  }
                  goto LAB_100a407ca;
                }
LAB_100a407c7:
                uVar33 = 0;
              }
LAB_100a407ca:
              param_7 = local_28b8;
            }
LAB_100a407d1:
            uVar38 = local_2918;
          }
LAB_100a407d8:
          uVar38 = uVar38 + 1;
        } while (((long)uVar38 < (long)local_29b8) && (uVar33 == 0));
      }
      iVar24 = local_28a0[2];
      uVar12 = local_2998;
      plVar14 = local_2cc0;
      uVar11 = local_2b28._0_4_;
    }
  }
  else {
    uVar11 = 0;
    uVar33 = 0;
  }
  pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
  if (iVar24 == 0) {
    bVar42 = true;
    pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
    if (((byte)plVar14 & ((int)uVar12 == 0 && (uVar11 & 1) == 0)) == 1) {
      uVar11 = *param_7;
      if (-1 < (int)uVar11) {
        lVar31 = *(long *)(local_2880[5] + (ulong)(uVar11 >> 4) * 8);
        lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
        cVar9 = FUN_100a7c200(lVar31 + lVar21);
        if (cVar9 != '\0') {
          bVar42 = *(int *)(lVar31 + 0x828 + lVar21) != 0x1dc;
        }
      }
      cVar9 = '\0';
      uVar11 = 3;
      if ((*(int *)(local_2ac8 + 0x10) < 0) || (!bVar42)) {
LAB_100a42500:
        pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
        cVar16 = '\0';
      }
      else {
        plVar14 = (long *)FUN_10090cc2a(*local_2880);
        lVar31 = local_2878;
        pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
        if (plVar14 != (long *)0x0) {
          if ((int)plVar14[3] == 0xc) {
            uVar17 = *(uint *)((long)plVar14 + 0x14);
            uVar11 = 4;
            if ((-1 < (int)uVar17) && ((int)uVar17 < *(int *)((long)local_2880 + 0xd994))) {
              lVar21 = *(long *)(local_2880[0x1b36] + (ulong)(uVar17 >> 4) * 8);
              lVar37 = (ulong)(uVar17 & 0xf) * 0x2b8;
              if (*(int *)(lVar21 + 8 + lVar37) != 0) {
                local_28a0[2] = 1;
                iVar36 = *(int *)(lVar21 + 0x1b4 + lVar37);
                local_2c78[0] = uVar17;
                if ((iVar36 == 10) || (iVar36 == 0)) {
                  uVar3 = *(ushort *)
                           (DAT_1028261f8 + 0x98 + (long)*(int *)(lVar21 + 0x1b8 + lVar37) * 0x118);
                  uVar17 = CONCAT22(0,uVar3);
                  if ((short)uVar3 < 0) {
                    if (*(float *)(lVar21 + 0x274 + lVar37) <= 0.0) {
                      cVar9 = '\x01';
                      goto LAB_100a42500;
                    }
                    local_29c8._0_8_ = lVar37;
                    local_2a38._0_4_ = uVar17;
                    local_2928 = 0.0;
                    local_648 = (undefined **)CONCAT44(local_648._4_4_,0xffffffff);
                    local_2870 = (undefined **)((ulong)local_2870 & 0xffffffffffffff00);
                    local_29b8 = plVar14;
                    FUN_100a3c222(local_2880,local_28e0,local_2878,&local_2928,&local_2934,param_7,
                                  &local_648,local_28a0,&local_2870);
                    if (lVar31 == 0) {
                      uVar17 = *param_7;
                      if ((-1 < (int)uVar17) &&
                         (cVar9 = FUN_100a7c200((ulong)(uVar17 & 0xf) * 0x94a0 +
                                                *(long *)(local_2880[5] + (ulong)(uVar17 >> 4) * 8))
                         , cVar9 != '\0')) {
                        local_2928 = local_2928 * 0.2;
                      }
                    }
                    else {
                      local_2928 = local_2928 * 0.1;
                    }
                    if ((-1 < (long)*local_28e0) &&
                       ((*(byte *)(DAT_1028261e8 + 0xcb3 + (long)*local_28e0 * 0xd28) & 4) != 0)) {
                      local_2928 = local_2928 * 1.1;
                    }
                    lVar37 = local_29c8._0_8_;
                    if (*(int *)(lVar21 + 0x278 + local_29c8._0_8_) ==
                        *(int *)(*(long *)(local_2880[5] + (ulong)(*param_7 >> 4) * 8) + 0x980 +
                                (ulong)(*param_7 & 0xf) * 0x94a0)) goto LAB_100a42366;
                    fVar45 = (float)(long)((&DAT_101843d90)[*(int *)(local_2880 + 0x96)] -
                                          local_2880[0x97]) / 100000.0;
                    if (fVar45 < 0.0) {
                      if (fVar45 <= -0.6) {
                        local_2928 = local_2928 * 0.4;
                      }
                      else {
                        local_2928 = local_2928 * (fVar45 + 1.0);
                      }
                    }
                    if (0.0 <= fVar45) {
                      fVar45 = 0.0;
                    }
                    fVar45 = local_2928 / -80.0 + fVar45;
                    if (fVar45 <= -1.2) {
                      fVar45 = -1.2;
                    }
                    local_2880[0x97] =
                         (&DAT_101843d90)[*(int *)(local_2880 + 0x96)] -
                         (long)(int)(fVar45 * 100000.0);
                  }
                  else {
                    local_2a38._0_4_ = uVar17;
                    local_29b8 = plVar14;
LAB_100a42366:
                    local_2928 = 0.0;
                  }
                  lVar31 = DAT_1018450c0;
                  piVar27 = (int *)(lVar21 + 0x1b8 + lVar37);
                  local_2918 = DAT_1028261f8;
                  local_29e8 = (short *)(long)*piVar27;
                  *(undefined8 *)(DAT_1018450c0 + 0x16450) = 0;
                  *(undefined4 *)(lVar31 + 0x16458) = 0;
                  *(undefined8 *)(lVar31 + 0x16440) = 0x3f8000003f800000;
                  *(undefined4 *)(lVar31 + 0x16448) = 0x3f800000;
                  *(undefined8 *)(lVar31 + 0x164d8) = *(undefined8 *)(piVar27 + -0x59);
                  *(undefined8 *)(lVar31 + 0x164d0) = *(undefined8 *)(piVar27 + -0x5b);
                  *(undefined8 *)(lVar31 + 0x164c8) = *(undefined8 *)(piVar27 + -0x5d);
                  *(undefined8 *)(lVar31 + 0x164c0) = *(undefined8 *)(piVar27 + -0x5f);
                  *(undefined8 *)(lVar31 + 0x164b8) = *(undefined8 *)(piVar27 + -0x61);
                  *(undefined8 *)(lVar31 + 0x164b0) = *(undefined8 *)(piVar27 + -99);
                  uVar12 = *(undefined8 *)(piVar27 + -0x67);
                  *(undefined8 *)(lVar31 + 0x164a8) = *(undefined8 *)(piVar27 + -0x65);
                  *(undefined8 *)(lVar31 + 0x164a0) = uVar12;
                  *(uint *)(lVar31 + 0x197cc) = local_2c78[0];
                  local_2ad8 = CONCAT44(fStack_2a24,local_2a28);
                  local_2ad0 = CONCAT44(uStack_2a1c,local_2a20);
                  local_29a8._0_4_ = (float)lVar21;
                  local_29a8._4_4_ = (float)((ulong)lVar21 >> 0x20);
                  if (local_2878 == 0) {
                    local_2ae0 = *(ulong *)(local_28a0 + 0x22);
                    local_2ae8 = *(ulong *)(local_28a0 + 0x20);
                    local_2af0 = *(ulong *)(local_28a0 + 0x1e);
                    local_2af8 = *(ulong *)(local_28a0 + 0x1c);
                    local_2b08 = *(ulong *)(local_28a0 + 0x18);
                    local_2b00 = *(ulong *)(local_28a0 + 0x1a);
LAB_100a42baf:
                    local_29d8 = 0.0;
                  }
                  else {
                    auVar68 = FUN_100a17060();
                    fVar52 = auVar68._0_4_;
                    fVar53 = auVar68._4_4_;
                    fVar58 = auVar68._8_4_;
                    fVar45 = SQRT(fVar58 * fVar58 + fVar53 * fVar53 + fVar52 * fVar52);
                    if (fVar45 <= 1e-10) {
                      local_2af8 = 0x3f80000000000000;
                      fVar45 = 0.0;
                    }
                    else {
                      fVar45 = 1.0 / fVar45;
                      local_2af8 = CONCAT44(fVar53 * fVar45,fVar52 * fVar45);
                      fVar45 = fVar45 * fVar58;
                    }
                    local_2af0 = CONCAT44(auVar68._12_4_,fVar45);
                    local_2ae8 = 0;
                    local_2ae0 = CONCAT44(local_2ae0._4_4_,0x3f800000);
                    FUN_100994f1a();
                    uVar38 = *(ulong *)(local_2918 + 0x98 + (long)local_29e8 * 0x118);
                    if ((uVar38 & 0x58000) == 0) goto LAB_100a42baf;
                    if ((uVar38 & 0x80000) == 0) {
                      *(undefined4 *)(local_2878 + 0x20) = 4;
                      *(undefined4 *)(local_2878 + 0x24) = *(undefined4 *)((long)local_29b8 + 0x14);
                      local_29d8 = (float)CONCAT71((int7)(local_2918 >> 8),1);
                      if (-1 < (long)*(int *)(local_2878 + 0x2048)) {
                        local_2898 = (float *)(local_2878 + 0x2048);
                        pfVar13 = (float *)(local_2878 + 0x2050);
                        pfVar15 = pfVar13;
                        if (*(char *)(DAT_1028261e8 + 0xcb0 +
                                     (long)*(int *)(local_2878 + 0x2048) * 0xd28) == '\n') {
                          pfVar15 = local_2898;
                        }
                        local_2a18 = *pfVar15;
                        iStack_2a14 = (int)local_2a18 >> 0x1f;
                        if (-1 < (int)local_2a18) {
                          auVar68 = FUN_100a17060();
                          fVar52 = auVar68._0_4_;
                          fVar53 = auVar68._4_4_;
                          fVar58 = auVar68._8_4_;
                          fVar45 = SQRT(fVar58 * fVar58 + fVar53 * fVar53 + fVar52 * fVar52);
                          if (fVar45 <= 1e-10) {
                            uStack_638 = 0x3f80000000000000;
                            fVar45 = 0.0;
                          }
                          else {
                            fVar45 = 1.0 / fVar45;
                            uStack_638 = CONCAT44(fVar53 * fVar45,fVar52 * fVar45);
                            fVar45 = fVar45 * fVar58;
                          }
                          local_630 = CONCAT44(auVar68._12_4_,fVar45);
                          local_628 = 0;
                          local_620 = CONCAT44(local_620._4_4_,0x3f800000);
                          FUN_100994f1a();
                          local_618 = CONCAT44(fStack_2a24,local_2a28);
                          local_610 = CONCAT44(uStack_2a1c,local_2a20);
                          lVar31 = (long)(int)*pfVar13;
                          if (lVar31 < 0) {
                            fVar45 = 0.8;
                          }
                          else {
                            fVar45 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar31 * 0xd28) * 0.01;
                          }
                          fVar45 = SUB124(ZEXT812(0x3df5c28f),0) - fVar45;
                          local_2840 = CONCAT44(fStack_2a24 +
                                                fVar45 * (float)((ulong)uStack_638 >> 0x20),
                                                local_2a28 + fVar45 * (float)uStack_638);
                          auVar5._4_8_ = SUB128(ZEXT812(0x3df5c28f),4);
                          auVar5._0_4_ = fVar45 * (float)local_630 + local_2a20;
                          local_2838 = auVar5._0_8_;
                          local_2848 = local_620;
                          local_2850 = local_628;
                          local_2858 = local_630;
                          local_2860 = uStack_638;
                          local_2868 = local_640;
                          local_2870 = local_648;
                          if ((((long)(int)*local_2898 < 0) ||
                              (((uVar17 = *(uint *)(DAT_1028261e8 + 0xcb8 +
                                                   (long)(int)*local_2898 * 0xd28) & 0xff000,
                                uVar17 != 0x10000 && (uVar17 != 0x70000)) && (uVar17 != 0x80000))))
                             && ((*(ulong *)(DAT_1028261e8 + 0xcb8 +
                                            CONCAT44(iStack_2a14,local_2a18) * 0xd28) & 0xff000) !=
                                 0x10000)) {
                            FUN_100a17102(&local_2978,local_2878);
                            FUN_1008e1484(&local_2b68,&local_2870,&local_2978);
                            local_2898 = (float *)(local_29b8 + 0xd);
                            auVar68 = FUN_100a19e88();
                            lVar31 = local_2878;
                            *(undefined1 (*) [16])(local_2878 + 0x60) = auVar68;
                            auVar68 = FUN_100a19e88(local_2898);
                            local_29b8 = auVar68._0_8_;
                            local_2a18 = auVar68._8_4_;
                            iStack_2a14 = auVar68._12_4_;
                            fStack_2a10 = (float)extraout_XMM1_Qb_01;
                            uStack_2a0c = (undefined4)((ulong)extraout_XMM1_Qb_01 >> 0x20);
                            auVar68 = FUN_100a19e88(local_2898);
                            local_2998 = auVar68._8_8_;
                            local_2c58 = auVar68._0_8_;
                            auVar68 = FUN_100a19e88(local_2898);
                            *(long **)(lVar31 + 0x30) = local_29b8;
                            *(ulong *)(lVar31 + 0x38) = CONCAT44(iStack_2a14,local_2a18);
                            *(undefined8 *)(lVar31 + 0x40) = local_2c58;
                            *(undefined8 *)(lVar31 + 0x48) = local_2998;
                            *(undefined1 (*) [16])(lVar31 + 0x50) = auVar68;
                            FUN_100a16b56(lVar31);
                          }
                          else {
                            *(undefined4 *)(local_2878 + 0x20) = 1;
                            FUN_100a16b56();
                          }
                          lVar31 = *(long *)(*(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) +
                                                      (ulong)(*(uint *)(local_2878 + 0x24) >> 4) * 8
                                                      ) + 0x268 +
                                            (ulong)(*(uint *)(local_2878 + 0x24) & 0xf) * 0x2b8);
                          if (((lVar31 != 0) && (*(char *)(lVar31 + 0x159) != '\0')) &&
                             ((lVar31 = *(long *)(lVar31 + 0x150), lVar31 != 0 &&
                              (DAT_1014b3828 != 0)))) {
                            local_2978 = CONCAT44(uStack_638._4_4_ * 20.0,(float)uStack_638 * 20.0);
                            local_2970 = CONCAT44(0x3f800000,(float)local_630 * 20.0);
                            local_2b68 = local_2840;
                            local_2b60 = (undefined4)local_2838;
                            local_2b5c = 0x3f800000;
                            FUN_1007c2f90(lVar31);
                            (**(code **)(*(long *)(lVar31 + 0x150) + 200))
                                      (lVar31 + 0x150,&local_2978,&local_2b68);
                          }
                        }
                      }
                    }
                    else {
                      *(undefined4 *)(local_2878 + 0x20) = 1;
                      local_29d8 = (float)CONCAT71((int7)(uVar38 >> 8),1);
                      FUN_100a16b56();
                    }
                  }
                  if (DAT_101464ca8 == 1) {
                    lVar31 = CONCAT44(local_29a8._4_4_,(float)local_29a8);
                    fVar45 = local_2928;
                  }
                  else {
                    DAT_10145d678 = -1;
                    _DAT_10145d638 = (long)(int)local_2c78[0];
                    _DAT_10145d640 = (long)local_2928;
                    _DAT_10145d648 = (long)(int)*param_7;
                    uVar12 = *(undefined8 *)local_28e0;
                    iVar36 = (int)((ulong)uVar12 >> 0x20);
                    auVar51._8_4_ = iVar36;
                    auVar51._0_8_ = uVar12;
                    auVar51._12_4_ = iVar36 >> 0x1f;
                    _DAT_10145d658 = auVar51._8_8_;
                    _DAT_10145d650 = (long)(int)uVar12;
                    local_29c8._0_8_ = lVar37;
                    if (local_2878 == 0) {
                      _DAT_10145d660 = -1;
                      _DAT_10145d668 = 0;
                    }
                    else {
                      if ((long)*(int *)(local_2878 + 0x2048) < 0) {
                        _DAT_10145d660 = -1;
                        uVar38 = 0;
                      }
                      else {
                        bVar42 = *(char *)(DAT_1028261e8 + 0xcb0 +
                                          (long)*(int *)(local_2878 + 0x2048) * 0xd28) != '\n';
                        puVar29 = (ulong *)(local_2878 + 0x2050);
                        if (!bVar42) {
                          puVar29 = (ulong *)(local_2878 + 0x2048);
                        }
                        _DAT_10145d660 = (long)(int)*puVar29;
                        if (bVar42) {
                          uVar38 = *(ulong *)(local_2878 + 0x2050) & 0xffffffff00000000;
                        }
                        else {
                          uVar38 = *(ulong *)(local_2878 + 0x2048) & 0xffffffff00000000;
                        }
                      }
                      _DAT_10145d668 = (long)uVar38 >> 0x20;
                    }
                    _DAT_10145dbb0 = local_2ad0;
                    _DAT_10145dba8 = local_2ad8;
                    _DAT_10145dba0 = local_2ae0;
                    _DAT_10145db98 = local_2ae8;
                    _DAT_10145db90 = local_2af0;
                    _DAT_10145db88 = local_2af8;
                    _DAT_10145db80 = local_2b00;
                    _DAT_10145db78 = local_2b08;
                    _DAT_10145dbe8 = (float)(int)*param_7;
                    if (*(int *)(local_2918 + 0x100 + (long)local_29e8 * 0x118) < 1) {
LAB_100a42dd1:
                      fVar45 = local_2928;
                    }
                    else {
                      piVar27 = (int *)(local_2918 + 0x100 + (long)local_29e8 * 0x118);
                      lVar21 = 0;
                      lVar31 = 0;
                      do {
                        FUN_100ae6ea2(*(long *)(piVar27 + 2) + lVar21,0xffffffd6);
                        lVar31 = lVar31 + 1;
                        lVar21 = lVar21 + 0xc0;
                      } while (lVar31 < *piVar27);
                      param_7 = local_28b8;
                      if (DAT_10145d678 < 0) goto LAB_100a42dd1;
                      fVar45 = (float)DAT_10145d678;
                    }
                    lVar31 = CONCAT44(local_29a8._4_4_,(float)local_29a8);
                    lVar37 = local_29c8._0_8_;
                  }
                  fVar45 = *(float *)(lVar31 + 0x274 + lVar37) - fVar45;
                  *(float *)(lVar31 + 0x274 + lVar37) = fVar45;
                  if ((fVar45 <= 0.0) &&
                     (lVar31 = *(long *)(CONCAT44(local_29a8._4_4_,(float)local_29a8) + 0x268 +
                                        lVar37),
                     *(long *)(lVar31 + 0x140) != *(long *)(lVar31 + 0x138))) {
                    local_29b8 = (long *)(CONCAT44(local_29a8._4_4_,(float)local_29a8) + 0x268 +
                                         lVar37);
                    uVar38 = 0;
                    do {
                      plVar14 = *(long **)(*(long *)(lVar31 + 0x138) + uVar38 * 8);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,2);
                      local_2870 = (undefined **)CONCAT71(local_2870._1_7_,1);
                      (**(code **)(*plVar14 + 0x88))(plVar14,&local_648,&local_2870);
                      uVar38 = uVar38 + 1;
                      lVar31 = *local_29b8;
                    } while (uVar38 < (ulong)(*(long *)(lVar31 + 0x140) - *(long *)(lVar31 + 0x138)
                                             >> 3));
                  }
                  pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
                  local_29a8 = (float *)((long)pfVar13 + lVar37 + 0x274);
                  plVar14 = (long *)((long)local_29e8 * 0x118);
                  psVar28 = (short *)(local_2918 + 0x98 + (long)plVar14);
                  if ((DAT_101464ca8 | 1) == 3) {
                    if (*psVar28 < 0) {
                      lVar31 = (long)*(int *)(*(long *)(local_2880[5] + (ulong)(*param_7 >> 4) * 8)
                                              + 0x3c + (ulong)(*param_7 & 0xf) * 0x94a0);
                      if (-1 < lVar31) {
                        if ((&DAT_101846f28)[lVar31 * 0x40f2] == 2) {
                          uVar38 = (ulong)local_2868 >> 0x10;
                          local_2650 = 0xbff0000000000000;
                          local_2654 = 0;
                          local_265c = 0;
                          local_2664 = 0;
                          local_2870 = (undefined **)(ulong)DAT_10145c420;
                          DAT_10145c420 = DAT_10145c420 + 1;
                          local_2ab0 = (int)*local_29a8;
                          local_29f0 = CONCAT44(local_29f0._4_4_,(uint)(byte)local_28f0[0x18]);
                          local_2868 = (undefined8 *)CONCAT62((uint6)uVar38 & 0xffff,0x30);
                          local_58 = &local_640;
                          local_648 = (undefined **)0x2ee000000000;
                          local_60 = (void *)0x0;
                          local_48 = 0;
                          local_50 = 0;
                          local_29e8 = psVar28;
                          local_29b8 = plVar14;
                          FUN_1008e7a92(&local_648,local_2c78,&DAT_100b4d994,&DAT_100b4d998);
                          FUN_1008e7a92(&local_648,param_7,&DAT_100b4d964,&DAT_100b4d968);
                          FUN_1008ed268(&local_648,&local_2b08,&DAT_100b4da1c,&DAT_100b4da20,
                                        &DAT_100b4da24,&DAT_100b4da10,&DAT_100b4da14,&DAT_100b4da18)
                          ;
                          local_2978._0_4_ = 0xe;
                          local_2b68._0_4_ = 0xfffffc18;
                          FUN_1008e7a92(&local_648,&local_2ab0);
                          local_2978 = CONCAT44(local_2978._4_4_,1);
                          local_2b68 = (ulong)local_2b68._4_4_ << 0x20;
                          FUN_1008e7a92(&local_648,&local_29f0);
                          FUN_10091a282(&local_2870,&local_648);
                          if (local_60 != (void *)0x0) {
                            operator_delete(local_60);
                            local_60 = (void *)0x0;
                          }
                          lVar31 = 0x10520;
                          do {
                            FUN_10090a00e((long)&DAT_101846dd0 + lVar31,&local_2870);
                            lVar31 = lVar31 + 0x103c8;
                          } while (lVar31 != 0xfdb2a8);
                          psVar28 = local_29e8;
                          plVar14 = local_29b8;
                          param_7 = local_28b8;
                          pfVar13 = local_29a8;
                        }
                      }
                    }
                  }
                  if (*psVar28 < 0) {
                    if ((((byte)local_28f0[0x18] == 0) && (uVar17 = *param_7, -1 < (int)uVar17)) &&
                       ((int)uVar17 < *(int *)((long)local_2880 + 0xc))) {
                      lVar31 = *(long *)(local_2880[5] + (ulong)(uVar17 >> 4) * 8);
                      lVar21 = (ulong)(uVar17 & 0xf) * 0x94a0;
                      if (*(int *)(lVar31 + 8 + lVar21) != 0) {
                        iVar36 = *(int *)(lVar31 + 0x3c + lVar21);
                        if (((-1 < (long)iVar36) && ((&DAT_101846f28)[(long)iVar36 * 0x40f2] == 2))
                           && (iVar36 == DAT_101846ec0)) {
                          _DAT_1028220b8 = (&DAT_101843d90)[DAT_1028220b0] + 200000;
                        }
                      }
                    }
                    if (*local_29a8 <= 0.0) {
                      _DAT_10145d638 = (long)(int)local_2c78[0];
                      _DAT_10145d640 = (long)(int)*param_7;
                      if (0 < *(int *)(local_2918 + 0x100 + (long)plVar14)) {
                        piVar27 = (int *)(local_2918 + 0x100 + (long)plVar14);
                        lVar21 = 0;
                        lVar31 = 0;
                        local_29a8 = pfVar13;
                        do {
                          FUN_100ae6ea2(*(long *)(piVar27 + 2) + lVar21,0xffffffd5);
                          lVar31 = lVar31 + 1;
                          lVar21 = lVar21 + 0xc0;
                          pfVar13 = local_29a8;
                        } while (lVar31 < *piVar27);
                      }
                    }
                  }
                  cVar9 = (char)((uint)local_2a38._0_4_ >> 0xf);
                  cVar16 = SUB41(local_29d8,0);
                  goto LAB_100a42502;
                }
              }
            }
          }
          cVar9 = '\0';
          goto LAB_100a42500;
        }
        cVar9 = '\0';
        cVar16 = '\0';
      }
LAB_100a42502:
      if (local_2878 != 0) {
        if (cVar16 != '\0') {
          uVar11 = 2;
        }
        if (uVar11 - 3 < 2) {
          if (cVar16 != '\x01') {
            local_29a8 = pfVar13;
            FUN_100a168e8(local_2878,&local_2a28);
            pfVar13 = local_29a8;
          }
        }
        goto LAB_100a42555;
      }
      uVar11 = 3;
      if (cVar9 == '\0') goto LAB_100a42555;
      local_28a0[4] = 0;
    }
  }
  uVar11 = uVar33;
LAB_100a42555:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
    local_29a8 = pfVar13;
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return uVar11;
code_r0x000100a40e1c:
  lVar21 = lVar21 + 1;
  puVar26 = puVar26 + 0x30;
  if (lVar31 <= lVar21) goto LAB_100a4126f;
  goto LAB_100a40de4;
}

