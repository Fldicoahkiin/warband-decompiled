// Mission::tick(float, bool)  macOS 0x10093e782

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10093e782(float param_1,undefined8 *param_2,undefined4 param_3)

{
  ulong *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long *plVar22;
  undefined1 auVar23 [12];
  undefined8 *puVar24;
  bool bVar25;
  undefined1 uVar26;
  char cVar27;
  int iVar28;
  int iVar29;
  uint uVar30;
  uint uVar31;
  long lVar32;
  long lVar33;
  uint *puVar34;
  long *plVar35;
  int iVar36;
  undefined8 *puVar37;
  undefined **ppuVar38;
  long lVar39;
  int *piVar40;
  float *pfVar41;
  long *plVar42;
  uint uVar43;
  long lVar44;
  size_t sVar45;
  long *plVar46;
  uint uVar47;
  long lVar48;
  undefined **ppuVar49;
  long lVar50;
  long *plVar51;
  ulong uVar52;
  undefined1 auVar53 [8];
  long *plVar54;
  long lVar55;
  char *pcVar56;
  ulong uVar57;
  bool bVar58;
  float fVar59;
  undefined4 uVar60;
  float extraout_XMM0_Da;
  float fVar61;
  undefined8 uVar62;
  float extraout_XMM0_Db;
  undefined1 auVar63 [12];
  undefined4 extraout_XMM0_Dc;
  undefined8 extraout_XMM0_Qb;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  undefined1 auVar64 [12];
  undefined1 auVar65 [12];
  undefined1 auVar66 [12];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  undefined4 local_21b;
  undefined2 local_217;
  undefined1 local_215;
  undefined8 local_208;
  undefined8 local_200;
  float local_1f8;
  float fStack_1f4;
  undefined1 local_1e8 [8];
  undefined8 uStack_1e0;
  undefined1 local_1d8 [16];
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined1 local_1a8 [16];
  undefined4 *local_198;
  uint local_190;
  float local_18c;
  undefined8 local_188;
  undefined1 local_178 [8];
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  undefined8 local_160;
  long local_158;
  long local_150;
  char *local_148;
  float local_13c;
  long *local_138;
  undefined8 *local_130;
  ulong local_128;
  undefined8 local_120;
  undefined *local_118;
  undefined8 *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined5 uStack_60;
  undefined3 local_5b;
  undefined5 uStack_58;
  undefined3 uStack_53;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  long local_38;
  
  local_13c = param_1;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((((DAT_101465170 != 0) && (DAT_101843a48 != 0)) && (*(long *)(DAT_101843a48 + 0x170) != 0)) &&
     (*(int *)(*(long *)(DAT_101843a48 + 0x170) + 0x110) != DAT_1014b1848)) {
    uVar47 = *(uint *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x158 +
                      (long)*(int *)((long)param_2 + 0xc85c) * 0x5328);
    if ((uVar47 & 0x100) == 0) {
      if ((uVar47 & 1) == 0) {
        FUN_10094254c();
      }
    }
    else {
      FUN_100942472();
    }
  }
  bVar58 = true;
  if (DAT_101464dd9 == '\0') {
    bVar58 = *(float *)(param_2 + 0x1b76) <= 0.8 && *(float *)(param_2 + 0x1b76) != 0.8;
  }
  fVar72 = DAT_103886c24 + local_13c;
  auVar64 = ZEXT812(0x3dcccccd);
  if (fVar72 <= auVar64._0_4_) {
    auVar64._4_8_ = auVar64._4_8_;
    auVar64._0_4_ = fVar72;
  }
  DAT_103886c24 = (float)(~-(uint)(fVar72 < 0.0) & auVar64._0_4_);
  local_130 = param_2;
  local_178._0_4_ = param_3;
  if (bVar58) {
    fVar72 = 0.0050000004;
  }
  else {
    fVar72 = 0.025;
  }
  DAT_1014b3814 = 0;
  if (fVar72 < DAT_103886c24) {
    DAT_1014b3814 = 0;
    local_138 = (long *)CONCAT44(local_138._4_4_,fVar72);
    do {
      DAT_1014b3814 = DAT_1014b3814 + 1;
      DAT_103886c24 = DAT_103886c24 - fVar72;
      if (DAT_1014b3800 != DAT_1014b37f8) {
        uVar57 = 0;
        lVar33 = DAT_1014b37f8;
        lVar44 = DAT_1014b3800;
        do {
          lVar32 = (long)(int)uVar57;
          lVar48 = *(long *)(lVar33 + 8 + lVar32 * 0x48);
          if (lVar48 != 0) {
            lVar55 = *(long *)(lVar33 + 0x10 + lVar32 * 0x48);
            lVar32 = *(long *)(lVar33 + 0x18 + lVar32 * 0x48) - lVar55;
            if (lVar32 != 0) {
              uVar52 = 0;
              do {
                lVar39 = *(long *)(lVar55 + uVar52 * 8);
                if ((lVar39 != 0) &&
                   ((fVar59 = (float)*(undefined8 *)(lVar39 + 0x234),
                    fVar72 = (float)((ulong)*(undefined8 *)(lVar39 + 0x234) >> 0x20),
                    900.0 < fVar72 * fVar72 +
                            *(float *)(lVar39 + 0x230) * *(float *)(lVar39 + 0x230) +
                            fVar59 * fVar59 ||
                    (fVar59 = (float)*(undefined8 *)(lVar39 + 0x244),
                    fVar72 = (float)((ulong)*(undefined8 *)(lVar39 + 0x244) >> 0x20),
                    81.0 < fVar72 * fVar72 +
                           *(float *)(lVar39 + 0x240) * *(float *)(lVar39 + 0x240) + fVar59 * fVar59
                    )))) {
                  FUN_10079c1a0(&local_118,2);
                  FUN_10079c270(&local_118,lVar48 + 0x20,0);
                  lVar33 = DAT_1014b37f8;
                  lVar44 = DAT_1014b3800;
                  break;
                }
                uVar52 = uVar52 + 1;
              } while (uVar52 < (ulong)(lVar32 >> 3));
            }
          }
          uVar57 = uVar57 + 1;
        } while (uVar57 < (ulong)((lVar44 - lVar33 >> 3) * -0x71c71c71c71c71c7));
      }
      FUN_1007bfd80(DAT_1014b3828);
      _pthread_getspecific(DAT_103b87b40);
      FUN_1007f2bc0();
      if (DAT_103886c24 <= local_138._0_4_) break;
      fVar72 = local_138._0_4_;
    } while( true );
  }
  *(undefined4 *)(local_130 + 8) = 0x1e;
  local_130[0xb3a0] = DAT_101843da0;
  lVar33 = DAT_103839480;
  DAT_101843da0 = (long)(local_13c * 100000.0) + DAT_101843da0;
  DAT_1012c2688 = local_13c;
  puVar37 = local_130;
  if (DAT_101464ca8 != 1) {
    if ((*(uint *)((long)local_130 + 0xd7a4) & 0xf) == 1) {
      iVar28 = *(int *)(local_130 + 0x190b);
      lVar44 = (long)iVar28;
      if (0 < *(int *)(DAT_103839480 + 0x1d8 + lVar44 * 0x208)) {
        puVar37 = local_130 + 0x162;
        lVar48 = 4;
        lVar32 = 0;
        do {
          if ((*(byte *)(*(long *)(lVar33 + 0x1d0 + lVar44 * 0x208) + 2 + lVar48) & 8) == 0) {
            puVar37[0x18] = 0;
            *puVar37 = puVar37[8];
            puVar37[1] = puVar37[9];
            puVar37[2] = puVar37[10];
            puVar37[3] = puVar37[0xb];
            puVar37[4] = puVar37[0xc];
            puVar37[5] = puVar37[0xd];
            puVar37[6] = puVar37[0xe];
            puVar37[7] = puVar37[0xf];
            puVar37[0x10] = puVar37[8];
            puVar37[0x11] = puVar37[9];
            puVar37[0x12] = puVar37[10];
            puVar37[0x13] = puVar37[0xb];
            puVar37[0x14] = puVar37[0xc];
            puVar37[0x15] = puVar37[0xd];
            puVar37[0x16] = puVar37[0xe];
            puVar37[0x17] = puVar37[0xf];
            puVar37[0x1e] = 0;
            iVar28 = *(int *)(local_130 + 0x190b);
          }
          lVar32 = lVar32 + 1;
          lVar44 = (long)iVar28;
          puVar37 = puVar37 + 0x27;
          lVar48 = lVar48 + 0x84;
        } while (lVar32 < *(int *)(lVar33 + 0x1d8 + lVar44 * 0x208));
      }
    }
    if ((DAT_101464ca8 | 1) == 3) {
      local_78 = &DAT_10145c148;
      local_70 = CONCAT71(local_70._1_7_,1);
      FUN_100a64712();
      local_128 = local_128 & 0xffffffff00000000;
      iVar28 = 0;
      do {
        lVar33 = (long)iVar28;
        if ((((&DAT_101846f28)[lVar33 * 0x40f2] == 2) &&
            ((&DAT_1018562a9)[lVar33 * 0x103c8] != '\0')) &&
           (((&DAT_1018562c0)[lVar33 * 0x40f2] == 1 &&
            ((((&DAT_1018562b4)[lVar33 * 0x40f2] & 0xfffffffe) != 2 &&
             (-1 < (int)(&DAT_1018562b8)[lVar33 * 0x40f2])))))) {
          uVar47 = (&DAT_1018562c4)[lVar33 * 0x40f2];
          uVar57 = 0x7f;
          if ((int)uVar47 < 0x80) {
            uVar57 = (ulong)uVar47;
          }
          DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
          local_100 = (&DAT_1018562e4)[lVar33 * 0x2079];
          local_108 = (&DAT_1018562dc)[lVar33 * 0x2079];
          local_118 = (undefined *)(&DAT_1018562cc)[lVar33 * 0x2079];
          local_110 = (undefined8 *)(&DAT_1018562d4)[lVar33 * 0x2079];
          local_f8 = CONCAT44(0xffffffff,(&DAT_1018562ec)[lVar33 * 0x40f2]);
          if ((int)uVar47 < 1) {
            uVar57 = 0;
          }
          lVar44 = (long)*(int *)(*(long *)(DAT_103839480 + 0x1d0 + (long)DAT_102822088 * 0x208) +
                                 uVar57 * 0x84);
          local_1c8 = CONCAT44(local_1c8._4_4_,
                               *(undefined4 *)
                                (*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                                (ulong)((&DAT_101856210)[lVar33 * 0x40f2] + 1) * 0x1070)) &
                      0xffffffff0000000f;
          iVar28 = FUN_100944cec(local_130,local_130 + lVar44 * 0x27 + 0x162,lVar44,
                                 (&DAT_1018562b8)[lVar33 * 0x40f2],0xffffffff,0xffffffff,
                                 (&DAT_1018562b4)[lVar33 * 0x40f2],&local_128,
                                 DAT_1012c4b10 >> 0x10 & 0x7fff,&local_1c8,0x1ff,0,10,&local_118,
                                 iVar28,0xffffffff);
          (&DAT_1018562ac)[(long)(int)local_128 * 0x40f2] = iVar28;
          if (iVar28 == -1) {
            uVar47 = 0xffffffff;
            iVar28 = (int)local_128;
          }
          else {
            FUN_100a3b1b6(local_130,
                          *(undefined4 *)
                           (*(long *)(DAT_103839480 + 0x1d0 + (long)DAT_102822088 * 0x208) +
                           uVar57 * 0x84));
            uVar47 = (&DAT_1018562ac)[(long)(int)local_128 * 0x40f2];
            iVar28 = (int)local_128;
          }
          lVar33 = (long)iVar28 * 0x103c8;
          (&DAT_1018562a9)[lVar33] = 0;
          if (*(int *)(&DAT_101856310 + lVar33) < 1) {
            lVar44 = DAT_1018450c8[5];
            uVar52 = (ulong)(uVar47 >> 4);
            uVar57 = (ulong)(uVar47 & 0xf);
          }
          else {
            uVar52 = (ulong)(uVar47 >> 4);
            lVar44 = DAT_1018450c8[5];
            uVar57 = (ulong)(uVar47 & 0xf);
            uVar47 = *(uint *)(*(long *)(lVar44 + uVar52 * 8) + 0x120 + uVar57 * 0x94a0);
            *(undefined4 *)
             (*(long *)(lVar44 + (ulong)(uVar47 >> 4) * 8) + 0x128 + (ulong)(uVar47 & 0xf) * 0x94a0)
                 = 0xffffffff;
          }
          lVar48 = uVar57 * 0x94a0 + *(long *)(lVar44 + uVar52 * 8);
          lVar44 = 0;
          do {
            if (-1 < *(int *)(lVar48 + 0x9a4 + lVar44 * 8)) {
              *(bool *)(lVar48 + 0x9f4 + lVar44) =
                   *(int *)(&DAT_1018562f0 + lVar44 * 4 + lVar33) < 1;
            }
            iVar36 = (int)lVar44;
            lVar44 = lVar44 + 1;
          } while (iVar36 < 7);
          lVar44 = -9;
          do {
            *(undefined4 *)(&DAT_1018562f0 + lVar44 * 4 + lVar33) = 0xffffffff;
            *(undefined4 *)(lVar33 + 0x101856314 + lVar44 * 4) = 0;
            lVar44 = lVar44 + 1;
          } while (lVar44 != 0);
        }
        local_128 = CONCAT44(local_128._4_4_,iVar28 + 1);
        bVar58 = iVar28 < 0xf9;
        iVar28 = iVar28 + 1;
      } while (bVar58);
      FUN_1008df9c8(&local_78);
    }
    puVar37 = local_130;
    if ((((DAT_101464ca8 != 1) && (DAT_101464dd8 == '\0')) && (local_178[0] != '\0')) &&
       (*(int *)(DAT_1018450c0 + 0x14474) < 1)) {
      FUN_100942694(local_130);
    }
  }
  if (*(int *)((long)puVar37 + 0xd7a4) != 0) {
    local_118 = &DAT_10145c148;
    local_110 = (undefined8 *)CONCAT71(local_110._1_7_,DAT_101464ca8 != 0);
    FUN_100a64712();
    if (0 < *(int *)(DAT_103839480 + 0x1f0 + (long)*(int *)(puVar37 + 0x190b) * 0x208)) {
      piVar2 = (int *)(DAT_103839480 + 0x1f0 + (long)*(int *)(puVar37 + 0x190b) * 0x208);
      lVar44 = 0;
      lVar33 = 0;
      do {
        FUN_1008e41fe(*(long *)(piVar2 + 2) + lVar44);
        lVar33 = lVar33 + 1;
        lVar44 = lVar44 + 400;
      } while (lVar33 < *piVar2);
    }
    FUN_1008df9c8(&local_118);
    puVar37 = local_130;
  }
  *(undefined4 *)(puVar37 + 8) = 0x1f;
  iVar28 = *(int *)(puVar37 + 0xc);
  if (iVar28 < 1) {
    uVar47 = 0;
  }
  else {
    uVar47 = 0;
    do {
      if (*(int *)(*(long *)(puVar37[0x10] + (ulong)(uVar47 >> 4) * 8) + 8 +
                  (ulong)(uVar47 & 0xf) * 0x2110) != 0) break;
      uVar47 = uVar47 + 1;
    } while ((int)uVar47 < iVar28);
  }
LAB_10093f092:
  if ((int)uVar47 < iVar28) {
    FUN_100a177ac((ulong)(uVar47 & 0xf) * 0x2110 +
                  *(long *)(puVar37[0x10] + (ulong)(uVar47 >> 4) * 8));
    uVar47 = uVar47 + 1;
    iVar28 = *(int *)(puVar37 + 0xc);
    if ((int)uVar47 < iVar28) {
      do {
        if (*(int *)(*(long *)(puVar37[0x10] + (ulong)(uVar47 >> 4) * 8) + 8 +
                    (ulong)(uVar47 & 0xf) * 0x2110) != 0) break;
        uVar47 = uVar47 + 1;
      } while ((int)uVar47 < iVar28);
    }
    goto LAB_10093f092;
  }
  *(undefined4 *)(puVar37 + 8) = 0x20;
  lVar33 = puVar37[9];
  if (puVar37[10] != lVar33) {
    local_138 = puVar37 + 9;
    iVar28 = -1;
    lVar44 = 0;
    uVar57 = 0;
    do {
      FUN_100a177ac(lVar33 + lVar44);
      plVar35 = local_138;
      lVar33 = local_130[9];
      iVar36 = (int)uVar57;
      if ((float)((&DAT_101843d90)[*(int *)(lVar33 + 0x2038 + lVar44)] -
                 *(long *)(lVar33 + 0x2040 + lVar44)) / 100000.0 <= 1.0) {
        iVar36 = iVar28;
      }
      iVar28 = iVar36;
      uVar57 = uVar57 + 1;
      lVar44 = lVar44 + 0x2110;
    } while (uVar57 < (ulong)((local_130[10] - lVar33 >> 4) * -0x2353b860c950d10f));
    puVar37 = local_130;
    if (-1 < iVar28) {
      uVar57 = (ulong)(iVar28 + 1);
      lVar44 = 0;
      do {
        FUN_100a18f18(lVar33 + lVar44);
        lVar33 = *plVar35;
        lVar44 = lVar44 + 0x2110;
        uVar57 = uVar57 - 1;
      } while (uVar57 != 0);
      FUN_1009427a8(plVar35,lVar33,lVar33 + 0x2110 + (long)iVar28 * 0x2110);
      puVar37 = local_130;
    }
  }
  *(undefined4 *)(puVar37 + 8) = 0x21;
  iVar28 = *(int *)(puVar37 + 0x1b32);
  if (iVar28 < 1) {
    uVar57 = 0;
  }
  else {
    uVar57 = 0;
    do {
      uVar47 = (uint)uVar57;
      if (*(int *)(*(long *)(puVar37[0x1b36] + (ulong)(uVar47 >> 4) * 8) + 8 +
                  (ulong)(uVar47 & 0xf) * 0x2b8) != 0) break;
      uVar57 = (ulong)(uVar47 + 1);
    } while ((int)(uVar47 + 1) < iVar28);
  }
LAB_10093f240:
  puVar24 = local_130;
  uVar47 = (uint)uVar57;
  if ((int)uVar47 < iVar28) {
    FUN_100a21048((ulong)(uVar47 & 0xf) * 0x2b8 + *(long *)(puVar37[0x1b36] + (uVar57 >> 4) * 8));
    uVar57 = (ulong)(uVar47 + 1);
    iVar28 = *(int *)(puVar37 + 0x1b32);
    if ((int)(uVar47 + 1) < iVar28) {
      do {
        uVar47 = (uint)uVar57;
        if (*(int *)(*(long *)(puVar37[0x1b36] + (ulong)(uVar47 >> 4) * 8) + 8 +
                    (ulong)(uVar47 & 0xf) * 0x2b8) != 0) break;
        uVar57 = (ulong)(uVar47 + 1);
      } while ((int)(uVar47 + 1) < iVar28);
    }
    goto LAB_10093f240;
  }
  *(undefined4 *)(puVar37 + 8) = 0x22;
  if (DAT_101464ca8 != 1) {
    if (iVar28 < 1) {
      uVar47 = 0;
    }
    else {
      uVar47 = 0;
      do {
        if (*(int *)(*(long *)(local_130[0x1b36] + (ulong)(uVar47 >> 4) * 8) + 8 +
                    (ulong)(uVar47 & 0xf) * 0x2b8) != 0) break;
        uVar47 = uVar47 + 1;
      } while ((int)uVar47 < iVar28);
    }
    if ((int)uVar47 < iVar28) {
      iVar36 = 0;
      fVar72 = -1e+07;
      uVar43 = 0xffffffff;
      do {
        lVar33 = *(long *)(local_130[0x1b36] + (ulong)(uVar47 >> 4) * 8);
        lVar44 = (ulong)(uVar47 & 0xf) * 0x2b8;
        if (*(char *)(lVar33 + 0x280 + lVar44) != '\0') {
          fVar59 = (float)((&DAT_101843d90)[*(int *)(lVar33 + 0x288 + lVar44)] -
                          *(long *)(lVar33 + 0x290 + lVar44)) / 100000.0;
          if (fVar59 <= 0.0) {
            if (fVar72 < fVar59) {
              uVar43 = uVar47;
              fVar72 = fVar59;
            }
            iVar36 = iVar36 + 1;
          }
          else {
            local_118 = (undefined *)CONCAT71(local_118._1_7_,1);
            local_138 = (long *)CONCAT44(local_138._4_4_,fVar72);
            FUN_10094283e(puVar24,uVar47,&local_118);
            iVar28 = *(int *)(puVar24 + 0x1b32);
            fVar72 = local_138._0_4_;
          }
        }
        uVar47 = uVar47 + 1;
        if ((int)uVar47 < iVar28) {
          do {
            if (*(int *)(*(long *)(local_130[0x1b36] + (ulong)(uVar47 >> 4) * 8) + 8 +
                        (ulong)(uVar47 & 0xf) * 0x2b8) != 0) break;
            uVar47 = uVar47 + 1;
          } while ((int)uVar47 < iVar28);
        }
      } while ((int)uVar47 < iVar28);
      if ((500 < iVar36) && (-1 < (int)uVar43)) {
        local_118 = (undefined *)CONCAT71(local_118._1_7_,1);
        FUN_10094283e(local_130);
      }
    }
  }
  puVar37 = local_130;
  lVar33 = 0;
  bVar58 = false;
  do {
    lVar44 = (long)*(int *)((long)&DAT_1018453ac + lVar33);
    if ((-1 < lVar44) && ((&DAT_1014a42d8)[lVar44] != 0)) {
      bVar25 = true;
      if ((&DAT_1014a46d8)[lVar44] != 0) {
        bVar25 = bVar58;
      }
      bVar58 = bVar25;
    }
    lVar33 = lVar33 + 4;
  } while (lVar33 != 8);
  uVar60 = 0;
  if (bVar58) {
LAB_10093f4c5:
    *(undefined4 *)(local_130 + 0xb3ac) = uVar60;
  }
  else {
    lVar33 = 0;
    bVar58 = false;
    do {
      lVar44 = (long)(int)(&DAT_1018453b4)[lVar33];
      if ((-1 < lVar44) && ((&DAT_1014a42d8)[lVar44] != 0)) {
        bVar25 = true;
        if ((&DAT_1014a46d8)[lVar44] != 0) {
          bVar25 = bVar58;
        }
        bVar58 = bVar25;
      }
      lVar33 = lVar33 + 1;
    } while (lVar33 != 2);
    uVar60 = 1;
    if (bVar58) goto LAB_10093f4c5;
    lVar33 = 0;
    bVar58 = false;
    do {
      lVar44 = (long)(int)(&DAT_1018453bc)[lVar33];
      if ((-1 < lVar44) && ((&DAT_1014a42d8)[lVar44] != 0)) {
        bVar25 = true;
        if ((&DAT_1014a46d8)[lVar44] != 0) {
          bVar25 = bVar58;
        }
        bVar58 = bVar25;
      }
      lVar33 = lVar33 + 1;
    } while (lVar33 != 2);
    uVar60 = 2;
    if (bVar58) goto LAB_10093f4c5;
    lVar33 = 0;
    bVar58 = false;
    do {
      lVar44 = (long)(int)(&DAT_1018453c4)[lVar33];
      if ((-1 < lVar44) && ((&DAT_1014a42d8)[lVar44] != 0)) {
        bVar25 = true;
        if ((&DAT_1014a46d8)[lVar44] != 0) {
          bVar25 = bVar58;
        }
        bVar58 = bVar25;
      }
      lVar33 = lVar33 + 1;
    } while (lVar33 != 2);
    uVar60 = 3;
    if (bVar58) goto LAB_10093f4c5;
  }
  if (DAT_101464ca8 == 1) {
    *(undefined4 *)(local_130 + 8) = 0x23;
    iVar28 = *(int *)((long)local_130 + 0x53bd4);
    if (0x80 < iVar28) {
      iVar36 = *(int *)(local_130 + 0xa77a);
      iVar29 = iVar28;
      do {
        iVar36 = (iVar36 + 1) - (iVar36 + 1 + ((uint)(iVar36 + 1 >> 0x1f) >> 0x16) & 0xfffffc00);
        iVar28 = iVar29 + -1;
        bVar58 = 0x81 < iVar29;
        iVar29 = iVar28;
      } while (bVar58);
      *(int *)(local_130 + 0xa77a) = iVar36;
      *(int *)((long)local_130 + 0x53bd4) = iVar28;
    }
    uVar47 = *(uint *)(local_130 + 0x1a);
    if (-1 < (int)uVar47) {
      lVar33 = *(long *)(local_130[5] + (ulong)(uVar47 >> 4) * 8);
      lVar44 = (ulong)(uVar47 & 0xf) * 0x94a0;
      uVar43 = *(uint *)(lVar33 + 0x120 + lVar44);
      if (-1 < (int)uVar43) {
        uVar47 = uVar43;
      }
      lVar48 = *(long *)(local_130[5] + (ulong)(uVar47 >> 4) * 8);
      lVar55 = (ulong)(uVar47 & 0xf) * 0x94a0;
      lVar32 = *(long *)(lVar48 + 0xa38 + lVar55);
      if (lVar32 != 0) {
        uVar5 = *(undefined4 *)(lVar48 + 0x2c + lVar55);
        local_150 = CONCAT44(local_150._4_4_,uVar5);
        uStack_58 = (undefined5)((ulong)*(undefined8 *)(lVar33 + 0x9471 + lVar44) >> 0x18);
        uVar62 = *(undefined8 *)(lVar33 + 0x946c + lVar44);
        uStack_60 = (undefined5)uVar62;
        local_5b = (undefined3)((ulong)uVar62 >> 0x28);
        local_68 = *(undefined8 *)(lVar33 + 0x9464 + lVar44);
        local_78 = *(undefined **)(lVar33 + 0x9454 + lVar44);
        local_70 = *(undefined8 *)(lVar33 + 0x945c + lVar44);
        local_148 = (char *)local_130[0xb3a0];
        uVar20 = *(undefined8 *)(lVar48 + 0x2f4 + lVar55);
        local_1b8._0_4_ = (float)uVar20;
        local_1b8._4_4_ = (float)((ulong)uVar20 >> 0x20);
        local_128 = *(ulong *)(lVar33 + 0x44 + lVar44);
        local_120 = *(undefined8 *)(lVar33 + 0x4c + lVar44);
        uVar6 = *(undefined4 *)(lVar48 + 0x24 + lVar55);
        local_1a8._0_4_ = uVar6;
        uVar7 = *(undefined4 *)(lVar48 + 0x134 + lVar55);
        local_188 = (float *)CONCAT44(local_188._4_4_,uVar7);
        uVar8 = *(undefined4 *)(lVar48 + 0x9238 + lVar55);
        local_198 = (undefined4 *)CONCAT44(local_198._4_4_,uVar8);
        uVar9 = *(undefined4 *)(lVar48 + 0x2a0 + lVar55);
        local_138 = (long *)CONCAT44(local_138._4_4_,uVar9);
        uVar10 = *(undefined4 *)(lVar48 + 0x2a4 + lVar55);
        local_178._0_4_ = uVar10;
        uVar11 = *(undefined4 *)(lVar48 + 0x308 + lVar55);
        local_1e8._0_4_ = uVar11;
        uVar21 = *(undefined8 *)(lVar48 + 0x370 + lVar55);
        local_1d8._0_8_ = uVar21;
        local_e0 = *(undefined8 *)(lVar32 + 0xa0);
        local_e8 = *(undefined8 *)(lVar32 + 0x98);
        local_f0 = *(undefined8 *)(lVar32 + 0x90);
        local_f8 = *(undefined8 *)(lVar32 + 0x88);
        local_100 = *(undefined8 *)(lVar32 + 0x80);
        local_108 = *(undefined8 *)(lVar32 + 0x78);
        local_118 = *(undefined **)(lVar32 + 0x68);
        local_110 = *(undefined8 **)(lVar32 + 0x70);
        local_1c8 = *(ulong *)(lVar48 + 0x2e4 + lVar55);
        local_1c0 = *(undefined8 *)(lVar48 + 0x2ec + lVar55);
        local_168 = *(ulong *)(lVar48 + 0x91e0 + lVar55);
        local_160 = *(undefined8 *)(lVar48 + 0x91e8 + lVar55);
        local_208 = *(undefined8 *)(lVar48 + 0x91f0 + lVar55);
        local_200 = *(undefined8 *)(lVar48 + 0x91f8 + lVar55);
        iVar36 = *(int *)(&DAT_101843d90 + *(int *)(lVar48 + 0x140 + lVar55));
        iVar29 = *(int *)(&DAT_101843d90 + *(int *)(lVar48 + 0x92f0 + lVar55));
        iVar12 = *(int *)(lVar48 + 0x148 + lVar55);
        iVar13 = *(int *)(lVar48 + 0x92f8 + lVar55);
        uVar60 = 0;
        uVar14 = *(undefined4 *)(lVar48 + 0x7f8 + lVar55);
        uVar15 = *(undefined4 *)(lVar48 + 0x800 + lVar55);
        uVar16 = *(undefined4 *)(lVar48 + 0x80c + lVar55);
        uVar17 = *(undefined4 *)(lVar48 + 0x828 + lVar55);
        uVar18 = *(undefined4 *)(lVar48 + 0x9430 + lVar55);
        local_158 = CONCAT44(local_158._4_4_,uVar18);
        local_190 = *(uint *)(lVar48 + 0x2cc + lVar55);
        local_1f8 = *(float *)(lVar48 + 0x37c + lVar55);
        if (1 < *(int *)(*(long *)(lVar32 + 0x338) + 0x78)) {
          uVar60 = *(undefined4 *)(*(long *)(*(long *)(lVar32 + 0x338) + 0x70) + 0xe0);
        }
        fVar72 = *(float *)(lVar48 + 0xa30 + lVar55);
        uVar19 = *(undefined4 *)(lVar48 + 0x124 + lVar55);
        lVar33 = (long)((iVar28 + *(int *)(local_130 + 0xa77a)) % 0x400);
        lVar44 = lVar33 * 0x118;
        *(undefined4 *)(local_130 + lVar33 * 0x23 + 0x1b7a) = uVar5;
        *(ulong *)((long)local_130 + lVar44 + 0xdbf1) = CONCAT53(uStack_58,local_5b);
        *(undefined8 *)((long)local_130 + lVar44 + 0xdbec) = uVar62;
        *(undefined8 *)((long)local_130 + lVar44 + 0xdbe4) = local_68;
        *(undefined8 *)((long)local_130 + lVar44 + 0xdbdc) = local_70;
        *(undefined **)((long)local_130 + lVar44 + 0xdbd4) = local_78;
        *(undefined1 *)((long)local_130 + lVar44 + 0xdbff) = local_215;
        *(undefined2 *)((long)local_130 + lVar44 + 0xdbfd) = local_217;
        *(undefined4 *)((long)local_130 + lVar44 + 0xdbf9) = local_21b;
        local_130[lVar33 * 0x23 + 0x1b80] = local_148;
        local_130[lVar33 * 0x23 + 0x1b81] = uVar20;
        *(undefined4 *)(local_130 + lVar33 * 0x23 + 0x1b82) = uVar6;
        *(undefined8 *)((long)local_130 + lVar44 + 0xdc1c) = local_120;
        *(ulong *)((long)local_130 + lVar44 + 0xdc14) = local_128;
        *(undefined4 *)((long)local_130 + lVar44 + 0xdc24) = uVar8;
        *(undefined4 *)(local_130 + lVar33 * 0x23 + 0x1b85) = uVar7;
        *(undefined4 *)((long)local_130 + lVar44 + 0xdc2c) = uVar11;
        local_130[lVar33 * 0x23 + 0x1b86] = uVar21;
        local_130[lVar33 * 0x23 + 0x1b8e] = local_e0;
        local_130[lVar33 * 0x23 + 0x1b8d] = local_e8;
        local_130[lVar33 * 0x23 + 0x1b8c] = local_f0;
        local_130[lVar33 * 0x23 + 0x1b8b] = local_f8;
        local_130[lVar33 * 0x23 + 0x1b8a] = local_100;
        local_130[lVar33 * 0x23 + 0x1b89] = local_108;
        local_130[lVar33 * 0x23 + 0x1b88] = local_110;
        local_130[lVar33 * 0x23 + 0x1b87] = local_118;
        local_130[lVar33 * 0x23 + 0x1b90] = local_1c0;
        local_130[lVar33 * 0x23 + 0x1b8f] = local_1c8;
        local_130[lVar33 * 0x23 + 0x1b92] = local_160;
        local_130[lVar33 * 0x23 + 0x1b91] = local_168;
        local_130[lVar33 * 0x23 + 0x1b94] = local_200;
        local_130[lVar33 * 0x23 + 0x1b93] = local_208;
        *(undefined4 *)(local_130 + lVar33 * 0x23 + 0x1b95) = uVar9;
        *(undefined4 *)((long)local_130 + lVar44 + 0xdcac) = uVar10;
        *(int *)(local_130 + lVar33 * 0x23 + 0x1b96) = iVar36 - iVar12;
        *(int *)((long)local_130 + lVar44 + 0xdcb4) = iVar29 - iVar13;
        *(undefined4 *)(local_130 + lVar33 * 0x23 + 0x1b97) = uVar14;
        *(undefined4 *)((long)local_130 + lVar44 + 0xdcbc) = uVar15;
        *(undefined4 *)(local_130 + lVar33 * 0x23 + 0x1b98) = uVar16;
        *(undefined4 *)((long)local_130 + lVar44 + 0xdcc4) = uVar17;
        *(undefined4 *)(local_130 + lVar33 * 0x23 + 0x1b99) = uVar60;
        *(int *)((long)local_130 + lVar44 + 0xdccc) = (int)fVar72;
        *(undefined4 *)(local_130 + lVar33 * 0x23 + 0x1b9a) = uVar19;
        *(undefined4 *)((long)local_130 + lVar44 + 0xdcd4) = uVar18;
        *(float *)((long)local_130 + lVar44 + 0xdcdc) = local_1f8;
        *(uint *)(local_130 + lVar33 * 0x23 + 0x1b9c) = local_190;
        *(int *)((long)local_130 + 0x53bd4) = *(int *)((long)local_130 + 0x53bd4) + 1;
      }
    }
  }
  *(undefined4 *)(local_130 + 8) = 0x24;
  iVar28 = *(int *)(local_130 + 1);
  if (iVar28 < 1) {
    uVar47 = 0;
  }
  else {
    uVar47 = 0;
    do {
      if (*(int *)(*(long *)(local_130[5] + (ulong)(uVar47 >> 4) * 8) + 8 +
                  (ulong)(uVar47 & 0xf) * 0x94a0) != 0) break;
      uVar47 = uVar47 + 1;
    } while ((int)uVar47 < iVar28);
  }
LAB_10093faec:
  if ((int)uVar47 < iVar28) {
    if (*(int *)(*(long *)(puVar37[5] + (ulong)(uVar47 >> 4) * 8) + 0x2c +
                (ulong)(uVar47 & 0xf) * 0x94a0) != 1) {
      FUN_100a981c2();
      iVar28 = *(int *)(puVar37 + 1);
    }
    uVar47 = uVar47 + 1;
    if ((int)uVar47 < iVar28) {
      do {
        if (*(int *)(*(long *)(puVar37[5] + (ulong)(uVar47 >> 4) * 8) + 8 +
                    (ulong)(uVar47 & 0xf) * 0x94a0) != 0) break;
        uVar47 = uVar47 + 1;
      } while ((int)uVar47 < iVar28);
    }
    goto LAB_10093faec;
  }
  *(undefined4 *)(puVar37 + 8) = 0x25;
  if (iVar28 < 1) {
    uVar57 = 0;
  }
  else {
    uVar57 = 0;
    do {
      uVar47 = (uint)uVar57;
      if (*(int *)(*(long *)(puVar37[5] + (ulong)(uVar47 >> 4) * 8) + 8 +
                  (ulong)(uVar47 & 0xf) * 0x94a0) != 0) break;
      uVar57 = (ulong)(uVar47 + 1);
    } while ((int)(uVar47 + 1) < iVar28);
  }
LAB_10093fb8a:
  uVar47 = (uint)uVar57;
  if ((int)uVar47 < iVar28) {
    if (*(int *)(*(long *)(puVar37[5] + (uVar57 >> 4) * 8) + 0x2c + (ulong)(uVar47 & 0xf) * 0x94a0)
        == 1) {
      FUN_100a981c2();
      iVar28 = *(int *)(puVar37 + 1);
    }
    uVar57 = (ulong)(uVar47 + 1);
    if ((int)(uVar47 + 1) < iVar28) {
      do {
        uVar47 = (uint)uVar57;
        if (*(int *)(*(long *)(puVar37[5] + (ulong)(uVar47 >> 4) * 8) + 8 +
                    (ulong)(uVar47 & 0xf) * 0x94a0) != 0) break;
        uVar57 = (ulong)(uVar47 + 1);
      } while ((int)(uVar47 + 1) < iVar28);
    }
    goto LAB_10093fb8a;
  }
  *(undefined4 *)(puVar37 + 8) = 0x26;
  if (iVar28 < 1) {
    uVar47 = 0;
  }
  else {
    uVar47 = 0;
    do {
      if (*(int *)(*(long *)(puVar37[5] + (ulong)(uVar47 >> 4) * 8) + 8 +
                  (ulong)(uVar47 & 0xf) * 0x94a0) != 0) break;
      uVar47 = uVar47 + 1;
    } while ((int)uVar47 < iVar28);
  }
  if ((int)uVar47 < iVar28) {
    do {
      lVar33 = *(long *)(puVar37[5] + (ulong)(uVar47 >> 4) * 8);
      local_190 = uVar47;
      lVar44 = (ulong)(uVar47 & 0xf) * 0x94a0;
      if (*(long *)(lVar33 + 0xa38 + lVar44) != 0) {
        lVar48 = lVar33 + lVar44;
        plVar35 = (long *)(lVar33 + 0xa38 + lVar44);
        local_138 = plVar35;
        if ((int)plVar35[0x112d] == 0) {
          local_1f8 = DAT_1012c2688;
          local_168 = local_168 & 0xffffffff00000000;
          pcVar56 = (char *)(lVar33 + 0x860 + lVar44);
          iVar28 = 0;
          local_150 = lVar33;
          local_158 = lVar44;
          local_148 = pcVar56;
          do {
            lVar33 = (long)iVar28 * 0x30;
            iVar36 = *(int *)(lVar33 + 0x7f8 + lVar48);
            if ((((long)iVar36 == -1) ||
                (lVar44 = (long)*(int *)(lVar33 + 0x800 + lVar48), lVar44 == -1)) ||
               ((*(byte *)(*(long *)(**(long **)(pcVar56 + -8) + 0x98 + (long)iVar36 * 0x148) + 7 +
                          lVar44 * 0x148) & 4) == 0)) {
              if ((iVar28 == 1) && (*pcVar56 == '\0')) {
                iVar28 = FUN_100a6fa64(lVar48,0);
                if ((-1 < iVar28) &&
                   (*(long *)(lVar48 + 0x8b8 + (long)*(int *)(pcVar56 + 0x1a0) * 8) != 0)) {
                  iVar28 = FUN_100a76e90((long)iVar28 * 0xd28 + DAT_1028261e8);
                  lVar33 = DAT_1028261e8;
                  if ((iVar28 == 0x13) &&
                     (lVar44 = *(long *)(lVar48 + 0x8b8 + (long)*(int *)(pcVar56 + 0x1a0) * 8),
                     lVar44 != 0)) {
                    lVar32 = *(long *)(*plVar35 + 0x338);
                    lVar55 = *(long *)(*(long *)(lVar32 + 8) + 0x21f8);
                    lVar39 = *(long *)(*(long *)(lVar32 + 8) + 0x2200) - lVar55;
                    if (lVar39 != 0) {
                      uVar57 = 0;
                      do {
                        if (*(long *)(lVar55 + uVar57 * 8) == lVar44) {
                          local_78 = (undefined *)CONCAT44(local_78._4_4_,0x13);
                          iVar28 = FUN_100a6fa64(lVar48,0);
                          FUN_100a76f1e(&local_118,(long)iVar28 * 0xd28 + lVar33);
                          FUN_100932062(lVar32,lVar44);
                          pcVar56 = local_148;
                          FUN_100a194dc(lVar32,&local_78,lVar44,&local_118);
                          break;
                        }
                        uVar57 = uVar57 + 1;
                      } while (uVar57 < (ulong)(lVar39 >> 3));
                    }
                  }
                }
                *pcVar56 = '\x01';
              }
            }
            else {
              *pcVar56 = '\0';
              lVar44 = *(long *)(*plVar35 + 0x338);
              lVar32 = (long)iVar28 * 0xe0;
              fVar72 = *(float *)(*(long *)(lVar44 + 0x70) + 0x20 + lVar32);
              fVar59 = fVar72 - *(float *)(*(long *)(lVar44 + 0x70) + 0x24 + lVar32);
              if ((int)(fVar59 + 0.99) < (int)(fVar72 + 0.99)) {
                if ((-1 < (long)*(int *)(pcVar56 + 0x1a0)) &&
                   (lVar33 = *(long *)(lVar48 + 0x8b8 + (long)*(int *)(pcVar56 + 0x1a0) * 8),
                   lVar33 != 0)) {
                  lVar32 = *(long *)(*(long *)(lVar44 + 8) + 0x2d60);
                  lVar44 = *(long *)(*(long *)(lVar44 + 8) + 0x2d68) - lVar32;
                  if (lVar44 != 0) {
                    uVar57 = 0;
                    do {
                      if (*(long *)(lVar32 + uVar57 * 8) == lVar33) {
                        local_40 = *(undefined8 *)(lVar33 + 0x100);
                        local_48 = *(undefined8 *)(lVar33 + 0xf8);
                        local_50 = *(undefined8 *)(lVar33 + 0xf0);
                        uStack_58 = (undefined5)*(undefined8 *)(lVar33 + 0xe8);
                        uStack_53 = (undefined3)((ulong)*(undefined8 *)(lVar33 + 0xe8) >> 0x28);
                        uStack_60 = (undefined5)*(undefined8 *)(lVar33 + 0xe0);
                        local_5b = (undefined3)((ulong)*(undefined8 *)(lVar33 + 0xe0) >> 0x28);
                        local_68 = *(undefined8 *)(lVar33 + 0xd8);
                        local_78 = *(undefined **)(lVar33 + 200);
                        local_70 = *(undefined8 *)(lVar33 + 0xd0);
                        FUN_100ab16ee(&local_118,"musket_left_hand_x_dif");
                        uVar60 = FUN_100933d9a(&DAT_1017138e0,&local_118);
                        local_48 = CONCAT44(local_48._4_4_,uVar60);
                        if (local_110 != &local_100) {
                          _free(local_110);
                        }
                        FUN_100ab16ee(&local_118,"musket_left_hand_y_dif");
                        uVar60 = FUN_100933d9a(&DAT_1017138e0,&local_118);
                        local_48 = CONCAT44(uVar60,(float)local_48);
                        if (local_110 != &local_100) {
                          _free(local_110);
                        }
                        FUN_100ab16ee(&local_118,"musket_left_hand_z_dif");
                        uVar60 = FUN_100933d9a(&DAT_1017138e0,&local_118);
                        local_40 = CONCAT44(local_40._4_4_,uVar60);
                        if (local_110 != &local_100) {
                          _free(local_110);
                        }
                        pcVar56 = local_148;
                        lVar44 = *(long *)(*plVar35 + 0x338);
                        local_118 = (undefined *)CONCAT44(local_118._4_4_,0xe);
                        lVar32 = *(long *)(lVar48 + 0x8b8 + (long)*(int *)(local_148 + 0x1a0) * 8);
                        FUN_100932062(lVar44,lVar32);
                        ppuVar49 = &local_118;
                        ppuVar38 = &local_78;
                        goto LAB_10093ffff;
                      }
                      uVar57 = uVar57 + 1;
                    } while (uVar57 < (ulong)(lVar44 >> 3));
                  }
                }
              }
              else if ((iVar36 != *(int *)(lVar33 + 0x7fc + lVar48)) ||
                      ((int)(fVar59 + 0.01) < (int)(fVar72 + 0.01))) {
                iVar28 = FUN_100a6fa64(lVar48,0);
                lVar33 = DAT_1028261e8;
                if ((-1 < iVar28) &&
                   (lVar32 = *(long *)(lVar48 + 0x8b8 + (long)*(int *)(pcVar56 + 0x1a0) * 8),
                   lVar32 != 0)) {
                  lVar55 = *(long *)(*(long *)(lVar44 + 8) + 0x21f8);
                  lVar39 = *(long *)(*(long *)(lVar44 + 8) + 0x2200) - lVar55;
                  if (lVar39 != 0) {
                    uVar57 = 0;
LAB_10094022a:
                    if (*(long *)(lVar55 + uVar57 * 8) != lVar32) goto code_r0x000100940234;
                    local_78 = (undefined *)CONCAT44(local_78._4_4_,0x13);
                    iVar28 = FUN_100a6fa64(lVar48,0);
                    ppuVar38 = &local_118;
                    FUN_100a76f1e(ppuVar38,(long)iVar28 * 0xd28 + lVar33);
                    FUN_100932062(lVar44,lVar32);
                    ppuVar49 = &local_78;
                    pcVar56 = local_148;
LAB_10093ffff:
                    FUN_100a194dc(lVar44,ppuVar49,lVar32,ppuVar38);
                  }
                }
              }
            }
LAB_1009402a1:
            iVar36 = (int)local_168;
            iVar28 = (int)local_168 + 1;
            local_168 = CONCAT44(local_168._4_4_,iVar28);
          } while (iVar36 < 1);
          local_168 = (ulong)local_168._4_4_ << 0x20;
          iVar28 = 0;
          do {
            lVar44 = (long)iVar28;
            lVar33 = lVar44 * 0x30;
            uVar47 = *(uint *)(lVar33 + 0x80c + lVar48);
            if ((uVar47 & 0x100000) != 0) {
              lVar32 = *(long *)(*(long *)(*plVar35 + 0x338) + 0x70);
              lVar55 = lVar44 * 0xe0;
              pfVar41 = (float *)(lVar32 + 0x20 + lVar55);
              fVar72 = *pfVar41;
              if (((1.0 <= fVar72) && (iVar36 = *(int *)(lVar32 + 0xb4 + lVar55), iVar36 != 0x14))
                 && (fVar72 = 1.0, iVar36 == 0x16)) {
                *(undefined4 *)(lVar32 + 0xb8 + lVar55) = 0;
                fVar72 = 1.0;
              }
              *(undefined4 *)(lVar32 + 0xac + lVar55) = *(undefined4 *)(lVar33 + 0x818 + lVar48);
              *pfVar41 = fVar72;
              *(undefined4 *)(lVar32 + 0x24 + lVar55) = 0;
            }
            iVar36 = iVar28;
            if ((uVar47 & 0x6000000) == 0) {
LAB_1009403c3:
              iVar28 = *(int *)(lVar33 + 0x7fc + lVar48);
              if ((iVar28 == *(int *)(lVar33 + 0x7f8 + lVar48)) &&
                 (*(undefined4 *)(lVar33 + 0x80c + lVar48) = 0, (int)uVar47 < 0)) {
                local_118 = (undefined *)CONCAT44(local_118._4_4_,iVar28 + 1);
                FUN_100a764e6(lVar48,&local_168,&local_118);
                iVar36 = (int)local_168;
              }
            }
            else {
              lVar32 = *(long *)(*(long *)(*plVar35 + 0x338) + 0x70);
              lVar44 = lVar44 * 0xe0;
              fVar72 = *(float *)(lVar32 + 0x20 + lVar44);
              iVar28 = *(int *)(lVar32 + 0xb4 + lVar44);
              if (iVar28 - 0x15U < 2) {
                if (((uVar47 & 0x4000000) != 0) || (fVar72 < 0.999999)) goto LAB_100940411;
                goto LAB_1009403c3;
              }
              if (iVar28 == 0x14) {
                if (((uVar47 & 0x4000000) == 0) &&
                   (fVar72 - *(float *)(lVar32 + 0x24 + lVar44) < 0.0)) goto LAB_1009403c3;
              }
              else if ((uVar47 & 0x4000000) == 0) goto LAB_1009403c3;
            }
LAB_100940411:
            iVar28 = iVar36 + 1;
            local_168 = CONCAT44(local_168._4_4_,iVar28);
          } while (iVar36 < 1);
          local_168 = (ulong)local_168._4_4_ << 0x20;
          local_198 = (undefined4 *)(local_150 + 0x9234 + local_158);
          local_1b8._0_4_ = (float)lVar48;
          local_1b8._4_4_ = (float)((ulong)lVar48 >> 0x20);
          lVar33 = local_150;
          iVar28 = 0;
          local_1b8 = lVar48;
          do {
            lVar44 = (long)iVar28 * 0x30;
            iVar36 = *(int *)(lVar44 + 0x7fc + lVar48);
            if ((iVar36 == -1) || (iVar36 == *(int *)(lVar44 + 0x7f8 + lVar48))) {
              lVar32 = *(long *)(*(long *)(*plVar35 + 0x338) + 0x70);
              lVar55 = (long)iVar28 * 0xe0;
              fVar72 = *(float *)(lVar32 + 0x20 + lVar55);
              iVar29 = *(int *)(lVar32 + 0xb4 + lVar55);
              if (iVar29 - 0x15U < 2) {
                if (0.999999 <= fVar72) goto LAB_1009404c9;
              }
              else if ((iVar29 != 0x14) || (fVar72 - *(float *)(lVar32 + 0x24 + lVar55) < 0.0)) {
LAB_1009404c9:
                lVar32 = (long)*(int *)(lVar44 + 0x7f8 + lVar48);
                if (lVar32 != -1) {
                  if (iVar36 != -1) {
                    iVar36 = *(int *)(lVar44 + 0x800 + lVar48);
                    if (iVar36 != -1) {
                      if ((*(byte *)(*(long *)(**(long **)(local_148 + -8) + 0x98 + lVar32 * 0x148)
                                     + 7 + (long)iVar36 * 0x148) & 0x10) != 0) {
                        iVar36 = FUN_100aa8906(lVar48,iVar28);
                        iVar28 = (int)local_168;
                        if (iVar36 != *(int *)((long)(int)local_168 * 0x30 + 0x800 + lVar48))
                        goto LAB_100940571;
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar36 = FUN_100aa8906(lVar48,iVar28);
              iVar28 = (int)local_168;
LAB_100940571:
              lVar44 = (long)*(int *)((long)iVar28 * 0x30 + 0x7f8 + lVar48);
              if (lVar44 != -1) {
                lVar32 = (long)*(int *)((long)iVar28 * 0x30 + 0x800 + lVar48);
                if (lVar32 != -1) {
                  if ((*(byte *)(*(long *)(**(long **)(local_148 + -8) + 0x98 + lVar44 * 0x148) + 7
                                + lVar32 * 0x148) & 4) != 0) {
                    local_1a8._0_4_ = iVar36;
                    iVar29 = FUN_100a6fa64(lVar48,0);
                    lVar44 = DAT_1028261e8;
                    iVar36 = local_1a8._0_4_;
                    if (-1 < iVar29) {
                      lVar32 = *(long *)(lVar48 + 0x8b8 + (long)*(int *)(local_148 + 0x1a0) * 8);
                      if (lVar32 != 0) {
                        lVar33 = *(long *)(*plVar35 + 0x338);
                        lVar55 = *(long *)(*(long *)(lVar33 + 8) + 0x21f8);
                        lVar39 = *(long *)(*(long *)(lVar33 + 8) + 0x2200) - lVar55;
                        if (lVar39 != 0) {
                          uVar57 = 0;
                          do {
                            if (*(long *)(lVar55 + uVar57 * 8) == lVar32) {
                              local_78 = (undefined *)CONCAT44(local_78._4_4_,0x13);
                              iVar28 = FUN_100a6fa64(lVar48,0);
                              FUN_100a76f1e(&local_118,(long)iVar28 * 0xd28 + lVar44);
                              FUN_100932062(lVar33,lVar32);
                              FUN_100a194dc(lVar33,&local_78,lVar32,&local_118);
                              iVar28 = (int)local_168;
                              break;
                            }
                            uVar57 = uVar57 + 1;
                          } while (uVar57 < (ulong)(lVar39 >> 3));
                        }
                        lVar33 = local_150;
                        iVar36 = local_1a8._0_4_;
                      }
                    }
                  }
                }
              }
              if (iVar36 != -1) {
                lVar32 = (long)iVar28 * 0x30;
                lVar44 = (long)*(int *)(lVar32 + 0x7fc + lVar48);
                if (lVar44 != -1) {
                  puVar34 = *(uint **)(*plVar35 + 0x338);
                  uVar47 = *puVar34;
                  lVar44 = *(long *)(**(long **)(local_148 + -8) + 0x98 + lVar44 * 0x148);
                  lVar33 = (long)iVar36 * 0x148;
                  lVar55 = *(long *)(lVar44 + 0x20 + lVar33);
                  if ((*(long *)(lVar55 + 0xb8) - *(long *)(lVar55 + 0xb0) >> 3) *
                      0x6db6db6db6db6db7 != (long)(int)uVar47) {
                    /* WARNING: Subroutine does not return */
                    FUN_100a66ea3("Incorrect skeleton type for anim %d");
                  }
                  local_1a8._0_4_ = iVar36;
                  local_1c8 = CONCAT44(local_1c8._4_4_,iVar28);
                  lVar39 = *(long *)(puVar34 + 0x1c);
                  lVar50 = (long)iVar28 * 0xe0;
                  pfVar41 = (float *)(lVar39 + 0x20 + lVar50);
                  if ((1.0 < *pfVar41 || *pfVar41 == 1.0) &&
                     (*(int *)(lVar39 + 0xb4 + lVar50) == 0x16)) {
                    *(undefined4 *)(lVar39 + 0xb8 + lVar50) = 0;
                  }
                  fVar72 = *(float *)(lVar44 + 0x18 + lVar33);
                  bVar4 = *(byte *)(lVar44 + 4 + lVar33);
                  auVar63 = ZEXT812(0x3fc00000);
                  if (bVar4 != 0) {
                    auVar63._4_8_ = 0;
                    auVar63._0_4_ = (float)(int)(bVar4 - 1) * 0.1;
                  }
                  fVar59 = *(float *)(lVar32 + 0x81c + lVar48);
                  if ((fVar59 != 1.0) || (NAN(fVar59))) {
                    fVar72 = fVar72 / fVar59;
                    auVar63._4_8_ = auVar63._4_8_;
                    auVar63._0_4_ = auVar63._0_4_ / fVar59;
                  }
                  lVar33 = lVar44 + 0x18 + lVar33;
                  puVar3 = (undefined4 *)(lVar39 + 0x3c + lVar50);
                  puVar3[0x1c] = fVar72;
                  if (uVar47 < *puVar34) {
                    plVar42 = (long *)(lVar39 + 0x50 + lVar50);
                  }
                  else {
                    *puVar3 = 0x33;
                    plVar42 = (long *)(lVar39 + 0x50 + lVar50);
                    *(undefined4 *)(plVar42 + -2) = 0x33;
                    *plVar42 = lVar55;
                  }
                  *puVar3 = 0x35;
                  *(long *)(lVar39 + 0xa0 + lVar50) = lVar33;
                  *plVar42 = lVar55;
                  *(float *)(lVar39 + 0x30 + lVar50) = auVar63._0_4_ + 0.01;
                  *(undefined1 *)(lVar39 + 0x1c + lVar50) = 0;
                  FUN_100a3b130(puVar34,&local_1c8);
                  uVar47 = *(uint *)(lVar33 + -0x14);
                  lVar44 = *(long *)(*plVar35 + 0x338);
                  *(uint *)(*(long *)(lVar44 + 0x70) + 0xb4 + (long)(int)local_1c8 * 0xe0) =
                       0x15 - (uVar47 >> 0x1c & 1);
                  if ((uVar47 & 0xa0000000) != 0) {
                    if (local_198[-0x2482] == 0) {
                      iVar28 = 0;
                      local_188 = (float *)CONCAT44(local_188._4_4_,0x42c80000);
                      iVar36 = 0;
                      lVar48 = local_1b8;
                      while( true ) {
                        local_178._0_4_ = (float)iVar36 * 0.125;
                        local_1b8 = lVar48;
                        FUN_1008e32a2(&local_118,lVar44,lVar33,3);
                        FUN_1008e32a2(&local_78,*(undefined8 *)(*plVar35 + 0x338),lVar33,6);
                        lVar44 = *(long *)(*plVar35 + 0x338);
                        cVar27 = '\x01';
                        lVar32 = lVar44;
                        if (*(char *)(lVar44 + 0x8c) == '\0') {
                          FUN_1008e1a3c();
                          lVar32 = *(long *)(*local_138 + 0x338);
                          cVar27 = *(char *)(lVar32 + 0x8c);
                        }
                        lVar44 = *(long *)(lVar44 + 8);
                        fVar72 = *(float *)(lVar44 + 0x798);
                        fVar59 = *(float *)(lVar44 + 0x794);
                        fVar73 = *(float *)(lVar44 + 0x790);
                        lVar48 = local_1b8;
                        if (cVar27 == '\0') {
                          _local_178 = ZEXT416((uint)*(float *)(lVar44 + 0x798));
                          _local_1e8 = ZEXT416((uint)*(float *)(lVar44 + 0x794));
                          local_1d8 = ZEXT416((uint)*(float *)(lVar44 + 0x790));
                          FUN_1008e1a3c();
                          fVar72 = (float)local_178._0_4_;
                          fVar59 = (float)local_1e8._0_4_;
                          fVar73 = (float)local_1d8._0_4_;
                          lVar48 = local_1b8;
                        }
                        lVar44 = *(long *)(lVar32 + 8);
                        fVar70 = (float)local_48 - *(float *)(lVar44 + 0xe68);
                        fVar69 = local_48._4_4_ - *(float *)(lVar44 + 0xe6c);
                        fVar61 = (float)local_40 - *(float *)(lVar44 + 0xe70);
                        fVar72 = fVar61 * fVar61 + fVar69 * fVar69 + fVar70 * fVar70 +
                                 ((float)local_e0 - fVar72) * ((float)local_e0 - fVar72) +
                                 (local_e8._4_4_ - fVar59) * (local_e8._4_4_ - fVar59) +
                                 ((float)local_e8 - fVar73) * ((float)local_e8 - fVar73);
                        if (fVar72 < (float)local_188) {
                          iVar28 = iVar36;
                        }
                        plVar35 = local_138;
                        if (iVar36 == 8) break;
                        iVar36 = iVar36 + 1;
                        if ((float)local_188 <= fVar72) {
                          fVar72 = (float)local_188;
                        }
                        lVar44 = *(long *)(*local_138 + 0x338);
                        local_188 = (float *)CONCAT44(local_188._4_4_,fVar72);
                      }
                      fVar59 = (float)iVar28 * 0.125;
                      fVar72 = 0.0;
                      if (0.0 <= fVar59) {
                        if (fVar59 <= 1.0) {
                          fVar72 = fVar59;
                        }
                        else {
                          fVar72 = 1.0;
                        }
                      }
                      lVar33 = *(long *)(*(long *)(*local_138 + 0x338) + 0x70);
                      *(float *)(lVar33 + 0x20 + (long)(int)local_1c8 * 0xe0) = fVar72;
                      *(undefined4 *)(lVar33 + 0x24 + (long)(int)local_1c8 * 0xe0) = 0;
                      local_1b8 = lVar48;
                    }
                  }
                  lVar33 = (long)(int)local_168 * 0x30;
                  *(undefined4 *)(lVar33 + 0x800 + lVar48) = local_1a8._0_4_;
                  *(undefined4 *)(lVar33 + 0x824 + lVar48) =
                       *(undefined4 *)
                        (**(long **)(local_148 + -8) + 0x140 +
                        (long)*(int *)(lVar33 + 0x7fc + lVar48) * 0x148);
                  lVar33 = local_150;
                  iVar28 = (int)local_168;
                  if ((long)(int)local_168 == 0) {
                    *local_198 = 0x3f800000;
                    iVar28 = 0;
                  }
                }
              }
            }
            lVar32 = (long)iVar28;
            lVar44 = lVar32 * 0x30;
            iVar36 = *(int *)(lVar44 + 0x7fc + lVar48);
            *(int *)(lVar44 + 0x7f8 + lVar48) = iVar36;
            fVar72 = *(float *)(lVar44 + 0x820 + lVar48);
            if (0.0 <= fVar72) {
              fVar59 = 0.0;
              if (0.0 <= fVar72) {
                if (fVar72 <= 1.0) {
                  fVar59 = fVar72;
                }
                else {
                  fVar59 = 1.0;
                }
              }
              lVar55 = *(long *)(*(long *)(*plVar35 + 0x338) + 0x70);
              *(float *)(lVar55 + 0x20 + lVar32 * 0xe0) = fVar59;
              *(undefined4 *)(lVar55 + 0x24 + lVar32 * 0xe0) = 0;
              *(undefined4 *)(lVar44 + 0x820 + lVar48) = 0xbf800000;
            }
            if ((iVar36 < 0) ||
               (uVar26 = 1,
               (*(byte *)(**(long **)(local_148 + -8) + 0x146 + (long)iVar36 * 0x148) & 1) == 0)) {
              uVar26 = 0;
            }
            piVar2 = *(int **)(*plVar35 + 0x338);
            lVar44 = *(long *)(piVar2 + 0x1c);
            *(undefined1 *)(lVar44 + 0x1d + lVar32 * 0xe0) = uVar26;
            uVar47 = local_168._4_4_;
            local_168 = CONCAT44(local_168._4_4_,iVar28 + 1);
            bVar58 = iVar28 < 1;
            iVar28 = iVar28 + 1;
          } while (bVar58);
          piVar40 = (int *)(lVar33 + 0x800 + local_158);
          lVar32 = 0;
          do {
            if (piVar40[-2] == -1) {
              bVar58 = false;
            }
            else {
              bVar58 = *piVar40 != -1;
            }
            local_1e8[lVar32 + -0x20] = bVar58;
            lVar32 = lVar32 + 1;
            piVar40 = piVar40 + 0xc;
          } while (lVar32 != 2);
          local_168 = (ulong)local_168._4_4_ << 0x20;
          piVar40 = (int *)(lVar33 + 0x7f8 + local_158);
          uVar43 = 0xffffffff;
          lVar33 = 0;
          do {
            if (local_1e8[lVar33 + -0x20] == '\0') {
              *(undefined4 *)((long)&local_128 + lVar33 * 4) = 0;
            }
            else {
              uVar31 = *(uint *)(**(long **)(local_148 + -8) + 0xa4 + (long)*piVar40 * 0x148);
              if ((uVar31 & 0x100) == 0) {
                if ((uVar31 & 0x200) == 0) {
                  uVar30 = 0;
                  if ((uVar31 & 0x400) != 0) {
                    uVar30 = *(uint *)(*(long *)(piVar2 + 4) + 0xd8);
                  }
                }
                else {
                  uVar30 = *(uint *)(*(long *)(piVar2 + 4) + 0xd4);
                }
              }
              else {
                uVar30 = *(uint *)(*(long *)(piVar2 + 4) + 0xd0);
              }
              *(uint *)((long)&local_128 + lVar33 * 4) = uVar30 & uVar43;
              uVar43 = uVar43 & ~uVar30;
            }
            lVar33 = lVar33 + 1;
            piVar40 = piVar40 + 0xc;
          } while (lVar33 != 2);
          local_168._0_4_ = 1;
          local_168._4_4_ = uVar47;
          lVar33 = 1;
          do {
            if (local_1e8[lVar33 + -0x20] != '\0') {
              puVar34 = (uint *)((long)&local_128 + lVar33 * 4);
              *puVar34 = *puVar34 | uVar43;
              uVar43 = 0;
            }
            lVar33 = lVar33 + -1;
          } while (lVar33 != -1);
          local_168._0_4_ = 0;
          lVar33 = 0;
          do {
            lVar55 = lVar33 * 0x30;
            uVar47 = *(uint *)((long)&local_128 + lVar33 * 4);
            lVar32 = (long)*piVar2;
            if (0 < lVar32) {
              uVar43 = *(uint *)(lVar55 + 0x804 + lVar48);
              uVar31 = 1;
              lVar39 = 0x238;
              do {
                if ((uVar31 & (uVar43 ^ uVar47)) != 0) {
                  *(undefined4 *)(*(long *)(piVar2 + 2) + lVar39) = 0;
                }
                uVar31 = uVar31 * 2;
                lVar39 = lVar39 + 0x248;
                lVar32 = lVar32 + -1;
              } while (lVar32 != 0);
            }
            *(ulong *)(lVar44 + 8 + lVar33 * 0xe0) = (ulong)uVar47;
            *(uint *)(lVar55 + 0x804 + lVar48) = uVar47;
            iVar28 = *(int *)(lVar55 + 0x808 + lVar48);
            if (iVar28 != -1) {
              *(int *)(lVar44 + 0x34 + lVar33 * 0xe0) = iVar28;
            }
            lVar33 = lVar33 + 1;
            local_168._0_4_ = (int)lVar33;
          } while (lVar33 != 2);
          local_168 = (ulong)local_168._4_4_ << 0x20;
          local_188 = (float *)(local_150 + 0x9224 + local_158);
          local_1d8._0_8_ = local_150 + 0x120 + local_158;
          uVar47 = 0;
          iVar28 = 0;
          do {
            lVar33 = (long)iVar28;
            iVar36 = iVar28;
            if (local_1e8[lVar33 + -0x20] != '\0') {
              auVar53 = (undefined1  [8])**(long **)(local_148 + -8);
              lVar44 = lVar33 * 0x30;
              uVar43 = *(uint *)((long)auVar53 + 0xa4 +
                                (long)*(int *)(lVar44 + 0x7f8 + lVar48) * 0x148);
              if ((uVar43 & 1) != 0) {
                uVar31 = *(uint *)local_1d8._0_8_;
                if (-1 < (int)uVar31) {
                  fVar72 = *(float *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar31 >> 4) * 8) + 0x814
                                     + (ulong)(uVar31 & 0xf) * 0x94a0);
                  fVar59 = 0.0;
                  if (0.0 <= fVar72) {
                    if (fVar72 <= 1.0) {
                      fVar59 = fVar72;
                    }
                    else {
                      fVar59 = 1.0;
                    }
                  }
                  lVar48 = *(long *)(*(long *)(*plVar35 + 0x338) + 0x70);
                  *(float *)(lVar48 + 0x20 + lVar33 * 0xe0) = fVar59;
                  *(undefined4 *)(lVar48 + 0x24 + lVar33 * 0xe0) = 0;
                }
              }
              if ((uVar43 & 0x300000) != 0) {
                uVar47 = uVar43 & 0x300000;
              }
              if ((uVar43 & 0x1000) == 0) {
                lVar32 = *plVar35;
                lVar55 = *(long *)(*(long *)(lVar32 + 0x338) + 0x70);
                *(undefined4 *)(lVar55 + 0xd0 + lVar33 * 0xe0) = 0;
                fVar59 = 1.0;
                lVar48 = local_1b8;
              }
              else {
                local_178 = auVar53;
                fVar72 = (float)_asinf(local_188[0x8f] + local_188[-0x246a]);
                fVar72 = fVar72 + fVar72;
                if (-1.3659099 <= fVar72) {
                  if (fVar72 <= 1.2566371) {
                    lVar32 = *plVar35;
                    lVar48 = *(long *)(lVar32 + 0x338);
                    if (fVar72 <= 0.0) goto LAB_100940eed;
                  }
                  else {
                    lVar32 = *plVar35;
                    lVar48 = *(long *)(lVar32 + 0x338);
                    fVar72 = 1.2566371;
                  }
                  lVar55 = *(long *)(lVar48 + 0x70);
                  pfVar41 = (float *)(lVar55 + 0xd0 + lVar33 * 0xe0);
                  pfVar41[2] = *(float *)(lVar44 + 0x824 + local_1b8);
                  *pfVar41 = 0.0;
                  fVar72 = fVar72 / 1.2566371;
                }
                else {
                  lVar32 = *plVar35;
                  lVar48 = *(long *)(lVar32 + 0x338);
                  fVar72 = -1.3659099;
LAB_100940eed:
                  lVar55 = *(long *)(lVar48 + 0x70);
                  pfVar41 = (float *)(lVar55 + 0xd0 + lVar33 * 0xe0);
                  pfVar41[2] = (float)-*(int *)(lVar44 + 0x824 + local_1b8);
                  *pfVar41 = 0.0;
                  fVar72 = fVar72 / -1.3659099;
                }
                fVar59 = 0.0;
                if ((0.0 <= fVar72) && (fVar59 = fVar72, 1.0 < fVar72)) {
                  fVar59 = 1.0;
                }
                *pfVar41 = fVar59;
                fVar59 = 1.0 - fVar59;
                auVar53 = local_178;
                lVar48 = local_1b8;
              }
              pfVar41 = local_188;
              *(float *)(lVar55 + 0xcc + lVar33 * 0xe0) = fVar59;
              plVar35 = local_138;
              local_1b8 = lVar48;
              if ((local_198[-0x2482] != 0) &&
                 (-1 < *(short *)((long)auVar53 + 0xa4 +
                                 (long)*(int *)(lVar44 + 0x7f8 + lVar48) * 0x148))) {
                local_1e8 = (undefined1  [8])___sincosf_stret(*local_188 * -0.5);
                uStack_1e0 = extraout_XMM0_Qb;
                local_178._4_4_ = SUB84((ulong)local_1e8 >> 0x20,0);
                uStack_170 = (undefined4)((ulong)extraout_XMM0_Qb >> 0x20);
                local_178._0_4_ = local_178._4_4_;
                uStack_16c = uStack_170;
                lVar44 = *(long *)(lVar32 + 0x338);
                puVar3 = *(undefined4 **)(*(long *)(lVar44 + 0x70) + 0x68 + lVar33 * 0xe0);
                *puVar3 = local_178._4_4_;
                puVar3[1] = SUB84(local_1e8,0);
                *(undefined8 *)(puVar3 + 2) = 0;
                lVar32 = (long)(int)local_168 * 0xe0;
                puVar1 = (ulong *)(*(long *)(lVar44 + 0x70) + 0x10 + lVar32);
                *puVar1 = *puVar1 | 1;
                fVar72 = *pfVar41;
                uVar62 = ___sincosf_stret();
                fVar59 = *(float *)(&DAT_100b4d470 + (ulong)(fVar72 < 0.0) * 4);
                fVar72 = *(float *)(&DAT_100b4d478 + (ulong)(fVar72 < 0.0) * 4);
                lVar33 = *(long *)(*local_138 + 0x338);
                lVar44 = *(long *)(lVar33 + 0x70);
                *(undefined4 *)(lVar44 + 0x70 + lVar32) = 0;
                *(float *)(lVar44 + 0x74 + lVar32) = (1.0 - (float)((ulong)uVar62 >> 0x20)) * fVar59
                ;
                *(float *)(lVar44 + 0x78 + lVar32) = (float)uVar62 * fVar72;
                puVar1 = (ulong *)(*(long *)(lVar33 + 0x70) + 0x10 + lVar32);
                *puVar1 = *puVar1 | 1;
                uVar43 = local_1e8._0_4_ ^ 0x80000000;
                lVar33 = *(long *)(*local_138 + 0x338);
                lVar44 = *(long *)(*(long *)(lVar33 + 0x70) + 0x68 + lVar32);
                uVar60 = local_178._0_4_;
                *(undefined4 *)(lVar44 + 0x80) = uVar60;
                *(uint *)(lVar44 + 0x84) = uVar43;
                *(undefined8 *)(lVar44 + 0x88) = 0;
                puVar1 = (ulong *)(*(long *)(lVar33 + 0x70) + 0x10 + lVar32);
                *puVar1 = *puVar1 | 0x100;
                lVar33 = *(long *)(*local_138 + 0x338);
                lVar44 = *(long *)(*(long *)(lVar33 + 0x70) + 0x68 + lVar32);
                *(undefined4 *)(lVar44 + 0xd0) = uVar60;
                *(uint *)(lVar44 + 0xd4) = uVar43;
                *(undefined8 *)(lVar44 + 0xd8) = 0;
                puVar1 = (ulong *)(*(long *)(lVar33 + 0x70) + 0x10 + lVar32);
                *puVar1 = *puVar1 | 0x2000;
                lVar33 = *(long *)(*local_138 + 0x338);
                lVar44 = *(long *)(*(long *)(lVar33 + 0x70) + 0x68 + lVar32);
                *(undefined4 *)(lVar44 + 0x120) = uVar60;
                *(uint *)(lVar44 + 0x124) = uVar43;
                *(undefined8 *)(lVar44 + 0x128) = 0;
                puVar1 = (ulong *)(*(long *)(lVar33 + 0x70) + 0x10 + lVar32);
                *puVar1 = *puVar1 | 0x40000;
                lVar33 = *(long *)(*local_138 + 0x338);
                lVar44 = *(long *)(*(long *)(lVar33 + 0x70) + 0x68 + lVar32);
                *(undefined4 *)(lVar44 + 0x160) = uVar60;
                *(uint *)(lVar44 + 0x164) = uVar43;
                *(undefined8 *)(lVar44 + 0x168) = 0;
                puVar1 = (ulong *)(*(long *)(lVar33 + 0x70) + 0x10 + lVar32);
                *puVar1 = *puVar1 | 0x400000;
                plVar35 = local_138;
                iVar36 = (int)local_168;
              }
            }
            puVar37 = local_130;
            iVar28 = iVar36 + 1;
            local_168 = CONCAT44(local_168._4_4_,iVar28);
          } while (iVar36 < 1);
          if (uVar47 == 0) {
            fVar59 = local_1f8 * -10.0 + 1.0;
            fVar72 = 0.0;
            if (0.0 <= fVar59) {
              fVar72 = fVar59;
            }
            pfVar41 = (float *)(local_150 + 0x9428 + local_158);
            fVar72 = fVar72 * *pfVar41;
          }
          else {
            pfVar41 = (float *)(local_150 + 0x9428 + local_158);
            fVar72 = (1.0 - *pfVar41) * 10.0 * local_1f8 + *pfVar41;
          }
          *pfVar41 = fVar72;
          fVar59 = 0.0;
          if ((fVar72 < 0.0) || (fVar59 = 1.0, 1.0 < fVar72)) {
            *pfVar41 = fVar59;
          }
          fVar72 = *(float *)(local_150 + 0x942c + local_158);
          uVar60 = 0;
          if ((fVar72 < 0.0) || (uVar60 = 0x3f800000, 1.0 < fVar72)) {
            *(undefined4 *)(local_150 + 0x942c + local_158) = uVar60;
          }
          puVar34 = (uint *)(local_150 + 0x828 + local_158);
          FUN_1009ba3ae(puVar34,&local_118,&local_78);
          fVar72 = *pfVar41;
          if (((0.01 < fVar72) ||
              (fVar59 = *(float *)(local_150 + 0x9218 + local_158), fVar59 < -0.001)) ||
             (0.001 < fVar59)) {
            fVar59 = (float)_asinf(local_188[0x8f] + local_188[-0x246a]);
            uVar43 = *(uint *)local_1d8._0_8_;
            local_18c = fVar59;
            if ((-1 < (int)uVar43) && ((int)uVar43 < *(int *)((long)DAT_1018450c8 + 0xc))) {
              lVar33 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar43 >> 4) * 8);
              lVar44 = (ulong)(uVar43 & 0xf) * 0x94a0;
              if (*(int *)(lVar33 + 8 + lVar44) != 0) {
                uVar31 = *puVar34 | 1;
                uVar43 = (uint)local_118;
                if (((uint)local_118 < 2) || (uVar31 == 0x85)) {
                  uVar60 = 0x3ee66666;
                  fVar73 = -0.5;
                  fVar69 = 0.5;
                  if (-1 < (int)(uint)local_118) {
                    uVar57 = (ulong)(int)local_78;
                    uVar60 = 0x3ee66666;
                    fVar73 = -0.5;
                    fVar69 = 0.5;
                    if (uVar57 < 4) {
                      uVar60 = *(undefined4 *)(&DAT_100b4d330 + uVar57 * 4);
                      fVar73 = *(float *)(&DAT_100b4d340 + uVar57 * 4);
                      fVar69 = *(float *)(&DAT_100b4d350 + uVar57 * 4);
                    }
                  }
                  uVar57 = (ulong)(uVar31 == 0x85);
                  local_18c = *(float *)(&DAT_100b4d480 + uVar57 * 4);
                  fVar61 = (*(float *)(local_150 + 0x9218 + local_158) + -0.2) -
                           *(float *)(lVar33 + 0x2dc + lVar44);
                  if ((0.0 < fVar61) || (fVar61 <= fVar73)) {
                    if ((0.0 <= fVar61) && (fVar61 < fVar69)) {
                      fVar61 = fVar69 - fVar61;
                      goto LAB_10093fcc5;
                    }
                  }
                  else {
                    fVar61 = fVar61 - fVar73;
LAB_10093fcc5:
                    auVar65 = ZEXT812(0x3f800000);
                    if (fVar61 + fVar61 <= auVar65._0_4_) {
                      auVar65._4_8_ = auVar65._4_8_;
                      auVar65._0_4_ = fVar61 + fVar61;
                    }
                    fVar73 = SUB124(ZEXT812(0x3f800000),0) - auVar65._0_4_;
                    if (0.0 <= fVar73) {
                      auVar23._4_8_ = SUB128(ZEXT812(0x3f800000),4);
                      auVar23._0_4_ = fVar73 * 3.1415927;
                      local_178._0_4_ = fVar59;
                      local_188 = (float *)CONCAT44(local_188._4_4_,uVar60);
                      fVar59 = (float)_cosf(auVar23._0_8_);
                      auVar66 = ZEXT812(0x3f800000);
                      fVar59 = fVar59 + auVar66._0_4_;
                      fVar73 = fVar59 * 4.0;
                      if (fVar73 <= auVar66._0_4_) {
                        auVar66._4_8_ = auVar66._4_8_;
                        auVar66._0_4_ = fVar73;
                      }
                      fVar73 = (local_18c - auVar66._0_4_ * *(float *)(lVar33 + 0x9224 + lVar44)) +
                               (float)local_188 * fVar59;
                      fVar59 = (float)local_178._0_4_;
                      if (local_18c <= fVar73) {
                        local_18c = fVar73;
                      }
                    }
                  }
                  if (((-1 < (int)uVar43) && (*(char *)(local_150 + 0x9478 + local_158) == '\0')) &&
                     ((int)local_78 - 1U < 2)) {
                    fVar59 = fVar59 + -0.5;
                  }
                  puVar37 = local_130;
                  if (local_18c <= fVar59) {
                    local_18c = fVar59;
                    if (*(float *)(&DAT_100b4d488 + uVar57 * 4) < fVar59) {
                      local_18c = *(float *)(&DAT_100b4d488 + uVar57 * 4);
                    }
                  }
                  goto LAB_1009413aa;
                }
              }
              puVar37 = local_130;
            }
LAB_1009413aa:
            lVar33 = local_150;
            lVar44 = local_158;
            local_188 = (float *)CONCAT44(local_188._4_4_,
                                          *(undefined4 *)(local_150 + 0x9218 + local_158));
            uVar62 = ___sincosf_stret();
            fVar69 = (float)((ulong)uVar62 >> 0x20);
            local_178._4_4_ = fVar69;
            local_178._0_4_ = fVar69 * 0.0 + (float)uVar62;
            uStack_170 = extraout_XMM0_Dd;
            uStack_16c = extraout_XMM0_Dd;
            fVar71 = fVar69 - (float)uVar62 * 0.0;
            fVar59 = *(float *)(&DAT_100b4d490 + (ulong)(uVar47 == 0x100000) * 4);
            ___sincosf_stret((float)local_188 * fVar59);
            auVar68._4_4_ = extraout_XMM0_Db;
            auVar68._0_4_ = extraout_XMM0_Db;
            fVar75 = extraout_XMM0_Db * 0.0;
            fVar73 = extraout_XMM0_Da * 0.0;
            auVar68._8_4_ = extraout_XMM0_Dd_00;
            auVar68._12_4_ = extraout_XMM0_Dd_00;
            local_1f8 = extraout_XMM0_Db + fVar73;
            local_188 = (float *)CONCAT44(extraout_XMM0_Db,fVar73 + fVar75);
            local_1b8._0_4_ = fVar75 - extraout_XMM0_Da;
            local_1e8._4_4_ = extraout_XMM0_Db;
            local_1e8._0_4_ = extraout_XMM0_Da + fVar75;
            uStack_1e0._0_4_ = extraout_XMM0_Dc;
            uStack_1e0._4_4_ = extraout_XMM0_Dd_00;
            local_1a8._4_12_ = auVar68._4_12_;
            local_1a8._0_4_ = extraout_XMM0_Db - fVar73;
            fVar75 = fVar75 - fVar73;
            fStack_1f4 = extraout_XMM0_Db;
            local_1b8._4_4_ = extraout_XMM0_Db;
            uVar62 = ___sincosf_stret(fVar72 * local_18c * fVar59);
            fVar73 = (float)((ulong)uVar62 >> 0x20);
            fVar59 = 1.0 - fVar73;
            fVar76 = fVar71 * fVar71 * fVar59 + fVar73;
            fVar72 = local_178._0_4_;
            fVar70 = fVar72 * fVar72 * fVar59 + fVar73;
            fVar61 = fVar71 * fVar72 * fVar59;
            fVar77 = fVar71 * 0.0 * fVar59;
            fVar74 = fVar72 * 0.0 * fVar59;
            fVar73 = fVar59 * 0.0 + fVar73;
            fVar59 = (float)uVar62;
            fVar81 = fVar59 * 0.0 + fVar61;
            fVar61 = fVar61 - fVar59 * 0.0;
            fVar80 = fVar77 - fVar72 * fVar59;
            fVar77 = fVar72 * fVar59 + fVar77;
            fVar72 = fVar71 * fVar59 + fVar74;
            fVar74 = fVar74 - fVar71 * fVar59;
            local_178._4_4_ = local_178._4_4_;
            local_178._0_4_ = fVar74;
            fVar79 = (float)local_188 * fVar77 +
                     (float)local_1e8._0_4_ * fVar61 + local_1f8 * fVar76;
            fVar59 = (float)local_188 * fVar74 +
                     (float)local_1e8._0_4_ * fVar70 + local_1f8 * fVar81;
            fVar82 = (float)local_188 * fVar73 +
                     (float)local_1e8._0_4_ * fVar72 + local_1f8 * fVar80;
            fVar78 = fVar75 * fVar77 + (float)local_1a8._0_4_ * fVar61 + (float)local_1b8 * fVar76;
            fVar71 = fVar75 * fVar74 + (float)local_1a8._0_4_ * fVar70 + (float)local_1b8 * fVar81;
            fVar83 = fVar75 * fVar73 + (float)local_1a8._0_4_ * fVar72 + (float)local_1b8 * fVar80;
            fVar73 = fVar72 * 0.0 + fVar80 * 0.0 + fVar73;
            uVar62 = CONCAT44(fVar70 * 0.0 + fVar81 * 0.0 + fVar74,
                              fVar61 * 0.0 + fVar76 * 0.0 + fVar77);
            lVar32 = *(long *)(*local_138 + 0x338);
            lVar55 = *(long *)(lVar32 + 8);
            *(ulong *)(lVar55 + 0x1110) = CONCAT44(fVar59,fVar79);
            *(ulong *)(lVar55 + 0x1118) = CONCAT44(local_188._4_4_,fVar82);
            *(ulong *)(lVar55 + 0x1120) = CONCAT44(fVar71,fVar78);
            *(ulong *)(lVar55 + 0x1128) = CONCAT44(extraout_XMM0_Db,fVar83);
            *(undefined8 *)(lVar55 + 0x1130) = uVar62;
            *(float *)(lVar55 + 0x1138) = fVar73;
            *(float *)(lVar55 + 0x113c) = fVar69;
            *(undefined4 *)(*(long *)(lVar32 + 8) + 0x1140) = 1;
            lVar32 = *(long *)(*local_138 + 0x338);
            lVar55 = *(long *)(lVar32 + 8);
            *(ulong *)(lVar55 + 0x1358) = CONCAT44(fVar59,fVar79);
            *(ulong *)(lVar55 + 0x1360) = CONCAT44(local_188._4_4_,fVar82);
            *(ulong *)(lVar55 + 0x1368) = CONCAT44(fVar71,fVar78);
            *(ulong *)(lVar55 + 0x1370) = CONCAT44(extraout_XMM0_Db,fVar83);
            *(undefined8 *)(lVar55 + 0x1378) = uVar62;
            *(float *)(lVar55 + 0x1380) = fVar73;
            *(float *)(lVar55 + 0x1384) = fVar69;
            *(undefined4 *)(*(long *)(lVar32 + 8) + 5000) = 1;
            lVar55 = *(long *)(*local_138 + 0x338);
            lVar32 = *(long *)(lVar55 + 8);
            if (uVar47 == 0x200000) {
              *(ulong *)(lVar32 + 0x2350) = CONCAT44(fVar59,fVar79);
              *(ulong *)(lVar32 + 0x2358) = CONCAT44(local_188._4_4_,fVar82);
              *(ulong *)(lVar32 + 0x2360) = CONCAT44(fVar71,fVar78);
              *(ulong *)(lVar32 + 0x2368) = CONCAT44(extraout_XMM0_Db,fVar83);
              *(undefined8 *)(lVar32 + 0x2370) = uVar62;
              *(float *)(lVar32 + 0x2378) = fVar73;
              *(float *)(lVar32 + 0x237c) = fVar69;
              *(undefined4 *)(*(long *)(lVar55 + 8) + 0x2380) = 1;
              lVar32 = *(long *)(*local_138 + 0x338);
              lVar55 = *(long *)(lVar32 + 8);
              *(ulong *)(lVar55 + 0x15a0) = CONCAT44(local_1e8._0_4_,local_1f8);
              *(float **)(lVar55 + 0x15a8) = local_188;
              *(ulong *)(lVar55 + 0x15b0) = CONCAT44(local_1a8._0_4_,(float)local_1b8);
              *(ulong *)(lVar55 + 0x15b8) = CONCAT44(extraout_XMM0_Db,fVar75);
              *(undefined8 *)(lVar55 + 0x15c0) = 0;
              *(undefined4 *)(lVar55 + 0x15c8) = 0x3f800000;
              lVar32 = *(long *)(lVar32 + 8);
              uVar60 = 1;
              local_1b8 = CONCAT44(local_1b8._4_4_,(float)local_1b8);
            }
            else {
              *(undefined4 *)(lVar32 + 0x2380) = 0;
              uVar60 = 0;
            }
          }
          else {
            lVar32 = *(long *)(*(long *)(*plVar35 + 0x338) + 8);
            uVar60 = 0;
            *(undefined4 *)(lVar32 + 0x1140) = 0;
            *(undefined4 *)(lVar32 + 5000) = 0;
            *(undefined4 *)(lVar32 + 0x2380) = 0;
            lVar44 = local_158;
            lVar33 = local_150;
          }
          *(undefined4 *)(lVar32 + 0x15d0) = uVar60;
          if (local_198[-0x2482] == 0) {
            uVar47 = *(uint *)local_1d8._0_8_;
            fVar72 = 0.0;
            if ((int)uVar47 < 0) {
              fVar59 = 0.0;
              fVar73 = 0.0;
            }
            else {
              lVar32 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar47 >> 4) * 8);
              lVar55 = (ulong)(uVar47 & 0xf) * 0x94a0;
              fVar69 = *(float *)(lVar32 + 0x2c0 + lVar55);
              fVar59 = 0.0;
              fVar73 = (fVar69 * 1.6 - *(float *)(lVar33 + 0x2c0 + lVar44) * 1.6) + 0.0;
              if ((1.0 < fVar69) && (fVar69 = *(float *)(lVar32 + 0x9224 + lVar55), -0.05 < fVar69))
              {
                fVar69 = (fVar69 + 0.05) * 0.35 * *(float *)(lVar32 + 0x2f8 + lVar55);
                fVar59 = 0.16;
                if (fVar69 <= 0.16) {
                  fVar59 = fVar69;
                }
                fVar59 = fVar59 + 0.0;
              }
            }
            lVar32 = (long)*(int *)(lVar33 + 0x7f8 + lVar44);
            if (-1 < lVar32) {
              lVar32 = lVar32 * 0x148;
              if ((*(byte *)(**(long **)(local_148 + -8) + 0xa5 + lVar32) & 0x40) != 0) {
                lVar32 = *(long *)(**(long **)(local_148 + -8) + 0x98 + lVar32);
                lVar55 = (long)*(int *)(lVar33 + 0x800 + lVar44) * 0x148;
                fVar72 = *(float *)(lVar33 + 0x814 + lVar44);
                fVar59 = fVar59 - *(float *)(lVar32 + 0x134 + lVar55) * fVar72;
                fVar73 = fVar73 - fVar72 * *(float *)(lVar32 + 0x138 + lVar55);
                fVar72 = 0.0 - *(float *)(lVar32 + 0x130 + lVar55) * fVar72;
              }
            }
            lVar32 = *(long *)(*local_138 + 0x338);
            lVar55 = *(long *)(lVar32 + 0x70);
            *(float *)(lVar55 + 0x70) = fVar72;
            *(float *)(lVar55 + 0x74) = fVar59;
            *(float *)(lVar55 + 0x78) = fVar73;
            puVar1 = (ulong *)(*(long *)(lVar32 + 0x70) + 0x10);
            *puVar1 = *puVar1 | 1;
          }
          puVar34 = (uint *)local_1d8._0_8_;
        }
        else {
          puVar34 = (uint *)(lVar33 + 0x120 + lVar44);
        }
        if (-1 < (int)*puVar34) {
          FUN_100aa39d0(lVar48);
        }
        if ((((DAT_101464ca8 != 1) && (*(int *)(lVar33 + 0x937c + lVar44) != 0)) &&
            ((*(int *)(lVar33 + 0x9364 + lVar44) == 2 &&
             ((*(int *)(lVar33 + 0x124 + lVar44) == -1 &&
              (lVar32 = (&DAT_101843d90)[*(int *)(lVar33 + 0x92d0 + lVar44)],
              10.0 < (float)(lVar32 - *(long *)(lVar33 + 0x92d8 + lVar44)) / 100000.0)))))) &&
           ((fVar72 = *(float *)(lVar33 + 0x44 + lVar44),
            fVar72 - *(float *)(DAT_1018450c8 + 0x1af2) < 2.5 ||
            (((fVar59 = *(float *)(lVar33 + 0x48 + lVar44),
              fVar59 - *(float *)((long)DAT_1018450c8 + 0xd794) < 2.5 ||
              (*(float *)(DAT_1018450c8 + 0x1af3) - fVar72 < 2.5)) ||
             (*(float *)((long)DAT_1018450c8 + 0xd79c) - fVar59 < 2.5)))))) {
          puVar3 = (undefined4 *)(lVar33 + 0x9364 + lVar44);
          *(undefined1 *)(puVar3 + -0x2c) = 1;
          *puVar3 = 3;
          *(long *)(puVar3 + -0x23) = lVar32;
          FUN_100a861cc(lVar48);
        }
        FUN_100aa3b7a(lVar48);
        FUN_100a844ee(lVar48);
        plVar35 = local_138;
        uVar47 = *(uint *)(lVar33 + 0x9418 + lVar44);
        if ((-1 < (int)uVar47) && (*(int *)(lVar33 + 0x34 + lVar44) == 1)) {
          auVar53 = (undefined1  [8])(lVar33 + 0x9418 + lVar44);
          lVar48 = *local_138;
          lVar32 = *(long *)(lVar48 + 0x338);
          if (*(char *)(lVar32 + 0x8c) == '\0') {
            local_178 = auVar53;
            FUN_1008e1a3c(lVar32);
            uVar47 = *(uint *)local_178;
            auVar53 = local_178;
          }
          puVar24 = DAT_1018450c8;
          auVar67._8_8_ = 0;
          auVar67._0_8_ = *(ulong *)(lVar33 + 0x941c + lVar44);
          auVar68 = divps(auVar67,_DAT_100b4c350);
          uVar62 = *(undefined8 *)(*(long *)(lVar32 + 8) + 0xb8);
          fVar70 = (float)uVar62 + auVar68._0_4_;
          fVar71 = (float)((ulong)uVar62 >> 0x20) + auVar68._4_4_;
          fVar61 = *(float *)(lVar33 + 0x9424 + lVar44) / 100.0 +
                   *(float *)(*(long *)(lVar32 + 8) + 0xc0);
          fVar72 = *(float *)(lVar48 + 0x70);
          fVar59 = *(float *)(lVar48 + 0x80);
          fVar73 = *(float *)(lVar48 + 0x90);
          fVar69 = *(float *)(lVar48 + 0xa0);
          lVar32 = *(long *)(DAT_1018450c8[0x1b36] + (ulong)(uVar47 >> 4) * 8);
          lVar55 = (ulong)(uVar47 & 0xf) * 0x2b8;
          *(ulong *)(lVar32 + 0x4c + lVar55) =
               CONCAT44((float)((ulong)*(undefined8 *)(lVar48 + 0x98) >> 0x20) +
                        fVar61 * (float)((ulong)*(undefined8 *)(lVar48 + 0x88) >> 0x20) +
                        (float)((ulong)*(undefined8 *)(lVar48 + 0x78) >> 0x20) * fVar71 +
                        fVar70 * (float)((ulong)*(undefined8 *)(lVar48 + 0x68) >> 0x20),
                        (float)*(undefined8 *)(lVar48 + 0x98) +
                        fVar61 * (float)*(undefined8 *)(lVar48 + 0x88) +
                        (float)*(undefined8 *)(lVar48 + 0x78) * fVar71 +
                        fVar70 * (float)*(undefined8 *)(lVar48 + 0x68));
          *(ulong *)(lVar32 + 0x54 + lVar55) =
               (ulong)(uint)(fVar61 * fVar73 + fVar59 * fVar71 + fVar72 * fVar70 + fVar69);
          lVar48 = *plVar35;
          lVar32 = *(long *)(puVar24[0x1b36] + (ulong)(*(uint *)auVar53 >> 4) * 8);
          lVar55 = (ulong)(*(uint *)auVar53 & 0xf) * 0x2b8;
          *(undefined8 *)(lVar32 + 0x44 + lVar55) = *(undefined8 *)(lVar48 + 0x90);
          *(undefined8 *)(lVar32 + 0x3c + lVar55) = *(undefined8 *)(lVar48 + 0x88);
          *(undefined8 *)(lVar32 + 0x34 + lVar55) = *(undefined8 *)(lVar48 + 0x80);
          *(undefined8 *)(lVar32 + 0x2c + lVar55) = *(undefined8 *)(lVar48 + 0x78);
          uVar62 = *(undefined8 *)(lVar48 + 0x68);
          *(undefined8 *)(lVar32 + 0x24 + lVar55) = *(undefined8 *)(lVar48 + 0x70);
          *(undefined8 *)(lVar32 + 0x1c + lVar55) = uVar62;
          lVar48 = *(long *)(puVar24[0x1b36] + (ulong)(*(uint *)auVar53 >> 4) * 8);
          lVar55 = (ulong)(*(uint *)auVar53 & 0xf) * 0x2b8;
          lVar32 = *(long *)(lVar48 + 0x268 + lVar55);
          puVar37 = local_130;
          if (lVar32 != 0) {
            uVar62 = *(undefined8 *)(lVar48 + 0x4c + lVar55);
            *(undefined8 *)(lVar32 + 0xa0) = *(undefined8 *)(lVar48 + 0x54 + lVar55);
            *(undefined8 *)(lVar32 + 0x98) = uVar62;
            lVar48 = *(long *)(puVar24[0x1b36] + (ulong)(*(uint *)auVar53 >> 4) * 8);
            lVar55 = (ulong)(*(uint *)auVar53 & 0xf) * 0x2b8;
            lVar32 = *(long *)(lVar48 + 0x268 + lVar55);
            *(undefined8 *)(lVar32 + 0x90) = *(undefined8 *)(lVar48 + 0x44 + lVar55);
            *(undefined8 *)(lVar32 + 0x88) = *(undefined8 *)(lVar48 + 0x3c + lVar55);
            *(undefined8 *)(lVar32 + 0x80) = *(undefined8 *)(lVar48 + 0x34 + lVar55);
            *(undefined8 *)(lVar32 + 0x78) = *(undefined8 *)(lVar48 + 0x2c + lVar55);
            uVar62 = *(undefined8 *)(lVar48 + 0x1c + lVar55);
            *(undefined8 *)(lVar32 + 0x70) = *(undefined8 *)(lVar48 + 0x24 + lVar55);
            *(undefined8 *)(lVar32 + 0x68) = uVar62;
            *(undefined1 *)
             (*(long *)(*(long *)(puVar24[0x1b36] + (ulong)(*(uint *)auVar53 >> 4) * 8) + 0x268 +
                       (ulong)(*(uint *)auVar53 & 0xf) * 0x2b8) + 0x171) = 1;
          }
        }
        iVar28 = *(int *)(lVar33 + 0x9380 + lVar44);
        if ((-1 < iVar28) && (*local_138 != 0)) {
          FUN_100aad6ee(iVar28,*local_138 + 0x98);
        }
        iVar28 = *(int *)(lVar33 + 0x9384 + lVar44);
        if ((-1 < iVar28) && (*local_138 != 0)) {
          FUN_100aad6ee(iVar28,*local_138 + 0x98);
        }
      }
      uVar47 = local_190 + 1;
      iVar28 = *(int *)(puVar37 + 1);
      if ((int)uVar47 < iVar28) {
        do {
          if (*(int *)(*(long *)(puVar37[5] + (ulong)(uVar47 >> 4) * 8) + 8 +
                      (ulong)(uVar47 & 0xf) * 0x94a0) != 0) break;
          uVar47 = uVar47 + 1;
        } while ((int)uVar47 < iVar28);
      }
    } while ((int)uVar47 < iVar28);
  }
  *(undefined4 *)(puVar37 + 8) = 0x27;
  iVar28 = *(int *)(puVar37 + 0x1b2a);
  if (iVar28 < 1) {
    uVar47 = 0;
  }
  else {
    uVar47 = 0;
    do {
      if (*(int *)(*(long *)(puVar37[0x1b2e] + (ulong)(uVar47 >> 4) * 8) + 8 +
                  (ulong)(uVar47 & 0xf) * 0x38) != 0) break;
      uVar47 = uVar47 + 1;
    } while ((int)uVar47 < iVar28);
  }
  if ((int)uVar47 < iVar28) {
    do {
      lVar33 = *(long *)(puVar37[0x1b2e] + (ulong)(uVar47 >> 4) * 8);
      lVar44 = (ulong)(uVar47 & 0xf) * 0x38;
      fVar72 = *(float *)(lVar33 + 0x30 + lVar44);
      if (((fVar72 == 0.0) && (!NAN(fVar72))) ||
         (fVar59 = (float)((&DAT_101843d90)[*(int *)(lVar33 + 0x20 + lVar44)] -
                          *(long *)(lVar33 + 0x28 + lVar44)) / 100000.0, fVar72 < fVar59)) {
        if (*(char *)(lVar33 + 0x34 + lVar44) == '\0') {
          plVar35 = (long *)(lVar33 + 0x18 + lVar44);
          uVar60 = 0;
          if (*(char *)((long)plVar35 + 0x1d) == '\0') {
            uVar60 = 0xff000000;
          }
          local_118 = (undefined *)CONCAT44(local_118._4_4_,uVar60);
          (**(code **)(*(long *)*plVar35 + 0xe0))((long *)*plVar35,&local_118);
        }
        else {
          plVar35 = (long *)(lVar33 + 0x18 + lVar44);
          FUN_100a479f6(*DAT_1018450c8,*(undefined4 *)(*plVar35 + 0x10));
        }
        *plVar35 = 0;
        puVar37 = DAT_1018450c8;
        uVar43 = *(uint *)(lVar33 + 0xc + lVar44);
        local_118 = (undefined *)CONCAT44(local_118._4_4_,uVar43);
        *(undefined4 *)
         (*(long *)(DAT_1018450c8[0x1b2e] + (ulong)(uVar43 >> 4) * 8) + 8 +
         (ulong)(uVar43 & 0xf) * 0x38) = 0;
        puVar34 = (uint *)puVar37[0x1b2c];
        if (puVar34 == (uint *)puVar37[0x1b2d]) {
          FUN_1008e56ae(puVar37 + 0x1b2b,&local_118);
        }
        else {
          *puVar34 = uVar43;
          puVar37[0x1b2c] = puVar34 + 1;
        }
        if (*(int *)(puVar37 + 0x1b2a) + -1 == (uint)local_118) {
          *(undefined4 *)(puVar37 + 0x1b2a) = 0;
          if (0 < (int)*(uint *)((long)puVar37 + 0xd954)) {
            uVar43 = *(uint *)((long)puVar37 + 0xd954);
            do {
              uVar31 = uVar43 - 1;
              if (*(int *)(*(long *)(puVar37[0x1b2e] + (ulong)(uVar31 >> 4) * 8) + 8 +
                          (ulong)(uVar31 & 0xf) * 0x38) != 0) {
                *(uint *)(puVar37 + 0x1b2a) = uVar43;
                break;
              }
              bVar58 = 1 < (int)uVar43;
              uVar43 = uVar31;
            } while (bVar58);
          }
        }
        puVar37 = local_130;
      }
      else {
        fVar59 = 1.0 - fVar59 / fVar72;
        fVar72 = 0.0;
        if ((0.0 <= fVar59) && (fVar72 = fVar59, 1.0 < fVar59)) {
          fVar72 = 1.0;
        }
        if (*(char *)(lVar33 + 0x35 + lVar44) == '\0') {
          fVar72 = 1.0 - fVar72;
        }
        plVar35 = *(long **)(lVar33 + 0x18 + lVar44);
        local_138 = (long *)CONCAT44(local_138._4_4_,fVar72);
        local_118 = (undefined *)CONCAT44(local_118._4_4_,(int)(long)(fVar72 * 255.0) << 0x18);
        (**(code **)(*plVar35 + 0xe0))(plVar35,&local_118);
        lVar33 = *(long *)(lVar33 + 0x18 + lVar44);
        if ((*(long **)(lVar33 + 0x110) != *(long **)(lVar33 + 0x108)) &&
           (lVar44 = **(long **)(lVar33 + 0x108), plVar35 = *(long **)(lVar44 + 0x48),
           *(long **)(lVar44 + 0x50) != plVar35)) {
          lVar44 = *plVar35;
          puVar34 = (uint *)(*(long *)(lVar44 + 0x150) + 0xb0);
          *puVar34 = *puVar34 | 0x700;
          *(undefined1 *)(lVar44 + 0x3c9) = 0;
        }
        *(float *)(lVar33 + 0x308) = local_138._0_4_;
      }
      uVar47 = uVar47 + 1;
      iVar28 = *(int *)(puVar37 + 0x1b2a);
      if ((int)uVar47 < iVar28) {
        do {
          if (*(int *)(*(long *)(puVar37[0x1b2e] + (ulong)(uVar47 >> 4) * 8) + 8 +
                      (ulong)(uVar47 & 0xf) * 0x38) != 0) break;
          uVar47 = uVar47 + 1;
        } while ((int)uVar47 < iVar28);
      }
    } while ((int)uVar47 < iVar28);
  }
  puVar24 = local_130;
  plVar42 = (long *)puVar37[0x1b27];
  plVar35 = (long *)puVar37[0x1b28];
  if (plVar42 < plVar35) {
    local_138 = local_130 + 0x1b2a;
    plVar51 = plVar42;
    plVar54 = plVar42;
    do {
      plVar22 = (long *)*plVar54;
      lVar33 = plVar22[0x35];
      plVar46 = plVar42;
      if ((((lVar33 == 0) || (*(char *)(lVar33 + 0x171) == '\0')) ||
          (plVar46 = plVar51, *(char *)(lVar33 + 0x172) != '\0')) &&
         ((ulong)((long)plVar35 - (long)plVar46 >> 3) <= (ulong)(long)DAT_101465180)) {
        plVar54 = plVar54 + 1;
      }
      else {
        uVar47 = FUN_100a3a5a4(local_138);
        lVar33 = *(long *)(puVar24[0x1b2e] + (ulong)(uVar47 >> 4) * 8);
        lVar44 = (ulong)(uVar47 & 0xf) * 0x38;
        (**(code **)(*(long *)(lVar33 + lVar44) + 0x10))(lVar33 + lVar44);
        *(long **)(*(long *)(puVar24[0x1b2e] + (ulong)(uVar47 >> 4) * 8) + 0x18 + lVar44) = plVar22;
        *(undefined4 *)(plVar22 + 3) = 0;
        (**(code **)(*plVar22 + 0xa8))(plVar22,0);
        sVar45 = puVar24[0x1b28] - (long)(plVar54 + 1);
        lVar33 = (long)sVar45 >> 3;
        if (lVar33 != 0) {
          _memmove(plVar54,plVar54 + 1,sVar45);
        }
        plVar35 = plVar54 + lVar33;
        local_130[0x1b28] = plVar35;
        plVar22[0x35] = 0;
        plVar42 = (long *)local_130[0x1b27];
        plVar46 = plVar42;
        plVar54 = plVar42;
      }
      plVar51 = plVar46;
    } while (plVar54 < plVar35);
  }
  puVar37 = local_130;
  FUN_100942a38(local_130);
  fVar72 = local_13c * 0.04 + *(float *)(puVar37 + 0x1b01);
  if (100.0 < fVar72) {
    fVar72 = (float)_fmodf();
  }
  *(float *)(puVar37 + 0x1b01) = fVar72;
  if (puVar37[0x1b00] != 0) {
    *(float *)(puVar37[0x1b00] + 0x360) = fVar72;
    *(undefined4 *)(puVar37[0x1b00] + 0x370) = *(undefined4 *)(puVar37 + 0x1b01);
    *(float *)(puVar37[0x1b00] + 0x16c) = ((float)(DAT_101843da0 % 1000000000) / 100000.0) * 0.75;
  }
  *(undefined4 *)(puVar37 + 8) = 0x28;
  if (DAT_101464ca8 != 1) {
    FUN_100942ba4(puVar37);
  }
  FUN_100a45ed0(*puVar37);
  *(undefined4 *)(puVar37 + 8) = 0x29;
  if (DAT_101464ca8 != 1) {
    FUN_100943dd8(puVar37);
  }
  *(undefined4 *)(puVar37 + 8) = 0x2a;
  uVar47 = *(uint *)(puVar37 + 0x1a);
  if ((-1 < (int)uVar47) && ((int)uVar47 < *(int *)((long)puVar37 + 0xc))) {
    lVar33 = *(long *)(puVar37[5] + (ulong)(uVar47 >> 4) * 8);
    lVar44 = (ulong)(uVar47 & 0xf) * 0x94a0;
    if (*(int *)(lVar33 + 8 + lVar44) != 0) {
      cVar27 = FUN_100aaa05a(lVar33 + lVar44);
      if (cVar27 != '\0') goto LAB_1009423dd;
    }
    lVar33 = *(long *)(puVar37[5] + (ulong)(uVar47 >> 4) * 8);
    lVar44 = (ulong)(uVar47 & 0xf) * 0x94a0;
    if (*(int *)(lVar33 + 8 + lVar44) != 0) {
      FUN_100aa8834(lVar33 + lVar44);
    }
  }
  if (DAT_101464ca8 != 0) {
    puVar37[0xa77a] = 0;
    puVar37[0xb37b] = 0;
    *(undefined4 *)(puVar37 + 0x1a) = 0xffffffff;
  }
  puVar37[0xa77a] = 0;
  puVar37[0xb37b] = 0;
LAB_1009423dd:
  *(int *)((long)puVar37 + 0xd7a4) = *(int *)((long)puVar37 + 0xd7a4) + 1;
  *(undefined4 *)(puVar37 + 8) = 0x2b;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
code_r0x000100940234:
  uVar57 = uVar57 + 1;
  if ((ulong)(lVar39 >> 3) <= uVar57) goto LAB_1009402a1;
  goto LAB_10094022a;
}

