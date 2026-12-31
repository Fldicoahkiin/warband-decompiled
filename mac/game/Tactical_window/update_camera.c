// Tactical_window::update_camera(float)  macOS 0x1009b3020

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1009b3020(float param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  byte bVar4;
  long lVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  ulong uVar8;
  undefined8 *puVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  undefined1 auVar19 [8];
  undefined1 auVar20 [8];
  uint uVar21;
  undefined8 *puVar22;
  byte bVar23;
  bool bVar24;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float extraout_XMM0_Da_02;
  undefined8 uVar25;
  float extraout_XMM0_Db;
  float extraout_XMM0_Db_00;
  float extraout_XMM0_Db_01;
  float extraout_XMM0_Db_02;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dc_00;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined8 extraout_XMM0_Qb_02;
  undefined1 auVar28 [16];
  float extraout_XMM0_Dd;
  float extraout_XMM0_Dd_00;
  undefined8 extraout_XMM0_Qb_03;
  undefined8 extraout_XMM0_Qb_04;
  float fVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  float fVar45;
  undefined4 uVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar52;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined4 uVar54;
  undefined4 uVar55;
  undefined1 auVar53 [16];
  float fVar56;
  float fVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  float fVar60;
  float fVar61;
  float fVar62;
  two_doubles tVar63;
  int aiStack_10220 [4];
  float fStack_10210;
  float fStack_1020c;
  float fStack_10208;
  undefined8 uStack_101f8;
  undefined8 uStack_101f0;
  float fStack_101e8;
  float fStack_101e4;
  float fStack_101e0;
  float fStack_101dc;
  undefined8 uStack_101d8;
  undefined8 uStack_101d0;
  undefined **ppuStack_101c8;
  undefined1 auStack_101c0 [16];
  ulong uStack_101b0;
  ulong uStack_101a8;
  ulong uStack_101a0;
  undefined8 uStack_10198;
  ulong uStack_10190;
  undefined8 uStack_10188;
  undefined4 uStack_10180;
  undefined8 uStack_10178;
  ulong uStack_10170;
  undefined8 uStack_10168;
  ulong uStack_10160;
  undefined8 uStack_10158;
  ulong uStack_10150;
  undefined8 uStack_10148;
  ulong uStack_10140;
  undefined4 uStack_10138;
  float fStack_1012c;
  undefined8 uStack_10128;
  undefined8 uStack_10120;
  undefined8 uStack_10118;
  undefined8 uStack_10110;
  undefined8 uStack_10108;
  undefined8 uStack_10100;
  undefined8 uStack_100f8;
  undefined8 uStack_100f0;
  undefined1 auStack_100e8 [8];
  float fStack_100e0;
  float fStack_100dc;
  float fStack_100d8;
  float fStack_100d4;
  ulong uStack_100d0;
  undefined8 uStack_100c8;
  undefined8 uStack_100c0;
  int iStack_100b0;
  int iStack_100ac;
  undefined1 auStack_100a8 [8];
  undefined4 uStack_100a0;
  undefined4 uStack_1009c;
  undefined1 auStack_10098 [8];
  float fStack_10090;
  float fStack_1008c;
  undefined1 auStack_10088 [8];
  float fStack_10080;
  float fStack_1007c;
  undefined8 uStack_10078;
  undefined4 uStack_10070;
  undefined4 uStack_1006c;
  float fStack_10068;
  float fStack_10064;
  undefined4 uStack_10060;
  undefined4 uStack_1005c;
  undefined8 uStack_10058;
  float fStack_10050;
  float fStack_1004c;
  undefined1 auStack_10048 [16];
  undefined8 uStack_10038;
  undefined8 uStack_10030;
  undefined8 uStack_10028;
  ulong uStack_10020;
  undefined8 uStack_10018;
  ulong uStack_10010;
  undefined8 uStack_10008;
  undefined8 local_10000;
  
  lVar18 = DAT_1018450c0;
  lVar5 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(int *)(DAT_1018450c0 + 0x19634) != 0) {
    param_1 = DAT_1012c2680;
  }
  uStack_100f0 = *(undefined8 *)((long)param_2 + 0x474);
  uStack_100f8 = *(undefined8 *)((long)param_2 + 0x46c);
  uStack_10100 = *(undefined8 *)((long)param_2 + 0x464);
  uStack_10108 = *(undefined8 *)((long)param_2 + 0x45c);
  uStack_10110 = *(undefined8 *)((long)param_2 + 0x454);
  uStack_10118 = *(undefined8 *)((long)param_2 + 0x44c);
  uStack_10128 = *(undefined8 *)((long)param_2 + 0x43c);
  uStack_10120 = *(undefined8 *)((long)param_2 + 0x444);
  *(undefined8 *)((long)param_2 + 0x43c) = 0x3f800000;
  *(undefined4 *)((long)param_2 + 0x444) = 0;
  *(undefined8 *)((long)param_2 + 0x44c) = 0x3f80000000000000;
  *(undefined4 *)((long)param_2 + 0x454) = 0;
  *(undefined8 *)((long)param_2 + 0x45c) = 0;
  *(undefined4 *)((long)param_2 + 0x464) = 0x3f800000;
  *(undefined8 *)((long)param_2 + 0x46c) = 0;
  *(undefined4 *)((long)param_2 + 0x474) = 0;
  bVar23 = DAT_10146522c == 0;
  fVar47 = *(float *)(param_2 + 0x94);
  if ((*(int *)(lVar18 + 0x19634) != 0) &&
     (fVar29 = 0.0,
     (float)((&DAT_101843d90)[*(int *)(lVar18 + 0x19728)] - *(long *)(lVar18 + 0x19730)) / 100000.0
     < 0.0)) {
    uStack_100c8 = *(undefined8 *)(lVar18 + 0x19718);
    fStack_10068 = (float)uStack_100f8 - (float)uStack_100c8;
    fStack_10064 = (float)((ulong)uStack_100f8 >> 0x20) - (float)((ulong)uStack_100c8 >> 0x20);
    fVar45 = (float)uStack_100f0 - *(float *)(lVar18 + 0x19720);
    fVar36 = SQRT(fVar45 * fVar45 + fStack_10064 * fStack_10064 + fStack_10068 * fStack_10068);
    uStack_100c0 = 0;
    if (fVar36 <= 1e-10) {
      fStack_10068 = 0.0;
      fStack_10064 = 1.0;
    }
    else {
      fVar29 = 1.0 / fVar36;
      fStack_10068 = fStack_10068 * fVar29;
      fStack_10064 = fStack_10064 * fVar29;
      fVar29 = fVar45 * fVar29;
    }
    uStack_10078 = (undefined8 *)CONCAT44(uStack_10078._4_4_,param_1);
    fVar36 = (1.0 - param_1) * fVar36;
    fStack_10068 = fVar36 * fStack_10068;
    fStack_10064 = fVar36 * fStack_10064;
    uStack_10060 = 0;
    uStack_1005c = 0;
    auStack_10048 = ZEXT416((uint)(*(float *)(lVar18 + 0x19720) + fVar36 * fVar29));
    fVar36 = (float)_atan2f();
    fVar29 = *(float *)((long)param_2 + 0x47c);
    if (fVar29 <= 3.1415927) {
      if (fVar29 < -3.1415927) {
        fVar45 = 6.2831855;
        goto LAB_1009b326a;
      }
    }
    else {
      fVar45 = -6.2831855;
LAB_1009b326a:
      fVar29 = fVar29 + fVar45;
      *(float *)((long)param_2 + 0x47c) = fVar29;
    }
    uStack_100f8 = CONCAT44(uStack_100c8._4_4_ + fStack_10064,(float)uStack_100c8 + fStack_10068);
    if (fVar36 <= 6.2831855) {
      if (fVar36 < 0.0) {
        fVar36 = fVar36 + 6.2831855;
      }
    }
    else {
      fVar36 = fVar36 + -6.2831855;
    }
    fVar36 = fVar36 - fVar29;
    fVar36 = (float)(-(uint)(3.1415927 < fVar36) & (uint)-(6.2831855 - fVar36) |
                    ~-(uint)(3.1415927 < fVar36) & (uint)fVar36);
    *(float *)((long)param_2 + 0x47c) =
         (float)(~-(uint)(fVar36 < -3.1415927) & (uint)fVar36 |
                (uint)(fVar36 + 6.2831855) & -(uint)(fVar36 < -3.1415927)) * (float)uStack_10078 +
         fVar29;
    uStack_100f0 = auStack_10048._0_8_;
  }
  puVar1 = DAT_1018450c8;
  auStack_10048._0_4_ = param_1;
  uVar12 = *(uint *)(DAT_1018450c8 + 0x1a);
  if (*(char *)((long)DAT_1018450c8 + 0xcd91) == '\0') {
LAB_1009b338d:
    *(undefined4 *)((long)param_2 + 0x4b4) = 0xffffffff;
  }
  else {
    if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)((long)DAT_1018450c8 + 0xc))) {
      lVar18 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar12 >> 4) * 8);
      lVar14 = (ulong)(uVar12 & 0xf) * 0x94a0;
      if ((*(int *)(lVar18 + 8 + lVar14) != 0) &&
         (cVar10 = FUN_100aaa05a(lVar18 + lVar14), cVar10 != '\0')) goto LAB_1009b338d;
    }
    uVar12 = *(uint *)(param_2 + 0x98);
    if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)((long)puVar1 + 0xc))) {
      lVar18 = *(long *)(puVar1[5] + (ulong)(uVar12 >> 4) * 8);
      lVar14 = (ulong)(uVar12 & 0xf) * 0x94a0;
      if (*(int *)(lVar18 + 8 + lVar14) != 0) {
        cVar10 = FUN_100aaa05a(lVar18 + lVar14);
        if (cVar10 != '\0') goto LAB_1009b3594;
      }
    }
    uStack_100c8 = CONCAT71(uStack_100c8._1_7_,bVar23);
    uVar12 = *(uint *)(param_2 + 0x97);
    if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)((long)puVar1 + 0xc))) {
      lVar18 = *(long *)(puVar1[5] + (ulong)(uVar12 >> 4) * 8);
      lVar14 = (ulong)(uVar12 & 0xf) * 0x94a0;
      if ((*(int *)(lVar18 + 8 + lVar14) != 0) &&
         (cVar10 = FUN_100aaa05a(lVar18 + lVar14), cVar10 != '\0')) {
        bVar23 = (byte)uStack_100c8;
        goto LAB_1009b3594;
      }
    }
    iVar13 = DAT_10145c0e8;
    uVar21 = uVar12;
    iVar11 = *(int *)((long)param_2 + 0x4b4);
    if (*(int *)((long)param_2 + 0x4b4) == -1) {
      *(int *)((long)param_2 + 0x4b4) = DAT_10145c0e8;
      *(undefined4 *)(param_2 + 0x97) = 0xffffffff;
      uVar21 = 0xffffffff;
      iVar11 = iVar13;
    }
    if (iVar11 - 1U < 3) {
      uStack_10038 = (undefined **)CONCAT44(uStack_10038._4_4_,1);
      uVar12 = FUN_1009b97f0(param_2);
      bVar23 = (byte)uStack_100c8;
LAB_1009b348d:
      if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)((long)puVar1 + 0xc))) {
        lVar18 = *(long *)(puVar1[5] + (ulong)(uVar12 >> 4) * 8);
        lVar14 = (ulong)(uVar12 & 0xf) * 0x94a0;
        if (*(int *)(lVar18 + 8 + lVar14) != 0) {
          cVar10 = FUN_100aaa05a(lVar18 + lVar14);
          if ((cVar10 != '\0') && (*(int *)((long)param_2 + 0x4b4) != 0)) goto LAB_1009b3594;
        }
      }
    }
    else {
      uVar12 = 0xffffffff;
      bVar23 = (byte)uStack_100c8;
      if ((iVar11 == 0) && (-1 < (int)uVar21)) {
        uStack_10038 = (undefined **)CONCAT44(uStack_10038._4_4_,1);
        uVar12 = FUN_1009b97f0(param_2);
        goto LAB_1009b348d;
      }
    }
    if (9999.9 < (float)uStack_100f0) {
      *(undefined8 *)((long)param_2 + 0x46c) = 0x3dcccccd3dcccccd;
      *(undefined4 *)((long)param_2 + 0x474) = 0x4121999a;
      uStack_100f8 = 0x3dcccccd3dcccccd;
      uStack_100f0 = CONCAT44(uStack_100f0._4_4_,0x4121999a);
    }
    FUN_1009a86dc(*puVar1,&uStack_100f8,&ppuStack_101c8,&uStack_10038);
    if (ppuStack_101c8._0_4_ < 9999.0) {
      fVar29 = (float)uStack_100f0;
      if ((float)uStack_100f0 <= ppuStack_101c8._0_4_ + 0.5) {
        fVar29 = ppuStack_101c8._0_4_ + 0.5;
      }
      uStack_100f0 = CONCAT44(uStack_100f0._4_4_,fVar29);
    }
  }
