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
  undefined8 extraout_RAX;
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
  double dVar29;
  ulong *puVar30;
  ulong uVar31;
  long lVar32;
  undefined8 **ppuVar33;
  uint uVar34;
  ulong uVar35;
  int iVar36;
  int iVar37;
  long lVar38;
  ulong uVar39;
  undefined4 *puVar40;
  int *piVar41;
  uint *puVar42;
  bool bVar43;
  bool bVar44;
  byte bVar45;
  float fVar46;
  undefined4 uVar48;
  float fVar47;
  float fVar53;
  undefined1 auVar49 [12];
  undefined1 auVar50 [12];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  float fVar54;
  float fVar55;
  undefined8 extraout_XMM1_Qa_06;
  float fVar59;
  undefined8 extraout_XMM1_Qa_07;
  undefined8 extraout_XMM1_Qa_08;
  undefined8 extraout_XMM1_Qa_09;
  undefined8 extraout_XMM1_Qa_10;
  undefined8 extraout_XMM1_Qa_11;
  undefined8 extraout_XMM1_Qa_12;
  undefined8 extraout_XMM1_Qa_13;
  undefined8 extraout_XMM1_Qa_14;
  undefined8 extraout_XMM1_Qa_15;
  undefined8 extraout_XMM1_Qa_16;
  undefined8 extraout_XMM1_Qa_17;
  undefined8 extraout_XMM1_Qa_18;
  undefined8 extraout_XMM1_Qa_19;
  undefined8 extraout_XMM1_Qa_20;
  undefined8 extraout_XMM1_Qa_21;
  undefined8 extraout_XMM1_Qa_22;
  undefined8 extraout_XMM1_Qa_23;
  undefined8 extraout_XMM1_Qa_24;
  undefined8 extraout_XMM1_Qa_25;
  undefined8 extraout_XMM1_Qa_26;
  undefined8 extraout_XMM1_Qa_27;
  undefined8 extraout_XMM1_Qa_28;
  undefined8 extraout_XMM1_Qa_29;
  undefined8 extraout_XMM1_Qa_30;
  undefined8 extraout_XMM1_Qa_31;
  undefined8 extraout_XMM1_Qa_32;
  undefined8 extraout_XMM1_Qa_33;
  int extraout_XMM1_Db;
  float in_XMM1_Dc;
  float extraout_XMM1_Dc;
  undefined4 in_XMM1_Dd;
  undefined8 extraout_XMM1_Qb;
  undefined4 extraout_XMM1_Dd;
  undefined1 auVar56 [16];
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qb_00;
  undefined1 auVar57 [16];
  undefined8 extraout_XMM1_Qa_00;
  undefined8 extraout_XMM1_Qa_01;
  undefined8 extraout_XMM1_Qa_02;
  undefined8 extraout_XMM1_Qa_03;
  undefined8 extraout_XMM1_Qa_04;
  undefined8 extraout_XMM1_Qa_05;
  undefined8 extraout_XMM1_Qb_01;
  undefined8 extraout_XMM1_Qb_02;
  undefined8 extraout_XMM1_Qb_03;
  undefined8 extraout_XMM1_Qb_04;
  undefined8 extraout_XMM1_Qb_05;
  undefined8 extraout_XMM1_Qb_06;
  undefined1 auVar58 [16];
  undefined8 extraout_XMM1_Qb_07;
  undefined8 extraout_XMM1_Qb_08;
  undefined8 extraout_XMM1_Qb_09;
  undefined8 extraout_XMM1_Qb_10;
  undefined8 extraout_XMM1_Qb_11;
  undefined8 extraout_XMM1_Qb_12;
  undefined8 extraout_XMM1_Qb_13;
  undefined8 extraout_XMM1_Qb_14;
  undefined8 extraout_XMM1_Qb_15;
  undefined8 extraout_XMM1_Qb_16;
  undefined8 extraout_XMM1_Qb_17;
  undefined8 extraout_XMM1_Qb_18;
  undefined8 extraout_XMM1_Qb_19;
  undefined8 extraout_XMM1_Qb_20;
  undefined8 extraout_XMM1_Qb_21;
  undefined8 extraout_XMM1_Qb_22;
  undefined8 extraout_XMM1_Qb_23;
  undefined8 extraout_XMM1_Qb_24;
  undefined8 extraout_XMM1_Qb_25;
  undefined8 extraout_XMM1_Qb_26;
  undefined8 extraout_XMM1_Qb_27;
  undefined8 extraout_XMM1_Qb_28;
  undefined8 extraout_XMM1_Qb_29;
  undefined8 extraout_XMM1_Qb_30;
  undefined8 extraout_XMM1_Qb_31;
  undefined8 extraout_XMM1_Qb_32;
  undefined8 extraout_XMM1_Qb_33;
  undefined8 extraout_XMM1_Qb_34;
  float fVar60;
  float fVar61;
  float fVar65;
  float in_XMM2_Dc;
  float in_XMM2_Dd;
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  float fVar66;
  undefined1 auVar67 [16];
  float in_XMM4_Dc;
  float in_XMM4_Dd;
  float fVar68;
  float fVar69;
  undefined1 auVar70 [16];
  two_doubles tVar71;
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
  double local_2c58;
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
  float local_2b60;
  undefined4 local_2b5c;
  float local_2b58;
  float local_2b54;
  float local_2b50;
  float local_2b48;
  float local_2b44;
  float local_2b40;
  undefined8 local_2b38;
  float local_2b30;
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
  double local_2998;
  undefined8 uStack_2990;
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
  
  fVar53 = (float)((ulong)param_5 >> 0x20);
  fVar46 = (float)param_5;
  fVar54 = (float)((ulong)param_3 >> 0x20);
  iVar24 = (int)((ulong)param_2 >> 0x20);
  pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
  bVar45 = 0;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_12 = 0x3f800000;
  local_2bf8[0] = 0x8ffffffff;
  local_2bf8[1] = 0x5f5e100ffffffff;
  local_2bf8[2] = 0xfa0a1f0005f5e100;
  local_2be0 = 0xfa0a1f00;
  uVar39 = 0;
  local_2bc0 = 0;
  local_2bb8 = 0;
  local_2bc8 = 0;
  local_2bd0 = 0;
  local_2bd8 = 0;
  local_2c00 = &PTR_FUN_1012c2418;
  bVar43 = *param_11 == 0;
  local_2934 = (uint)bVar43;
  iVar37 = *param_8;
  if (-1 < (long)iVar37) {
    if ((*(byte *)(DAT_1028261e8 + 0xcbe + (long)iVar37 * 0xd28) & 0x20) == 0) {
      uVar39 = 0;
    }
    else {
      uVar39 = 1;
      if (*param_11 == 3) {
        local_2934 = 1;
        bVar43 = true;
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
      iVar37 = *local_28e0;
      iVar24 = extraout_XMM1_Db;
      in_XMM1_Dc = extraout_XMM1_Dc;
      in_XMM1_Dd = extraout_XMM1_Dd;
    }
    if (iVar37 < 0) {
      local_2a18 = 0.15;
      iStack_2a14 = 0;
      fStack_2a10 = 0.0;
      uStack_2a0c = 0;
    }
    else {
      uVar11 = *param_7;
      local_2a18 = 0.0;
      if ((-1 < (int)uVar11) && ((int)uVar11 < *(int *)(DAT_1018450c8 + 0xc))) {
        lVar32 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar11 >> 4) * 8);
        lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
        if (*(int *)(lVar32 + 8 + lVar21) != 0) {
          local_2a18 = *(float *)(lVar32 + 0x2c4 + lVar21);
        }
      }
      local_2a18 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)iVar37 * 0xd28) * 0.01 + local_2a18
      ;
      iStack_2a14 = iVar24;
      fStack_2a10 = in_XMM1_Dc;
      uStack_2a0c = in_XMM1_Dd;
    }
    fVar46 = 0.0;
    if (bVar43) {
      fVar46 = 0.0;
      if (0.0 <= local_2a18 + -1.0) {
        fVar46 = local_2a18 + -1.0;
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
    fVar53 = (float)*(undefined8 *)(param_11 + 0xc);
    fVar54 = (float)((ulong)*(undefined8 *)(param_11 + 0xc) >> 0x20);
    local_29d8 = (float)*(undefined8 *)(param_11 + 0x14);
    local_2d18 = local_2a18 * fVar53 + local_29d8;
    fStack_29d4 = (float)((ulong)*(undefined8 *)(param_11 + 0x14) >> 0x20);
    fStack_2d14 = local_2a18 * fVar54 + fStack_29d4;
    local_2d08 = local_2a18 * (float)param_11[0xe] + (float)param_11[0x16];
    local_29e8 = (short *)CONCAT44(fVar46,fVar46);
    fStack_29e0 = 0.0;
    fStack_29dc = 0.0;
    local_2898 = (float *)(ulong)(uint)fVar46;
    uStack_2890 = 0;
    local_29d8 = fVar53 * fVar46 + local_29d8;
    fStack_29d4 = fVar54 * fVar46 + fStack_29d4;
    fStack_29d0 = 0.0;
    fStack_29cc = 0.0;
    local_29c8 = ZEXT416((uint)((float)param_11[0xe] * fVar46 + (float)param_11[0x16]));
    local_29a8._0_4_ = local_2c48 - local_2d18;
    local_29a8._4_4_ = fStack_2c44 - fStack_2d14;
    fStack_29a0 = fStack_2c40 - (fStack_2a10 * 0.0 + 0.0);
    fStack_299c = fStack_2c3c - (fStack_2a10 * 0.0 + 0.0);
    auVar62._4_4_ = iStack_2a14;
    auVar62._0_4_ = local_2c38;
    auVar62._8_4_ = fStack_2a10;
    auVar62._12_4_ = uStack_2a0c;
    local_2c28._4_12_ = auVar62._4_12_;
    local_2c28._0_4_ = local_2c38 - local_2d08;
    local_2980 = SQRT((float)local_2c28._0_4_ * (float)local_2c28._0_4_ +
                      local_29a8._4_4_ * local_29a8._4_4_ + (float)local_29a8 * (float)local_29a8);
    local_29b8 = (long *)CONCAT44(local_29b8._4_4_,local_2980 / 0.05);
    local_2a50 = uVar39;
    fVar54 = (float)_floorf();
    fVar60 = local_29b8._0_4_ - fVar54;
    local_2bb0 = CONCAT44(fStack_29d4,local_29d8);
    local_2ba8 = local_29c8._0_8_;
    local_2ba0 = CONCAT44(fStack_2c44,local_2c48);
    local_2b98 = CONCAT44(iStack_2c34,local_2c38);
    local_2b70 = 0x3dcccccd;
    (*(code *)local_2c00[0xf])();
    auVar70._4_12_ = local_2a38._4_12_;
    fVar46 = (float)local_29e8 * (float)local_28b8 + (float)local_2918;
    fVar53 = local_29e8._4_4_ * local_28b8._4_4_ + local_2918._4_4_;
    in_XMM4_Dc = fStack_29e0 * (float)uStack_28b0 + (float)uStack_2910;
    in_XMM4_Dd = fStack_29dc * uStack_28b0._4_4_ + uStack_2910._4_4_;
    auVar70._0_4_ = local_2a38._0_4_ * local_2898._0_4_ + local_28a0._0_4_;
    local_2c98 = fVar46 - local_29d8;
    fStack_2c94 = fVar53 - fStack_29d4;
    fStack_2c90 = in_XMM4_Dc - fStack_29d0;
    fStack_2c8c = in_XMM4_Dd - fStack_29cc;
    local_2c88._0_4_ = auVar70._0_4_ - local_29c8._0_4_;
    local_2c88._4_12_ = auVar70._4_12_;
    iVar37 = (int)fVar54 + (uint)(0.5 < fVar60) + 1;
    puVar25 = local_2880;
    auVar67 = local_29c8;
    fVar60 = local_29d8;
    fVar54 = fStack_29d4;
    in_XMM2_Dc = fStack_29d0;
    in_XMM2_Dd = fStack_29cc;
  }
  else {
    local_2a50 = uVar39;
    auVar70 = FUN_100a17060(param_9);
    puVar25 = local_2880;
    auVar70._8_8_ = auVar70._8_8_;
    register0x00001248 = extraout_XMM1_Qb;
    if ((long)*(int *)(param_9 + 0x2050) < 0) {
      fVar60 = 0.8;
      fVar54 = 0.0;
      in_XMM2_Dc = 0.0;
      in_XMM2_Dd = 0.0;
    }
    else {
      fVar60 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)*(int *)(param_9 + 0x2050) * 0xd28) *
               0.01;
    }
    auVar67._0_4_ = fVar60 * auVar70._0_4_;
    auVar67._4_4_ = fVar60 * auVar70._4_4_;
    auVar67._8_4_ = in_XMM2_Dc * (float)extraout_XMM0_Qb;
    auVar67._12_4_ = in_XMM2_Dc * (float)((ulong)extraout_XMM0_Qb >> 0x20);
    auVar56._4_12_ = auVar70._12_12_;
    local_2ba0 = CONCAT44((float)((ulong)*(undefined8 *)(param_9 + 0x90) >> 0x20) + auVar67._4_4_,
                          (float)*(undefined8 *)(param_9 + 0x90) + auVar67._0_4_);
    auVar56._0_4_ = auVar70._8_4_ * fVar60 + *(float *)(param_9 + 0x98);
    local_2bb0 = *(undefined8 *)(param_9 + 0xa0);
    local_2ba8 = *(ulong *)(param_9 + 0xa8);
    local_2b98 = auVar56._0_8_;
    local_2b70 = 0x3c23d70a;
    FUN_100900aa4();
    auVar70._8_8_ = extraout_XMM1_Qb_00;
    auVar70._0_8_ = extraout_XMM1_Qa;
    iVar37 = 1;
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
  uVar39 = local_15f0;
  if (param_11[2] == 0) {
    plVar14 = local_2bf8;
    pfVar13 = local_1640;
    for (lVar32 = 9; lVar32 != 0; lVar32 = lVar32 + -1) {
      *(long *)pfVar13 = *plVar14;
      plVar14 = plVar14 + (ulong)bVar45 * -2 + 1;
      pfVar13 = pfVar13 + ((ulong)bVar45 * -2 + 1) * 2;
    }
    local_1648 = &PTR_FUN_1012c2418;
    local_15f8 = local_2bb0;
    local_15f0 = local_2ba8;
    uVar39 = local_15f0;
    local_15e8 = local_2ba0;
    local_15e0 = local_2b98;
    uVar35 = local_15e0;
    local_15d8 = local_2b90;
    local_15d0 = local_2b88;
    local_15c8 = local_2b80;
    local_15c0 = local_2b78;
    local_15b8 = 0;
    local_29e8 = (short *)CONCAT44(fVar53,fVar46);
    local_2a38 = auVar70;
    fStack_29e0 = in_XMM4_Dc;
    fStack_29dc = in_XMM4_Dd;
    local_29d8 = fVar60;
    fStack_29d4 = fVar54;
    fStack_29d0 = in_XMM2_Dc;
    fStack_29cc = in_XMM2_Dd;
    local_29c8 = auVar67;
    if (param_9 == 0) {
      iVar24 = *param_11;
      if ((iVar24 != 0) && (((char)local_2a50 == '\0' || (iVar24 != 3)))) {
        fVar47 = (float)local_2ba0 - (float)local_2bb0;
        fVar59 = (float)((ulong)local_2bb0 >> 0x20);
        fVar55 = (float)((ulong)local_2ba0 >> 0x20) - fVar59;
        local_15f0._0_4_ = (float)local_2ba8;
        local_15e0._0_4_ = (float)local_2b98;
        local_15e0._0_4_ = (float)local_15e0 - (float)local_15f0;
        fVar61 = SQRT((float)local_15e0 * (float)local_15e0 + fVar55 * fVar55 + fVar47 * fVar47);
        if (fVar61 <= 1e-10) {
          fVar65 = 0.0;
          fVar47 = 0.0;
          fVar55 = 1.0;
        }
        else {
          fVar65 = 1.0 / fVar61;
          fVar47 = fVar47 * fVar65;
          fVar55 = fVar55 * fVar65;
          fVar65 = (float)local_15e0 * fVar65;
        }
        uVar11 = *param_7;
        local_15e0 = uVar35;
        if ((-1 < (int)uVar11) && ((int)uVar11 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar32 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar11 >> 4) * 8);
          lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
          iVar36 = *(int *)(lVar32 + 8 + lVar21);
          if (iVar36 == 0) {
            fVar66 = 1.0;
          }
          else {
            fVar66 = *(float *)(lVar32 + 0x844 + lVar21);
          }
          if (0.4 < fVar61) {
            if (iVar24 == 3) {
              fVar69 = *(float *)(&DAT_100b4d608 + (local_2a50 & 0xff) * 4);
            }
            else {
              fVar69 = 0.8;
            }
            if (((fVar66 < fVar69) && (iVar36 != 0)) && (0.4 < fVar66)) {
              fVar61 = fVar61 + -0.3;
              local_15e8 = CONCAT44(fVar59 + fVar61 * fVar55,(float)local_2bb0 + fVar61 * fVar47);
              local_15e0 = (ulong)(uint)((float)local_15f0 + fVar61 * fVar65);
              local_2648 = (ulong)local_2648._1_7_ << 8;
              local_15f0 = uVar39;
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
      fVar46 = (float)local_29e8;
      fVar53 = local_29e8._4_4_;
      if (iVar24 != 0) goto LAB_100a3e3b9;
      local_29f8 = 1e+06;
    }
    else {
      if ((*(byte *)(local_2aa0 + 0xe) & 2) != 0) {
        lVar32 = *(long *)(local_2aa0 + 0x28);
        if (*(long *)(local_2aa0 + 0x28) == 0) {
          lVar32 = local_2aa0;
        }
        for (plVar18 = DAT_1014b3870; plVar14 = DAT_1014b3878, plVar18 < DAT_1014b3878;
            plVar18 = plVar18 + 1) {
          lVar21 = *plVar18;
          if ((*(long *)(lVar21 + 0x18) == lVar32) && (lVar21 != 0)) {
            if (DAT_1014b3828 != 0) {
              fVar46 = (float)*(undefined8 *)(param_11 + 0x24) -
                       (float)*(undefined8 *)(param_11 + 0x14);
              fVar53 = (float)((ulong)*(undefined8 *)(param_11 + 0x24) >> 0x20) -
                       (float)((ulong)*(undefined8 *)(param_11 + 0x14) >> 0x20);
              local_1640[0] = (float)param_11[0x26] - (float)param_11[0x16];
              fVar54 = SQRT(local_1640[0] * local_1640[0] + fVar53 * fVar53 + fVar46 * fVar46);
              if (fVar54 <= 1e-10) {
                fVar46 = 0.0;
                fVar53 = 1.0;
                local_1640[0] = 0.0;
              }
              else {
                fVar54 = 1.0 / fVar54;
                fVar46 = fVar46 * fVar54;
                fVar53 = fVar53 * fVar54;
                local_1640[0] = local_1640[0] * fVar54;
              }
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              fVar54 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 10.0 + 30.0;
              local_1640[0] = fVar54 * local_1640[0];
              local_1648 = (undefined **)CONCAT44(fVar53 * fVar54,fVar46 * fVar54);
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
      fVar46 = (float)local_29e8;
      fVar53 = local_29e8._4_4_;
LAB_100a3e3b9:
      local_29f8 = (local_2a20 - (float)local_2ba8) * (local_2a20 - (float)local_2ba8) +
                   (fStack_2a24 - local_2bb0._4_4_) * (fStack_2a24 - local_2bb0._4_4_) +
                   (local_2a28 - (float)local_2bb0) * (local_2a28 - (float)local_2bb0);
    }
    auVar70 = local_2a38;
    auVar67 = local_29c8;
    in_XMM4_Dc = fStack_29e0;
    in_XMM4_Dd = fStack_29dc;
    fVar60 = local_29d8;
    fVar54 = fStack_29d4;
    in_XMM2_Dc = fStack_29d0;
    in_XMM2_Dd = fStack_29cc;
  }
  else {
LAB_100a3e1ff:
    local_15f0 = uVar39;
    local_29f8 = 1e+06;
    plVar14 = (long *)0x0;
    local_2ac8 = 0;
  }
  iVar24 = param_11[2];
  dVar29 = 0.0;
  local_28b8 = param_7;
  local_28a0 = param_11;
  if ((param_9 == 0 & (byte)plVar14) == 0) {
    uVar34 = 0;
    local_29f4 = iVar37;
    uVar11 = 0;
    if (iVar24 == 0) {
      local_29e8 = (short *)CONCAT44(fVar53,fVar46);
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
      local_2a38 = auVar70;
      fStack_29e0 = in_XMM4_Dc;
      fStack_29dc = in_XMM4_Dd;
      local_29d8 = fVar60;
      fStack_29d4 = fVar54;
      fStack_29d0 = in_XMM2_Dc;
      fStack_29cc = in_XMM2_Dd;
      local_29c8 = auVar67;
      FUN_100a439a4(puVar25);
      local_2cc0 = plVar14;
      if (local_2c60 == 0) {
LAB_100a421cb:
        local_2998 = 0.0;
        auVar7._12_4_ = 0;
        auVar7._0_12_ = local_2b28._4_12_;
        local_2b28 = auVar7 << 0x20;
        uVar34 = 0;
      }
      else {
        local_29b8 = (long *)CONCAT44(local_29b8._4_4_,local_29b8._0_4_ * local_29b8._0_4_);
        local_2918 = 0;
        do {
          lVar32 = *(long *)(local_2c60 + 8);
          uVar11 = *(uint *)(lVar32 + 0xc);
          uVar34 = *param_7;
          if (((uVar11 != uVar34) &&
              (((int)uVar34 < 0 ||
               (uVar11 != *(uint *)(*(long *)(local_2880[5] + (ulong)(uVar34 >> 4) * 8) + 0x120 +
                                   (ulong)(uVar34 & 0xf) * 0x94a0))))) &&
             ((*(int *)(lVar32 + 0x9364) - 2U < 2 ||
              ((*(int *)(lVar32 + 0x9364) == 4 &&
               ((float)((&DAT_101843d90)[*(int *)(lVar32 + 0x92d0)] - *(long *)(lVar32 + 0x92d8)) /
                100000.0 < 3.0)))))) {
            lVar38 = *(long *)(local_2880[5] + (ulong)(uVar34 >> 4) * 8);
            lVar19 = (ulong)(uVar34 & 0xf) * 0x94a0;
            lVar21 = lVar38 + lVar19;
            if (((-1 < *(int *)(lVar38 + 0x120 + lVar19)) ||
                (((*(int *)(lVar32 + 0x2c) == 1 || (-1 < *(int *)(lVar32 + 0x120))) ||
                 (cVar9 = FUN_100a7c200(lVar21), cVar9 == '\0')))) &&
               ((DAT_101464ca8 == 0 ||
                (((DAT_10145c0f0 != 0 && (*(char *)(DAT_1018450c8 + 0xdbcc) == '\0')) ||
                 (((int)uVar34 < 0 || (cVar9 = FUN_100a738a4(lVar21,lVar32), cVar9 == '\0')))))))) {
              fVar54 = *(float *)(lVar32 + 0x48) - local_2bb0._4_4_;
              fVar46 = *(float *)(lVar32 + 0x44) - (float)local_2bb0;
              fVar53 = *(float *)(lVar32 + 0x4c) - (float)local_2ba8;
              fVar46 = fVar53 * fVar53 + fVar54 * fVar54 + fVar46 * fVar46;
              if (fVar46 < local_29b8._0_4_) {
                iVar37 = (int)local_2918;
                *(uint *)((long)&local_1648 + (long)iVar37 * 4) = uVar11;
                *(float *)((long)&local_2648 + (long)iVar37 * 4) = fVar46;
                local_2918 = (ulong)(iVar37 + 1);
              }
            }
            param_7 = local_28b8;
          }
          FUN_100a43a94(puVar25,local_2c78);
        } while (local_2c60 != 0);
        iVar37 = (int)local_2918;
        if (iVar37 < 1) goto LAB_100a421cb;
        local_29b8 = (long *)(long)iVar37;
        uVar35 = 1;
        uVar39 = 0;
        do {
          uVar1 = uVar39 + 1;
          if ((long)uVar1 < (long)iVar37) {
            fVar46 = *(float *)((long)&local_2648 + uVar39 * 4);
            uVar31 = uVar39 & 0xffffffff;
            uVar20 = uVar35;
            do {
              fVar53 = *(float *)((long)&local_2648 + uVar20 * 4);
              if (fVar46 <= fVar53) {
                if (((fVar53 == fVar46) && (!NAN(fVar53) && !NAN(fVar46))) &&
                   (uVar11 = *(uint *)((long)&local_1648 + uVar20 * 4),
                   *(int *)(*(long *)(local_2880[5] + (ulong)(uVar11 >> 4) * 8) + 0x2c +
                           (ulong)(uVar11 & 0xf) * 0x94a0) == 1)) {
                  uVar31 = uVar20 & 0xffffffff;
                }
              }
              else {
                uVar31 = uVar20 & 0xffffffff;
              }
              iVar24 = (int)uVar31;
              uVar20 = uVar20 + 1;
            } while ((local_2918 & 0xffffffff) != uVar20);
          }
          else {
            fVar46 = *(float *)((long)&local_2648 + uVar39 * 4);
            iVar24 = (int)uVar39;
          }
          uVar48 = *(undefined4 *)((long)&local_1648 + uVar39 * 4);
          lVar32 = (long)iVar24;
          *(undefined4 *)((long)&local_1648 + uVar39 * 4) =
               *(undefined4 *)((long)&local_1648 + lVar32 * 4);
          *(undefined4 *)((long)&local_1648 + lVar32 * 4) = uVar48;
          *(undefined4 *)((long)&local_2648 + uVar39 * 4) =
               *(undefined4 *)((long)&local_2648 + lVar32 * 4);
          *(float *)((long)&local_2648 + lVar32 * 4) = fVar46;
          uVar35 = uVar35 + 1;
          uVar39 = uVar1;
        } while (uVar1 != (local_2918 & 0xffffffff));
        local_2c58 = (double)CONCAT71(local_2c58._1_7_,local_2878 == 0);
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
        fVar46 = local_2a18 - local_2898._0_4_;
        local_2a64 = local_2980 / 0.1;
        fVar53 = fVar46 + -0.15;
        auVar57 = ZEXT416((uint)(local_2980 / 0.15));
        local_2980 = local_2980 / 0.15;
        local_2a18 = fVar46;
        local_2ca8 = (ulong *)(local_2878 + 0x30);
        local_2998 = 0.0;
        auVar6._12_4_ = 0;
        auVar6._0_12_ = local_2b28._4_12_;
        local_2b28 = auVar6 << 0x20;
        uVar39 = 0;
        lVar32 = local_2878;
        do {
          uVar11 = *(uint *)((long)&local_1648 + uVar39 * 4);
          local_2988 = uVar11;
          uVar17 = *param_7;
          if ((-1 < (int)uVar17 & local_2c58._0_1_) == 1) {
            cVar9 = FUN_100a43b20(local_2880,uVar17,uVar11);
            auVar57._8_8_ = extraout_XMM1_Qb_01;
            auVar57._0_8_ = extraout_XMM1_Qa_00;
            if (cVar9 == '\0') goto LAB_100a3e97f;
            fVar54 = *(float *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar17 >> 4) * 8
                                         ) + 0x844 + (ulong)(uVar17 & 0xf) * 0x94a0);
            uVar34 = 0;
            auVar57._0_12_ = ZEXT812(0x3ee66666);
            auVar57._12_4_ = 0;
            if (auVar57._0_4_ <= fVar54) {
              if (fVar54 <= 0.6) goto LAB_100a3e97f;
            }
          }
          else {
LAB_100a3e97f:
            local_2918 = uVar39;
            uVar39 = CONCAT44(0,uVar11 >> 4);
            lVar21 = *(long *)(local_2880[5] + uVar39 * 8);
            lVar38 = (ulong)(uVar11 & 0xf) * 0x94a0;
            pfVar13 = (float *)(lVar21 + lVar38);
            if (*(int *)(lVar21 + 0x2c + lVar38) == 0) {
              uVar34 = 0;
              if (*(long *)(lVar21 + 0xa38 + lVar38) == 0) goto LAB_100a407ca;
              local_2a78._0_8_ = uVar39;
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
              FUN_100a865c8((long)pfVar13,&local_648,-NAN,auVar57._0_4_);
              if (lVar32 == 0) {
                plVar14 = local_2bf8;
                ppuVar33 = &local_2868;
                for (lVar21 = 9; lVar21 != 0; lVar21 = lVar21 + -1) {
                  *ppuVar33 = (undefined8 *)*plVar14;
                  plVar14 = plVar14 + (ulong)bVar45 * -2 + 1;
                  ppuVar33 = ppuVar33 + (ulong)bVar45 * -2 + 1;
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
                auVar57._8_8_ = extraout_XMM1_Qb_06;
                auVar57._0_8_ = extraout_XMM1_Qa_05;
                if ((float)local_2b68 == 0.0) {
                  bVar43 = false;
                }
                else {
                  local_28d8._0_8_ = lVar38;
                  fVar54 = (float)_floorf();
                  auVar57 = ZEXT416((uint)(local_2a64 - fVar54));
                  uVar34 = 0;
                  iVar37 = (uint)(0.5 < local_2a64 - fVar54) + (int)fVar54;
                  if (-1 < iVar37) {
                    local_2a08._0_4_ = (float)(iVar37 + 1);
                    local_28bc = uVar11;
                    do {
                      fVar54 = (float)(int)uVar34 / (float)local_2a08._0_4_;
                      fVar47 = (float)local_29e8 - fVar54 * local_2c98;
                      fVar55 = local_29e8._4_4_ - fVar54 * fStack_2c94;
                      local_2bb0 = CONCAT44(fVar55,fVar47);
                      auVar58._4_12_ = local_2a38._4_12_;
                      auVar58._0_4_ = local_2a38._0_4_ - fVar54 * (float)local_2c88._0_4_;
                      fVar59 = (local_2c48 - (float)local_29a8 * fVar54) - fVar47;
                      fVar61 = (fStack_2c44 - local_29a8._4_4_ * fVar54) - fVar55;
                      fVar65 = (local_2c38 - (float)local_2c28._0_4_ * fVar54) - auVar58._0_4_;
                      fVar66 = SQRT(fVar65 * fVar65 + fVar61 * fVar61 + fVar59 * fVar59);
                      fVar69 = 0.0;
                      fVar54 = 0.0;
                      fVar60 = 1.0;
                      if (1e-10 < fVar66) {
                        fVar66 = 1.0 / fVar66;
                        fVar54 = fVar66 * fVar59;
                        fVar60 = fVar66 * fVar61;
                        fVar69 = fVar66 * fVar65;
                      }
                      auVar63._4_4_ = local_2a38._4_4_;
                      auVar63._0_4_ = auVar58._0_4_;
                      auVar63._8_4_ = local_2a38._8_4_;
                      auVar63._12_4_ = local_2a38._12_4_;
                      auVar64._4_12_ = auVar63._4_12_;
                      auVar64._0_4_ = auVar58._0_4_ + fVar69 * fVar53;
                      local_2ba8 = auVar58._0_8_;
                      local_2ba0 = CONCAT44(fVar60 * fVar53 + fVar55,fVar54 * fVar53 + fVar47);
                      local_2b98 = auVar64._0_8_;
                      (*(code *)local_2c00[0xf])(&local_2c00);
                      local_2b68 = local_2b68 & 0xffffffff00000000;
                      FUN_100aab7c6(&local_648,&local_2c00,1,&local_2978,&local_2b68);
                      auVar57._8_8_ = extraout_XMM1_Qb_07;
                      auVar57._0_8_ = extraout_XMM1_Qa_06;
                    } while (((int)uVar34 < iVar37) &&
                            (uVar34 = uVar34 + 1, (float)local_2b68 == 0.0));
                    uVar34 = (uint)((float)local_2b68 != 0.0);
                    local_2a54 = (float)local_2970;
                    local_2ce8._8_8_ = 0;
                    local_2ce8._0_8_ = local_2978;
                    local_2a60 = (float)local_2960;
                    local_2a5c = local_2968._4_4_;
                    local_2a58 = (float)local_2968;
                    uVar11 = local_28bc;
                  }
                  bVar43 = SUB41(uVar34,0);
                  lVar32 = local_2878;
                  lVar38 = local_28d8._0_8_;
                }
              }
              else {
                local_2870 = (undefined **)((ulong)local_2870 & 0xffffffff00000000);
                FUN_100aab7c6(&local_2c00,&local_648,1,&local_2978,&local_2870);
                auVar57._8_8_ = extraout_XMM1_Qb_02;
                auVar57._0_8_ = extraout_XMM1_Qa_01;
                bVar43 = (int)local_2870 != 0;
                local_2a58 = (float)local_2968;
                local_2a5c = local_2968._4_4_;
                local_2a60 = (float)local_2960;
                local_2ce8._8_8_ = 0;
                local_2ce8._0_8_ = local_2978;
                local_2a54 = (float)local_2970;
              }
              puVar25 = local_2880;
              piVar27 = local_28a0;
              puVar42 = local_28b8;
              uVar34 = 0;
              if (bVar43 == false) goto LAB_100a407ca;
              local_28d8._0_8_ = lVar38;
              local_28bc = uVar11;
              local_2998 = (double)FUN_100a43b9c(local_2880,local_28b8,&local_2988,lVar32,
                                                 &local_2bb0,&local_2ba0,local_28a0,local_2cc8,
                                                 param_12);
              local_648 = (undefined **)((ulong)local_648 & 0xffffffffffffff00);
              FUN_100a3c222(puVar25,local_28e0,lVar32,local_2a48,local_2a40,puVar42,&local_2988,
                            piVar27,&local_648);
              puVar8 = local_28f0;
              *local_28f0 = 0;
              local_28f0[1] = *puVar42;
              if (lVar32 == 0) {
                uVar12 = *(undefined8 *)local_28e0;
                *(undefined8 *)(local_28f0 + 0x14) = uVar12;
                lVar38 = (long)*local_28e0;
                lVar21 = local_28d8._0_8_;
                if (lVar38 < 0) {
                  uVar11 = 2;
                }
                else {
                  if (*local_2a40 == 0) {
                    uVar11 = *(int *)(DAT_1028261e8 + 0xcfc + lVar38 * 0xd28) >> 8;
                  }
                  else {
                    uVar11 = *(uint *)(DAT_1028261e8 + 0xcf8 + lVar38 * 0xd28) >> 8;
                  }
                  uVar11 = uVar11 & 3;
                }
                local_28f0[0x13] = uVar11;
                if (local_2998._0_4_ != 0) {
                  fVar54 = *local_2a48 * 0.02 *
                           *(float *)(&DAT_100b4d610 + (ulong)(uVar11 == 0) * 4);
                  iVar37 = (int)uVar12;
                  if (-1 < iVar37) {
                    lVar32 = (long)iVar37 * 0xd28;
                    uVar39 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar32);
                    if (((uint)uVar39 & 0xff) - 3 < 2) {
                      fVar54 = fVar54 + fVar54;
                    }
                    fVar60 = 0.0;
                    if ((uVar39 >> 0x20 & 1) != 0) {
                      fVar60 = fVar54;
                    }
                    fVar54 = ((*(float *)(DAT_1028261e8 + 0xcec + lVar32) + 4.0) / 5.0) * fVar60;
                  }
                  fVar54 = (float)(~-(uint)(1.25 < (float)piVar27[4]) & (uint)fVar54 |
                                  (uint)(fVar54 * 1.3) & -(uint)(1.25 < (float)piVar27[4]));
                  iVar37 = *piVar27;
                  if (iVar37 == 0) {
                    fVar54 = fVar54 * 0.5;
                  }
                  local_2a08 = ZEXT416((uint)fVar54);
                  lVar32 = local_2880[5];
                  lVar21 = *(long *)(lVar32 + local_2a78._0_8_ * 8) + local_28d8._0_8_;
                  iVar24 = FUN_100a6fa64(lVar21,1);
                  uVar39 = local_2a50;
                  fVar54 = (float)local_2a08._0_4_;
                  if (iVar24 < 0) {
                    iVar24 = FUN_100a6fa64(lVar21,0);
                    fVar60 = 1.0;
                    fVar54 = (float)local_2a08._0_4_;
                    if (-1 < iVar24) goto LAB_100a3f837;
                  }
                  else {
LAB_100a3f837:
                    uVar35 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar24 * 0xd28);
                    fVar60 = *(float *)(DAT_1028261e8 + 0xcec + (long)iVar24 * 0xd28) * 0.2 + 5.0;
                    cVar9 = (char)uVar35;
                    if ((cVar9 != '\a') && ((cVar9 == '\x03' || ((uVar35 & 0xff) == 4)))) {
                      fVar60 = fVar60 * 1.2;
                    }
                  }
                  uVar35 = CONCAT71((int7)((ulong)lVar21 >> 8),_DAT_1014b378c < fVar54 / fVar60);
                  if ((_DAT_1014b378c < fVar54 / fVar60) &&
                     ((((char)uVar39 == '\0' && (iVar37 == 3)) ||
                      ((uVar11 = *local_28b8, -1 < (int)uVar11 &&
                       (-1 < *(int *)(*(long *)(lVar32 + (ulong)(uVar11 >> 4) * 8) + 0x120 +
                                     (ulong)(uVar11 & 0xf) * 0x94a0))))))) {
                    local_28a0[6] = 1;
                    local_2998 = 0.0;
                  }
                  uVar48 = (undefined4)CONCAT71((int7)((ulong)lVar32 >> 8),local_2998._0_4_ == 5);
                  lVar21 = local_28d8._0_8_;
                  lVar32 = local_2878;
                  local_2a50 = uVar39;
                  goto LAB_100a3f90c;
                }
                local_29f0 = FUN_100a6fa64(local_2898,1);
                auVar57._8_8_ = extraout_XMM1_Qb_16;
                auVar57._0_8_ = extraout_XMM1_Qa_15;
                local_2998 = 0.0;
                uVar48 = 0;
                uVar35 = 0;
                lVar38 = local_2908._0_8_;
LAB_100a3f96c:
                bVar43 = SUB84(local_2998,0) == 0;
                bVar44 = (char)uVar35 == '\0';
                local_28e4 = CONCAT31(local_28e4._1_3_,bVar44);
                if (!bVar44) goto LAB_100a3fb7c;
                uVar34 = 0;
                if (SUB84(local_2998,0) != 0) goto LAB_100a3fb7c;
              }
              else {
                auVar70 = FUN_100a17060(lVar32);
                *(undefined1 (*) [16])(puVar8 + 6) = auVar70;
                uVar12 = *(undefined8 *)local_2a98;
                *(undefined8 *)(local_2a90 + 2) = *(undefined8 *)(local_2a98 + 2);
                *(undefined8 *)local_2a90 = uVar12;
                fVar54 = (float)puVar8[10];
                fVar60 = (float)*(undefined8 *)(puVar8 + 0xb);
                fVar47 = (float)((ulong)*(undefined8 *)(puVar8 + 0xb) >> 0x20);
                fVar55 = SQRT(fVar47 * fVar47 + fVar54 * fVar54 + fVar60 * fVar60);
                if (fVar55 <= 1e-10) {
                  puVar8[10] = 0;
                  puVar8[0xb] = 0x3f800000;
                  fVar47 = 0.0;
                }
                else {
                  fVar55 = 1.0 / fVar55;
                  puVar8[10] = (uint)(fVar54 * fVar55);
                  puVar8[0xb] = (uint)(fVar60 * fVar55);
                  fVar47 = fVar47 * fVar55;
                }
                puVar8[0xc] = (uint)fVar47;
                *(undefined8 *)(puVar8 + 0x14) = *(undefined8 *)(lVar32 + 0x2048);
                puVar8[0x13] = *(uint *)(DAT_1028261e8 + 0xcf8 +
                                        (long)*(int *)(lVar32 + 0x2048) * 0xd28) >> 8 & 3;
                uVar35 = 0;
                uVar48 = 0;
                lVar21 = local_28d8._0_8_;
LAB_100a3f90c:
                puVar25 = local_2880;
                local_29f0 = FUN_100a6fa64(local_2898,1);
                piVar41 = local_28a0;
                piVar27 = local_28e0;
                auVar57._8_8_ = extraout_XMM1_Qb_09;
                auVar57._0_8_ = extraout_XMM1_Qa_08;
                iVar37 = SUB84(local_2998,0);
                lVar38 = local_2908._0_8_;
                if (iVar37 == 0) {
LAB_100a3f969:
                  goto LAB_100a3f96c;
                }
                lVar21 = local_28d8._0_8_;
                if (iVar37 == 7) goto LAB_100a3f969;
                if ((-1 < (int)local_29f0) &&
                   (*(char *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_29f0 * 0xd28) == '\a')) {
                  local_28e4 = (uint)uVar35;
                  local_648 = (undefined **)((ulong)local_648 & 0xffffffffffffff00);
                  FUN_100a3c222(puVar25,local_28e0,lVar32,&local_28a4,&local_2934,local_28b8,
                                &local_2988,local_28a0,&local_648);
                  auVar57._8_8_ = extraout_XMM1_Qb_10;
                  auVar57._0_8_ = extraout_XMM1_Qa_09;
                  local_2ab8 = (long)*piVar27;
                  if ((-1 < local_2ab8) &&
                     ((*(byte *)(DAT_1028261e8 + 0xcb3 + local_2ab8 * 0xd28) & 4) != 0)) {
                    local_28a4 = local_28a4 + local_28a4;
                  }
                  uVar11 = *local_28b8;
                  if (-1 < (long)(int)uVar11) {
                    cVar9 = FUN_100a7c200((ulong)(uVar11 & 0xf) * 0x94a0 +
                                          *(long *)(puVar25[5] + (ulong)(uVar11 >> 4) * 8));
                    auVar57._8_8_ = extraout_XMM1_Qb_11;
                    auVar57._0_8_ = extraout_XMM1_Qa_10;
                    if (cVar9 != '\0') {
                      local_28a4 = local_28a4 + local_28a4;
                    }
                  }
                  local_297c = uVar48;
                  if (local_2998._0_4_ == 6) {
                    local_28a4 = local_28a4 * 0.5;
                  }
                  piVar27 = local_2930;
                  if (DAT_101464ca8 != 1) {
                    bVar43 = true;
                    if ((((DAT_101464ca8 != 0) && (DAT_10145c110 != 0)) &&
                        (bVar43 = *(char *)(DAT_1018450c8 + 0xdbcc) != '\0', !bVar43)) &&
                       (-1 < (int)uVar11)) {
                      if ((int)uVar11 < *(int *)(DAT_1018450c8 + 0xc)) {
                        lVar32 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                          (ulong)(uVar11 >> 4) * 8);
                        lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
                        if (*(int *)(lVar32 + 8 + lVar21) != 0) {
                          bVar43 = *(int *)(lVar32 + 0x2a8 + lVar21) == 1;
                          goto LAB_100a40d58;
                        }
                      }
                      bVar43 = false;
                    }
LAB_100a40d58:
                    iVar37 = *(int *)(local_2908._0_8_ + 0xc + local_28d8._0_8_);
                    cVar9 = FUN_100a43b5e(local_2880,uVar11,iVar37);
                    auVar57._8_8_ = extraout_XMM1_Qb_25;
                    auVar57._0_8_ = extraout_XMM1_Qa_24;
                    if (cVar9 == '\0') {
                      piVar27 = local_2930;
                      if (bVar43) goto LAB_100a41c39;
                    }
                    lVar32 = (long)*(int *)(DAT_1028261e8 + 0xd10 + (long)(int)local_29f0 * 0xd28);
                    if (0 < lVar32) {
                      local_2ca0 = (long)iVar37;
                      local_2a80 = (int *)(DAT_1028261e8 + 0xd10 + (long)(int)local_29f0 * 0xd28);
                      puVar40 = *(undefined4 **)(local_2a80 + 2);
                      lVar21 = 0;
                      puVar26 = puVar40;
LAB_100a40de4:
                      local_2a08._0_4_ = *puVar26;
                      fVar54 = (float)_floorf();
                      piVar27 = local_2a80;
                      auVar57 = ZEXT416((uint)((float)local_2a08._0_4_ - fVar54));
                      if ((int)fVar54 + (uint)(0.5 < (float)local_2a08._0_4_ - fVar54) != -0x50)
                      goto code_r0x000100a40e1c;
                      DAT_10145d678 = -1;
                      _DAT_10145d638 = local_2ca0;
                      _DAT_10145d648 = (long)(int)local_28a4;
                      _DAT_10145d650 = local_2ab8;
                      if (local_2878 == 0) {
                        iVar37 = -1;
                      }
                      else {
                        iVar37 = *local_2a88;
                      }
                      _DAT_10145d658 = (long)iVar37;
                      lVar21 = 0;
                      lVar32 = 1;
                      _DAT_10145d640 = (long)(int)uVar11;
                      while( true ) {
                        FUN_100ae6ea2((long)puVar40 + lVar21,0xffffffb0);
                        auVar57._8_8_ = extraout_XMM1_Qb_32;
                        auVar57._0_8_ = extraout_XMM1_Qa_31;
                        if (*piVar27 <= lVar32) break;
                        puVar40 = *(undefined4 **)(piVar27 + 2);
                        lVar32 = lVar32 + 1;
                        lVar21 = lVar21 + 0xc0;
                      }
                      if (-1 < DAT_10145d678) {
                        local_28a4 = (float)DAT_10145d678;
                      }
                    }
LAB_100a4126f:
                    lVar32 = (long)*(int *)(local_2908._0_8_ + 0xa04 + local_28d8._0_8_);
                    piVar27 = local_2930;
                    piVar41 = local_28a0;
                    if (((-1 < lVar32) && (-1 < (long)(int)local_2898[lVar32 * 2 + 0x269])) &&
                       ((*(int *)(local_2908._0_8_ + 0xa10 + local_28d8._0_8_) == 0 &&
                        (*(char *)(DAT_1028261e8 + 0xcb0 +
                                  (long)(int)local_2898[lVar32 * 2 + 0x269] * 0xd28) == '\a')))) {
                      iVar36 = (int)local_28a4;
                      pfVar13 = local_2898 + lVar32 * 2 + 0x269;
                      iVar37 = FUN_100946306(pfVar13);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x1a);
                      iVar24 = FUN_1009098b0(DAT_1018450c0,
                                             local_2908._0_8_ + 0x2d0 + local_28d8._0_8_,&local_648,
                                             1);
                      fVar54 = 0.0;
                      if (0.0 <= (float)(iVar36 - iVar37)) {
                        fVar54 = (float)(iVar36 - iVar37);
                      }
                      fVar54 = (float)(int)fVar54 * ((float)iVar24 * -0.08 + 1.0);
                      auVar57 = ZEXT416((uint)fVar54);
                      iVar37 = (int)fVar54;
                      piVar27 = local_2930;
                      piVar41 = local_28a0;
                      if (0 < iVar37) {
                        if (*(char *)(local_2908._0_8_ + 0x9291 + local_28d8._0_8_) == '\0') {
                          uVar11 = ((uint)local_2898[lVar32 * 2 + 0x26a] & 0xffff) - iVar37;
                          if ((int)uVar11 < 0) {
                            uVar11 = 0;
                          }
                          local_2898[lVar32 * 2 + 0x26a] =
                               (float)((uint)local_2898[lVar32 * 2 + 0x26a] & 0xffff0000 | uVar11);
                          if ((short)uVar11 == 0) {
                            iVar37 = *(int *)(local_2908._0_8_ + 0xa04 + local_28d8._0_8_);
                            lVar38 = (long)iVar37;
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
                            piVar41 = (int *)(local_2908._0_8_ + 0xc + local_28d8._0_8_);
                            local_648 = (undefined **)CONCAT44(local_648._4_4_,9);
                            if ((int)*pfVar13 < 0) {
                              uVar11 = 0;
                            }
                            else {
                              uVar11 = (uint)*(byte *)((long)local_2898 + lVar32 * 8 + 0x9ab);
                            }
                            local_2978 = CONCAT44(local_2978._4_4_,uVar11);
                            local_2b68 = CONCAT44(local_2b68._4_4_,(float)_DAT_1014b36ac);
                            uVar11 = FUN_100a18d44(DAT_1018450c8,&local_648,pfVar13,&local_2978,
                                                   &local_2870,piVar41,&local_2b68);
                            lVar32 = *(long *)(*(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) +
                                                        (ulong)(uVar11 >> 4) * 8) + 0x268 +
                                              (ulong)(uVar11 & 0xf) * 0x2b8);
                            if ((lVar32 != 0) && (lVar32 = *(long *)(lVar32 + 0x150), lVar32 != 0))
                            {
                              local_648 = (undefined **)
                                          CONCAT44((float)local_2ce8._4_4_ * 10.0,
                                                   (float)local_2ce8._0_4_ * 10.0);
                              local_640 = (undefined8 *)CONCAT44(0x3f800000,local_2a54 * 10.0);
                              local_2978 = CONCAT44(local_2a5c,local_2a58);
                              local_2970 = CONCAT44(0x3f800000,local_2a60);
                              FUN_1007c2f90(lVar32);
                              (**(code **)(*(long *)(lVar32 + 0x150) + 200))
                                        (lVar32 + 0x150,&local_648,&local_2978);
                            }
                            piVar27 = local_2930;
                            if ((((DAT_101464ca8 == 0) && (-1 < iVar37)) &&
                                ((*(uint *)(DAT_103839480 + 0x130 +
                                           (long)*(int *)(DAT_1018450c8 + 0xc858) * 0x208) & 2) != 0
                                )) && (((iVar37 < 10 && (*piVar41 == *(int *)(DAT_1018450c8 + 0xd0))
                                        ) && ((*(char *)(lVar38 + 0x9f4 + (long)local_2898) != '\0'
                                              && ((-1 < (long)(int)local_2898[lVar38 * 2 + 0x269] &&
                                                  (*(char *)(DAT_1028261e8 + 0xcb0 +
                                                            (long)(int)local_2898
                                                                       [lVar38 * 2 + 0x269] * 0xd28)
                                                   == '\a')))))))) {
                              pfVar13 = local_2898 + lVar38 * 2 + 0x269;
                              if (((uint)local_2898[lVar38 * 2 + 0x26a] & 0xff000000) == 0x1000000)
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
                                  lVar32 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070 +
                                           *(long *)(DAT_1018450c0 + 0x141a8);
                                  if ((*pfVar13 == *(float *)(lVar32 + 0x1008 + lVar38 * 8)) &&
                                     (pfVar13[1] == *(float *)(lVar32 + 0x100c + lVar38 * 8))) {
                                    local_648 = (undefined **)0xffffffff;
                                    FUN_1008db4a0(&local_648,0);
                                    FUN_100a8cd12(DAT_1018450c8,pfVar13,&local_648);
                                  }
                                }
                              }
                              else {
                                DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                                fVar54 = (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                         15817.0;
                                if (((uint)local_2898[lVar38 * 2 + 0x26a] & 0xff000000) == 0x5000000
                                   ) {
                                  if (fVar54 < 0.2) {
                                    FUN_100ab16ee(&local_648,"ui_shield_cracked");
                                    uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                                    local_2978 = CONCAT44(local_2978._4_4_,0xddbbbb);
                                    FUN_100a1fcde(uVar12,&local_2978,0);
                                    if (local_640 != &local_630) {
                                      _free(local_640);
                                    }
                                    lVar32 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070 +
                                             *(long *)(DAT_1018450c0 + 0x141a8);
                                    if ((*pfVar13 == *(float *)(lVar32 + 0x1008 + lVar38 * 8)) &&
                                       (pfVar13[1] == *(float *)(lVar32 + 0x100c + lVar38 * 8))) {
                                      local_648 = *(undefined ***)pfVar13;
                                      FUN_1008db468(&local_648,1);
                                      FUN_100a8cd12(DAT_1018450c8,pfVar13,&local_648);
                                    }
                                    FUN_1008db468(pfVar13,1);
                                    piVar27 = local_2930;
                                  }
                                }
                                else if (fVar54 < 0.2) {
                                  FUN_100ab16ee(&local_648,"ui_shield_deformed");
                                  uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                                  local_2978 = CONCAT44(local_2978._4_4_,0xddbbbb);
                                  FUN_100a1fcde(uVar12,&local_2978,0);
                                  if (local_640 != &local_630) {
                                    _free(local_640);
                                  }
                                  lVar32 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070 +
                                           *(long *)(DAT_1018450c0 + 0x141a8);
                                  if ((*pfVar13 == *(float *)(lVar32 + 0x1008 + lVar38 * 8)) &&
                                     (pfVar13[1] == *(float *)(lVar32 + 0x100c + lVar38 * 8))) {
                                    local_648 = *(undefined ***)pfVar13;
                                    FUN_1008db468(&local_648,5);
                                    FUN_100a8cd12(DAT_1018450c8,pfVar13,&local_648);
                                  }
                                  FUN_1008db468(pfVar13,5);
                                  piVar27 = local_2930;
                                }
                              }
                            }
                            (local_2898 + lVar38 * 2 + 0x269)[0] = -NAN;
                            (local_2898 + lVar38 * 2 + 0x269)[1] = 0.0;
                            *(undefined1 *)(lVar38 + 0x9f4 + (long)local_2898) = 0;
                            uVar48 = FUN_100a8746c();
                            auVar57._8_8_ = extraout_XMM1_Qb_34;
                            auVar57._0_8_ = extraout_XMM1_Qa_33;
                            *(undefined4 *)(local_2908._0_8_ + 0xa30 + local_28d8._0_8_) = uVar48;
                            piVar41 = local_28a0;
                          }
                        }
                      }
                    }
                  }
LAB_100a41c39:
                  lVar32 = local_2878;
                  uVar48 = local_297c;
                  if (local_2878 != 0) {
                    uVar35 = (ulong)local_28e4;
                    if ((long)*piVar27 < 0) {
                      iVar37 = -1;
                    }
                    else {
                      piVar22 = local_2a88;
                      if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*piVar27 * 0xd28) == '\n') {
                        piVar22 = piVar27;
                      }
                      iVar37 = *piVar22;
                    }
                    if ((*(byte *)(DAT_1028261e8 + 0xcb3 + (long)iVar37 * 0xd28) & 1) == 0) {
                      lVar38 = local_2908._0_8_;
                      lVar21 = local_28d8._0_8_;
                      goto LAB_100a3f96c;
                    }
                    local_2a08._0_4_ = local_28a4;
                    local_2ab8 = CONCAT44(local_2ab8._4_4_,DAT_1014b36bc);
                    local_2a80 = (int *)CONCAT44(local_2a80._4_4_,DAT_1014b36c0);
                    iVar37 = FUN_100946306(&local_29f0);
                    auVar57 = ZEXT416((uint)local_2a08._0_4_);
                    if ((float)iVar37 * local_2a80._0_4_ + (float)local_2ab8 <
                        (float)local_2a08._0_4_) {
                      DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                      piVar41[4] = (int)((((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) /
                                          15817.0) * 0.2 + 0.4) * (float)piVar41[4]);
                      local_2998 = 0.0;
                    }
                  }
                  uVar35 = (ulong)local_28e4;
                  lVar38 = local_2908._0_8_;
                  lVar21 = local_28d8._0_8_;
                  goto LAB_100a3f96c;
                }
                bVar43 = iVar37 == 0;
                local_28e4 = CONCAT31(local_28e4._1_3_,(char)uVar35 == '\0');
LAB_100a3fb7c:
                local_2a08[0] = bVar43;
                if ((long)*local_28e0 < 0) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = *(uint *)(DAT_1028261e8 + 0xcb0 + (long)*local_28e0 * 0xd28) >> 0x11 & 1;
                }
                local_297c = uVar48;
                FUN_1009b962a(lVar38 + 0x828 + lVar21,&local_2b0c,local_2cc4);
                pfVar13 = local_2898;
                lVar38 = DAT_1028261e8;
                auVar57._8_8_ = extraout_XMM1_Qb_12;
                auVar57._0_8_ = extraout_XMM1_Qa_11;
                if ((lVar32 == 0) && (local_2b0c < 0)) {
LAB_100a3fc8b:
                  iVar37 = FUN_100a6fa64(local_2898,0);
                  if (*local_28e0 == -1) {
                    local_2978 = CONCAT71(local_2978._1_7_,1);
                    local_648 = (undefined **)CONCAT44(local_648._4_4_,0x6d);
                    local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x6d);
                    FUN_100a83840(pfVar13,&local_2978,&local_648,&local_2870);
                    auVar57._8_8_ = extraout_XMM1_Qb_15;
                    auVar57._0_8_ = extraout_XMM1_Qa_14;
                  }
                  else {
                    if (iVar37 < 0) {
                      cVar9 = '\0';
                    }
                    else {
                      uVar39 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar37 * 0xd28) & 0x40000;
                      cVar9 = (char)(uVar39 >> 0x12);
                      if ((uVar11 != 0) && (uVar39 != 0)) {
                        local_2978 = CONCAT71(local_2978._1_7_,1);
                        local_648 = (undefined **)CONCAT44(local_648._4_4_,0x6e);
                        local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x6e);
                        FUN_100a83840(pfVar13,&local_2978,&local_648,&local_2870);
                        auVar57._8_8_ = extraout_XMM1_Qb_14;
                        auVar57._0_8_ = extraout_XMM1_Qa_13;
                        goto LAB_100a3fe46;
                      }
                    }
                    if ((uVar11 == 0) && (cVar9 == '\0')) {
                      local_2978 = CONCAT71(local_2978._1_7_,1);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x6f);
                      local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x6f);
                      FUN_100a83840(pfVar13,&local_2978,&local_648,&local_2870);
                      auVar57._8_8_ = extraout_XMM1_Qb_17;
                      auVar57._0_8_ = extraout_XMM1_Qa_16;
                    }
                    else {
                      local_2978 = CONCAT71(local_2978._1_7_,1);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x70);
                      local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x70);
                      FUN_100a83840(pfVar13,&local_2978,&local_648,&local_2870);
                      auVar57._8_8_ = extraout_XMM1_Qb_18;
                      auVar57._0_8_ = extraout_XMM1_Qa_17;
                    }
                  }
                }
                else {
                  if (((long)(int)local_29f0 < 0) ||
                     (*(char *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_29f0 * 0xd28) != '\a'))
                  goto LAB_100a3fc8b;
                  if (lVar32 != 0) {
                    iVar37 = *local_2930;
                    lVar32 = (long)iVar37 * 0xd28;
                    uVar39 = *(ulong *)(DAT_1028261e8 + 0xcb8 + lVar32) & 0xff000;
                    if (uVar39 == 0x10000) {
                      *(undefined4 *)(local_2878 + 0x20) = 1;
                      FUN_100a16b56();
                      auVar57._8_8_ = extraout_XMM1_Qb_13;
                      auVar57._0_8_ = extraout_XMM1_Qa_12;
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
                        auVar57._8_8_ = extraout_XMM1_Qb_24;
                        auVar57._0_8_ = extraout_XMM1_Qa_23;
                      }
                      else {
                        if (-1 < iVar37) {
                          piVar27 = local_2a88;
                          if (*(char *)(lVar38 + 0xcb0 + lVar32) == '\n') {
                            piVar27 = local_2930;
                          }
                          if (-1 < (long)*piVar27) {
                            iVar37 = (int)uVar39;
                            if ((((iVar37 == 0x10000) || (iVar37 == 0x70000)) || (iVar37 == 0x80000)
                                ) || ((*(ulong *)(lVar38 + 0xcb8 + (long)*piVar27 * 0xd28) & 0xff000
                                      ) == 0x10000)) {
                              *(undefined4 *)(local_2878 + 0x20) = 1;
                              FUN_100a16b56();
                              auVar57._8_8_ = extraout_XMM1_Qb_19;
                              auVar57._0_8_ = extraout_XMM1_Qa_18;
                            }
                            else {
                              lVar32 = *(long *)(lVar19 + 0x338);
                              if (*(char *)(lVar32 + 0x8c) == '\0') {
                                FUN_1008e1a3c(lVar32);
                              }
                              FUN_1008e1484(&local_2870,lVar21 + 200 + local_28d8._0_8_,
                                            *(long *)(lVar32 + 8) + 0x1be8);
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
                              lVar32 = (long)*(int *)(local_2878 + 0x18) * 0x10;
                              lVar21 = (long)*(int *)(local_2878 + 0x14) * 0x10;
                              uVar12 = *(undefined8 *)(local_2878 + 0xe0 + lVar32);
                              uVar2 = *(undefined8 *)(local_2878 + 0xe0 + lVar21);
                              fVar59 = (*(float *)(local_2878 + 0xe8 + lVar32) -
                                       *(float *)(local_2878 + 0xe8 + lVar21)) * 50.0;
                              fVar47 = ((float)uVar12 - (float)uVar2) * 50.0;
                              fVar55 = ((float)((ulong)uVar12 >> 0x20) -
                                       (float)((ulong)uVar2 >> 0x20)) * 50.0;
                              fVar61 = SQRT(fVar59 * fVar59 + fVar55 * fVar55 + fVar47 * fVar47);
                              local_2858 = 0;
                              local_2a78._0_4_ = fVar61;
                              fVar54 = 0.0;
                              fVar60 = 1.0;
                              if (1e-10 < fVar61) {
                                fVar61 = 1.0 / fVar61;
                                fVar54 = fVar47 * fVar61;
                                fVar60 = fVar55 * fVar61;
                                local_2858 = (ulong)(uint)(fVar59 * fVar61);
                              }
                              local_2860 = CONCAT44(fVar60,fVar54);
                              local_2850 = 0;
                              local_2848 = CONCAT44(local_2848._4_4_,0x3f800000);
                              FUN_100994f1a(&local_2870);
                              FUN_100a19fe2(&local_2978,&local_648,&local_2870);
                              local_2948._4_4_ = local_2948._4_4_ + -0.23;
                              fVar47 = SQRT(local_2948._4_4_ * local_2948._4_4_ +
                                            (float)local_2948 * (float)local_2948 + 0.0);
                              fVar54 = 0.0;
                              fVar60 = 1.0;
                              auVar50 = ZEXT812(0);
                              if (1e-10 < fVar47) {
                                fVar55 = SUB124(ZEXT812(0x3f800000),0) / fVar47;
                                fVar54 = (float)local_2948 * fVar55;
                                fVar60 = local_2948._4_4_ * fVar55;
                                auVar50._4_8_ = SUB128(ZEXT812(0x3f800000),4);
                                auVar50._0_4_ = fVar55 * 0.0;
                              }
                              fVar55 = 0.0;
                              if ((0.0 <= fVar47) && (fVar55 = fVar47, 0.18 < fVar47)) {
                                fVar55 = 0.18;
                              }
                              auVar4._4_8_ = auVar50._4_8_;
                              auVar4._0_4_ = auVar50._0_4_ * fVar55 + 0.0;
                              local_2948 = CONCAT44(fVar60 * fVar55 + 0.23,fVar54 * fVar55 + 0.0);
                              local_2940 = auVar4._0_8_;
                              FUN_100a17102(&local_2b68,local_2878);
                              FUN_1008e1484(&local_2b08,&local_2978,&local_2b68);
                              local_2950 = local_2ae0;
                              local_2958 = local_2ae8;
                              local_2960 = local_2af0;
                              uVar35 = local_2960;
                              local_2968 = local_2af8;
                              uVar39 = local_2968;
                              local_2970 = local_2b00;
                              local_2978 = local_2b08;
                              uVar17 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                              local_2948._0_4_ = (float)local_2ad8;
                              uVar34 = uVar17 * 0x343fd + 0x269ec3;
                              fVar54 = 0.75;
                              if (-1 < (long)*local_2a88) {
                                fVar54 = (float)*(int *)(DAT_1028261e8 + 0xcf0 +
                                                        (long)*local_2a88 * 0xd28) * 0.01 + -0.05;
                              }
                              DAT_1012c4b10 = uVar34 * 0x343fd + 0x269ec3;
                              fVar54 = fVar54 - ((float)local_2a78._0_4_ * 0.0005 +
                                                ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9)
                                                / 15817.0) * 0.01);
                              local_2968._0_4_ = (float)local_2af8;
                              local_2968._4_4_ = (float)(local_2af8 >> 0x20);
                              local_2960._0_4_ = (float)local_2af0;
                              local_2948 = CONCAT44((((float)((uVar34 >> 0x10 & 0x7fff) % 0x3dc9) /
                                                      15817.0 + -0.5) * 0.02 +
                                                    (float)((ulong)local_2ad8 >> 0x20)) -
                                                    local_2968._4_4_ * fVar54,
                                                    (((float)((uVar17 >> 0x10 & 0x7fff) % 0x3dc9) /
                                                      15817.0 + -0.5) * 0.02 + (float)local_2948) -
                                                    (float)local_2968 * fVar54);
                              local_2940._0_4_ = (float)local_2ad0;
                              local_2940 = CONCAT44((int)((ulong)local_2ad0 >> 0x20),
                                                    (float)local_2940 - fVar54 * (float)local_2960);
                              local_2ca8[5] = local_2ae0;
                              local_2ca8[4] = local_2ae8;
                              local_2ca8[3] = local_2af0;
                              local_2ca8[2] = local_2af8;
                              local_2ca8[1] = local_2b00;
                              *local_2ca8 = local_2b08;
                              local_2ca8[7] = local_2940;
                              local_2ca8[6] = local_2948;
                              local_2968 = uVar39;
                              local_2960 = uVar35;
                              FUN_100994f1a();
                              FUN_100a16b56(local_2878);
                              auVar57._8_8_ = extraout_XMM1_Qb_33;
                              auVar57._0_8_ = extraout_XMM1_Qa_32;
                            }
                            goto LAB_100a41049;
                          }
                        }
                        *(undefined4 *)(local_2878 + 0x20) = 1;
                        FUN_100a16b56();
                        auVar57._8_8_ = extraout_XMM1_Qb_27;
                        auVar57._0_8_ = extraout_XMM1_Qa_26;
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
                      uVar39 = *(ulong *)(DAT_1028261e8 + 0xcb0 + (long)(int)local_29f0 * 0xd28) &
                               0x40000;
                      cVar9 = (char)(uVar39 >> 0x12);
                      if ((uVar11 != 0) && (uVar39 != 0)) {
                        local_2978 = CONCAT71(local_2978._1_7_,1);
                        local_648 = (undefined **)CONCAT44(local_648._4_4_,0x71);
                        local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x71);
                        FUN_100a83840(local_2898,&local_2978,&local_648,&local_2870);
                        auVar57._8_8_ = extraout_XMM1_Qb_28;
                        auVar57._0_8_ = extraout_XMM1_Qa_27;
                        goto LAB_100a3fe46;
                      }
                    }
                    if ((uVar11 == 0) && (cVar9 == '\0')) {
                      local_2978 = CONCAT71(local_2978._1_7_,1);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x72);
                      local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x72);
                      FUN_100a83840(local_2898,&local_2978,&local_648,&local_2870);
                      auVar57._8_8_ = extraout_XMM1_Qb_29;
                      auVar57._0_8_ = extraout_XMM1_Qa_28;
                    }
                    else if (cVar9 == '\0') {
                      local_2978 = CONCAT71(local_2978._1_7_,1);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x74);
                      local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x74);
                      FUN_100a83840(local_2898,&local_2978,&local_648,&local_2870);
                      auVar57._8_8_ = extraout_XMM1_Qb_31;
                      auVar57._0_8_ = extraout_XMM1_Qa_30;
                    }
                    else {
                      local_2978 = CONCAT71(local_2978._1_7_,1);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,0x73);
                      local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0x73);
                      FUN_100a83840(local_2898,&local_2978,&local_648,&local_2870);
                      auVar57._8_8_ = extraout_XMM1_Qb_30;
                      auVar57._0_8_ = extraout_XMM1_Qa_29;
                    }
                  }
                }