LAB_1009b3594:
  if (*(uint *)(param_2 + 0x97) != uVar12) {
    if (((int)uVar12 < 0) || (*(int *)((long)DAT_1018450c8 + 0xc) <= (int)uVar12)) {
LAB_1009b361f:
      *(undefined4 *)(param_2 + 0x93) = 0;
      fVar29 = 1.6;
    }
    else {
      lVar18 = DAT_1018450c8[5];
      lVar14 = *(long *)(lVar18 + (ulong)(uVar12 >> 4) * 8);
      lVar16 = (ulong)(uVar12 & 0xf) * 0x94a0;
      if (*(int *)(lVar14 + 8 + lVar16) == 0) goto LAB_1009b361f;
      uVar21 = *(uint *)(lVar14 + 0x120 + lVar16);
      if ((int)uVar21 < 0) {
        bVar4 = *(byte *)(lVar14 + 0x138 + lVar16);
        *(undefined4 *)(param_2 + 0x93) = 0;
        fVar29 = *(float *)(&DAT_100b4d530 + (ulong)bVar4 * 4) * *(float *)(lVar14 + 0x2c0 + lVar16)
        ;
      }
      else {
        *(undefined4 *)(param_2 + 0x93) = 0x3dcccccd;
        fVar29 = *(float *)(*(long *)(lVar18 + (ulong)(uVar21 >> 4) * 8) + 0x2c0 +
                           (ulong)(uVar21 & 0xf) * 0x94a0) * 1.35 + 1.0;
      }
    }
    *(float *)((long)param_2 + 0x49c) = fVar29;
  }
  *(uint *)(param_2 + 0x97) = uVar12;
  if (-1 < (int)uVar12) {
    *(uint *)((long)param_2 + 0x4bc) = uVar12;
  }
  puVar1 = (undefined8 *)((long)param_2 + 0x43c);
  puVar22 = (undefined8 *)((long)param_2 + 0x46c);
  uStack_100c8 = CONCAT44(uStack_100c8._4_4_,*(undefined4 *)(&DAT_100b4d528 + (ulong)bVar23 * 4));
  *(undefined4 *)(param_2 + 0x98) = 0xffffffff;
  puVar9 = DAT_1018450c8;
  lVar18 = DAT_1018450c0;
  if ((*(int *)(DAT_1018450c0 + 0x19634) == 0) && (*(int *)((long)param_2 + 0x4b4) != 0)) {
    uStack_10078 = puVar22;
    if (*(int *)((long)DAT_1018450c8 + 0xdae4) == 0) {
      if (((int)uVar12 < 0) || (*(int *)((long)DAT_1018450c8 + 0xc) <= (int)uVar12)) {
LAB_1009b3d12:
        fVar29 = (float)*(undefined8 *)((long)param_2 + 0x44c);
        fVar36 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x44c) >> 0x20);
        auStack_10088._0_4_ = *(undefined4 *)((long)param_2 + 0x444);
        fVar45 = (float)*(undefined8 *)((long)param_2 + 0x45c);
        fVar37 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x45c) >> 0x20);
        auStack_10048._4_4_ = fVar36 * -4.371139e-08 + fVar37;
        auStack_10048._0_4_ = fVar29 * -4.371139e-08 + fVar45;
        auStack_10048._8_8_ = 0;
        auStack_100a8._0_4_ =
             *(float *)((long)param_2 + 0x454) * -4.371139e-08 + *(float *)((long)param_2 + 0x464);
        auStack_10098._4_4_ = fVar37 * -4.371139e-08 - fVar36;
        auStack_10098._0_4_ = fVar45 * -4.371139e-08 - fVar29;
        _fStack_10090 = 0;
        uStack_10058 = CONCAT44(uStack_10058._4_4_,
                                *(float *)((long)param_2 + 0x464) * -4.371139e-08 -
                                *(float *)((long)param_2 + 0x454));
        fStack_10068 = fVar47;
        uVar25 = ___sincosf_stret();
        fVar47 = (float)extraout_XMM0_Qb_00;
        auVar51._8_4_ = fVar47;
        auVar51._0_8_ = uVar25;
        fVar29 = (float)((ulong)extraout_XMM0_Qb_00 >> 0x20);
        auVar51._12_4_ = fVar29;
        fVar45 = (float)((ulong)uVar25 >> 0x20);
        auVar39._4_4_ = fVar45;
        auVar39._0_4_ = fVar45;
        auVar39._8_4_ = fVar29;
        auVar39._12_4_ = fVar29;
        fVar36 = (float)uVar25;
        fVar37 = (float)uStack_10058 * fVar45;
        fVar56 = (float)*(undefined8 *)((long)param_2 + 0x43c);
        fVar57 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x43c) >> 0x20);
        auVar40._4_12_ = auVar39._4_12_;
        auVar40._0_4_ = fVar45 * (float)auStack_10088._0_4_ - fVar36 * (float)uStack_10058;
        fStack_10050 = fVar47 * 0.0 + fStack_10090 * fVar29;
        fStack_1004c = fVar47 * 0.0 + fStack_1008c * fVar29;
        uStack_10058 = CONCAT44(fVar36 * fVar57 + (float)auStack_10098._4_4_ * fVar45,
                                fVar36 * fVar56 + (float)auStack_10098._0_4_ * fVar45);
        register0x00001344 = auVar51._4_12_;
        auStack_10088._0_4_ = fVar36 * (float)auStack_10088._0_4_ + fVar37;
        *(ulong *)((long)param_2 + 0x43c) =
             CONCAT44(fVar45 * fVar57 - fVar36 * (float)auStack_10098._4_4_,
                      fVar45 * fVar56 - fVar36 * (float)auStack_10098._0_4_);
        *(long *)((long)param_2 + 0x444) = auVar40._0_8_;
        auVar26._0_8_ = ___sincosf_stret();
        auVar26._8_8_ = extraout_XMM0_Qb_01;
        fVar29 = (float)((ulong)auVar26._0_8_ >> 0x20);
        fVar47 = (float)auVar26._0_8_;
        auVar27._4_12_ = auVar26._4_12_;
        auVar27._0_4_ = fVar47 * (float)auStack_10088._0_4_ + fVar29 * (float)auStack_100a8._0_4_;
        *(ulong *)((long)param_2 + 0x45c) =
             CONCAT44(uStack_10058._4_4_ * fVar29 - (float)auStack_10048._4_4_ * fVar47,
                      (float)uStack_10058 * fVar29 - (float)auStack_10048._0_4_ * fVar47);
        *(ulong *)((long)param_2 + 0x464) =
             CONCAT44(auStack_10088._4_4_,
                      (float)auStack_10088._0_4_ * fVar29 - (float)auStack_100a8._0_4_ * fVar47);
        *(ulong *)((long)param_2 + 0x44c) =
             CONCAT44(fVar47 * uStack_10058._4_4_ + fVar29 * (float)auStack_10048._4_4_,
                      fVar47 * (float)uStack_10058 + fVar29 * (float)auStack_10048._0_4_);
        *(long *)((long)param_2 + 0x454) = auVar27._0_8_;
        FUN_1009a8644(param_2);
      }
      else {
        lVar14 = DAT_1018450c8[5];
        auVar20 = *(undefined1 (*) [8])(lVar14 + (ulong)(uVar12 >> 4) * 8);
        auVar19 = (undefined1  [8])((ulong)(uVar12 & 0xf) * 0x94a0);
        if (*(int *)((long)auVar20 + 8 + (long)auVar19) == 0) goto LAB_1009b3d12;
        if (((*(int *)(DAT_1018450c0 + 0x14174) == 0) || (uVar12 != *(uint *)(DAT_1018450c8 + 0x1a))
            ) || (*(int *)((long)auVar20 + 0x2c + (long)auVar19) != 0)) {
          *(undefined4 *)((long)auVar20 + 300 + (long)auVar19) = 1;
          if (DAT_10383f004 == '\0') {
            lVar16 = 0;
            bVar24 = false;
            do {
              if ((-1 < (long)(int)(&DAT_10184544c)[lVar16]) &&
                 ((&DAT_1014a42d8)[(int)(&DAT_10184544c)[lVar16]] != 0)) {
                bVar24 = true;
              }
              lVar16 = lVar16 + 1;
            } while (lVar16 != 2);
            if ((!bVar24) ||
               ((*(int *)(lVar18 + 0x14174) == 3 && (uVar12 != *(uint *)(puVar9 + 0x1a)))))
            goto LAB_1009b3b4e;
            uVar15 = (ulong)(-1 < *(int *)((long)auVar20 + 0x120 + (long)auVar19));
            fVar36 = *(float *)(&DAT_100b4d538 + uVar15 * 4);
            fVar29 = (*(float *)(&DAT_100b4d540 + uVar15 * 4) - *(float *)((long)param_2 + 0x49c)) *
                     3.0 * (float)auStack_10048._0_4_ + *(float *)((long)param_2 + 0x49c);
            *(float *)((long)param_2 + 0x49c) = fVar29;
            *(float *)(param_2 + 0x93) =
                 (fVar36 - *(float *)(param_2 + 0x93)) * 3.0 * (float)auStack_10048._0_4_ +
                 *(float *)(param_2 + 0x93);
          }
          else {
LAB_1009b3b4e:
            uVar21 = *(uint *)((long)auVar20 + 0x120 + (long)auVar19);
            if ((int)uVar21 < 0) {
              cVar10 = *(char *)((long)auVar20 + 0x138 + (long)auVar19);
              *(float *)(param_2 + 0x93) =
                   (0.0 - *(float *)(param_2 + 0x93)) * (float)auStack_10048._0_4_ +
                   *(float *)(param_2 + 0x93);
              fVar29 = *(float *)((long)auVar20 + 0x2c0 + (long)auVar19);
              if (cVar10 == '\0') {
                fVar29 = fVar29 * 1.6;
              }
              else {
                fVar29 = fVar29 * 1.1;
              }
            }
            else {
              *(float *)(param_2 + 0x93) =
                   (0.1 - *(float *)(param_2 + 0x93)) * (float)auStack_10048._0_4_ +
                   *(float *)(param_2 + 0x93);
              fVar29 = *(float *)(*(long *)(lVar14 + (ulong)(uVar21 >> 4) * 8) + 0x2c0 +
                                 (ulong)(uVar21 & 0xf) * 0x94a0) * 1.35 + 1.0;
            }
            fVar29 = (fVar29 - *(float *)((long)param_2 + 0x49c)) * (float)auStack_10048._0_4_ * 1.5
                     + *(float *)((long)param_2 + 0x49c);
            *(float *)((long)param_2 + 0x49c) = fVar29;
          }
          lVar18 = *(long *)((long)auVar20 + 0xa38 + (long)auVar19);
          if (lVar18 != 0) {
            fVar29 = *(float *)((long)auVar20 + 0x4c + (long)auVar19) +
                     *(float *)((long)auVar20 + 0x2ec + (long)auVar19) +
                     *(float *)((long)auVar20 + 0x5c + (long)auVar19) + fVar29;
            fVar36 = *(float *)(lVar18 + 0x9c);
            if (((*(int *)((long)auVar20 + 0x93a0 + (long)auVar19) == 0) &&
                (*(int *)((long)auVar20 + 0x7f8 + (long)auVar19) != 0x8c)) &&
               (*(int *)((long)auVar20 + 0x7fc + (long)auVar19) != 0x8c)) {
              *(float *)((long)param_2 + 0x42c) = *(float *)(lVar18 + 0x98);
              *(float *)(param_2 + 0x86) = fVar36;
            }
            else {
              *(float *)((long)param_2 + 0x42c) =
                   (*(float *)(lVar18 + 0x98) - *(float *)((long)param_2 + 0x42c)) * 5.0 *
                   (float)auStack_10048._0_4_ + *(float *)((long)param_2 + 0x42c);
              *(float *)(param_2 + 0x86) =
                   (fVar36 - *(float *)(param_2 + 0x86)) * 5.0 * (float)auStack_10048._0_4_ +
                   *(float *)(param_2 + 0x86);
              fVar29 = (fVar29 - *(float *)((long)param_2 + 0x434)) * 5.0 *
                       (float)auStack_10048._0_4_ + *(float *)((long)param_2 + 0x434);
            }
            *(float *)((long)param_2 + 0x434) = fVar29;
          }
          uStack_10058._0_4_ = (float)*(undefined8 *)((long)param_2 + 0x44c);
          uStack_10058._4_4_ = (float)((ulong)*(undefined8 *)((long)param_2 + 0x44c) >> 0x20);
          fVar36 = (float)*(undefined8 *)((long)param_2 + 0x45c);
          auStack_100a8._0_4_ = (float)uStack_10058 * -4.371139e-08 + fVar36;
          fVar45 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x45c) >> 0x20);
          auStack_100a8._4_4_ = uStack_10058._4_4_ * -4.371139e-08 + fVar45;
          fVar29 = *(float *)((long)param_2 + 0x454) * -4.371139e-08 +
                   *(float *)((long)param_2 + 0x464);
          _auStack_10088 = ZEXT416((uint)fVar29);
          uStack_10058._0_4_ = fVar36 * -4.371139e-08 - (float)uStack_10058;
          uStack_10058._4_4_ = fVar45 * -4.371139e-08 - uStack_10058._4_4_;
          fVar36 = *(float *)((long)param_2 + 0x464) * -4.371139e-08 -
                   *(float *)((long)param_2 + 0x454);
          fStack_10050 = 0.0;
          fStack_1004c = 0.0;
          *(float *)((long)param_2 + 0x45c) = (float)uStack_10058;
          *(float *)(param_2 + 0x8c) = uStack_10058._4_4_;
          _auStack_10098 = ZEXT416((uint)fVar36);
          *(ulong *)((long)param_2 + 0x464) = (ulong)(uint)fVar36;
          _uStack_100a0 = 0;
          *(undefined4 *)((long)param_2 + 0x44c) = auStack_100a8._0_4_;
          *(undefined4 *)(param_2 + 0x8a) = auStack_100a8._4_4_;
          *(ulong *)((long)param_2 + 0x454) = (ulong)(uint)fVar29;
          uVar21 = *(uint *)(puVar9 + 0x1a);
          bVar24 = true;
          if ((-1 < (int)uVar21) && ((int)uVar21 < *(int *)((long)puVar9 + 0xc))) {
            bVar24 = *(int *)(*(long *)(puVar9[5] + (ulong)(uVar21 >> 4) * 8) + 8 +
                             (ulong)(uVar21 & 0xf) * 0x94a0) == 0;
          }
          if ((!bVar24) || (DAT_10145c0e8 != 3)) {
            auStack_100e8._0_4_ = *(undefined4 *)((long)param_2 + 0x444);
            fStack_10068 = fVar47;
            ___sincosf_stret();
            fVar37 = (float)*(undefined8 *)((long)param_2 + 0x43c);
            fVar56 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x43c) >> 0x20);
            auVar32._4_4_ = extraout_XMM0_Db_01;
            auVar32._0_4_ = extraout_XMM0_Db_01;
            auVar32._8_4_ = extraout_XMM0_Dd_00;
            auVar32._12_4_ = extraout_XMM0_Dd_00;
            auVar33._4_12_ = auVar32._4_12_;
            fVar29 = extraout_XMM0_Da_01 * (float)uStack_10058;
            fVar36 = extraout_XMM0_Da_01 * uStack_10058._4_4_;
            auVar33._0_4_ =
                 extraout_XMM0_Db_01 * (float)auStack_100e8._0_4_ -
                 extraout_XMM0_Da_01 * (float)auStack_10098._0_4_;
            uVar25 = auVar33._0_8_;
            fVar45 = extraout_XMM0_Db_01 * (float)auStack_10098._0_4_;
            auStack_10098._4_4_ =
                 extraout_XMM0_Da_01 * fVar56 + uStack_10058._4_4_ * extraout_XMM0_Db_01;
            auStack_10098._0_4_ =
                 extraout_XMM0_Da_01 * fVar37 + (float)uStack_10058 * extraout_XMM0_Db_01;
            fStack_10090 = extraout_XMM0_Dc_00 * 0.0 + fStack_10050 * extraout_XMM0_Dd_00;
            fStack_1008c = extraout_XMM0_Dc_00 * 0.0 + fStack_1004c * extraout_XMM0_Dd_00;
            uStack_10058 = CONCAT44(extraout_XMM0_Db_01,
                                    extraout_XMM0_Da_01 * (float)auStack_100e8._0_4_ + fVar45);
            *(ulong *)((long)param_2 + 0x43c) =
                 CONCAT44(extraout_XMM0_Db_01 * fVar56 - fVar36,
                          extraout_XMM0_Db_01 * fVar37 - fVar29);
            fStack_10050 = extraout_XMM0_Dc_00;
            fStack_1004c = extraout_XMM0_Dd_00;
          }
          else {
            lVar18 = *(long *)(puVar9[5] + (ulong)(uVar12 >> 4) * 8);
            fStack_10068 = fVar47;
            ___sincosf_stret(*(float *)(lVar18 + 0x9454 + (long)auVar19) +
                             *(float *)(lVar18 + 0x78 + (long)auVar19));
            fVar37 = (float)*(undefined8 *)((long)param_2 + 0x43c);
            fVar56 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x43c) >> 0x20);
            auVar30._4_4_ = extraout_XMM0_Db_00;
            auVar30._0_4_ = extraout_XMM0_Db_00;
            auVar30._8_4_ = extraout_XMM0_Dd;
            auVar30._12_4_ = extraout_XMM0_Dd;
            auVar31._4_12_ = auVar30._4_12_;
            fVar36 = extraout_XMM0_Da_00 * (float)uStack_10058;
            fVar45 = extraout_XMM0_Da_00 * uStack_10058._4_4_;
            auVar31._0_4_ =
                 extraout_XMM0_Db_00 * *(float *)((long)param_2 + 0x444) -
                 extraout_XMM0_Da_00 * (float)auStack_10098._0_4_;
            uVar25 = auVar31._0_8_;
            fVar29 = extraout_XMM0_Db_00 * (float)auStack_10098._0_4_;
            auStack_10098._4_4_ =
                 extraout_XMM0_Da_00 * fVar56 + uStack_10058._4_4_ * extraout_XMM0_Db_00;
            auStack_10098._0_4_ =
                 extraout_XMM0_Da_00 * fVar37 + (float)uStack_10058 * extraout_XMM0_Db_00;
            fStack_10090 = extraout_XMM0_Dc * 0.0 + fStack_10050 * extraout_XMM0_Dd;
            fStack_1008c = extraout_XMM0_Dc * 0.0 + fStack_1004c * extraout_XMM0_Dd;
            uStack_10058 = CONCAT44(extraout_XMM0_Db_00,
                                    extraout_XMM0_Da_00 * *(float *)((long)param_2 + 0x444) + fVar29
                                   );
            *(ulong *)((long)param_2 + 0x43c) =
                 CONCAT44(extraout_XMM0_Db_00 * fVar56 - fVar45,
                          extraout_XMM0_Db_00 * fVar37 - fVar36);
            fStack_10050 = extraout_XMM0_Dc;
            fStack_1004c = extraout_XMM0_Dd;
          }
          *(undefined8 *)((long)param_2 + 0x444) = uVar25;
          uVar25 = ___sincosf_stret();
          fVar36 = (float)((ulong)uVar25 >> 0x20);
          auVar34._4_4_ = fVar36;
          auVar34._0_4_ = fVar36;
          uVar46 = (undefined4)((ulong)extraout_XMM0_Qb_03 >> 0x20);
          auVar34._8_4_ = uVar46;
          auVar34._12_4_ = uVar46;
          fVar29 = (float)uVar25;
          auVar41._8_4_ = (int)extraout_XMM0_Qb_03;
          auVar41._0_8_ = uVar25;
          auVar41._12_4_ = uVar46;
          auVar42._4_12_ = auVar41._4_12_;
          auVar42._0_4_ = fVar29 * (float)uStack_10058 + fVar36 * (float)auStack_10088._0_4_;
          auVar35._4_12_ = auVar34._4_12_;
          auVar35._0_4_ = fVar36 * (float)uStack_10058 - fVar29 * (float)auStack_10088._0_4_;
          *(ulong *)((long)param_2 + 0x45c) =
               CONCAT44((float)auStack_10098._4_4_ * fVar36 - fVar29 * (float)auStack_100a8._4_4_,
                        (float)auStack_10098._0_4_ * fVar36 - fVar29 * (float)auStack_100a8._0_4_);
          *(long *)((long)param_2 + 0x464) = auVar35._0_8_;
          *(ulong *)((long)param_2 + 0x44c) =
               CONCAT44(fVar29 * (float)auStack_10098._4_4_ + fVar36 * (float)auStack_100a8._4_4_,
                        fVar29 * (float)auStack_10098._0_4_ + fVar36 * (float)auStack_100a8._0_4_);
          *(long *)((long)param_2 + 0x454) = auVar42._0_8_;
          FUN_100994f1a(puVar1);
          uVar25 = *(undefined8 *)((long)param_2 + 0x42c);
          uStack_10078[1] = *(undefined8 *)((long)param_2 + 0x434);
          *uStack_10078 = uVar25;
          fVar62 = *(float *)(param_2 + 0x93) + DAT_101464de0;
          fVar37 = (float)*(undefined8 *)((long)param_2 + 0x45c);
          fVar57 = fVar62 * fVar37;
          fVar56 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x45c) >> 0x20);
          fVar61 = fVar62 * fVar56;
          fVar60 = fVar62 * *(float *)((long)param_2 + 0x464);
          fVar36 = (float)*(undefined8 *)((long)param_2 + 0x44c);
          fVar45 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x44c) >> 0x20);
          fVar29 = fVar62;
          if (1.5 <= fVar62) {
            fVar29 = 1.5;
          }
          fVar49 = fVar36 * 0.37 * fVar29 + (float)*(undefined8 *)((long)param_2 + 0x46c) + fVar57;
          fVar52 = fVar45 * 0.37 * fVar29 +
                   (float)((ulong)*(undefined8 *)((long)param_2 + 0x46c) >> 0x20) + fVar61;
          fVar48 = *(float *)((long)param_2 + 0x454) * 0.37 * fVar29 +
                   *(float *)((long)param_2 + 0x474) + fVar60;
          *(float *)((long)param_2 + 0x46c) = fVar49;
          *(float *)(param_2 + 0x8e) = fVar52;
          *(float *)((long)param_2 + 0x474) = fVar48;
          puVar22 = uStack_10078;
          if (*(int *)(DAT_1018450c0 + 0x19634) != 0) goto LAB_1009b4c8e;
          uStack_101d8 = *uStack_10078;
          uStack_101d0 = uStack_10078[1];
          fVar47 = fVar62 * 1.25;
          fStack_100d8 = (fVar49 - fVar37 * fVar47) - fVar29 * fVar36 * 0.25;
          fStack_100d4 = (fVar52 - fVar56 * fVar47) - fVar29 * fVar45 * 0.25;
          fVar37 = (fVar48 - fVar47 * *(float *)((long)param_2 + 0x464)) -
                   fVar29 * *(float *)((long)param_2 + 0x454) * 0.25;
          uStack_100d0 = (ulong)(uint)fVar37;
          fVar47 = fStack_100d8 - (float)uStack_101d8;
          fVar36 = (float)((ulong)uStack_101d8 >> 0x20);
          fVar29 = fStack_100d4 - fVar36;
          fVar37 = fVar37 - (float)uStack_101d0;
          fVar45 = SQRT(fVar37 * fVar37 + fVar29 * fVar29 + fVar47 * fVar47);
          auStack_10088._0_4_ = fVar48;
          uStack_10058 = CONCAT44(fVar52,fVar49);
          fStack_10050 = 0.0;
          fStack_1004c = 0.0;
          _auStack_100a8 = ZEXT416((uint)fVar62);
          auStack_10098._4_4_ = fVar61;
          auStack_10098._0_4_ = fVar57;
          _fStack_10090 = 0;
          _auStack_100e8 = ZEXT416((uint)fVar60);
          if (fVar45 <= 1e-10) {
            fVar37 = 0.0;
            fVar47 = 0.0;
            fVar29 = 1.0;
          }
          else {
            fVar45 = 1.0 / fVar45;
            fVar47 = fVar47 * fVar45;
            fVar29 = fVar29 * fVar45;
            fVar37 = fVar37 * fVar45;
          }
          uStack_101f8 = (ulong)(uint)fVar37;
          uStack_101f0 = 0;
          uStack_10168 = CONCAT44(fVar36 - fVar29 * 0.4,(float)uStack_101d8 - fVar47 * 0.4);
          auStack_101c0 = _DAT_100b4c4a0;
          uStack_101b0 = 0xfa0a1f0005f5e100;
          uStack_101a8 = CONCAT44(uStack_101a8._4_4_,0xfa0a1f00);
          uStack_10188 = 0;
          uStack_10180 = 0;
          uStack_10190 = uStack_10190 & 0xffffffff00000000;
          uStack_10198 = 0;
          uStack_101a0 = 0;
          ppuStack_101c8 = &PTR_FUN_1012c2418;
          uStack_10138 = 0x3727c5ac;
          uStack_10178 = CONCAT44(fStack_100d4,fStack_100d8);
          uStack_10150 = uStack_100d0;
          uStack_10160 = (ulong)(uint)((float)uStack_101d0 - fVar37 * 0.4);
          uStack_10170 = uStack_100d0;
          uStack_10158 = uStack_10178;
          uStack_10148 = uStack_10168;
          uStack_10140 = uStack_10160;
          FUN_100900292(*DAT_1018450c8,&uStack_101d8,&fStack_100d8,0x1318114,&uStack_10038,
                        &iStack_100ac,fVar47,0);
          fVar45 = (float)auStack_10098._0_4_;
          fVar37 = (float)auStack_10098._4_4_;
          fVar56 = (float)auStack_100e8._0_4_;
          fVar36 = (float)auStack_100a8._0_4_;
          fVar57 = (float)auStack_10088._0_4_;
          if (0 < iStack_100ac) {
            fStack_1012c = (float)uStack_100c8 * 2.5;
            uStack_101f8 = CONCAT44((float)uStack_101f8,fVar29);
            uStack_101f0 = 0;
            fStack_101e8 = 1e+07;
            lVar18 = 0;
            uVar46 = auStack_100a8._4_4_;
            uVar54 = uStack_100a0;
            uVar55 = uStack_1009c;
            do {
              auStack_100a8._4_4_ = uVar46;
              auStack_100a8._0_4_ = fVar36;
              uStack_100a0 = uVar54;
              uStack_1009c = uVar55;
              iVar13 = (**(code **)(**(long **)(auStack_10048 + lVar18 * 8 + 0x10) + 0x10))();
              if (iVar13 == 2) {
                iStack_100b0 = 0;
                FUN_100aab7c6(*(undefined8 *)(auStack_10048 + lVar18 * 8 + 0x10),&ppuStack_101c8,1,
                              aiStack_10220,&iStack_100b0);
                fVar56 = (float)auStack_100e8._0_4_;
                fVar36 = (float)auStack_100a8._0_4_;
                uVar46 = auStack_100a8._4_4_;
                uVar54 = uStack_100a0;
                uVar55 = uStack_1009c;
                fVar57 = (float)auStack_10088._0_4_;
                if (iStack_100b0 != 0) {
                  fVar29 = (fStack_10208 - (float)uStack_100d0) *
                           (fStack_10208 - (float)uStack_100d0) +
                           (fStack_1020c - fStack_100d4) * (fStack_1020c - fStack_100d4) +
                           (fStack_10210 - fStack_100d8) * (fStack_10210 - fStack_100d8);
                  if (fVar29 < fStack_101e8) {
                    uVar25 = *(undefined8 *)(*(long *)(auStack_10048 + lVar18 * 8 + 0x10) + 0xd4);
                    fVar45 = (float)((ulong)uVar25 >> 0x20) * uStack_101f8._4_4_ +
                             *(float *)(*(long *)(auStack_10048 + lVar18 * 8 + 0x10) + 0xd0) *
                             fVar47 + (float)uVar25 * (float)uStack_101f8;
                    if (0.0 < fVar45) {
                      if (fVar45 <= 0.1) {
                        fVar45 = 0.1;
                      }
                      fVar45 = SQRT(fVar29) - (fStack_1012c / fVar45 + 0.6);
                      fVar36 = 0.25;
                      if (0.25 <= fVar45) {
                        fVar36 = fVar45;
                      }
                      uVar46 = 0;
                      uVar54 = 0;
                      uVar55 = 0;
                      fStack_101e8 = fVar29;
                    }
                  }
                }
              }
              else {
                fVar56 = (float)auStack_100e8._0_4_;
                fVar36 = (float)auStack_100a8._0_4_;
                uVar46 = auStack_100a8._4_4_;
                uVar54 = uStack_100a0;
                uVar55 = uStack_1009c;
                fVar57 = (float)auStack_10088._0_4_;
              }
              lVar18 = lVar18 + 1;
              fVar45 = (float)auStack_10098._0_4_;
              fVar37 = (float)auStack_10098._4_4_;
            } while (lVar18 < iStack_100ac);
          }
          fVar47 = (float)auStack_10048._0_4_ * (fVar36 - *(float *)(param_2 + 0x9f)) * 11.0 +
                   *(float *)(param_2 + 0x9f);
          *(float *)(param_2 + 0x9f) = fVar47;
          *(ulong *)((long)param_2 + 0x46c) =
               CONCAT44(fVar47 * (float)((ulong)*(undefined8 *)((long)param_2 + 0x45c) >> 0x20) +
                        ((float)((ulong)uStack_10058 >> 0x20) - fVar37),
                        fVar47 * (float)*(undefined8 *)((long)param_2 + 0x45c) +
                        ((float)uStack_10058 - fVar45));
          *(ulong *)((long)param_2 + 0x474) =
               (ulong)(uint)(fVar47 * *(float *)((long)param_2 + 0x464) + (fVar57 - fVar56));
        }
        else {
          *(undefined4 *)((long)auVar20 + 300 + (long)auVar19) = 2;
          lVar18 = *(long *)((long)auVar20 + 0xa38 + (long)auVar19);
          if (lVar18 != 0) {
            uVar12 = *(uint *)((long)auVar20 + 0x120 + (long)auVar19);
            auStack_100a8 = auVar19;
            auStack_10088 = auVar20;
            fStack_10068 = fVar47;
            if (-1 < (int)uVar12) {
              lVar16 = (long)auVar20 + (long)auVar19;
              if (DAT_1014651b4 == 1) {
                uStack_10058 = lVar16;
                iVar13 = FUN_100a6fa64(lVar16,0);
                auVar19 = auStack_100a8;
                auVar20 = auStack_10088;
                if (0 < iVar13) {
                  auStack_10098 = (undefined1  [8])DAT_1028261e8;
                  iVar13 = FUN_100a6fa64(uStack_10058,0);
                  uVar15 = (ulong)*(byte *)((long)auStack_10098 + 0xcb0 + (long)iVar13 * 0xd28);
                  auVar19 = auStack_100a8;
                  auVar20 = auStack_10088;
                  if ((uVar15 < 0x12) && ((0x30700UL >> (uVar15 & 0x3f) & 1) != 0))
                  goto LAB_1009b5ebf;
                }
              }
              else {
                if (DAT_1014651b4 != 3) {
                  if (DAT_1014651b4 != 2) goto LAB_1009b5ef5;
                  uStack_10058 = lVar16;
                  iVar13 = FUN_100a6fa64(lVar16,0);
                  auVar19 = auStack_100a8;
                  auVar20 = auStack_10088;
                  if (-1 < iVar13) {
                    auStack_10098 = (undefined1  [8])DAT_1028261e8;
                    iVar13 = FUN_100a6fa64(uStack_10058,0);
                    uVar15 = (ulong)*(byte *)((long)auStack_10098 + 0xcb0 + (long)iVar13 * 0xd28);
                    auVar19 = auStack_100a8;
                    auVar20 = auStack_10088;
                    if ((uVar15 < 0x12) && ((0x30700UL >> (uVar15 & 0x3f) & 1) != 0))
                    goto LAB_1009b5ef5;
                  }
                }
LAB_1009b5ebf:
                *(float *)((long)param_2 + 0x47c) =
                     (float)auStack_10048._0_4_ *
                     *(float *)(*(long *)(lVar14 + (ulong)(uVar12 >> 4) * 8) + 0x9238 +
                               (ulong)(uVar12 & 0xf) * 0x94a0) + *(float *)((long)param_2 + 0x47c);
              }
            }
LAB_1009b5ef5:
            fVar47 = fStack_10068;
            if ((*(byte *)(**(long **)((long)auVar20 + 0x858 + (long)auVar19) + 0xa5 +
                          (long)*(int *)((long)auVar20 + 0x7f8 + (long)auVar19) * 0x148) & 0x20) ==
                0) {
              lVar14 = *(long *)(lVar18 + 0x338);
              if (*(char *)(lVar14 + 0x8c) == '\0') {
                FUN_1008e1a3c(lVar14);
              }
              lVar14 = *(long *)(lVar14 + 8);
              fVar56 = *(float *)(lVar14 + 0x1540) - *(float *)((long)param_2 + 0x4a4);
              fVar57 = (float)*(undefined8 *)(lVar14 + 0x1544);
              fVar61 = (float)((ulong)*(undefined8 *)(lVar14 + 0x1544) >> 0x20);
              fVar29 = (float)param_2[0x95];
              fVar45 = fVar57 - fVar29;
              fVar36 = (float)((ulong)param_2[0x95] >> 0x20);
              fVar37 = fVar61 - fVar36;
              fVar60 = SQRT(fVar37 * fVar37 + fVar56 * fVar56 + fVar45 * fVar45);
              if (fVar60 <= 1.0) {
                fVar61 = fVar60 * (float)auStack_10048._0_4_ * 200.0;
                fVar57 = 1.0;
                if (fVar61 <= 1.0) {
                  fVar57 = fVar61;
                }
                fVar57 = (float)(~-(uint)(fVar61 < 0.0) & (uint)fVar57);
                *(float *)((long)param_2 + 0x4a4) =
                     *(float *)((long)param_2 + 0x4a4) + fVar56 * fVar57;
                *(float *)(param_2 + 0x95) = fVar45 * fVar57 + fVar29;
                *(float *)((long)param_2 + 0x4ac) = fVar36 + fVar37 * fVar57;
              }
              else {
                uVar46 = *(undefined4 *)(lVar14 + 0x154c);
                *(float *)((long)param_2 + 0x4a4) = *(float *)(lVar14 + 0x1540);
                *(float *)(param_2 + 0x95) = fVar57;
                *(float *)((long)param_2 + 0x4ac) = fVar61;
                *(undefined4 *)(param_2 + 0x96) = uVar46;
              }
              tVar63 = FUN_1008e15d6((undefined8 *)(lVar18 + 0x68),(float *)((long)param_2 + 0x4a4))
              ;
              *(two_doubles *)((long)param_2 + 0x46c) = tVar63;
              fStack_101e8 = (float)*(undefined8 *)((long)param_2 + 0x44c);
              fStack_101e4 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x44c) >> 0x20);
              auStack_10098._0_4_ = *(undefined4 *)((long)param_2 + 0x444);
              fVar29 = (float)*(undefined8 *)((long)param_2 + 0x45c);
              fVar36 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x45c) >> 0x20);
              auStack_10048._4_4_ = fStack_101e4 * -4.371139e-08 + fVar36;
              auStack_10048._0_4_ = fStack_101e8 * -4.371139e-08 + fVar29;
              auStack_10048._8_8_ = 0;
              uStack_10058 = CONCAT44(uStack_10058._4_4_,
                                      *(float *)((long)param_2 + 0x454) * -4.371139e-08 +
                                      *(float *)((long)param_2 + 0x464));
              fStack_101e8 = fVar29 * -4.371139e-08 - fStack_101e8;
              fStack_101e4 = fVar36 * -4.371139e-08 - fStack_101e4;
              fStack_101e0 = 0.0;
              fStack_101dc = 0.0;
              auStack_100e8._0_4_ =
                   *(float *)((long)param_2 + 0x464) * -4.371139e-08 -
                   *(float *)((long)param_2 + 0x454);
              uVar25 = ___sincosf_stret();
              fVar29 = (float)extraout_XMM0_Qb_04;
              auVar53._8_4_ = fVar29;
              auVar53._0_8_ = uVar25;
              fVar36 = (float)((ulong)extraout_XMM0_Qb_04 >> 0x20);
              auVar53._12_4_ = fVar36;
              fVar37 = (float)((ulong)uVar25 >> 0x20);
              auVar43._4_4_ = fVar37;
              auVar43._0_4_ = fVar37;
              auVar43._8_4_ = fVar36;
              auVar43._12_4_ = fVar36;
              fVar45 = (float)uVar25;
              fVar56 = (float)auStack_100e8._0_4_ * fVar37;
              fVar57 = (float)*(undefined8 *)((long)param_2 + 0x43c);
              fVar61 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x43c) >> 0x20);
              auVar44._4_12_ = auVar43._4_12_;
              auVar44._0_4_ =
                   fVar37 * (float)auStack_10098._0_4_ - fVar45 * (float)auStack_100e8._0_4_;
              auStack_100e8._4_4_ = fVar45 * fVar61 + fStack_101e4 * fVar37;
              auStack_100e8._0_4_ = fVar45 * fVar57 + fStack_101e8 * fVar37;
              fStack_100e0 = fVar29 * 0.0 + fStack_101e0 * fVar36;
              fStack_100dc = fVar29 * 0.0 + fStack_101dc * fVar36;
              register0x00001384 = auVar53._4_12_;
              auStack_10098._0_4_ = fVar45 * (float)auStack_10098._0_4_ + fVar56;
              *(ulong *)((long)param_2 + 0x43c) =
                   CONCAT44(fVar37 * fVar61 - fVar45 * fStack_101e4,
                            fVar37 * fVar57 - fVar45 * fStack_101e8);
              *(long *)((long)param_2 + 0x444) = auVar44._0_8_;
              ___sincosf_stret();
              fVar37 = extraout_XMM0_Da_02 * (float)auStack_10098._0_4_ +
                       extraout_XMM0_Db_02 * (float)uStack_10058;
              fVar36 = extraout_XMM0_Da_02 * (float)auStack_100e8._0_4_ +
                       extraout_XMM0_Db_02 * (float)auStack_10048._0_4_;
              fVar45 = extraout_XMM0_Da_02 * (float)auStack_100e8._4_4_ +
                       extraout_XMM0_Db_02 * (float)auStack_10048._4_4_;
              fVar61 = (float)auStack_10098._0_4_ * extraout_XMM0_Db_02 -
                       (float)uStack_10058 * extraout_XMM0_Da_02;
              fVar56 = (float)auStack_100e8._0_4_ * extraout_XMM0_Db_02 -
                       (float)auStack_10048._0_4_ * extraout_XMM0_Da_02;
              fVar57 = (float)auStack_100e8._4_4_ * extraout_XMM0_Db_02 -
                       (float)auStack_10048._4_4_ * extraout_XMM0_Da_02;
              *(ulong *)((long)param_2 + 0x45c) = CONCAT44(fVar57,fVar56);
              *(float *)((long)param_2 + 0x464) = fVar61;
              *(undefined4 *)(param_2 + 0x8d) = auStack_10098._4_4_;
              *(ulong *)((long)param_2 + 0x44c) = CONCAT44(fVar45,fVar36);
              *(float *)((long)param_2 + 0x454) = fVar37;
              *(float *)(param_2 + 0x8b) = extraout_XMM0_Db_02;
              fVar29 = *(float *)((long)auStack_10088 + 0x2c0 + (long)auStack_100a8);
              fVar36 = fVar36 * 0.15 * fVar29 - fVar56 * 0.02 * fVar29;
              fVar45 = fVar45 * 0.15 * fVar29 - fVar57 * 0.02 * fVar29;
              fVar29 = fVar37 * 0.15 * fVar29 - fVar61 * 0.02 * fVar29;
            }
            else {
              lVar14 = *(long *)(lVar18 + 0x338);
              if (*(char *)(lVar14 + 0x8c) == '\0') {
                FUN_1008e1a3c(lVar14);
              }
              FUN_1008e1484(&uStack_10038,lVar18 + 0x68,*(long *)(lVar14 + 8) + 0x1510);
              *(ulong *)((long)param_2 + 0x474) = local_10000;
              *(undefined8 *)((long)param_2 + 0x46c) = uStack_10008;
              *(ulong *)((long)param_2 + 0x464) = uStack_10010;
              *(ulong *)((long)param_2 + 0x45c) = uStack_10018;
              *(ulong *)((long)param_2 + 0x454) = uStack_10020;
              *(undefined8 *)((long)param_2 + 0x44c) = uStack_10028;
              *(undefined8 *)((long)param_2 + 0x444) = uStack_10030;
              *puVar1 = uStack_10038;
              FUN_100994f1a(puVar1);
              fVar36 = (float)*(undefined8 *)((long)param_2 + 0x43c);
              fVar45 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x43c) >> 0x20);
              fVar29 = *(float *)((long)param_2 + 0x444);
              fVar37 = (float)*(undefined8 *)((long)param_2 + 0x45c);
              fVar56 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x45c) >> 0x20);
              *(ulong *)((long)param_2 + 0x43c) =
                   CONCAT44(-fVar45 - fVar56 * -8.742278e-08,-fVar36 - fVar37 * -8.742278e-08);
              *(float *)((long)param_2 + 0x444) =
                   -fVar29 - *(float *)((long)param_2 + 0x464) * -8.742278e-08;
              *(undefined4 *)(param_2 + 0x89) = 0x80000000;
              *(ulong *)((long)param_2 + 0x45c) =
                   CONCAT44(fVar45 * -8.742278e-08 - fVar56,fVar36 * -8.742278e-08 - fVar37);
              *(ulong *)((long)param_2 + 0x464) =
                   (ulong)(uint)(fVar29 * -8.742278e-08 - *(float *)((long)param_2 + 0x464));
              fVar29 = *(float *)((long)auStack_10088 + 0x2c0 + (long)auStack_100a8);
              fVar36 = *(float *)((long)param_2 + 0x44c) * 0.15 * fVar29;
              fVar45 = *(float *)(param_2 + 0x8a) * 0.15 * fVar29;
              fVar29 = *(float *)((long)param_2 + 0x454) * 0.15 * fVar29;
            }
            *(float *)((long)param_2 + 0x46c) = fVar36 + *(float *)((long)param_2 + 0x46c);
            *(float *)(param_2 + 0x8e) = fVar45 + *(float *)(param_2 + 0x8e);
            *(float *)((long)param_2 + 0x474) = fVar29 + *(float *)((long)param_2 + 0x474);
            goto LAB_1009b4c87;
          }
          *(undefined8 *)((long)param_2 + 0x474) = uStack_100f0;
          *(undefined8 *)((long)param_2 + 0x46c) = uStack_100f8;
          *(undefined8 *)((long)param_2 + 0x464) = uStack_10100;
          *(undefined8 *)((long)param_2 + 0x45c) = uStack_10108;
          *(undefined8 *)((long)param_2 + 0x454) = uStack_10110;
          *(undefined8 *)((long)param_2 + 0x44c) = uStack_10118;
          *(undefined8 *)((long)param_2 + 0x444) = uStack_10120;
          *puVar1 = uStack_10128;
          fStack_10068 = fVar47;
        }
      }
      fVar47 = fStack_10068;
    }
    else {
      if ((long)*(int *)(DAT_1018450c8 + 0x1b6d) < 0) {
        if (*(float *)((long)DAT_1018450c8 + 0xdb74) <= 0.0) {
          uStack_101a8 = DAT_1018450c8[0x1b5f] ^ 0x8000000080000000;
          uStack_101a0 = (ulong)*(uint *)(DAT_1018450c8 + 0x1b60) ^ 0x8000000080000000;
          uStack_101b0 = DAT_1018450c8[0x1b62];
          ppuStack_101c8 = (undefined **)DAT_1018450c8[0x1b5d];
          auStack_101c0._8_8_ = DAT_1018450c8[0x1b61];
          auStack_101c0._0_8_ = DAT_1018450c8[0x1b5e];
          uStack_10198 = DAT_1018450c8[0x1b63];
          uStack_10190 = DAT_1018450c8[0x1b64];
          fVar47 = *(float *)((long)DAT_1018450c8 + 0xdb6c);
        }
        else {
          fVar47 = ((float)((&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0x1b6f)] -
                           DAT_1018450c8[0x1b70]) / 100000.0) /
                   *(float *)((long)DAT_1018450c8 + 0xdb74);
          if (0 < *(int *)(DAT_1018450c8 + 0x1b72)) {
            auStack_10048._0_4_ = (float)*(int *)(DAT_1018450c8 + 0x1b72) * 3.1415927;
            uVar25 = _atanf();
            fStack_10068 = (float)uVar25;
            fStack_10064 = (float)((ulong)uVar25 >> 0x20);
            uStack_10060 = (undefined4)extraout_XMM0_Qb_02;
            uStack_1005c = (undefined4)((ulong)extraout_XMM0_Qb_02 >> 0x20);
            fVar47 = (float)_atanf((float)auStack_10048._0_4_ * 0.5);
            fVar47 = fStack_10068 / (fVar47 + fVar47) + 0.5;
          }
          if (1.0 <= fVar47) {
            puVar9[0x1b60] = puVar9[0x1b68];
            puVar9[0x1b64] = puVar9[0x1b6c];
            puVar9[0x1b63] = puVar9[0x1b6b];
            puVar9[0x1b62] = puVar9[0x1b6a];
            puVar9[0x1b61] = puVar9[0x1b69];
            puVar9[0x1b5e] = puVar9[0x1b66];
            puVar9[0x1b5d] = puVar9[0x1b65];
            puVar9[0x1b5f] = puVar9[0x1b67];
            fVar47 = *(float *)(puVar9 + 0x1b6e);
            *(float *)((long)puVar9 + 0xdb6c) = fVar47;
            uStack_101a8 = puVar9[0x1b67] ^ 0x8000000080000000;
            uStack_101a0 = (ulong)*(uint *)(puVar9 + 0x1b60) ^ 0x8000000080000000;
            uStack_101b0 = puVar9[0x1b62];
            ppuStack_101c8 = (undefined **)puVar9[0x1b65];
            auStack_101c0._8_8_ = puVar9[0x1b61];
            auStack_101c0._0_8_ = puVar9[0x1b66];
            uStack_10198 = puVar9[0x1b63];
            uStack_10190 = puVar9[0x1b64];
            *(undefined4 *)((long)puVar9 + 0xdb74) = 0;
          }
          else {
            fVar29 = 1.0 - fVar47;
            uStack_10198 = CONCAT44((float)((ulong)puVar9[0x1b63] >> 0x20) * fVar29 +
                                    (float)((ulong)puVar9[0x1b6b] >> 0x20) * fVar47,
                                    (float)puVar9[0x1b63] * fVar29 + (float)puVar9[0x1b6b] * fVar47)
            ;
            uStack_10190 = (ulong)(uint)(*(float *)(puVar9 + 0x1b64) * fVar29 +
                                        *(float *)(puVar9 + 0x1b6c) * fVar47);
            uStack_101a8 = CONCAT44((float)((ulong)puVar9[0x1b5f] >> 0x20) * fVar29 +
                                    (float)((ulong)puVar9[0x1b67] >> 0x20) * fVar47,
                                    (float)puVar9[0x1b5f] * fVar29 + (float)puVar9[0x1b67] * fVar47)
                           ^ 0x8000000080000000;
            uStack_101a0 = CONCAT44(0x80000000,
                                    -(*(float *)(puVar9 + 0x1b60) * fVar29 +
                                     *(float *)(puVar9 + 0x1b68) * fVar47));
            auStack_101c0._12_4_ =
                 (float)((ulong)puVar9[0x1b61] >> 0x20) * fVar29 +
                 (float)((ulong)puVar9[0x1b69] >> 0x20) * fVar47;
            auStack_101c0._8_4_ = (float)puVar9[0x1b61] * fVar29 + (float)puVar9[0x1b69] * fVar47;
            uStack_101b0 = (ulong)(uint)(*(float *)(puVar9 + 0x1b62) * fVar29 +
                                        *(float *)(puVar9 + 0x1b6a) * fVar47);
            ppuStack_101c8 =
                 (undefined **)
                 CONCAT44((float)((ulong)puVar9[0x1b5d] >> 0x20) * fVar29 +
                          (float)((ulong)puVar9[0x1b65] >> 0x20) * fVar47,
                          (float)puVar9[0x1b5d] * fVar29 + (float)puVar9[0x1b65] * fVar47);
            auStack_101c0._4_4_ = 0;
            auStack_101c0._0_4_ =
                 *(float *)(puVar9 + 0x1b5e) * fVar29 + *(float *)(puVar9 + 0x1b66) * fVar47;
            fVar47 = fVar29 * *(float *)((long)puVar9 + 0xdb6c) +
                     fVar47 * *(float *)(puVar9 + 0x1b6e);
          }
        }
      }
      else {
        lVar18 = *(long *)(DAT_102826208 + 0x98 + (long)*(int *)(DAT_1018450c8 + 0x1b6d) * 0x148);
        fVar29 = (float)((&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0x1b6f)] - DAT_1018450c8[0x1b70])
                 / 100000.0;
        if (fVar29 <= *(float *)(lVar18 + 0x18)) {
          fStack_100d8 = 0.0;
          fStack_10068 = fVar47;
          uStack_10038._0_4_ =
               (fVar29 * (float)(*(int *)(lVar18 + 0x2c) - *(int *)(lVar18 + 0x28))) /
               *(float *)(lVar18 + 0x18) + (float)*(int *)(lVar18 + 0x28);
          FUN_1008e1638(*(undefined8 *)(*(long *)(lVar18 + 0x20) + 0xb0),aiStack_10220,&fStack_100d8
                       );
          lVar14 = (long)aiStack_10220[0] + 1;
          uStack_101d8 = CONCAT44(uStack_101d8._4_4_,(int)lVar14);
          lVar16 = **(long **)(*(long *)(lVar18 + 0x20) + 0xb0);
          lVar17 = (long)aiStack_10220[0] * 0x10;
          fVar47 = *(float *)(lVar16 + 4 + lVar17);
          lVar14 = lVar14 * 0x10;
          fVar29 = *(float *)(lVar16 + 4 + lVar14);
          uVar25 = *(undefined8 *)(lVar16 + 8 + lVar17);
          uVar3 = *(undefined8 *)(lVar16 + 8 + lVar14);
          fVar57 = (float)uVar25;
          fVar61 = (float)((ulong)uVar25 >> 0x20);
          fVar36 = (float)uVar3;
          fVar45 = (float)((ulong)uVar3 >> 0x20);
          fVar37 = 1.0 - fStack_100d8;
          fVar56 = fStack_100d8 *
                   *(float *)(&DAT_100b4d388 +
                             (ulong)(*(float *)(lVar16 + lVar17) * *(float *)(lVar16 + lVar14) +
                                     fVar61 * fVar45 + fVar47 * fVar29 + fVar57 * fVar36 < 0.0) * 4)
          ;
          fVar60 = fVar29 * fVar56 + fVar47 * fVar37;
          fVar29 = fVar36 * fVar56 + fVar57 * fVar37;
          fVar47 = fVar45 * fVar56 + fVar61 * fVar37;
          fVar45 = fVar56 * *(float *)(lVar16 + lVar14) + fVar37 * *(float *)(lVar16 + lVar17);
          auStack_10048._0_8_ = puVar9 + 0x1b5d;
          fVar37 = fVar29 + fVar29;
          fVar56 = fVar47 + fVar47;
          fVar57 = fVar60 * (fVar60 + fVar60);
          fVar36 = (fVar60 + fVar60) * fVar45;
          *(float *)(puVar9 + 0x1b5d) = 1.0 - (fVar29 * fVar37 + fVar47 * fVar56);
          *(float *)((long)puVar9 + 0xdaec) = fVar60 * fVar37 + fVar56 * fVar45;
          *(float *)(puVar9 + 0x1b5e) = fVar60 * fVar56 - fVar37 * fVar45;
          *(float *)(puVar9 + 0x1b5f) = fVar60 * fVar37 - fVar56 * fVar45;
          *(float *)((long)puVar9 + 0xdafc) = 1.0 - (fVar47 * fVar56 + fVar57);
          *(float *)(puVar9 + 0x1b60) = fVar29 * fVar56 + fVar36;
          *(float *)(puVar9 + 0x1b61) = fVar37 * fVar45 + fVar60 * fVar56;
          *(float *)((long)puVar9 + 0xdb0c) = fVar29 * fVar56 - fVar36;
          *(float *)(puVar9 + 0x1b62) = 1.0 - (fVar29 * fVar37 + fVar57);
          uStack_10038 = (undefined **)
                         CONCAT44(uStack_10038._4_4_,
                                  (((float)((&DAT_101843d90)[*(int *)(puVar9 + 0x1b6f)] -
                                           puVar9[0x1b70]) / 100000.0) *
                                  (float)(*(int *)(lVar18 + 0x2c) - *(int *)(lVar18 + 0x28))) /
                                  *(float *)(lVar18 + 0x18) + (float)*(int *)(lVar18 + 0x28));
          FUN_1008e365a(*(long *)(lVar18 + 0x20) + 0xd0,aiStack_10220,&uStack_101d8,&fStack_100d8,
                        &uStack_10038);
          lVar18 = *(long *)(*(long *)(lVar18 + 0x20) + 0xd0);
          uVar25 = *(undefined8 *)(lVar18 + (long)(int)uStack_101d8 * 0x10);
          fVar47 = SUB124(ZEXT812(0x3f800000),0) - fStack_100d8;
          uVar3 = *(undefined8 *)(lVar18 + (long)aiStack_10220[0] * 0x10);
          auVar7._4_8_ = SUB128(ZEXT812(0x3f800000),4);
          auVar7._0_4_ = fVar47 * *(float *)(lVar18 + 8 + (long)aiStack_10220[0] * 0x10) +
                         fStack_100d8 * *(float *)(lVar18 + 8 + (long)(int)uStack_101d8 * 0x10);
          puVar9[0x1b63] =
               CONCAT44(fVar47 * (float)((ulong)uVar3 >> 0x20) +
                        fStack_100d8 * (float)((ulong)uVar25 >> 0x20),
                        fVar47 * (float)uVar3 + fStack_100d8 * (float)uVar25);
          puVar9[0x1b64] = auVar7._0_8_;
          uStack_10038 = (undefined **)puVar9[0x1b61];
          uStack_10030 = puVar9[0x1b62];
          puVar9[0x1b62] = puVar9[0x1b60];
          puVar9[0x1b61] = puVar9[0x1b5f];
          puVar9[0x1b5f] = uStack_10038;
          puVar9[0x1b60] = uStack_10030;
          fVar47 = *(float *)((long)puVar9 + 0xdafc) * *(float *)(puVar9 + 0x1b62) -
                   *(float *)(puVar9 + 0x1b60) * *(float *)((long)puVar9 + 0xdb0c);
          *(float *)(puVar9 + 0x1b5d) = fVar47;
          *(float *)((long)puVar9 + 0xdaec) =
               *(float *)(puVar9 + 0x1b60) * *(float *)(puVar9 + 0x1b61) -
               *(float *)(puVar9 + 0x1b62) * *(float *)(puVar9 + 0x1b5f);
          *(float *)(puVar9 + 0x1b5e) =
               *(float *)((long)puVar9 + 0xdb0c) * *(float *)(puVar9 + 0x1b5f) -
               *(float *)((long)puVar9 + 0xdafc) * *(float *)(puVar9 + 0x1b61);
          fVar36 = (float)*(undefined8 *)((long)puVar9 + 0xdaec);
          fVar29 = (float)((ulong)*(undefined8 *)((long)puVar9 + 0xdaec) >> 0x20);
          fVar45 = SQRT(fVar29 * fVar29 + fVar47 * fVar47 + fVar36 * fVar36);
          if (fVar45 <= 1e-10) {
            puVar9[0x1b5d] = 0x3f80000000000000;
            fVar29 = 0.0;
          }
          else {
            fVar45 = 1.0 / fVar45;
            *(float *)(puVar9 + 0x1b5d) = fVar47 * fVar45;
            *(float *)((long)puVar9 + 0xdaec) = fVar36 * fVar45;
            fVar29 = fVar29 * fVar45;
          }
          *(float *)(puVar9 + 0x1b5e) = fVar29;
          uStack_10198 = puVar9[0x1b63];
          uStack_10190 = puVar9[0x1b64];
          ppuStack_101c8 = *(undefined ***)auStack_10048._0_8_;
          auStack_101c0 = *(undefined1 (*) [16])(auStack_10048._0_8_ + 8);
          uStack_101b0 = *(ulong *)(auStack_10048._0_8_ + 0x18);
          uStack_101a8 = *(ulong *)(auStack_10048._0_8_ + 0x20);
          uStack_101a0 = *(ulong *)(auStack_10048._0_8_ + 0x28);
          fVar47 = fStack_10068;
        }
        else {
          *(undefined4 *)((long)DAT_1018450c8 + 0xdae4) = 0;
          fStack_10068 = fVar47;
        }
      }
      uVar12 = *(uint *)(puVar9 + 0x1b71);
      if (-1 < (int)uVar12) {
        if (*(int *)((long)puVar9 + 0xdb8c) == 0) {
          lVar18 = *(long *)(*(long *)(puVar9[5] + (ulong)(uVar12 >> 4) * 8) + 0xa38 +
                            (ulong)(uVar12 & 0xf) * 0x94a0);
          uStack_10198 = CONCAT44(*(float *)(lVar18 + 0x9c) + uStack_10198._4_4_,
                                  *(float *)(lVar18 + 0x98) + (float)uStack_10198);
          uStack_10190 = CONCAT44(uStack_10190._4_4_,*(float *)(lVar18 + 0xa0) + (float)uStack_10190
                                 );
        }
        else {
          FUN_1008e1484(&uStack_10038,
                        *(long *)(*(long *)(puVar9[5] + (ulong)(uVar12 >> 4) * 8) + 0xa38 +
                                 (ulong)(uVar12 & 0xf) * 0x94a0) + 0x68,&ppuStack_101c8);
          uStack_10190 = local_10000;
          uStack_10198 = uStack_10008;
          uStack_101a0 = uStack_10010;
          uStack_101a8 = uStack_10018;
          uStack_101b0 = uStack_10020;
          auStack_101c0._8_8_ = uStack_10028;
          auStack_101c0._0_8_ = uStack_10030;
          ppuStack_101c8 = uStack_10038;
        }
      }
      FUN_100994f1a(&ppuStack_101c8);
      *(ulong *)((long)param_2 + 0x474) = uStack_10190;
      *(undefined8 *)((long)param_2 + 0x46c) = uStack_10198;
      *(ulong *)((long)param_2 + 0x464) = uStack_101a0;
      *(ulong *)((long)param_2 + 0x45c) = uStack_101a8;
      *(ulong *)((long)param_2 + 0x454) = uStack_101b0;
      *(undefined8 *)((long)param_2 + 0x44c) = auStack_101c0._8_8_;
      *(undefined8 *)((long)param_2 + 0x444) = auStack_101c0._0_8_;
      *puVar1 = ppuStack_101c8;
    }
LAB_1009b4c87:
    puVar22 = uStack_10078;
  }
  else {
    fVar29 = (float)*(undefined8 *)((long)param_2 + 0x44c);
    fVar36 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x44c) >> 0x20);
    auStack_100a8._0_4_ = *(undefined4 *)((long)param_2 + 0x444);
    fVar45 = (float)*(undefined8 *)((long)param_2 + 0x45c);
    fVar37 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x45c) >> 0x20);
    uStack_10078 = (undefined8 *)
                   CONCAT44(fVar36 * -4.371139e-08 + fVar37,fVar29 * -4.371139e-08 + fVar45);
    uStack_10070 = 0;
    uStack_1006c = 0;
    fStack_10068 = *(float *)((long)param_2 + 0x454) * -4.371139e-08 +
                   *(float *)((long)param_2 + 0x464);
    uStack_10058 = CONCAT44(fVar37 * -4.371139e-08 - fVar36,fVar45 * -4.371139e-08 - fVar29);
    fStack_10050 = 0.0;
    fStack_1004c = 0.0;
    auStack_10088._0_4_ =
         *(float *)((long)param_2 + 0x464) * -4.371139e-08 - *(float *)((long)param_2 + 0x454);
    uVar25 = ___sincosf_stret();
    fVar29 = (float)extraout_XMM0_Qb;
    auVar50._8_4_ = fVar29;
    auVar50._0_8_ = uVar25;
    fVar36 = (float)((ulong)extraout_XMM0_Qb >> 0x20);
    auVar50._12_4_ = fVar36;
    fVar37 = (float)((ulong)uVar25 >> 0x20);
    auVar58._4_4_ = fVar37;
    auVar58._0_4_ = fVar37;
    auVar58._8_4_ = fVar36;
    auVar58._12_4_ = fVar36;
    fVar45 = (float)uVar25;
    fVar56 = (float)auStack_10088._0_4_ * fVar37;
    fVar57 = (float)*(undefined8 *)((long)param_2 + 0x43c);
    fVar61 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x43c) >> 0x20);
    auVar38._4_12_ = auVar58._4_12_;
    auVar38._0_4_ = fVar37 * (float)auStack_100a8._0_4_ - fVar45 * (float)auStack_10088._0_4_;
    auStack_10088._4_4_ = fVar45 * fVar61 + uStack_10058._4_4_ * fVar37;
    auStack_10088._0_4_ = fVar45 * fVar57 + (float)uStack_10058 * fVar37;
    fStack_10080 = fVar29 * 0.0 + fStack_10050 * fVar36;
    fStack_1007c = fVar29 * 0.0 + fStack_1004c * fVar36;
    register0x00001344 = auVar50._4_12_;
    auStack_100a8._0_4_ = fVar45 * (float)auStack_100a8._0_4_ + fVar56;
    *(ulong *)((long)param_2 + 0x43c) =
         CONCAT44(fVar37 * fVar61 - fVar45 * uStack_10058._4_4_,
                  fVar37 * fVar57 - fVar45 * (float)uStack_10058);
    *(long *)((long)param_2 + 0x444) = auVar38._0_8_;
    ___sincosf_stret();
    *(ulong *)((long)param_2 + 0x45c) =
         CONCAT44((float)auStack_10088._4_4_ * extraout_XMM0_Db -
                  uStack_10078._4_4_ * extraout_XMM0_Da,
                  (float)auStack_10088._0_4_ * extraout_XMM0_Db -
                  (float)uStack_10078 * extraout_XMM0_Da);
    *(ulong *)((long)param_2 + 0x464) =
         CONCAT44(auStack_100a8._4_4_,
                  (float)auStack_100a8._0_4_ * extraout_XMM0_Db - fStack_10068 * extraout_XMM0_Da);
    *(ulong *)((long)param_2 + 0x44c) =
         CONCAT44(extraout_XMM0_Da * (float)auStack_10088._4_4_ +
                  extraout_XMM0_Db * uStack_10078._4_4_,
                  extraout_XMM0_Da * (float)auStack_10088._0_4_ +
                  extraout_XMM0_Db * (float)uStack_10078);
    *(float *)((long)param_2 + 0x454) =
         extraout_XMM0_Da * (float)auStack_100a8._0_4_ + extraout_XMM0_Db * fStack_10068;
    *(float *)(param_2 + 0x8b) = extraout_XMM0_Db;
    fVar29 = (float)auStack_10048._0_4_ * -5.0 + 1.0;
    fVar45 = *(float *)(param_2 + 0xa1) * fVar29;
    *(float *)(param_2 + 0xa1) = fVar45;
    fVar36 = *(float *)((long)param_2 + 0x50c) * fVar29;
    *(float *)((long)param_2 + 0x50c) = fVar36;
    fVar29 = fVar29 * *(float *)(param_2 + 0xa2);
    *(float *)(param_2 + 0xa2) = fVar29;
    uVar46 = 0xc1200000;
    if ((fVar45 < -10.0) || (uVar46 = 0x41200000, 10.0 < fVar45)) {
      *(undefined4 *)(param_2 + 0xa1) = uVar46;
    }
    uVar46 = 0xc1200000;
    if ((fVar36 < -10.0) || (uVar46 = 0x41a00000, 20.0 < fVar36)) {
      *(undefined4 *)((long)param_2 + 0x50c) = uVar46;
    }
    uVar46 = 0xc1200000;
    if ((fVar29 < -10.0) || (uVar46 = 0x41200000, 10.0 < fVar29)) {
      *(undefined4 *)(param_2 + 0xa2) = uVar46;
    }
    lVar18 = DAT_1018450c0;
    if (DAT_10383f004 == '\0') {
      fVar29 = *(float *)(DAT_1018450c0 + 0x19654);
      if (*(int *)(DAT_1018450c0 + 0x19634) == 0) {
        uStack_10078 = (undefined8 *)
                       CONCAT44(uStack_10078._4_4_,*(float *)(DAT_1018450c0 + 0x19654));
        cVar10 = (**(code **)(*param_2 + 0x58))();
        fVar29 = (float)uStack_10078;
        if (cVar10 != '\0') {
          lVar18 = DAT_1018450c0;
          goto LAB_1009b48a5;
        }
      }
      lVar14 = DAT_1018450c0;
      lVar18 = DAT_101843d90;
      iVar13 = DAT_1014a434c;
      if (DAT_1014a434c == 0) {
        lVar16 = 0;
        bVar24 = false;
        do {
          lVar17 = (long)*(int *)((long)&DAT_1018453ac + lVar16);
          if (((-1 < lVar17) && ((&DAT_1014a42d8)[lVar17] == 0)) && ((&DAT_1014a46d8)[lVar17] != 0))
          {
            bVar24 = true;
          }
          lVar16 = lVar16 + 4;
        } while (lVar16 != 8);
        if (!bVar24) {
          lVar16 = 0;
          bVar24 = false;
          do {
            lVar17 = (long)(int)(&DAT_1018453b4)[lVar16];
            if (((-1 < lVar17) && ((&DAT_1014a42d8)[lVar17] == 0)) &&
               ((&DAT_1014a46d8)[lVar17] != 0)) {
              bVar24 = true;
            }
            lVar16 = lVar16 + 1;
          } while (lVar16 != 2);
          if (!bVar24) {
            lVar16 = 0;
            bVar24 = false;
            do {
              lVar17 = (long)(int)(&DAT_1018453bc)[lVar16];
              if (((-1 < lVar17) && ((&DAT_1014a42d8)[lVar17] == 0)) &&
                 ((&DAT_1014a46d8)[lVar17] != 0)) {
                bVar24 = true;
              }
              lVar16 = lVar16 + 1;
            } while (lVar16 != 2);
            if (!bVar24) {
              lVar16 = 0;
              bVar24 = false;
              do {
                lVar17 = (long)(int)(&DAT_1018453c4)[lVar16];
                if (((-1 < lVar17) && ((&DAT_1014a42d8)[lVar17] == 0)) &&
                   ((&DAT_1014a46d8)[lVar17] != 0)) {
                  bVar24 = true;
                }
                lVar16 = lVar16 + 1;
              } while (lVar16 != 2);
              if (((!bVar24) && ((DAT_1014a4320 != 0 || (DAT_1014a4720 == 0)))) &&
                 ((DAT_1014a4390 != 0 || (DAT_1014a4790 == 0)))) goto LAB_1009b4559;
            }
          }
        }
        if (DAT_101843d90 - *(long *)(DAT_1018450c0 + 0x19658) < 35000) {
          fVar36 = *(float *)(DAT_1018450c0 + 0x19654) + *(float *)(DAT_1018450c0 + 0x19654);
          if (*(float *)(&DAT_100b4d548 + (ulong)(*(int *)(DAT_1018450c0 + 0x19634) == 0) * 4) <=
              fVar36) {
            fVar36 = *(float *)(&DAT_100b4d548 + (ulong)(*(int *)(DAT_1018450c0 + 0x19634) == 0) * 4
                               );
          }
        }
        else {
          fVar36 = 1.0;
        }
        *(float *)(DAT_1018450c0 + 0x19654) = fVar36;
        *(long *)(lVar14 + 0x19658) = lVar18;
      }
      else {
        if ((DAT_1014a4690 != 0) && (DAT_1014a4a90 == 0)) {
          *(float *)(DAT_1018450c0 + 0x19654) = *(float *)(DAT_1018450c0 + 0x19654) * 2.5;
        }
        if ((DAT_1014a4694 != 0) && (DAT_1014a4a94 == 0)) {
          *(float *)(DAT_1018450c0 + 0x19654) = *(float *)(DAT_1018450c0 + 0x19654) * 0.4;
        }
        if ((DAT_1014a4660 != 0) && (DAT_1014a4a60 == 0)) {
          *(undefined4 *)(DAT_1018450c0 + 0x19654) = 0x3f800000;
        }
      }
LAB_1009b4559:
      fVar29 = fVar29 * 25.0;
      lVar18 = 0;
      bVar24 = false;
      do {
        if ((-1 < (long)*(int *)((long)&DAT_1018453ac + lVar18)) &&
           ((&DAT_1014a42d8)[*(int *)((long)&DAT_1018453ac + lVar18)] != 0)) {
          bVar24 = true;
        }
        lVar18 = lVar18 + 4;
      } while (lVar18 != 8);
      if (bVar24) {
        *(float *)((long)param_2 + 0x50c) =
             fVar29 * (float)auStack_10048._0_4_ + *(float *)((long)param_2 + 0x50c);
      }
      lVar18 = 0;
      bVar24 = false;
      do {
        if ((-1 < (long)(int)(&DAT_1018453b4)[lVar18]) &&
           ((&DAT_1014a42d8)[(int)(&DAT_1018453b4)[lVar18]] != 0)) {
          bVar24 = true;
        }
        lVar18 = lVar18 + 1;
      } while (lVar18 != 2);
      if (bVar24) {
        *(float *)((long)param_2 + 0x50c) =
             *(float *)((long)param_2 + 0x50c) - fVar29 * (float)auStack_10048._0_4_;
      }
      lVar18 = 0;
      bVar24 = false;
      do {
        if ((-1 < (long)(int)(&DAT_1018453bc)[lVar18]) &&
           ((&DAT_1014a42d8)[(int)(&DAT_1018453bc)[lVar18]] != 0)) {
          bVar24 = true;
        }
        lVar18 = lVar18 + 1;
      } while (lVar18 != 2);
      if (bVar24) {
        *(float *)(param_2 + 0xa1) =
             fVar29 * -0.7 * (float)auStack_10048._0_4_ + *(float *)(param_2 + 0xa1);
      }
      lVar18 = 0;
      bVar24 = false;
      do {
        if ((-1 < (long)(int)(&DAT_1018453c4)[lVar18]) &&
           ((&DAT_1014a42d8)[(int)(&DAT_1018453c4)[lVar18]] != 0)) {
          bVar24 = true;
        }
        lVar18 = lVar18 + 1;
      } while (lVar18 != 2);
      if (bVar24) {
        *(float *)(param_2 + 0xa1) =
             fVar29 * 0.7 * (float)auStack_10048._0_4_ + *(float *)(param_2 + 0xa1);
      }
      lVar18 = DAT_1018450c0;
      if (*(int *)(DAT_1018450c0 + 0x19634) != 0) {
        if (DAT_1014a4320 != 0) {
          *(float *)(param_2 + 0xa2) =
               fVar29 * 0.7 * (float)auStack_10048._0_4_ + *(float *)(param_2 + 0xa2);
        }
        if ((DAT_1014a4390 != 0) && (iVar13 == 0 && DAT_1014a454c == 0)) {
          *(float *)(param_2 + 0xa2) =
               fVar29 * -0.7 * (float)auStack_10048._0_4_ + *(float *)(param_2 + 0xa2);
        }
      }
      lVar14 = 0;
      bVar24 = false;
      do {
        if ((-1 < (long)*(int *)((long)&DAT_1018453ac + lVar14)) &&
           ((&DAT_1014a42d8)[*(int *)((long)&DAT_1018453ac + lVar14)] != 0)) {
          bVar24 = true;
        }
        lVar14 = lVar14 + 4;
      } while (lVar14 != 8);
      if (!bVar24) {
        lVar14 = 0;
        bVar24 = false;
        do {
          if ((-1 < (long)(int)(&DAT_1018453b4)[lVar14]) &&
             ((&DAT_1014a42d8)[(int)(&DAT_1018453b4)[lVar14]] != 0)) {
            bVar24 = true;
          }
          lVar14 = lVar14 + 1;
        } while (lVar14 != 2);
        if (!bVar24) {
          lVar14 = 0;
          bVar24 = false;
          do {
            if ((-1 < (long)(int)(&DAT_1018453bc)[lVar14]) &&
               ((&DAT_1014a42d8)[(int)(&DAT_1018453bc)[lVar14]] != 0)) {
              bVar24 = true;
            }
            lVar14 = lVar14 + 1;
          } while (lVar14 != 2);
          if (!bVar24) {
            lVar14 = 0;
            bVar24 = false;
            do {
              if ((-1 < (long)(int)(&DAT_1018453c4)[lVar14]) &&
                 ((&DAT_1014a42d8)[(int)(&DAT_1018453c4)[lVar14]] != 0)) {
                bVar24 = true;
              }
              lVar14 = lVar14 + 1;
            } while (lVar14 != 2);
            if (((!bVar24) && (DAT_1014a4390 == 0 && DAT_1014a4320 == 0)) &&
               ((char)param_2[0xa7] == '\0')) {
              param_2[0xa1] = 0;
              *(undefined4 *)(param_2 + 0xa2) = 0;
            }
          }
        }
      }
      fVar29 = *(float *)(param_2 + 0xa1);
      fVar36 = *(float *)((long)param_2 + 0x50c);
      fVar45 = *(float *)(param_2 + 0xa2);
      uStack_100f8 = CONCAT44(*(float *)(param_2 + 0x8a) * fVar45 * (float)auStack_10048._0_4_ +
                              ((*(float *)(param_2 + 0x88) * fVar29 * (float)auStack_10048._0_4_ +
                               uStack_100f8._4_4_) -
                              *(float *)(param_2 + 0x8c) * fVar36 * (float)auStack_10048._0_4_),
                              *(float *)((long)param_2 + 0x44c) * fVar45 *
                              (float)auStack_10048._0_4_ +
                              ((*(float *)((long)param_2 + 0x43c) * fVar29 *
                                (float)auStack_10048._0_4_ + (float)uStack_100f8) -
                              *(float *)((long)param_2 + 0x45c) * fVar36 *
                              (float)auStack_10048._0_4_));
      uStack_100f0 = CONCAT44(uStack_100f0._4_4_,
                              fVar45 * *(float *)((long)param_2 + 0x454) *
                              (float)auStack_10048._0_4_ +
                              ((fVar29 * *(float *)((long)param_2 + 0x444) *
                                (float)auStack_10048._0_4_ + (float)uStack_100f0) -
                              fVar36 * *(float *)((long)param_2 + 0x464) *
                              (float)auStack_10048._0_4_));
    }