LAB_100a3fe46:
                piVar27 = local_28a0;
                uVar34 = 0;
                if (local_2a08[0] == '\0') {
                  if ((char)local_297c != '\0') {
                    local_28a0[7] = 1;
                  }
                  fVar54 = *(float *)(&DAT_100b4d560 + (ulong)(local_28f0[0x13] == 2) * 4) *
                           (float)local_28a0[4];
                  if (-1 < (long)(int)local_28f0[0x14]) {
                    lVar32 = (long)(int)local_28f0[0x14] * 0xd28;
                    uVar39 = *(ulong *)(DAT_1028261e8 + 0xcb0 + lVar32);
                    uVar11 = (uint)uVar39 & 0xff;
                    if (uVar11 == 3) {
                      fVar54 = fVar54 * 1.4;
                    }
                    else if (uVar11 == 4) {
                      fVar54 = fVar54 * 1.3;
                    }
                    iVar37 = *local_28a0;
                    if (((uVar39 & 0x20000000000000) == 0) && (iVar37 == 3)) {
                      fVar54 = fVar54 + fVar54;
                    }
                    else if ((iVar37 == 0) || ((iVar37 == 3 && ((uVar39 & 0x20000000000000) != 0))))
                    {
                      fVar54 = 0.0;
                    }
                    fVar54 = (*(float *)(DAT_1028261e8 + 0xcec + lVar32) + 1.0) * 0.5 * fVar54;
                  }
                  fVar60 = (float)local_28a0[5];
                  if (0.5 <= fVar60) {
                    fVar47 = 1.5;
                    if ((0.6 <= fVar60) && (fVar47 = 1.2, fVar60 < 1.1)) {
                      fVar47 = (1.1 - fVar60) * 0.6 + 1.2;
                      goto LAB_100a3ff46;
                    }
LAB_100a3ff98:
                    fVar60 = 2.0;
                    if (fVar47 <= 2.0) {
                      fVar60 = fVar47;
                    }
                  }
                  else {
                    fVar47 = fVar60 + 1.0;
LAB_100a3ff46:
                    fVar60 = 1.0;
                    if (1.0 <= fVar47) goto LAB_100a3ff98;
                  }
                  local_2a78 = ZEXT416(~-(uint)(fVar60 < 1.2) &
                                       (uint)((float)local_28a0[4] * fVar54 * fVar60));
                  iVar37 = FUN_100a6fa64(local_2898,1);
                  if (iVar37 < 0) {
                    iVar37 = FUN_100a6fa64(local_2898,0);
                    fVar54 = 1.0;
                    lVar32 = local_2908._0_8_;
                    if (-1 < iVar37) goto LAB_100a40000;
                  }
                  else {
LAB_100a40000:
                    lVar38 = (long)iVar37 * 0xd28;
                    cVar9 = *(char *)(DAT_1028261e8 + 0xcb0 + lVar38);
                    fVar54 = *(float *)(DAT_1028261e8 + 0xcec + lVar38);
                    lVar32 = local_2908._0_8_;
                    if (cVar9 == '\a') {
                      fVar54 = ((float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar38) * 0.01 * 0.7 +
                               fVar54 * 0.3 + 1.0) * 1.8;
                    }
                    else {
                      fVar60 = 100.0 / (float)*(int *)(DAT_1028261e8 + 0xcd8 + lVar38);
                      fVar54 = (fVar54 + 1.0) * 0.5 * fVar60 * fVar60 * 1.5;
                      if (cVar9 == '\x03') {
                        fVar54 = fVar54 * 1.3;
                      }
                      else if (cVar9 == '\x04') {
                        fVar54 = fVar54 * 1.5;
                      }
                    }
                  }
                  auVar57._4_12_ = local_2a78._4_12_;
                  auVar57._0_4_ = local_2a78._0_4_ / fVar54;
                  bVar43 = 2.0 < auVar57._0_4_ && (local_2998._0_4_ == 5 && piVar27[7] != 0);
                  iVar37 = *(int *)(lVar32 + 0x909c + lVar21);
                  switch(iVar37) {
                  case 0x13f:
                  case 0x140:
                    iVar37 = (uint)bVar43 * 2 + 0x141;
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
                    iVar37 = (uint)bVar43 * 2 + 0x146;
                    break;
                  case 0x149:
                  case 0x14a:
                    iVar37 = (uint)bVar43 * 2 + 0x14b;
                    break;
                  case 0x14e:
                  case 0x14f:
                    iVar37 = (uint)bVar43 * 2 + 0x150;
                    break;
                  case 0x153:
                  case 0x154:
                    iVar37 = (uint)bVar43 * 2 + 0x155;
                    break;
                  case 0x158:
                  case 0x159:
                    iVar37 = (uint)bVar43 * 2 + 0x15a;
                    break;
                  case 0x15d:
                  case 0x15e:
                    iVar37 = (uint)bVar43 * 2 + 0x15f;
                    break;
                  case 0x162:
                  case 0x163:
                    iVar37 = (uint)bVar43 * 2 + 0x164;
                    break;
                  case 0x167:
                  case 0x168:
                    iVar37 = (uint)bVar43 * 2 + 0x169;
                    break;
                  case 0x16c:
                  case 0x16d:
                    iVar37 = (uint)bVar43 * 2 + 0x16e;
                    break;
                  case 0x171:
                  case 0x172:
                    iVar37 = (uint)bVar43 * 2 + 0x173;
                    break;
                  case 0x176:
                  case 0x177:
                    iVar37 = (uint)bVar43 * 2 + 0x178;
                    break;
                  case 0x17b:
                  case 0x17c:
                    iVar37 = (uint)bVar43 * 2 + 0x17d;
                    break;
                  default:
                    if (1 < iVar37 - 0x136U) goto switchD_100a40108_caseD_141;
                    iVar37 = (uint)bVar43 * 2 + 0x138;
                  }
                  local_648 = (undefined **)CONCAT44(local_648._4_4_,iVar37);
                  if (local_2998._0_4_ - 5U < 2) {
                    local_2870 = (undefined **)CONCAT44(local_2870._4_4_,1);
                    FUN_100a764e6(local_2898,&local_2870,&local_648);
                    FUN_100a7766e(local_2898);
                    auVar57._8_8_ = extraout_XMM1_Qb_22;
                    auVar57._0_8_ = extraout_XMM1_Qa_21;
                  }
LAB_100a404d5:
                  uVar34 = SUB84(local_2998,0);
                  lVar21 = local_28d8._0_8_;
                }
                lVar38 = local_2908._0_8_;
                lVar32 = local_2878;
              }
              piVar27 = local_28a0;
              if (uVar34 != 0) goto LAB_100a407ca;
              param_7 = local_28b8;
              if (DAT_101464ca8 != 1) {
                if (lVar32 == 0) {
                  fVar54 = 1.0 - ((float)((ulong)*(undefined8 *)(local_28a0 + 0xd) >> 0x20) *
                                  (float)((ulong)*(undefined8 *)(local_28a0 + 0x1d) >> 0x20) +
                                 (float)local_28a0[0x1c] * (float)local_28a0[0xc] +
                                 (float)*(undefined8 *)(local_28a0 + 0xd) *
                                 (float)*(undefined8 *)(local_28a0 + 0x1d));
                  auVar49 = ZEXT812(0x40000000);
                  if (fVar54 <= auVar49._0_4_) {
                    auVar49._4_8_ = auVar49._4_8_;
                    auVar49._0_4_ = fVar54;
                  }
                  fVar60 = (float)local_29f4;
                  fVar47 = (float)_ceilf(local_2898);
                  auVar57._8_8_ = extraout_XMM1_Qb_23;
                  auVar57._0_8_ = extraout_XMM1_Qa_22;
                  local_29f4 = (int)(fVar47 + *(float *)(&DAT_100b4d4a8 +
                                                        (ulong)(0.0 < fVar60 * (float)(-(uint)(
                                                  fVar54 < 0.0) & 0x3f800000 |
                                                  ~-(uint)(fVar54 < 0.0) &
                                                  (uint)(auVar49._0_4_ + 1.0))) * 4));
                  lVar38 = local_2908._0_8_;
                }
                else {
                }
                puVar25 = local_2880;
                if (local_29f4 < 1) goto LAB_100a407c7;
                piVar41 = (int *)(lVar38 + 0x2c + lVar21);
                local_2908._0_4_ = (float)local_29f4;
                iVar37 = local_29f4;
                do {
                  if ((local_2878 == 0) && (*piVar27 != 0)) {
                    fVar54 = (float)(iVar37 + -1) / (float)local_2908._0_4_;
                    fVar55 = (float)local_29e8 - fVar54 * local_2c98;
                    fVar59 = local_29e8._4_4_ - fVar54 * fStack_2c94;
                    local_2bb0 = CONCAT44(fVar59,fVar55);
                    auVar51._4_12_ = local_2a38._4_12_;
                    fVar47 = local_2a38._0_4_ - fVar54 * (float)local_2c88._0_4_;
                    local_2ba8 = CONCAT44(local_2a38._4_4_,fVar47);
                    fVar61 = (local_2c48 - (float)local_29a8 * fVar54) - fVar55;
                    fVar65 = (fStack_2c44 - local_29a8._4_4_ * fVar54) - fVar59;
                    fVar66 = (local_2c38 - (float)local_2c28._0_4_ * fVar54) - fVar47;
                    fVar68 = SQRT(fVar66 * fVar66 + fVar65 * fVar65 + fVar61 * fVar61);
                    fVar69 = 0.0;
                    fVar54 = 0.0;
                    fVar60 = 1.0;
                    if (1e-10 < fVar68) {
                      fVar68 = 1.0 / fVar68;
                      fVar54 = fVar61 * fVar68;
                      fVar60 = fVar65 * fVar68;
                      fVar69 = fVar66 * fVar68;
                    }
                    auVar51._0_4_ = fVar47 + fVar69 * local_2a18;
                    local_2ba0 = CONCAT44(fVar60 * fVar46 + fVar59,fVar54 * fVar46 + fVar55);
                    local_2b98 = auVar51._0_8_;
                    (*(code *)local_2c00[0xf])(&local_2c00);
                  }
                  bVar10 = FUN_100a83974(local_2898,&local_2c00,&local_2928,&local_2ab0,&local_2984)
                  ;
                  auVar57._4_4_ =
                       (local_2920 - (float)local_2ba8) * (local_2920 - (float)local_2ba8);
                  auVar57._0_4_ =
                       auVar57._4_4_ +
                       (fStack_2924 - local_2bb0._4_4_) * (fStack_2924 - local_2bb0._4_4_) +
                       (local_2928 - (float)local_2bb0) * (local_2928 - (float)local_2bb0);
                  auVar57._8_8_ = 0;
                  if ((auVar57._0_4_ < local_29f8 & bVar10) == 1) {
                    uVar11 = *local_28b8;
                    local_2908 = ZEXT416((uint)local_2928);
                    local_28d8 = ZEXT416((uint)fStack_2924);
                    local_2b28 = ZEXT416((uint)local_2920);
                    if ((int)uVar11 < 0) {
LAB_100a409a1:
                      bVar43 = false;
                      lVar32 = local_2878;
                    }
                    else {
                      lVar32 = *(long *)(puVar25[5] + (ulong)(uVar11 >> 4) * 8);
                      if ((*piVar41 == 0) &&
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
                      uVar34 = DAT_101464ca8;
                      lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
                      bVar43 = true;
                      if (((DAT_101464ca8 != 0) && (DAT_10145c110 != 0)) &&
                         (*(char *)(DAT_1018450c8 + 0xdbcc) == '\0')) {
                        bVar43 = *(int *)(lVar32 + 0x2a8 + lVar21) == 1;
                      }
                      bVar44 = local_2878 != 0;
                      bVar10 = FUN_100a738a4(lVar32 + lVar21,local_2898);
                      lVar32 = local_2878;
                      puVar25 = local_2880;
                      piVar27 = local_28a0;
                      pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
                      bVar10 = (bVar44 | bVar43) & bVar10;
                      if (bVar10 == 1 && local_2c58._0_1_ == '\0') {
                        if (uVar34 == 0) {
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
                          bVar43 = true;
                          FUN_100a16b56(local_2878);
                        }
                        else {
                          bVar43 = false;
                        }
                      }
                      else {
                        if (bVar10 != 0) {
                          uVar11 = 8;
                          goto LAB_100a42555;
                        }
                        bVar43 = false;
                      }
                    }
                    piVar27[3] = piVar27[3] + 1;
                    if (DAT_101464ca8 == 0) {
                      if (*local_28b8 == *(uint *)(puVar25 + 0x1a)) {
                        cVar9 = FUN_100a43b20(puVar25,*local_28b8,local_28bc);
                        lVar32 = local_2878;
                        if (cVar9 != '\0') {
                          FUN_100ab16ee(&local_648,"ui_you_hit_a_friendly_troop");
                          uVar12 = FUN_100919c3a(&DAT_1014652a0,&local_648);
                          local_2870 = (undefined **)CONCAT44(local_2870._4_4_,0xffff0000);
                          FUN_100a1fcde(uVar12,&local_2870,0);
                          if (local_640 != &local_630) {
                            _free(local_640);
                          }
                          lVar32 = local_2878;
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
                    FUN_100a3c222(puVar25,local_28e0,lVar32,local_2a48,local_2a40,local_28b8,
                                  &local_2988,piVar27,&local_648);
                    uVar39 = local_2918;
                    if (lVar32 == 0) {
                      uVar11 = *local_28b8;
                      if ((int)uVar11 < 0) {
                        fVar47 = (float)local_2908._0_4_ - *local_2cb8;
                        pfVar13 = local_2cb8;
                        pfVar15 = local_2cb0;
                        fVar54 = (float)local_2b28._0_4_;
                        uVar11 = local_2b28._4_4_;
                        fVar60 = (float)local_28d8._0_4_;
                      }
                      else {
                        lVar32 = *(long *)(puVar25[5] + (ulong)(uVar11 >> 4) * 8);
                        lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
                        pfVar13 = (float *)(lVar32 + 0x44 + lVar21);
                        fVar47 = (float)piVar41[6] - *pfVar13;
                        pfVar15 = (float *)(lVar32 + 0x48 + lVar21);
                        fVar54 = (float)piVar41[8];
                        uVar11 = 0;
                        fVar60 = (float)piVar41[7];
                      }
                      fVar55 = pfVar13[2];
                      *(ulong *)(local_28f0 + 6) = CONCAT44(fVar60 - *pfVar15,fVar47);
                      local_28f0[8] = (uint)(fVar54 - fVar55);
                      local_28f0[9] = uVar11;
                      lVar32 = (long)*local_28e0;
                      if (lVar32 < 0) {
                        uVar11 = 2;
                      }
                      else {
                        if (*local_2a40 == 0) {
                          uVar11 = *(int *)(DAT_1028261e8 + 0xcfc + lVar32 * 0xd28) >> 8;
                        }
                        else {
                          uVar11 = *(uint *)(DAT_1028261e8 + 0xcf8 + lVar32 * 0xd28) >> 8;
                        }
                        uVar11 = uVar11 & 3;
                      }
                      local_28f0[0x13] = uVar11;
                      *(ulong *)(local_28f0 + 10) = CONCAT44(local_29a8._4_4_,(float)local_29a8);
                      *(undefined8 *)(local_28f0 + 0xc) = local_2c28._0_8_;
                      fVar60 = (float)*(undefined8 *)(local_28f0 + 0xb);
                      fVar54 = (float)((ulong)*(undefined8 *)(local_28f0 + 0xb) >> 0x20);
                      fVar55 = SQRT(fVar54 * fVar54 +
                                    (float)local_29a8 * (float)local_29a8 + fVar60 * fVar60);
                      if (fVar55 <= 1e-10) {
                        local_28f0[10] = 0;
                        local_28f0[0xb] = 0x3f800000;
                        fVar54 = 0.0;
                      }
                      else {
                        fVar55 = 1.0 / fVar55;
                        local_28f0[10] = (uint)((float)local_29a8 * fVar55);
                        local_28f0[0xb] = (uint)(fVar60 * fVar55);
                        fVar54 = fVar54 * fVar55;
                      }
                      local_28f0[0xc] = (uint)fVar54;
                      fVar54 = (float)*(undefined8 *)(local_28f0 + 7);
                      fVar60 = (float)((ulong)*(undefined8 *)(local_28f0 + 7) >> 0x20);
                      fVar55 = SQRT(fVar60 * fVar60 + fVar47 * fVar47 + fVar54 * fVar54);
                      if (fVar55 <= 1e-10) {
                        local_28f0[6] = 0;
                        local_28f0[7] = 0x3f800000;
                        fVar60 = 0.0;
                      }
                      else {
                        fVar55 = 1.0 / fVar55;
                        local_28f0[6] = (uint)(fVar47 * fVar55);
                        local_28f0[7] = (uint)(fVar54 * fVar55);
                        fVar60 = fVar60 * fVar55;
                      }
                      local_28f0[8] = (uint)fVar60;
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
                      puVar42 = local_28f0;
                      if (piVar27[6] != 0) {
                        *(byte *)local_28f0 = (byte)*local_28f0 | 0x40;
                      }
                    }
                    else {
                      auVar70 = FUN_100a17060(lVar32);
                      param_7 = local_28b8;
                      puVar42 = local_28f0;
                      *(undefined1 (*) [16])(local_28f0 + 6) = auVar70;
                      uVar12 = *(undefined8 *)local_2a98;
                      *(undefined8 *)(local_2a90 + 2) = *(undefined8 *)(local_2a98 + 2);
                      *(undefined8 *)local_2a90 = uVar12;
                      fVar54 = (float)local_28f0[10];
                      fVar60 = (float)*(undefined8 *)(local_28f0 + 0xb);
                      fVar47 = (float)((ulong)*(undefined8 *)(local_28f0 + 0xb) >> 0x20);
                      fVar55 = SQRT(fVar47 * fVar47 + fVar54 * fVar54 + fVar60 * fVar60);
                      if (fVar55 <= 1e-10) {
                        local_28f0[10] = 0;
                        local_28f0[0xb] = 0x3f800000;
                        fVar47 = 0.0;
                      }
                      else {
                        fVar55 = 1.0 / fVar55;
                        local_28f0[10] = (uint)(fVar54 * fVar55);
                        local_28f0[0xb] = (uint)(fVar60 * fVar55);
                        fVar47 = fVar47 * fVar55;
                      }
                      local_28f0[0xc] = (uint)fVar47;
                      *(undefined8 *)(local_28f0 + 0x14) = *(undefined8 *)(local_2878 + 0x2048);
                      local_28f0[0x13] =
                           *(uint *)(DAT_1028261e8 + 0xcf8 +
                                    (long)*(int *)(local_2878 + 0x2048) * 0xd28) >> 8 & 3;
                      lVar32 = 0;
                      if (!bVar43) {
                        lVar32 = local_2878;
                      }
                      *(long *)(local_28f0 + 0x16) = lVar32;
                      *(byte *)(local_28f0 + 0x18) = 1;
                      auVar70 = FUN_100a17060();
                      *(undefined1 (*) [16])(puVar42 + 0x19) = auVar70;
                      uVar39 = local_2ac0[1];
                      *local_2c08 = *local_2ac0;
                      local_2c08[1] = uVar39;
                      uVar39 = local_2918;
                    }
                    FUN_100a8d26a(local_2898,puVar42);
                    auVar57._8_8_ = extraout_XMM1_Qb_26;
                    auVar57._0_8_ = extraout_XMM1_Qa_25;
                    FUN_100a3d526((long)puVar25,*param_7,local_28bc,(long)puVar42);
                    uVar34 = 1;
                    local_2b28._0_4_ = (int)CONCAT71((int7)((ulong)extraout_RAX >> 8),1);
                    lVar32 = local_2878;
                    goto LAB_100a407d8;
                  }
                } while ((1 < iVar37) && (iVar37 = iVar37 + -1, bVar10 != 1));
                uVar34 = (uint)bVar10;
LAB_100a407be:
                lVar32 = local_2878;
                goto LAB_100a407ca;
              }
            }
            else {
              bVar43 = true;
              if ((((DAT_101464ca8 != 0) && (DAT_10145c110 != 0)) &&
                  (bVar43 = *(char *)(DAT_1018450c8 + 0xdbcc) != '\0', !bVar43)) &&
                 (-1 < (int)uVar17)) {
                if ((int)uVar17 < *(int *)(DAT_1018450c8 + 0xc)) {
                  lVar19 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar17 >> 4) * 8);
                  lVar23 = (ulong)(uVar17 & 0xf) * 0x94a0;
                  if (*(int *)(lVar19 + 8 + lVar23) != 0) {
                    iVar37 = *(int *)(lVar19 + 0x2a8 + lVar23);
                    bVar43 = iVar37 == 1;
                    if ((lVar32 == 0) && (iVar37 != 1)) {
                      fVar54 = *(float *)(lVar19 + 0x844 + lVar23);
                      auVar57._0_12_ = ZEXT812(0x3ee66666);
                      auVar57._12_4_ = 0;
                      bVar43 = 0.6 < fVar54 || fVar54 < auVar57._0_4_;
                    }
                    goto LAB_100a3eb99;
                  }
                }
                bVar43 = false;
              }
LAB_100a3eb99:
              uVar34 = 0;
              if (lVar32 == 0) {
                if (local_28a0[1] == 0) {
                  uVar34 = *(uint *)(lVar21 + 0x124 + lVar38);
                  if (-1 < (int)uVar34) {
                    if ((int)uVar34 < *(int *)(DAT_1018450c8 + 0xc)) {
                      if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                            (ulong)(uVar34 >> 4) * 8) + 8 +
                                  (ulong)(uVar34 & 0xf) * 0x94a0) != 0) {
                        if (bVar43) {
                          local_28d8._0_8_ = lVar38;
                          local_2898 = pfVar13;
                          cVar9 = FUN_100a43b5e(local_2880,uVar17);
                          auVar57._8_8_ = extraout_XMM1_Qb_05;
                          auVar57._0_8_ = extraout_XMM1_Qa_04;
                          uVar34 = 0;
                          pfVar13 = local_2898;
                          lVar38 = local_28d8._0_8_;
                          if (cVar9 == '\0') goto LAB_100a407ca;
                        }
                      }
                    }
                  }
                  goto LAB_100a3ebb3;
                }
              }
              else {
                if (*(char *)(lVar32 + 0x2058) != '\0') goto LAB_100a407ca;
LAB_100a3ebb3:
                if (*(long *)(lVar21 + 0xa38 + lVar38) != 0) {
                  local_2a78._0_8_ = uVar39;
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
                  FUN_100a865c8((long)pfVar13,&local_648,-NAN,auVar57._0_4_);
                  plVar14 = local_2bf8;
                  ppuVar33 = &local_2868;
                  for (lVar21 = 9; lVar21 != 0; lVar21 = lVar21 + -1) {
                    *ppuVar33 = (undefined8 *)*plVar14;
                    plVar14 = plVar14 + (ulong)bVar45 * -2 + 1;
                    ppuVar33 = ppuVar33 + (ulong)bVar45 * -2 + 1;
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
                  auVar57._8_8_ = extraout_XMM1_Qb_03;
                  auVar57._0_8_ = extraout_XMM1_Qa_02;
                  uVar34 = 0;
                  if ((int)local_2978 == 0) {
                    param_7 = local_28b8;
                    goto LAB_100a407d1;
                  }
                  local_28d8._0_8_ = lVar38;
                  if (lVar32 == 0) {
                    local_2b70 = 0x3dcccccd;
                    (*(code *)local_2c00[0xf])(&local_2c00);
                    fVar54 = (float)_floorf();
                    auVar57 = ZEXT416((uint)(local_2980 - fVar54));
                    iVar37 = (uint)(0.5 < local_2980 - fVar54) + (int)fVar54;
                    if (-1 < iVar37) {
                      local_2a08._0_4_ = (float)(iVar37 + 1);
                      iVar24 = 0;
                      do {
                        fVar54 = (float)iVar24 / (float)local_2a08._0_4_;
                        fVar55 = fVar54 * local_2c98 + local_29d8;
                        fVar59 = fVar54 * fStack_2c94 + fStack_29d4;
                        local_2bb0 = CONCAT44(fVar59,fVar55);
                        fVar47 = fVar54 * (float)local_2c88._0_4_ + (float)local_29c8._0_4_;
                        fVar61 = ((float)local_29a8 * fVar54 + local_2d18) - fVar55;
                        fVar65 = (local_29a8._4_4_ * fVar54 + fStack_2d14) - fVar59;
                        fVar66 = (local_2c28._0_4_ * fVar54 + local_2d08) - fVar47;
                        fVar69 = SQRT(fVar66 * fVar66 + fVar65 * fVar65 + fVar61 * fVar61);
                        fVar68 = 0.0;
                        fVar54 = 0.0;
                        fVar60 = 1.0;
                        if (1e-10 < fVar69) {
                          fVar69 = 1.0 / fVar69;
                          fVar54 = fVar69 * fVar61;
                          fVar60 = fVar69 * fVar65;
                          fVar68 = fVar69 * fVar66;
                        }
                        local_2ba8 = (ulong)(uint)fVar47;
                        local_2ba0 = CONCAT44(fVar60 * fVar46 + fVar59,fVar54 * fVar46 + fVar55);
                        local_2b98 = (ulong)(uint)(fVar47 + fVar68 * local_2a18);
                        (*(code *)local_2c00[0xf])(&local_2c00);
                        cVar9 = FUN_100a83974(local_2898,&local_2c00,&local_2928,&local_2ab0,
                                              &local_2984);
                        auVar57._8_8_ = extraout_XMM1_Qb_08;
                        auVar57._0_8_ = extraout_XMM1_Qa_07;
                      } while ((iVar24 < iVar37) && (iVar24 = iVar24 + 1, cVar9 != '\x01'));
                      goto LAB_100a3ed25;
                    }
                    lVar32 = local_2878;
                    param_7 = local_28b8;
LAB_100a403b0:
                    uVar34 = 0;
                    goto LAB_100a407d1;
                  }
                  cVar9 = FUN_100a83974(local_2898,&local_2c00,&local_2928,&local_2ab0,&local_2984);
                  auVar57._8_8_ = extraout_XMM1_Qb_04;
                  auVar57._0_8_ = extraout_XMM1_Qa_03;
LAB_100a3ed25:
                  lVar32 = local_2878;
                  uVar34 = 0;
                  if (cVar9 == '\0') goto LAB_100a407be;
                  local_28bc = uVar11;
                  if ((local_2878 != 0) && (DAT_101464ca8 == 0)) {
                    uVar34 = *local_28b8;
                    if (uVar34 != *(uint *)(DAT_1018450c8 + 0xd0)) {
                      uVar17 = *(uint *)(local_2908._0_8_ + 0x124 + local_28d8._0_8_);
                      if (-1 < (int)uVar17) {
                        if ((((int)uVar17 < *(int *)(DAT_1018450c8 + 0xc)) &&
                            ((int)uVar34 < *(int *)(DAT_1018450c8 + 0xc))) && (-1 < (int)uVar34)) {
                          lVar21 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                            (ulong)(uVar17 >> 4) * 8);
                          lVar38 = (ulong)(uVar17 & 0xf) * 0x94a0;
                          if (*(int *)(lVar21 + 8 + lVar38) != 0) {
                            lVar19 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                              (ulong)(uVar34 >> 4) * 8);
                            lVar23 = (ulong)(uVar34 & 0xf) * 0x94a0;
                            if (*(int *)(lVar19 + 8 + lVar23) != 0) {
                              cVar9 = FUN_100a6fb64(lVar19 + lVar23,lVar21 + lVar38);
                              if (cVar9 == '\0') {
                                *(undefined4 *)(lVar32 + 0x20) = 1;
                                FUN_100a16b56(lVar32);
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
                  puVar42 = local_28f0;
                  *local_28f0 = 0;
                  local_28f0[1] = *local_28b8;
                  *(ulong *)(local_2c10 + 2) = CONCAT44(uStack_291c,local_2920);
                  *(ulong *)local_2c10 = CONCAT44(fStack_2924,local_2928);
                  local_28f0[0xe] = local_2984;
                  local_2978 = CONCAT71(local_2978._1_7_,1);
                  FUN_100a3c222(local_2880,local_28e0,lVar32,local_2a48,&local_2934,local_28b8,
                                &local_2988,local_28a0,&local_2978);
                  if (lVar32 == 0) {
                    *local_2a40 = local_2934;
                    if ((long)*local_28e0 < 0) {
                      uVar11 = 2;
                    }
                    else {
                      lVar32 = (long)*local_28e0 * 0xd28;
                      if (local_2934 == 0) {
                        uVar11 = *(int *)(DAT_1028261e8 + 0xcfc + lVar32) >> 8;
                      }
                      else {
                        uVar11 = *(uint *)(DAT_1028261e8 + 0xcf8 + lVar32) >> 8;
                      }
                      uVar11 = uVar11 & 3;
                    }
                    puVar42[0x13] = uVar11;
                    *(undefined8 *)(local_2a98 + 2) = local_2aa8;
                    *(ulong *)local_2a98 = CONCAT44(uStack_2aac,local_2ab0);
                    *(undefined8 *)(local_2a90 + 2) = local_2aa8;
                    *(ulong *)local_2a90 = CONCAT44(uStack_2aac,local_2ab0);
                    *(undefined8 *)(puVar42 + 0x14) = *(undefined8 *)local_28e0;
                  }
                  else {
                    puVar42[0xf] = 1;
                    auVar70 = FUN_100a17060(lVar32);
                    *(undefined1 (*) [16])(puVar42 + 6) = auVar70;
                    uVar12 = *(undefined8 *)(local_2a98 + 2);
                    *(undefined8 *)local_2a90 = *(undefined8 *)local_2a98;
                    *(undefined8 *)(local_2a90 + 2) = uVar12;
                    puVar42[0x13] =
                         *(uint *)(DAT_1028261e8 + 0xcf8 + (long)*(int *)(lVar32 + 0x2048) * 0xd28)
                         >> 8 & 3;
                    *(undefined8 *)(puVar42 + 0x14) = *(undefined8 *)(lVar32 + 0x2048);
                    *(long *)(puVar42 + 0x16) = lVar32;
                    *(byte *)(puVar42 + 0x18) = 1;
                    auVar70 = FUN_100a17060(lVar32);
                    *(undefined1 (*) [16])(puVar42 + 0x19) = auVar70;
                    uVar39 = local_2ac0[1];
                    *local_2c08 = *local_2ac0;
                    local_2c08[1] = uVar39;
                  }
                  FUN_100a8d26a(local_2898,puVar42);
                  auVar57._8_8_ = extraout_XMM1_Qb_20;
                  auVar57._0_8_ = extraout_XMM1_Qa_19;
                  if (DAT_101464ca8 != 1) {
                    FUN_100a3d526((long)puVar25,*local_28b8,local_28bc,(long)puVar42);
                  }
                  lVar32 = local_2878;
                  param_7 = local_28b8;
                  if (local_2878 == 0) {
                    piVar27[1] = 1;
                    fVar54 = (float)*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                                      local_2a78._0_8_ * 8) + 0xa28 +
                                            local_28d8._0_8_) + 10.0;
                    uVar34 = 1;
                    if (fVar54 < *local_2a48 || fVar54 == *local_2a48) {
                      uVar11 = *local_28b8;
                      if (-1 < (int)uVar11) {
                        cVar9 = FUN_100a7c200((ulong)(uVar11 & 0xf) * 0x94a0 +
                                              *(long *)(local_2880[5] + (ulong)(uVar11 >> 4) * 8));
                        auVar57._8_8_ = extraout_XMM1_Qb_21;
                        auVar57._0_8_ = extraout_XMM1_Qa_20;
                        uVar34 = 1;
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
                    uVar34 = 1;
                  }
                  goto LAB_100a407ca;
                }
LAB_100a407c7:
                uVar34 = 0;
              }
LAB_100a407ca:
              param_7 = local_28b8;
            }
LAB_100a407d1:
            uVar39 = local_2918;
          }
LAB_100a407d8:
          uVar39 = uVar39 + 1;
        } while (((long)uVar39 < (long)local_29b8) && (uVar34 == 0));
      }
      iVar24 = local_28a0[2];
      dVar29 = local_2998;
      plVar14 = local_2cc0;
      uVar11 = local_2b28._0_4_;
    }
  }
  else {
    uVar11 = 0;
    uVar34 = 0;
  }
  pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
  if (iVar24 == 0) {
    bVar43 = true;
    pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
    if (((byte)plVar14 & (SUB84(dVar29,0) == 0 && (uVar11 & 1) == 0)) == 1) {
      uVar11 = *param_7;
      if (-1 < (int)uVar11) {
        lVar32 = *(long *)(local_2880[5] + (ulong)(uVar11 >> 4) * 8);
        lVar21 = (ulong)(uVar11 & 0xf) * 0x94a0;
        cVar9 = FUN_100a7c200(lVar32 + lVar21);
        if (cVar9 != '\0') {
          bVar43 = *(int *)(lVar32 + 0x828 + lVar21) != 0x1dc;
        }
      }
      cVar9 = '\0';
      uVar11 = 3;
      if ((*(int *)(local_2ac8 + 0x10) < 0) || (!bVar43)) {
LAB_100a42500:
        pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
        cVar16 = '\0';
      }
      else {
        plVar14 = (long *)FUN_10090cc2a(*local_2880);
        lVar32 = local_2878;
        pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
        if (plVar14 != (long *)0x0) {
          if ((int)plVar14[3] == 0xc) {
            uVar17 = *(uint *)((long)plVar14 + 0x14);
            uVar11 = 4;
            if ((-1 < (int)uVar17) && ((int)uVar17 < *(int *)((long)local_2880 + 0xd994))) {
              lVar21 = *(long *)(local_2880[0x1b36] + (ulong)(uVar17 >> 4) * 8);
              lVar38 = (ulong)(uVar17 & 0xf) * 0x2b8;
              if (*(int *)(lVar21 + 8 + lVar38) != 0) {
                local_28a0[2] = 1;
                iVar37 = *(int *)(lVar21 + 0x1b4 + lVar38);
                local_2c78[0] = uVar17;
                if ((iVar37 == 10) || (iVar37 == 0)) {
                  uVar3 = *(ushort *)
                           (DAT_1028261f8 + 0x98 + (long)*(int *)(lVar21 + 0x1b8 + lVar38) * 0x118);
                  uVar17 = CONCAT22(0,uVar3);
                  if ((short)uVar3 < 0) {
                    if (*(float *)(lVar21 + 0x274 + lVar38) <= 0.0) {
                      cVar9 = '\x01';
                      goto LAB_100a42500;
                    }
                    local_29c8._0_8_ = lVar38;
                    local_2a38._0_4_ = uVar17;
                    local_2928 = 0.0;
                    local_648 = (undefined **)CONCAT44(local_648._4_4_,0xffffffff);
                    local_2870 = (undefined **)((ulong)local_2870 & 0xffffffffffffff00);
                    local_29b8 = plVar14;
                    FUN_100a3c222(local_2880,local_28e0,local_2878,&local_2928,&local_2934,param_7,
                                  &local_648,local_28a0,&local_2870);
                    if (lVar32 == 0) {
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
                    lVar38 = local_29c8._0_8_;
                    if (*(int *)(lVar21 + 0x278 + local_29c8._0_8_) ==
                        *(int *)(*(long *)(local_2880[5] + (ulong)(*param_7 >> 4) * 8) + 0x980 +
                                (ulong)(*param_7 & 0xf) * 0x94a0)) goto LAB_100a42366;
                    fVar46 = (float)(long)((&DAT_101843d90)[*(int *)(local_2880 + 0x96)] -
                                          local_2880[0x97]) / 100000.0;
                    if (fVar46 < 0.0) {
                      if (fVar46 <= -0.6) {
                        local_2928 = local_2928 * 0.4;
                      }
                      else {
                        local_2928 = local_2928 * (fVar46 + 1.0);
                      }
                    }
                    if (0.0 <= fVar46) {
                      fVar46 = 0.0;
                    }
                    fVar46 = local_2928 / -80.0 + fVar46;
                    if (fVar46 <= -1.2) {
                      fVar46 = -1.2;
                    }
                    local_2880[0x97] =
                         (&DAT_101843d90)[*(int *)(local_2880 + 0x96)] -
                         (long)(int)(fVar46 * 100000.0);
                  }
                  else {
                    local_2a38._0_4_ = uVar17;
                    local_29b8 = plVar14;
LAB_100a42366:
                    local_2928 = 0.0;
                  }
                  lVar32 = DAT_1018450c0;
                  piVar27 = (int *)(lVar21 + 0x1b8 + lVar38);
                  local_2918 = DAT_1028261f8;
                  local_29e8 = (short *)(long)*piVar27;
                  *(undefined8 *)(DAT_1018450c0 + 0x16450) = 0;
                  *(undefined4 *)(lVar32 + 0x16458) = 0;
                  *(undefined8 *)(lVar32 + 0x16440) = 0x3f8000003f800000;
                  *(undefined4 *)(lVar32 + 0x16448) = 0x3f800000;
                  *(undefined8 *)(lVar32 + 0x164d8) = *(undefined8 *)(piVar27 + -0x59);
                  *(undefined8 *)(lVar32 + 0x164d0) = *(undefined8 *)(piVar27 + -0x5b);
                  *(undefined8 *)(lVar32 + 0x164c8) = *(undefined8 *)(piVar27 + -0x5d);
                  *(undefined8 *)(lVar32 + 0x164c0) = *(undefined8 *)(piVar27 + -0x5f);
                  *(undefined8 *)(lVar32 + 0x164b8) = *(undefined8 *)(piVar27 + -0x61);
                  *(undefined8 *)(lVar32 + 0x164b0) = *(undefined8 *)(piVar27 + -99);
                  uVar12 = *(undefined8 *)(piVar27 + -0x67);
                  *(undefined8 *)(lVar32 + 0x164a8) = *(undefined8 *)(piVar27 + -0x65);
                  *(undefined8 *)(lVar32 + 0x164a0) = uVar12;
                  *(uint *)(lVar32 + 0x197cc) = local_2c78[0];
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
                    auVar70 = FUN_100a17060();
                    fVar53 = auVar70._0_4_;
                    fVar54 = auVar70._4_4_;
                    fVar60 = auVar70._8_4_;
                    fVar46 = SQRT(fVar60 * fVar60 + fVar54 * fVar54 + fVar53 * fVar53);
                    if (fVar46 <= 1e-10) {
                      local_2af8 = 0x3f80000000000000;
                      fVar46 = 0.0;
                    }
                    else {
                      fVar46 = 1.0 / fVar46;
                      local_2af8 = CONCAT44(fVar54 * fVar46,fVar53 * fVar46);
                      fVar46 = fVar46 * fVar60;
                    }
                    local_2af0 = CONCAT44(auVar70._12_4_,fVar46);
                    local_2ae8 = 0;
                    local_2ae0 = CONCAT44(local_2ae0._4_4_,0x3f800000);
                    FUN_100994f1a();
                    uVar39 = *(ulong *)(local_2918 + 0x98 + (long)local_29e8 * 0x118);
                    if ((uVar39 & 0x58000) == 0) goto LAB_100a42baf;
                    if ((uVar39 & 0x80000) == 0) {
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
                          auVar70 = FUN_100a17060();
                          fVar53 = auVar70._0_4_;
                          fVar54 = auVar70._4_4_;
                          fVar60 = auVar70._8_4_;
                          fVar46 = SQRT(fVar60 * fVar60 + fVar54 * fVar54 + fVar53 * fVar53);
                          if (fVar46 <= 1e-10) {
                            uStack_638 = 0x3f80000000000000;
                            fVar46 = 0.0;
                          }
                          else {
                            fVar46 = 1.0 / fVar46;
                            uStack_638 = CONCAT44(fVar54 * fVar46,fVar53 * fVar46);
                            fVar46 = fVar46 * fVar60;
                          }
                          local_630 = CONCAT44(auVar70._12_4_,fVar46);
                          local_628 = 0;
                          local_620 = CONCAT44(local_620._4_4_,0x3f800000);
                          FUN_100994f1a();
                          local_618 = CONCAT44(fStack_2a24,local_2a28);
                          local_610 = CONCAT44(uStack_2a1c,local_2a20);
                          lVar32 = (long)(int)*pfVar13;
                          if (lVar32 < 0) {
                            fVar46 = 0.8;
                          }
                          else {
                            fVar46 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar32 * 0xd28) * 0.01;
                          }
                          fVar46 = SUB124(ZEXT812(0x3df5c28f),0) - fVar46;
                          local_2840 = CONCAT44(fStack_2a24 +
                                                fVar46 * (float)((ulong)uStack_638 >> 0x20),
                                                local_2a28 + fVar46 * (float)uStack_638);
                          auVar5._4_8_ = SUB128(ZEXT812(0x3df5c28f),4);
                          auVar5._0_4_ = fVar46 * (float)local_630 + local_2a20;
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
                            tVar71 = FUN_100a19e88((float)local_2b38 - (float)local_29b8[0x13],
                                                   (float)((ulong)local_2b38 >> 0x20) -
                                                   (float)((ulong)local_29b8[0x13] >> 0x20),
                                                   local_2b30 - *(float *)(local_29b8 + 0x14),
                                                   (undefined8 *)local_2898);
                            lVar32 = local_2878;
                            *(two_doubles *)(local_2878 + 0x60) = tVar71;
                            auVar70 = ZEXT416((uint)local_2b68._4_4_);
                            tVar71 = FUN_100a19e88((float)local_2b68,local_2b68._4_4_,local_2b60,
                                                   (undefined8 *)local_2898);
                            local_29b8 = (long *)tVar71.low;
                            local_2a18 = tVar71.high._0_4_;
                            iStack_2a14 = tVar71.high._4_4_;
                            fStack_2a10 = auVar70._8_4_;
                            uStack_2a0c = auVar70._12_4_;
                            auVar70 = ZEXT416((uint)local_2b54);
                            tVar71 = FUN_100a19e88(local_2b58,local_2b54,local_2b50,
                                                   (undefined8 *)local_2898);
                            uStack_2990 = auVar70._8_8_;
                            local_2998 = tVar71.high;
                            local_2c58 = tVar71.low;
                            tVar71 = FUN_100a19e88(local_2b48,local_2b44,local_2b40,
                                                   (undefined8 *)local_2898);
                            *(long **)(lVar32 + 0x30) = local_29b8;
                            *(ulong *)(lVar32 + 0x38) = CONCAT44(iStack_2a14,local_2a18);
                            *(double *)(lVar32 + 0x40) = local_2c58;
                            *(double *)(lVar32 + 0x48) = local_2998;
                            *(two_doubles *)(lVar32 + 0x50) = tVar71;
                            FUN_100a16b56(lVar32);
                          }
                          else {
                            *(undefined4 *)(local_2878 + 0x20) = 1;
                            FUN_100a16b56();
                          }
                          lVar32 = *(long *)(*(long *)(*(long *)(DAT_1018450c8 + 0xd9b0) +
                                                      (ulong)(*(uint *)(local_2878 + 0x24) >> 4) * 8
                                                      ) + 0x268 +
                                            (ulong)(*(uint *)(local_2878 + 0x24) & 0xf) * 0x2b8);
                          if (((lVar32 != 0) && (*(char *)(lVar32 + 0x159) != '\0')) &&
                             ((lVar32 = *(long *)(lVar32 + 0x150), lVar32 != 0 &&
                              (DAT_1014b3828 != 0)))) {
                            local_2978 = CONCAT44(uStack_638._4_4_ * 20.0,(float)uStack_638 * 20.0);
                            local_2970 = CONCAT44(0x3f800000,(float)local_630 * 20.0);
                            local_2b68 = local_2840;
                            local_2b60 = (float)local_2838;
                            local_2b5c = 0x3f800000;
                            FUN_1007c2f90(lVar32);
                            (**(code **)(*(long *)(lVar32 + 0x150) + 200))
                                      (lVar32 + 0x150,&local_2978,&local_2b68);
                          }
                        }
                      }
                    }
                    else {
                      *(undefined4 *)(local_2878 + 0x20) = 1;
                      local_29d8 = (float)CONCAT71((int7)(uVar39 >> 8),1);
                      FUN_100a16b56();
                    }
                  }
                  if (DAT_101464ca8 == 1) {
                    lVar32 = CONCAT44(local_29a8._4_4_,(float)local_29a8);
                    fVar46 = local_2928;
                  }
                  else {
                    DAT_10145d678 = -1;
                    _DAT_10145d638 = (long)(int)local_2c78[0];
                    _DAT_10145d640 = (long)local_2928;
                    _DAT_10145d648 = (long)(int)*param_7;
                    uVar12 = *(undefined8 *)local_28e0;
                    iVar37 = (int)((ulong)uVar12 >> 0x20);
                    auVar52._8_4_ = iVar37;
                    auVar52._0_8_ = uVar12;
                    auVar52._12_4_ = iVar37 >> 0x1f;
                    _DAT_10145d658 = auVar52._8_8_;
                    _DAT_10145d650 = (long)(int)uVar12;
                    local_29c8._0_8_ = lVar38;
                    if (local_2878 == 0) {
                      _DAT_10145d660 = -1;
                      _DAT_10145d668 = 0;
                    }
                    else {
                      if ((long)*(int *)(local_2878 + 0x2048) < 0) {
                        _DAT_10145d660 = -1;
                        uVar39 = 0;
                      }
                      else {
                        bVar43 = *(char *)(DAT_1028261e8 + 0xcb0 +
                                          (long)*(int *)(local_2878 + 0x2048) * 0xd28) != '\n';
                        puVar30 = (ulong *)(local_2878 + 0x2050);
                        if (!bVar43) {
                          puVar30 = (ulong *)(local_2878 + 0x2048);
                        }
                        _DAT_10145d660 = (long)(int)*puVar30;
                        if (bVar43) {
                          uVar39 = *(ulong *)(local_2878 + 0x2050) & 0xffffffff00000000;
                        }
                        else {
                          uVar39 = *(ulong *)(local_2878 + 0x2048) & 0xffffffff00000000;
                        }
                      }
                      _DAT_10145d668 = (long)uVar39 >> 0x20;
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
                      fVar46 = local_2928;
                    }
                    else {
                      piVar27 = (int *)(local_2918 + 0x100 + (long)local_29e8 * 0x118);
                      lVar21 = 0;
                      lVar32 = 0;
                      do {
                        FUN_100ae6ea2(*(long *)(piVar27 + 2) + lVar21,0xffffffd6);
                        lVar32 = lVar32 + 1;
                        lVar21 = lVar21 + 0xc0;
                      } while (lVar32 < *piVar27);
                      param_7 = local_28b8;
                      if (DAT_10145d678 < 0) goto LAB_100a42dd1;
                      fVar46 = (float)DAT_10145d678;
                    }
                    lVar32 = CONCAT44(local_29a8._4_4_,(float)local_29a8);
                    lVar38 = local_29c8._0_8_;
                  }
                  fVar46 = *(float *)(lVar32 + 0x274 + lVar38) - fVar46;
                  *(float *)(lVar32 + 0x274 + lVar38) = fVar46;
                  if ((fVar46 <= 0.0) &&
                     (lVar32 = *(long *)(CONCAT44(local_29a8._4_4_,(float)local_29a8) + 0x268 +
                                        lVar38),
                     *(long *)(lVar32 + 0x140) != *(long *)(lVar32 + 0x138))) {
                    local_29b8 = (long *)(CONCAT44(local_29a8._4_4_,(float)local_29a8) + 0x268 +
                                         lVar38);
                    uVar39 = 0;
                    do {
                      plVar14 = *(long **)(*(long *)(lVar32 + 0x138) + uVar39 * 8);
                      local_648 = (undefined **)CONCAT44(local_648._4_4_,2);
                      local_2870 = (undefined **)CONCAT71(local_2870._1_7_,1);
                      (**(code **)(*plVar14 + 0x88))(plVar14,&local_648,&local_2870);
                      uVar39 = uVar39 + 1;
                      lVar32 = *local_29b8;
                    } while (uVar39 < (ulong)(*(long *)(lVar32 + 0x140) - *(long *)(lVar32 + 0x138)
                                             >> 3));
                  }
                  pfVar13 = (float *)CONCAT44(local_29a8._4_4_,(float)local_29a8);
                  local_29a8 = (float *)((long)pfVar13 + lVar38 + 0x274);
                  plVar14 = (long *)((long)local_29e8 * 0x118);
                  psVar28 = (short *)(local_2918 + 0x98 + (long)plVar14);
                  if ((DAT_101464ca8 | 1) == 3) {
                    if (*psVar28 < 0) {
                      lVar32 = (long)*(int *)(*(long *)(local_2880[5] + (ulong)(*param_7 >> 4) * 8)
                                              + 0x3c + (ulong)(*param_7 & 0xf) * 0x94a0);
                      if (-1 < lVar32) {
                        if ((&DAT_101846f28)[lVar32 * 0x40f2] == 2) {
                          uVar39 = (ulong)local_2868 >> 0x10;
                          local_2650 = 0xbff0000000000000;
                          local_2654 = 0;
                          local_265c = 0;
                          local_2664 = 0;
                          local_2870 = (undefined **)(ulong)DAT_10145c420;
                          DAT_10145c420 = DAT_10145c420 + 1;
                          local_2ab0 = (int)*local_29a8;
                          local_29f0 = CONCAT44(local_29f0._4_4_,(uint)(byte)local_28f0[0x18]);
                          local_2868 = (undefined8 *)CONCAT62((uint6)uVar39 & 0xffff,0x30);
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
                          local_2b68._0_4_ = -NAN;
                          FUN_1008e7a92(&local_648,&local_2ab0);
                          local_2978 = CONCAT44(local_2978._4_4_,1);
                          local_2b68 = (ulong)(uint)local_2b68._4_4_ << 0x20;
                          FUN_1008e7a92(&local_648,&local_29f0);
                          FUN_10091a282(&local_2870,&local_648);
                          if (local_60 != (void *)0x0) {
                            operator_delete(local_60);
                            local_60 = (void *)0x0;
                          }
                          lVar32 = 0x10520;
                          do {
                            FUN_10090a00e((long)&DAT_101846dd0 + lVar32,&local_2870);
                            lVar32 = lVar32 + 0x103c8;
                          } while (lVar32 != 0xfdb2a8);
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
                      lVar32 = *(long *)(local_2880[5] + (ulong)(uVar17 >> 4) * 8);
                      lVar21 = (ulong)(uVar17 & 0xf) * 0x94a0;
                      if (*(int *)(lVar32 + 8 + lVar21) != 0) {
                        iVar37 = *(int *)(lVar32 + 0x3c + lVar21);
                        if (((-1 < (long)iVar37) && ((&DAT_101846f28)[(long)iVar37 * 0x40f2] == 2))
                           && (iVar37 == DAT_101846ec0)) {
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
                        lVar32 = 0;
                        local_29a8 = pfVar13;
                        do {
                          FUN_100ae6ea2(*(long *)(piVar27 + 2) + lVar21,0xffffffd5);
                          lVar32 = lVar32 + 1;
                          lVar21 = lVar21 + 0xc0;
                          pfVar13 = local_29a8;
                        } while (lVar32 < *piVar27);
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
  uVar11 = uVar34;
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
  if (lVar32 <= lVar21) goto LAB_100a4126f;
  goto LAB_100a40de4;
}