LAB_1009b48a5:
    *(undefined8 *)((long)param_2 + 0x474) = uStack_100f0;
    *puVar22 = uStack_100f8;
    *(undefined8 *)(lVar18 + 0x19784) = uStack_100f0;
    *(undefined8 *)(lVar18 + 0x1977c) = uStack_100f8;
  }
LAB_1009b4c8e:
  puVar9 = DAT_1018450c8;
  if (*(int *)((long)DAT_1018450c8 + 0xdae4) == 0) {
    if (0.0 < *(float *)((long)DAT_1018450c8 + 0xdb74)) {
      fVar29 = ((float)((&DAT_101843d90)[*(int *)(DAT_1018450c8 + 0x1b6f)] - DAT_1018450c8[0x1b70])
               / 100000.0) / *(float *)((long)DAT_1018450c8 + 0xdb74);
      if (0 < *(int *)(DAT_1018450c8 + 0x1b72)) {
        uStack_10078 = (undefined8 *)
                       CONCAT44(uStack_10078._4_4_,
                                (float)*(int *)(DAT_1018450c8 + 0x1b72) * 3.1415927);
        uVar46 = _atanf();
        auStack_10048._0_4_ = uVar46;
        fVar29 = (float)_atanf((float)uStack_10078 * 0.5);
        fVar29 = (float)auStack_10048._0_4_ / (fVar29 + fVar29) + 0.5;
      }
      if (1.0 <= fVar29) {
        *(undefined4 *)((long)puVar9 + 0xdb74) = 0;
      }
      else {
        auVar28._8_8_ = 0;
        auVar28._0_8_ = puVar9[0x1b67];
        auVar28 = auVar28 ^ _DAT_100b4bfb0;
        auVar58 = ZEXT416(*(uint *)(puVar9 + 0x1b68)) ^ _DAT_100b4bfb0;
        fVar36 = auVar28._4_4_;
        uStack_10018 = auVar28._0_8_;
        uStack_10010 = auVar58._0_8_;
        uStack_10028 = puVar9[0x1b69];
        uStack_10020 = puVar9[0x1b6a];
        uStack_10038 = (undefined **)puVar9[0x1b65];
        uStack_10030 = puVar9[0x1b66];
        uStack_10008 = puVar9[0x1b6b];
        local_10000 = puVar9[0x1b6c];
        uVar12 = *(uint *)(puVar9 + 0x1b71);
        uVar15 = uStack_10018;
        if (-1 < (int)uVar12) {
          if (*(int *)((long)puVar9 + 0xdb8c) == 0) {
            lVar18 = *(long *)(*(long *)(puVar9[5] + (ulong)(uVar12 >> 4) * 8) + 0xa38 +
                              (ulong)(uVar12 & 0xf) * 0x94a0);
            uStack_10008._4_4_ = (float)((ulong)uStack_10008 >> 0x20);
            uStack_10008 = CONCAT44(*(float *)(lVar18 + 0x9c) + uStack_10008._4_4_,
                                    *(float *)(lVar18 + 0x98) + (float)uStack_10008);
            uVar8 = local_10000 >> 0x20;
            local_10000 = CONCAT44((int)uVar8,*(float *)(lVar18 + 0xa0) + (float)local_10000);
          }
          else {
            auStack_10048._0_4_ = fVar29;
            uStack_10078 = puVar22;
            FUN_1008e1484(&ppuStack_101c8,
                          *(long *)(*(long *)(puVar9[5] + (ulong)(uVar12 >> 4) * 8) + 0xa38 +
                                   (ulong)(uVar12 & 0xf) * 0x94a0) + 0x68,&uStack_10038);
            local_10000 = uStack_10190;
            uStack_10008 = uStack_10198;
            uStack_10010 = uStack_101a0;
            uVar8 = uStack_10010;
            uStack_10018 = uStack_101a8;
            uVar15 = uStack_10018;
            uStack_10020 = uStack_101b0;
            uStack_10028 = auStack_101c0._8_8_;
            uStack_10030 = auStack_101c0._0_8_;
            uStack_10038 = ppuStack_101c8;
            uStack_10018._0_4_ = (uint)uStack_101a8;
            auVar28 = ZEXT416((uint)uStack_10018);
            uStack_10018._4_4_ = (float)(uStack_101a8 >> 0x20);
            uStack_10010._0_4_ = (uint)uStack_101a0;
            auVar58 = ZEXT416((uint)uStack_10010);
            puVar22 = uStack_10078;
            fVar29 = (float)auStack_10048._0_4_;
            uStack_10010 = uVar8;
            fVar36 = uStack_10018._4_4_;
          }
        }
        uStack_10018 = uVar15;
        fVar45 = 1.0 - fVar29;
        *(ulong *)((long)param_2 + 0x46c) =
             CONCAT44(uStack_10008._4_4_ * fVar45 + *(float *)(param_2 + 0x8e) * fVar29,
                      (float)uStack_10008 * fVar45 + *(float *)((long)param_2 + 0x46c) * fVar29);
        *(ulong *)((long)param_2 + 0x474) =
             (ulong)(uint)((float)local_10000 * fVar45 + *(float *)((long)param_2 + 0x474) * fVar29)
        ;
        auVar59._4_12_ = auVar58._4_12_;
        auVar59._0_4_ = auVar58._0_4_ * fVar45 + *(float *)((long)param_2 + 0x464) * fVar29;
        *(ulong *)((long)param_2 + 0x45c) =
             CONCAT44(fVar36 * fVar45 + *(float *)(param_2 + 0x8c) * fVar29,
                      auVar28._0_4_ * fVar45 + *(float *)((long)param_2 + 0x45c) * fVar29);
        *(long *)((long)param_2 + 0x464) = auVar59._0_8_;
        *(ulong *)((long)param_2 + 0x44c) =
             CONCAT44(uStack_10028._4_4_ * fVar45 + *(float *)(param_2 + 0x8a) * fVar29,
                      (float)uStack_10028 * fVar45 + *(float *)((long)param_2 + 0x44c) * fVar29);
        *(ulong *)((long)param_2 + 0x454) =
             (ulong)(uint)((float)uStack_10020 * fVar45 + *(float *)((long)param_2 + 0x454) * fVar29
                          );
        *(ulong *)((long)param_2 + 0x43c) =
             CONCAT44(uStack_10038._4_4_ * fVar45 + *(float *)(param_2 + 0x88) * fVar29,
                      (float)uStack_10038 * fVar45 + *(float *)((long)param_2 + 0x43c) * fVar29);
        *(ulong *)((long)param_2 + 0x444) =
             (ulong)(uint)((float)uStack_10030 * fVar45 + *(float *)((long)param_2 + 0x444) * fVar29
                          );
        fVar47 = fVar45 * *(float *)(DAT_1018450c8 + 0x1b6e) + fVar47 * fVar29;
      }
      FUN_100994f1a(puVar1);
      if (*(int *)((long)DAT_1018450c8 + 0xdae4) != 0) goto LAB_1009b51b5;
    }
    puVar9 = DAT_1018450c8;
    uVar12 = *(uint *)((long)param_2 + 0x464);
    DAT_1018450c8[0x1b5f] = *(ulong *)((long)param_2 + 0x45c) ^ 0x8000000080000000;
    puVar9[0x1b60] = CONCAT44(0x80000000,uVar12 ^ 0x80000000);
    uVar25 = *(undefined8 *)((long)param_2 + 0x44c);
    puVar9[0x1b62] = *(undefined8 *)((long)param_2 + 0x454);
    puVar9[0x1b61] = uVar25;
    uVar12 = *(uint *)((long)param_2 + 0x444);
    puVar9[0x1b5d] = *(ulong *)((long)param_2 + 0x43c) ^ 0x8000000080000000;
    puVar9[0x1b5e] = CONCAT44(0x80000000,uVar12 ^ 0x80000000);
    uVar25 = *puVar22;
    puVar9[0x1b64] = puVar22[1];
    puVar9[0x1b63] = uVar25;
    *(float *)((long)puVar9 + 0xdb6c) = fVar47;
  }
LAB_1009b51b5:
  auStack_10048._0_4_ = DAT_10383ada0 / _DAT_10383ada4;
  pvVar2 = (void *)((long)param_2 + 0x304);
  *(undefined8 *)((long)param_2 + 0x404) = *(undefined8 *)((long)param_2 + 0x474);
  *(undefined8 *)((long)param_2 + 0x3fc) = *(undefined8 *)((long)param_2 + 0x46c);
  *(undefined8 *)((long)param_2 + 0x3f4) = *(undefined8 *)((long)param_2 + 0x464);
  *(undefined8 *)((long)param_2 + 0x3ec) = *(undefined8 *)((long)param_2 + 0x45c);
  *(undefined8 *)((long)param_2 + 0x3e4) = *(undefined8 *)((long)param_2 + 0x454);
  *(undefined8 *)((long)param_2 + 0x3dc) = *(undefined8 *)((long)param_2 + 0x44c);
  *(undefined8 *)((long)param_2 + 0x3d4) = *(undefined8 *)((long)param_2 + 0x444);
  *(undefined8 *)((long)param_2 + 0x3cc) = *puVar1;
  FUN_100907c2e(pvVar2);
  uStack_10078 = (undefined8 *)CONCAT44(uStack_10078._4_4_,fVar47);
  auVar6._4_8_ = SUB128(ZEXT812(0x3c8efa35),4);
  auVar6._0_4_ = SUB124(ZEXT812(0x3c8efa35),0) * fVar47;
  FUN_1009b9b14(auVar6._0_8_,pvVar2);
  _memcpy((void *)(param_2[0x2e] + 0x3d8),pvVar2,0x128);
  uStack_10038 = (undefined **)CONCAT44(uStack_10038._4_4_,75.0 / (float)uStack_10078);
  FUN_100995098(DAT_1018450c8,puVar1);
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar5) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

