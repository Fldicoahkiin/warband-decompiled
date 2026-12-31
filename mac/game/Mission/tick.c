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
  long *plVar21;
  undefined1 auVar22 [12];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 *puVar26;
  bool bVar27;
  undefined1 uVar28;
  char cVar29;
  int iVar30;
  int iVar31;
  uint uVar32;
  uint uVar33;
  long lVar34;
  long lVar35;
  uint *puVar36;
  long *plVar37;
  int iVar38;
  undefined8 *puVar39;
  undefined **ppuVar40;
  long lVar41;
  long lVar42;
  int *piVar43;
  float *pfVar44;
  long *plVar45;
  uint uVar46;
  long lVar47;
  size_t sVar48;
  long *plVar49;
  uint uVar50;
  long lVar51;
  undefined **ppuVar52;
  long *plVar53;
  ulong uVar54;
  undefined1 auVar55 [8];
  long *plVar56;
  long lVar57;
  char *pcVar58;
  ulong uVar59;
  bool bVar60;
  float fVar61;
  undefined4 uVar62;
  float extraout_XMM0_Da;
  float fVar63;
  float fVar64;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 uVar65;
  float extraout_XMM0_Db;
  undefined1 auVar66 [12];
  undefined8 extraout_XMM1_Qa;
  undefined8 extraout_XMM1_Qa_00;
  undefined8 uVar67;
  undefined8 extraout_XMM1_Qa_01;
  undefined4 extraout_XMM0_Dc;
  undefined8 extraout_XMM0_Qb;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  undefined1 auVar68 [12];
  undefined1 auVar69 [12];
  undefined1 auVar70 [12];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  float fVar80;
  float fVar81;
  float fVar82;
  undefined8 in_XMM4_Qa;
  float fVar83;
  float fVar84;
  undefined8 in_XMM5_Qa;
  float fVar85;
  undefined8 in_XMM6_Qa;
  float fVar86;
  float fVar87;
  undefined8 in_XMM7_Qa;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  undefined1 auVar93 [16];
  uint in_stack_fffffffffffffd68;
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
  undefined4 uStack_1ac;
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
  
  fVar64 = (float)((ulong)in_XMM7_Qa >> 0x20);
  fVar87 = (float)in_XMM7_Qa;
  fVar63 = (float)((ulong)in_XMM6_Qa >> 0x20);
  fVar85 = (float)in_XMM6_Qa;
  fVar73 = (float)((ulong)in_XMM5_Qa >> 0x20);
  fVar84 = (float)in_XMM5_Qa;
  fVar83 = (float)((ulong)in_XMM4_Qa >> 0x20);
  fVar75 = (float)in_XMM4_Qa;
  local_13c = param_1;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((((DAT_101465170 != 0) && (DAT_101843a48 != 0)) && (*(long *)(DAT_101843a48 + 0x170) != 0)) &&
     (*(int *)(*(long *)(DAT_101843a48 + 0x170) + 0x110) != DAT_1014b1848)) {
    uVar50 = *(uint *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x158 +
                      (long)*(int *)((long)param_2 + 0xc85c) * 0x5328);
    if ((uVar50 & 0x100) == 0) {
      if ((uVar50 & 1) == 0) {
        FUN_10094254c();
      }
    }
    else {
      FUN_100942472();
    }
  }
  bVar60 = true;
  if (DAT_101464dd9 == '\0') {
    bVar60 = *(float *)(param_2 + 0x1b76) <= 0.8 && *(float *)(param_2 + 0x1b76) != 0.8;
  }
  fVar80 = DAT_103886c24 + local_13c;
  auVar68 = ZEXT812(0x3dcccccd);
  if (fVar80 <= auVar68._0_4_) {
    auVar68._4_8_ = auVar68._4_8_;
    auVar68._0_4_ = fVar80;
  }
  auVar72 = ZEXT816(0);
  DAT_103886c24 = (float)(~-(uint)(fVar80 < 0.0) & auVar68._0_4_);
  local_130 = param_2;
  local_178._0_4_ = param_3;
  if (bVar60) {
    fVar80 = 0.0050000004;
  }
  else {
    fVar80 = 0.025;
  }
  DAT_1014b3814 = 0;
  if (fVar80 < DAT_103886c24) {
    DAT_1014b3814 = 0;
    local_138 = (long *)CONCAT44(local_138._4_4_,fVar80);
    do {
      DAT_1014b3814 = DAT_1014b3814 + 1;
      DAT_103886c24 = DAT_103886c24 - fVar80;
      if (DAT_1014b3800 != DAT_1014b37f8) {
        uVar59 = 0;
        lVar35 = DAT_1014b37f8;
        lVar47 = DAT_1014b3800;
        do {
          lVar34 = (long)(int)uVar59;
          lVar51 = *(long *)(lVar35 + 8 + lVar34 * 0x48);
          if (lVar51 != 0) {
            lVar57 = *(long *)(lVar35 + 0x10 + lVar34 * 0x48);
            lVar34 = *(long *)(lVar35 + 0x18 + lVar34 * 0x48) - lVar57;
            if (lVar34 != 0) {
              uVar54 = 0;
              do {
                lVar41 = *(long *)(lVar57 + uVar54 * 8);
                if ((lVar41 != 0) &&
                   ((fVar73 = (float)*(undefined8 *)(lVar41 + 0x234),
                    fVar75 = (float)((ulong)*(undefined8 *)(lVar41 + 0x234) >> 0x20),
                    fVar73 = *(float *)(lVar41 + 0x230) * *(float *)(lVar41 + 0x230) +
                             fVar73 * fVar73, auVar72 = ZEXT416((uint)fVar73),
                    900.0 < fVar75 * fVar75 + fVar73 ||
                    (fVar73 = (float)*(undefined8 *)(lVar41 + 0x244),
                    fVar75 = (float)((ulong)*(undefined8 *)(lVar41 + 0x244) >> 0x20),
                    fVar73 = *(float *)(lVar41 + 0x240) * *(float *)(lVar41 + 0x240) +
                             fVar73 * fVar73, auVar72 = ZEXT416((uint)fVar73),
                    81.0 < fVar75 * fVar75 + fVar73)))) {
                  FUN_10079c1a0(&local_118,2);
                  FUN_10079c270(&local_118,lVar51 + 0x20,0);
                  lVar35 = DAT_1014b37f8;
                  lVar47 = DAT_1014b3800;
                  break;
                }
                uVar54 = uVar54 + 1;
              } while (uVar54 < (ulong)(lVar34 >> 3));
            }
          }
          uVar59 = uVar59 + 1;
        } while (uVar59 < (ulong)((lVar47 - lVar35 >> 3) * -0x71c71c71c71c71c7));
      }
      fVar73 = 0.0;
      fVar84 = 81.0;
      fVar83 = 0.0;
      fVar75 = 900.0;
      FUN_1007bfd80(DAT_1014b3828);
      _pthread_getspecific(DAT_103b87b40);
      FUN_1007f2bc0();
      if (DAT_103886c24 <= local_138._0_4_) break;
      fVar80 = local_138._0_4_;
    } while( true );
  }
  *(undefined4 *)(local_130 + 8) = 0x1e;
  local_130[0xb3a0] = DAT_101843da0;
  lVar35 = DAT_103839480;
  DAT_101843da0 = (long)(local_13c * 100000.0) + DAT_101843da0;
  DAT_1012c2688 = local_13c;
  puVar39 = local_130;
  if (DAT_101464ca8 != 1) {
    if ((*(uint *)((long)local_130 + 0xd7a4) & 0xf) == 1) {
      iVar30 = *(int *)(local_130 + 0x190b);
      lVar47 = (long)iVar30;
      if (0 < *(int *)(DAT_103839480 + 0x1d8 + lVar47 * 0x208)) {
        puVar39 = local_130 + 0x162;
        lVar51 = 4;
        lVar34 = 0;
        do {
          if ((*(byte *)(*(long *)(lVar35 + 0x1d0 + lVar47 * 0x208) + 2 + lVar51) & 8) == 0) {
            puVar39[0x18] = 0;
            *puVar39 = puVar39[8];
            puVar39[1] = puVar39[9];
            puVar39[2] = puVar39[10];
            puVar39[3] = puVar39[0xb];
            puVar39[4] = puVar39[0xc];
            puVar39[5] = puVar39[0xd];
            puVar39[6] = puVar39[0xe];
            puVar39[7] = puVar39[0xf];
            puVar39[0x10] = puVar39[8];
            puVar39[0x11] = puVar39[9];
            puVar39[0x12] = puVar39[10];
            puVar39[0x13] = puVar39[0xb];
            puVar39[0x14] = puVar39[0xc];
            puVar39[0x15] = puVar39[0xd];
            puVar39[0x16] = puVar39[0xe];
            puVar39[0x17] = puVar39[0xf];
            puVar39[0x1e] = 0;
            iVar30 = *(int *)(local_130 + 0x190b);
          }
          lVar34 = lVar34 + 1;
          lVar47 = (long)iVar30;
          puVar39 = puVar39 + 0x27;
          lVar51 = lVar51 + 0x84;
        } while (lVar34 < *(int *)(lVar35 + 0x1d8 + lVar47 * 0x208));
      }
    }
    if ((DAT_101464ca8 | 1) == 3) {
      local_78 = &DAT_10145c148;
      local_70 = CONCAT71(local_70._1_7_,1);
      FUN_100a64712();
      local_128 = local_128 & 0xffffffff00000000;
      iVar30 = 0;
      do {
        lVar35 = (long)iVar30;
        if ((((&DAT_101846f28)[lVar35 * 0x40f2] == 2) &&
            ((&DAT_1018562a9)[lVar35 * 0x103c8] != '\0')) &&
           ((&DAT_1018562c0)[lVar35 * 0x40f2] == 1)) {
          uVar50 = (&DAT_1018562b4)[lVar35 * 0x40f2];
          if ((uVar50 & 0xfffffffe) != 2) {
            if (-1 < (int)(&DAT_1018562b8)[lVar35 * 0x40f2]) {
              uVar46 = (&DAT_1018562c4)[lVar35 * 0x40f2];
              uVar59 = 0x7f;
              if ((int)uVar46 < 0x80) {
                uVar59 = (ulong)uVar46;
              }
              DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
              local_100 = (&DAT_1018562e4)[lVar35 * 0x2079];
              local_108 = (&DAT_1018562dc)[lVar35 * 0x2079];
              local_118 = (undefined *)(&DAT_1018562cc)[lVar35 * 0x2079];
              local_110 = (undefined8 *)(&DAT_1018562d4)[lVar35 * 0x2079];
              local_f8 = CONCAT44(0xffffffff,(&DAT_1018562ec)[lVar35 * 0x40f2]);
              if ((int)uVar46 < 1) {
                uVar59 = 0;
              }
              lVar47 = (long)*(int *)(*(long *)(DAT_103839480 + 0x1d0 + (long)DAT_102822088 * 0x208)
                                     + uVar59 * 0x84);
              local_1c8 = CONCAT44(local_1c8._4_4_,
                                   *(undefined4 *)
                                    (*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 +
                                    (ulong)((&DAT_101856210)[lVar35 * 0x40f2] + 1) * 0x1070)) &
                          0xffffffff0000000f;
              iVar30 = FUN_100944cec(local_130,local_130 + lVar47 * 0x27 + 0x162,lVar47,
                                     (&DAT_1018562b8)[lVar35 * 0x40f2],0xffffffff,0xffffffff,uVar50,
                                     &local_128,DAT_1012c4b10 >> 0x10 & 0x7fff,&local_1c8,0x1ff,0,10
                                     ,&local_118,iVar30,0xffffffff);
              (&DAT_1018562ac)[(long)(int)local_128 * 0x40f2] = iVar30;
              if (iVar30 == -1) {
                uVar46 = 0xffffffff;
                iVar30 = (int)local_128;
              }
              else {
                FUN_100a3b1b6(local_130,
                              *(undefined4 *)
                               (*(long *)(DAT_103839480 + 0x1d0 + (long)DAT_102822088 * 0x208) +
                               uVar59 * 0x84));
                uVar46 = (&DAT_1018562ac)[(long)(int)local_128 * 0x40f2];
                iVar30 = (int)local_128;
              }
              lVar35 = (long)iVar30 * 0x103c8;
              (&DAT_1018562a9)[lVar35] = 0;
              if (*(int *)(&DAT_101856310 + lVar35) < 1) {
                lVar47 = DAT_1018450c8[5];
                uVar54 = (ulong)(uVar46 >> 4);
                uVar59 = (ulong)(uVar46 & 0xf);
              }
              else {
                uVar54 = (ulong)(uVar46 >> 4);
                lVar47 = DAT_1018450c8[5];
                uVar59 = (ulong)(uVar46 & 0xf);
                uVar46 = *(uint *)(*(long *)(lVar47 + uVar54 * 8) + 0x120 + uVar59 * 0x94a0);
                *(undefined4 *)
                 (*(long *)(lVar47 + (ulong)(uVar46 >> 4) * 8) + 0x128 +
                 (ulong)(uVar46 & 0xf) * 0x94a0) = 0xffffffff;
              }
              lVar51 = uVar59 * 0x94a0 + *(long *)(lVar47 + uVar54 * 8);
              lVar47 = 0;
              do {
                if (-1 < *(int *)(lVar51 + 0x9a4 + lVar47 * 8)) {
                  *(bool *)(lVar51 + 0x9f4 + lVar47) =
                       *(int *)(&DAT_1018562f0 + lVar47 * 4 + lVar35) < 1;
                }
                iVar38 = (int)lVar47;
                lVar47 = lVar47 + 1;
              } while (iVar38 < 7);
              lVar47 = -9;
              do {
                *(undefined4 *)(&DAT_1018562f0 + lVar47 * 4 + lVar35) = 0xffffffff;
                *(undefined4 *)(lVar35 + 0x101856314 + lVar47 * 4) = 0;
                lVar47 = lVar47 + 1;
                in_stack_fffffffffffffd68 = uVar50;
              } while (lVar47 != 0);
            }
          }
        }
        local_128 = CONCAT44(local_128._4_4_,iVar30 + 1);
        bVar60 = iVar30 < 0xf9;
        iVar30 = iVar30 + 1;
      } while (bVar60);
      FUN_1008df9c8(&local_78);
    }
    puVar39 = local_130;
    if ((((DAT_101464ca8 != 1) && (DAT_101464dd8 == '\0')) && (local_178[0] != '\0')) &&
       (*(int *)(DAT_1018450c0 + 0x14474) < 1)) {
      FUN_100942694(local_130);
    }
  }
  if (*(int *)((long)puVar39 + 0xd7a4) != 0) {
    local_118 = &DAT_10145c148;
    local_110 = (undefined8 *)CONCAT71(local_110._1_7_,DAT_101464ca8 != 0);
    FUN_100a64712();
    if (0 < *(int *)(DAT_103839480 + 0x1f0 + (long)*(int *)(puVar39 + 0x190b) * 0x208)) {
      piVar2 = (int *)(DAT_103839480 + 0x1f0 + (long)*(int *)(puVar39 + 0x190b) * 0x208);
      lVar47 = 0;
      lVar35 = 0;
      do {
        FUN_1008e41fe(*(long *)(piVar2 + 2) + lVar47);
        lVar35 = lVar35 + 1;
        lVar47 = lVar47 + 400;
      } while (lVar35 < *piVar2);
    }
    FUN_1008df9c8(&local_118);
    puVar39 = local_130;
  }
  *(undefined4 *)(puVar39 + 8) = 0x1f;
  iVar30 = *(int *)(puVar39 + 0xc);
  if (iVar30 < 1) {
    uVar50 = 0;
  }
  else {
    uVar50 = 0;
    do {
      if (*(int *)(*(long *)(puVar39[0x10] + (ulong)(uVar50 >> 4) * 8) + 8 +
                  (ulong)(uVar50 & 0xf) * 0x2110) != 0) break;
      uVar50 = uVar50 + 1;
    } while ((int)uVar50 < iVar30);
  }
LAB_10093f092:
  if ((int)uVar50 < iVar30) {
    FUN_100a177ac((ulong)(uVar50 & 0xf) * 0x2110 +
                  *(long *)(puVar39[0x10] + (ulong)(uVar50 >> 4) * 8));
    uVar50 = uVar50 + 1;
    iVar30 = *(int *)(puVar39 + 0xc);
    if ((int)uVar50 < iVar30) {
      do {
        if (*(int *)(*(long *)(puVar39[0x10] + (ulong)(uVar50 >> 4) * 8) + 8 +
                    (ulong)(uVar50 & 0xf) * 0x2110) != 0) break;
        uVar50 = uVar50 + 1;
      } while ((int)uVar50 < iVar30);
    }
    goto LAB_10093f092;
  }
  *(undefined4 *)(puVar39 + 8) = 0x20;
  lVar35 = puVar39[9];
  if (puVar39[10] != lVar35) {
    local_138 = puVar39 + 9;
    iVar30 = -1;
    lVar47 = 0;
    uVar59 = 0;
    do {
      FUN_100a177ac(lVar35 + lVar47);
      plVar37 = local_138;
      lVar35 = local_130[9];
      iVar38 = (int)uVar59;
      if ((float)((&DAT_101843d90)[*(int *)(lVar35 + 0x2038 + lVar47)] -
                 *(long *)(lVar35 + 0x2040 + lVar47)) / 100000.0 <= 1.0) {
        iVar38 = iVar30;
      }
      iVar30 = iVar38;
      uVar59 = uVar59 + 1;
      lVar47 = lVar47 + 0x2110;
    } while (uVar59 < (ulong)((local_130[10] - lVar35 >> 4) * -0x2353b860c950d10f));
    puVar39 = local_130;
    if (-1 < iVar30) {
      uVar59 = (ulong)(iVar30 + 1);
      lVar47 = 0;
      do {
        FUN_100a18f18(lVar35 + lVar47);
        lVar35 = *plVar37;
        lVar47 = lVar47 + 0x2110;
        uVar59 = uVar59 - 1;
      } while (uVar59 != 0);
      FUN_1009427a8(plVar37,lVar35,lVar35 + 0x2110 + (long)iVar30 * 0x2110);
      puVar39 = local_130;
    }
  }
  *(undefined4 *)(puVar39 + 8) = 0x21;
  iVar30 = *(int *)(puVar39 + 0x1b32);
  if (iVar30 < 1) {
    uVar59 = 0;
  }
  else {
    uVar59 = 0;
    do {
      uVar50 = (uint)uVar59;
      if (*(int *)(*(long *)(puVar39[0x1b36] + (ulong)(uVar50 >> 4) * 8) + 8 +
                  (ulong)(uVar50 & 0xf) * 0x2b8) != 0) break;
      uVar59 = (ulong)(uVar50 + 1);
    } while ((int)(uVar50 + 1) < iVar30);
  }
LAB_10093f240:
  puVar26 = local_130;
  uVar50 = (uint)uVar59;
  if ((int)uVar50 < iVar30) {
    FUN_100a21048((ulong)(uVar50 & 0xf) * 0x2b8 + *(long *)(puVar39[0x1b36] + (uVar59 >> 4) * 8));
    uVar59 = (ulong)(uVar50 + 1);
    iVar30 = *(int *)(puVar39 + 0x1b32);
    if ((int)(uVar50 + 1) < iVar30) {
      do {
        uVar50 = (uint)uVar59;
        if (*(int *)(*(long *)(puVar39[0x1b36] + (ulong)(uVar50 >> 4) * 8) + 8 +
                    (ulong)(uVar50 & 0xf) * 0x2b8) != 0) break;
        uVar59 = (ulong)(uVar50 + 1);
      } while ((int)(uVar50 + 1) < iVar30);
    }
    goto LAB_10093f240;
  }
  *(undefined4 *)(puVar39 + 8) = 0x22;
  if (DAT_101464ca8 != 1) {
    if (iVar30 < 1) {
      uVar50 = 0;
    }
    else {
      uVar50 = 0;
      do {
        if (*(int *)(*(long *)(local_130[0x1b36] + (ulong)(uVar50 >> 4) * 8) + 8 +
                    (ulong)(uVar50 & 0xf) * 0x2b8) != 0) break;
        uVar50 = uVar50 + 1;
      } while ((int)uVar50 < iVar30);
    }
    if ((int)uVar50 < iVar30) {
      iVar38 = 0;
      fVar80 = -1e+07;
      uVar46 = 0xffffffff;
      do {
        lVar35 = *(long *)(local_130[0x1b36] + (ulong)(uVar50 >> 4) * 8);
        lVar47 = (ulong)(uVar50 & 0xf) * 0x2b8;
        if (*(char *)(lVar35 + 0x280 + lVar47) != '\0') {
          fVar61 = (float)((&DAT_101843d90)[*(int *)(lVar35 + 0x288 + lVar47)] -
                          *(long *)(lVar35 + 0x290 + lVar47)) / 100000.0;
          if (fVar61 <= 0.0) {
            if (fVar80 < fVar61) {
              uVar46 = uVar50;
              fVar80 = fVar61;
            }
            iVar38 = iVar38 + 1;
          }
          else {
            local_118 = (undefined *)CONCAT71(local_118._1_7_,1);
            local_138 = (long *)CONCAT44(local_138._4_4_,fVar80);
            FUN_10094283e(puVar26,uVar50,&local_118);
            iVar30 = *(int *)(puVar26 + 0x1b32);
            fVar80 = local_138._0_4_;
          }
        }
        auVar72 = ZEXT816(0);
        uVar50 = uVar50 + 1;
        if ((int)uVar50 < iVar30) {
          do {
            if (*(int *)(*(long *)(local_130[0x1b36] + (ulong)(uVar50 >> 4) * 8) + 8 +
                        (ulong)(uVar50 & 0xf) * 0x2b8) != 0) break;
            uVar50 = uVar50 + 1;
          } while ((int)uVar50 < iVar30);
        }
      } while ((int)uVar50 < iVar30);
      if ((500 < iVar38) && (-1 < (int)uVar46)) {
        local_118 = (undefined *)CONCAT71(local_118._1_7_,1);
        FUN_10094283e(local_130);
      }
    }
  }
  puVar39 = local_130;
  lVar35 = 0;
  bVar60 = false;
  do {
    lVar47 = (long)*(int *)((long)&DAT_1018453ac + lVar35);
    if ((-1 < lVar47) && ((&DAT_1014a42d8)[lVar47] != 0)) {
      bVar27 = true;
      if ((&DAT_1014a46d8)[lVar47] != 0) {
        bVar27 = bVar60;
      }
      bVar60 = bVar27;
    }
    lVar35 = lVar35 + 4;
  } while (lVar35 != 8);
  uVar62 = 0;
  if (bVar60) {
LAB_10093f4c5:
    *(undefined4 *)(local_130 + 0xb3ac) = uVar62;
  }
  else {
    lVar35 = 0;
    bVar60 = false;
    do {
      lVar47 = (long)(int)(&DAT_1018453b4)[lVar35];
      if ((-1 < lVar47) && ((&DAT_1014a42d8)[lVar47] != 0)) {
        bVar27 = true;
        if ((&DAT_1014a46d8)[lVar47] != 0) {
          bVar27 = bVar60;
        }
        bVar60 = bVar27;
      }
      lVar35 = lVar35 + 1;
    } while (lVar35 != 2);
    uVar62 = 1;
    if (bVar60) goto LAB_10093f4c5;
    lVar35 = 0;
    bVar60 = false;
    do {
      lVar47 = (long)(int)(&DAT_1018453bc)[lVar35];
      if ((-1 < lVar47) && ((&DAT_1014a42d8)[lVar47] != 0)) {
        bVar27 = true;
        if ((&DAT_1014a46d8)[lVar47] != 0) {
          bVar27 = bVar60;
        }
        bVar60 = bVar27;
      }
      lVar35 = lVar35 + 1;
    } while (lVar35 != 2);
    uVar62 = 2;
    if (bVar60) goto LAB_10093f4c5;
    lVar35 = 0;
    bVar60 = false;
    do {
      lVar47 = (long)(int)(&DAT_1018453c4)[lVar35];
      if ((-1 < lVar47) && ((&DAT_1014a42d8)[lVar47] != 0)) {
        bVar27 = true;
        if ((&DAT_1014a46d8)[lVar47] != 0) {
          bVar27 = bVar60;
        }
        bVar60 = bVar27;
      }
      lVar35 = lVar35 + 1;
    } while (lVar35 != 2);
    uVar62 = 3;
    if (bVar60) goto LAB_10093f4c5;
  }
  if (DAT_101464ca8 == 1) {
    *(undefined4 *)(local_130 + 8) = 0x23;
    iVar30 = *(int *)((long)local_130 + 0x53bd4);
    if (0x80 < iVar30) {
      iVar38 = *(int *)(local_130 + 0xa77a);
      iVar31 = iVar30;
      do {
        iVar38 = (iVar38 + 1) - (iVar38 + 1 + ((uint)(iVar38 + 1 >> 0x1f) >> 0x16) & 0xfffffc00);
        iVar30 = iVar31 + -1;
        bVar60 = 0x81 < iVar31;
        iVar31 = iVar30;
      } while (bVar60);
      *(int *)(local_130 + 0xa77a) = iVar38;
      *(int *)((long)local_130 + 0x53bd4) = iVar30;
    }
    uVar50 = *(uint *)(local_130 + 0x1a);
    if (-1 < (int)uVar50) {
      lVar35 = *(long *)(local_130[5] + (ulong)(uVar50 >> 4) * 8);
      lVar47 = (ulong)(uVar50 & 0xf) * 0x94a0;
      uVar46 = *(uint *)(lVar35 + 0x120 + lVar47);
      if (-1 < (int)uVar46) {
        uVar50 = uVar46;
      }
      lVar51 = *(long *)(local_130[5] + (ulong)(uVar50 >> 4) * 8);
      lVar57 = (ulong)(uVar50 & 0xf) * 0x94a0;
      lVar34 = *(long *)(lVar51 + 0xa38 + lVar57);
      if (lVar34 != 0) {
        uVar5 = *(undefined4 *)(lVar51 + 0x2c + lVar57);
        local_150 = CONCAT44(local_150._4_4_,uVar5);
        uStack_58 = (undefined5)((ulong)*(undefined8 *)(lVar35 + 0x9471 + lVar47) >> 0x18);
        uVar65 = *(undefined8 *)(lVar35 + 0x946c + lVar47);
        uStack_60 = (undefined5)uVar65;
        local_5b = (undefined3)((ulong)uVar65 >> 0x28);
        local_68 = *(undefined8 *)(lVar35 + 0x9464 + lVar47);
        local_78 = *(undefined **)(lVar35 + 0x9454 + lVar47);
        local_70 = *(undefined8 *)(lVar35 + 0x945c + lVar47);
        local_148 = (char *)local_130[0xb3a0];
        uVar67 = *(undefined8 *)(lVar51 + 0x2f4 + lVar57);
        local_1b8._0_4_ = (float)uVar67;
        local_1b8._4_4_ = (float)((ulong)uVar67 >> 0x20);
        local_128 = *(ulong *)(lVar35 + 0x44 + lVar47);
        local_120 = *(undefined8 *)(lVar35 + 0x4c + lVar47);
        uVar6 = *(undefined4 *)(lVar51 + 0x24 + lVar57);
        local_1a8._0_4_ = uVar6;
        uVar7 = *(undefined4 *)(lVar51 + 0x134 + lVar57);
        local_188 = (float *)CONCAT44(local_188._4_4_,uVar7);
        uVar8 = *(undefined4 *)(lVar51 + 0x9238 + lVar57);
        local_198 = (undefined4 *)CONCAT44(local_198._4_4_,uVar8);
        uVar9 = *(undefined4 *)(lVar51 + 0x2a0 + lVar57);
        local_138 = (long *)CONCAT44(local_138._4_4_,uVar9);
        uVar10 = *(undefined4 *)(lVar51 + 0x2a4 + lVar57);
        local_178._0_4_ = uVar10;
        uVar11 = *(undefined4 *)(lVar51 + 0x308 + lVar57);
        local_1e8._0_4_ = uVar11;
        uVar20 = *(undefined8 *)(lVar51 + 0x370 + lVar57);
        local_1d8._0_8_ = uVar20;
        local_e0 = *(undefined8 *)(lVar34 + 0xa0);
        local_e8 = *(undefined8 *)(lVar34 + 0x98);
        local_f0 = *(undefined8 *)(lVar34 + 0x90);
        local_f8 = *(undefined8 *)(lVar34 + 0x88);
        local_100 = *(undefined8 *)(lVar34 + 0x80);
        local_108 = *(undefined8 *)(lVar34 + 0x78);
        local_118 = *(undefined **)(lVar34 + 0x68);
        local_110 = *(undefined8 **)(lVar34 + 0x70);
        local_1c8 = *(ulong *)(lVar51 + 0x2e4 + lVar57);
        local_1c0 = *(undefined8 *)(lVar51 + 0x2ec + lVar57);
        local_168 = *(ulong *)(lVar51 + 0x91e0 + lVar57);
        local_160 = *(undefined8 *)(lVar51 + 0x91e8 + lVar57);
        local_208 = *(undefined8 *)(lVar51 + 0x91f0 + lVar57);
        local_200 = *(undefined8 *)(lVar51 + 0x91f8 + lVar57);
        iVar38 = *(int *)(&DAT_101843d90 + *(int *)(lVar51 + 0x140 + lVar57));
        iVar31 = *(int *)(&DAT_101843d90 + *(int *)(lVar51 + 0x92f0 + lVar57));
        iVar12 = *(int *)(lVar51 + 0x148 + lVar57);
        iVar13 = *(int *)(lVar51 + 0x92f8 + lVar57);
        uVar62 = 0;
        uVar14 = *(undefined4 *)(lVar51 + 0x7f8 + lVar57);
        uVar15 = *(undefined4 *)(lVar51 + 0x800 + lVar57);
        uVar16 = *(undefined4 *)(lVar51 + 0x80c + lVar57);
        uVar17 = *(undefined4 *)(lVar51 + 0x828 + lVar57);
        uVar18 = *(undefined4 *)(lVar51 + 0x9430 + lVar57);
        local_158 = CONCAT44(local_158._4_4_,uVar18);
        local_190 = *(uint *)(lVar51 + 0x2cc + lVar57);
        local_1f8 = *(float *)(lVar51 + 0x37c + lVar57);
        if (1 < *(int *)(*(long *)(lVar34 + 0x338) + 0x78)) {
          uVar62 = *(undefined4 *)(*(long *)(*(long *)(lVar34 + 0x338) + 0x70) + 0xe0);
        }
        fVar80 = *(float *)(lVar51 + 0xa30 + lVar57);
        uVar19 = *(undefined4 *)(lVar51 + 0x124 + lVar57);
        lVar35 = (long)((iVar30 + *(int *)(local_130 + 0xa77a)) % 0x400);
        lVar47 = lVar35 * 0x118;
        *(undefined4 *)(local_130 + lVar35 * 0x23 + 0x1b7a) = uVar5;
        *(ulong *)((long)local_130 + lVar47 + 0xdbf1) = CONCAT53(uStack_58,local_5b);
        *(undefined8 *)((long)local_130 + lVar47 + 0xdbec) = uVar65;
        *(undefined8 *)((long)local_130 + lVar47 + 0xdbe4) = local_68;
        *(undefined8 *)((long)local_130 + lVar47 + 0xdbdc) = local_70;
        *(undefined **)((long)local_130 + lVar47 + 0xdbd4) = local_78;
        *(undefined1 *)((long)local_130 + lVar47 + 0xdbff) = local_215;
        *(undefined2 *)((long)local_130 + lVar47 + 0xdbfd) = local_217;
        *(undefined4 *)((long)local_130 + lVar47 + 0xdbf9) = local_21b;
        local_130[lVar35 * 0x23 + 0x1b80] = local_148;
        local_130[lVar35 * 0x23 + 0x1b81] = uVar67;
        *(undefined4 *)(local_130 + lVar35 * 0x23 + 0x1b82) = uVar6;
        *(undefined8 *)((long)local_130 + lVar47 + 0xdc1c) = local_120;
        *(ulong *)((long)local_130 + lVar47 + 0xdc14) = local_128;
        *(undefined4 *)((long)local_130 + lVar47 + 0xdc24) = uVar8;
        *(undefined4 *)(local_130 + lVar35 * 0x23 + 0x1b85) = uVar7;
        *(undefined4 *)((long)local_130 + lVar47 + 0xdc2c) = uVar11;
        local_130[lVar35 * 0x23 + 0x1b86] = uVar20;
        local_130[lVar35 * 0x23 + 0x1b8e] = local_e0;
        local_130[lVar35 * 0x23 + 0x1b8d] = local_e8;
        local_130[lVar35 * 0x23 + 0x1b8c] = local_f0;
        local_130[lVar35 * 0x23 + 0x1b8b] = local_f8;
        local_130[lVar35 * 0x23 + 0x1b8a] = local_100;
        local_130[lVar35 * 0x23 + 0x1b89] = local_108;
        local_130[lVar35 * 0x23 + 0x1b88] = local_110;
        local_130[lVar35 * 0x23 + 0x1b87] = local_118;
        local_130[lVar35 * 0x23 + 0x1b90] = local_1c0;
        local_130[lVar35 * 0x23 + 0x1b8f] = local_1c8;
        local_130[lVar35 * 0x23 + 0x1b92] = local_160;
        local_130[lVar35 * 0x23 + 0x1b91] = local_168;
        local_130[lVar35 * 0x23 + 0x1b94] = local_200;
        local_130[lVar35 * 0x23 + 0x1b93] = local_208;
        *(undefined4 *)(local_130 + lVar35 * 0x23 + 0x1b95) = uVar9;
        *(undefined4 *)((long)local_130 + lVar47 + 0xdcac) = uVar10;
        *(int *)(local_130 + lVar35 * 0x23 + 0x1b96) = iVar38 - iVar12;
        *(int *)((long)local_130 + lVar47 + 0xdcb4) = iVar31 - iVar13;
        *(undefined4 *)(local_130 + lVar35 * 0x23 + 0x1b97) = uVar14;
        *(undefined4 *)((long)local_130 + lVar47 + 0xdcbc) = uVar15;
        *(undefined4 *)(local_130 + lVar35 * 0x23 + 0x1b98) = uVar16;
        *(undefined4 *)((long)local_130 + lVar47 + 0xdcc4) = uVar17;
        *(undefined4 *)(local_130 + lVar35 * 0x23 + 0x1b99) = uVar62;
        *(int *)((long)local_130 + lVar47 + 0xdccc) = (int)fVar80;
        *(undefined4 *)(local_130 + lVar35 * 0x23 + 0x1b9a) = uVar19;
        *(undefined4 *)((long)local_130 + lVar47 + 0xdcd4) = uVar18;
        *(float *)((long)local_130 + lVar47 + 0xdcdc) = local_1f8;
        *(uint *)(local_130 + lVar35 * 0x23 + 0x1b9c) = local_190;
        *(int *)((long)local_130 + 0x53bd4) = *(int *)((long)local_130 + 0x53bd4) + 1;
      }
    }
  }
  *(undefined4 *)(local_130 + 8) = 0x24;
  iVar30 = *(int *)(local_130 + 1);
  if (iVar30 < 1) {
    uVar50 = 0;
  }
  else {
    uVar50 = 0;
    do {
      if (*(int *)(*(long *)(local_130[5] + (ulong)(uVar50 >> 4) * 8) + 8 +
                  (ulong)(uVar50 & 0xf) * 0x94a0) != 0) break;
      uVar50 = uVar50 + 1;
    } while ((int)uVar50 < iVar30);
  }
LAB_10093faec:
  if ((int)uVar50 < iVar30) {
    if (*(int *)(*(long *)(puVar39[5] + (ulong)(uVar50 >> 4) * 8) + 0x2c +
                (ulong)(uVar50 & 0xf) * 0x94a0) != 1) {
      FUN_100a981c2();
      iVar30 = *(int *)(puVar39 + 1);
    }
    uVar50 = uVar50 + 1;
    if ((int)uVar50 < iVar30) {
      do {
        if (*(int *)(*(long *)(puVar39[5] + (ulong)(uVar50 >> 4) * 8) + 8 +
                    (ulong)(uVar50 & 0xf) * 0x94a0) != 0) break;
        uVar50 = uVar50 + 1;
      } while ((int)uVar50 < iVar30);
    }
    goto LAB_10093faec;
  }
  *(undefined4 *)(puVar39 + 8) = 0x25;
  if (iVar30 < 1) {
    uVar59 = 0;
  }
  else {
    uVar59 = 0;
    do {
      uVar50 = (uint)uVar59;
      if (*(int *)(*(long *)(puVar39[5] + (ulong)(uVar50 >> 4) * 8) + 8 +
                  (ulong)(uVar50 & 0xf) * 0x94a0) != 0) break;
      uVar59 = (ulong)(uVar50 + 1);
    } while ((int)(uVar50 + 1) < iVar30);
  }
LAB_10093fb8a:
  uVar50 = (uint)uVar59;
  if ((int)uVar50 < iVar30) {
    if (*(int *)(*(long *)(puVar39[5] + (uVar59 >> 4) * 8) + 0x2c + (ulong)(uVar50 & 0xf) * 0x94a0)
        == 1) {
      FUN_100a981c2();
      iVar30 = *(int *)(puVar39 + 1);
    }
    uVar59 = (ulong)(uVar50 + 1);
    if ((int)(uVar50 + 1) < iVar30) {
      do {
        uVar50 = (uint)uVar59;
        if (*(int *)(*(long *)(puVar39[5] + (ulong)(uVar50 >> 4) * 8) + 8 +
                    (ulong)(uVar50 & 0xf) * 0x94a0) != 0) break;
        uVar59 = (ulong)(uVar50 + 1);
      } while ((int)(uVar50 + 1) < iVar30);
    }
    goto LAB_10093fb8a;
  }
  *(undefined4 *)(puVar39 + 8) = 0x26;
  if (iVar30 < 1) {
    uVar50 = 0;
  }
  else {
    uVar50 = 0;
    do {
      if (*(int *)(*(long *)(puVar39[5] + (ulong)(uVar50 >> 4) * 8) + 8 +
                  (ulong)(uVar50 & 0xf) * 0x94a0) != 0) break;
      uVar50 = uVar50 + 1;
    } while ((int)uVar50 < iVar30);
  }
  if ((int)uVar50 < iVar30) {
    do {
      lVar35 = *(long *)(puVar39[5] + (ulong)(uVar50 >> 4) * 8);
      local_190 = uVar50;
      lVar47 = (ulong)(uVar50 & 0xf) * 0x94a0;
      if (*(long *)(lVar35 + 0xa38 + lVar47) != 0) {
        lVar51 = lVar35 + lVar47;
        plVar37 = (long *)(lVar35 + 0xa38 + lVar47);
        local_138 = plVar37;
        if ((int)plVar37[0x112d] == 0) {
          local_1f8 = DAT_1012c2688;
          local_168 = local_168 & 0xffffffff00000000;
          pcVar58 = (char *)(lVar35 + 0x860 + lVar47);
          iVar30 = 0;
          local_150 = lVar35;
          local_158 = lVar47;
          local_148 = pcVar58;
          do {
            lVar35 = (long)iVar30 * 0x30;
            iVar38 = *(int *)(lVar35 + 0x7f8 + lVar51);
            if ((((long)iVar38 == -1) ||
                (lVar47 = (long)*(int *)(lVar35 + 0x800 + lVar51), lVar47 == -1)) ||
               ((*(byte *)(*(long *)(**(long **)(pcVar58 + -8) + 0x98 + (long)iVar38 * 0x148) + 7 +
                          lVar47 * 0x148) & 4) == 0)) {
              if ((iVar30 == 1) && (*pcVar58 == '\0')) {
                iVar30 = FUN_100a6fa64(lVar51,0);
                if ((-1 < iVar30) &&
                   (*(long *)(lVar51 + 0x8b8 + (long)*(int *)(pcVar58 + 0x1a0) * 8) != 0)) {
                  iVar30 = FUN_100a76e90((long)iVar30 * 0xd28 + DAT_1028261e8);
                  lVar35 = DAT_1028261e8;
                  if ((iVar30 == 0x13) &&
                     (lVar47 = *(long *)(lVar51 + 0x8b8 + (long)*(int *)(pcVar58 + 0x1a0) * 8),
                     lVar47 != 0)) {
                    lVar34 = *(long *)(*plVar37 + 0x338);
                    lVar57 = *(long *)(*(long *)(lVar34 + 8) + 0x21f8);
                    lVar41 = *(long *)(*(long *)(lVar34 + 8) + 0x2200) - lVar57;
                    if (lVar41 != 0) {
                      uVar59 = 0;
                      do {
                        if (*(long *)(lVar57 + uVar59 * 8) == lVar47) {
                          local_78 = (undefined *)CONCAT44(local_78._4_4_,0x13);
                          iVar30 = FUN_100a6fa64(lVar51,0);
                          FUN_100a76f1e(&local_118,(long)iVar30 * 0xd28 + lVar35);
                          FUN_100932062(lVar34,lVar47);
                          pcVar58 = local_148;
                          FUN_100a194dc(lVar34,&local_78,lVar47,&local_118);
                          break;
                        }
                        uVar59 = uVar59 + 1;
                      } while (uVar59 < (ulong)(lVar41 >> 3));
                    }
                  }
                }
                *pcVar58 = '\x01';
              }
            }
            else {
              *pcVar58 = '\0';
              lVar47 = *(long *)(*plVar37 + 0x338);
              lVar34 = (long)iVar30 * 0xe0;
              fVar80 = *(float *)(*(long *)(lVar47 + 0x70) + 0x20 + lVar34);
              fVar61 = fVar80 - *(float *)(*(long *)(lVar47 + 0x70) + 0x24 + lVar34);
              fVar75 = 0.99;
              fVar83 = 0.0;
              auVar72 = ZEXT416((uint)(fVar80 + 0.99));
              if ((int)(fVar61 + 0.99) < (int)(fVar80 + 0.99)) {
                if ((-1 < (long)*(int *)(pcVar58 + 0x1a0)) &&
                   (lVar35 = *(long *)(lVar51 + 0x8b8 + (long)*(int *)(pcVar58 + 0x1a0) * 8),
                   lVar35 != 0)) {
                  lVar34 = *(long *)(*(long *)(lVar47 + 8) + 0x2d60);
                  lVar47 = *(long *)(*(long *)(lVar47 + 8) + 0x2d68) - lVar34;
                  if (lVar47 != 0) {
                    uVar59 = 0;
                    do {
                      if (*(long *)(lVar34 + uVar59 * 8) == lVar35) {
                        local_40 = *(undefined8 *)(lVar35 + 0x100);
                        local_48 = *(undefined8 *)(lVar35 + 0xf8);
                        local_50 = *(undefined8 *)(lVar35 + 0xf0);
                        uStack_58 = (undefined5)*(undefined8 *)(lVar35 + 0xe8);
                        uStack_53 = (undefined3)((ulong)*(undefined8 *)(lVar35 + 0xe8) >> 0x28);
                        uStack_60 = (undefined5)*(undefined8 *)(lVar35 + 0xe0);
                        local_5b = (undefined3)((ulong)*(undefined8 *)(lVar35 + 0xe0) >> 0x28);
                        local_68 = *(undefined8 *)(lVar35 + 0xd8);
                        local_78 = *(undefined **)(lVar35 + 200);
                        local_70 = *(undefined8 *)(lVar35 + 0xd0);
                        FUN_100ab16ee(&local_118,"musket_left_hand_x_dif");
                        uVar62 = FUN_100933d9a(&DAT_1017138e0,&local_118);
                        local_48 = CONCAT44(local_48._4_4_,uVar62);
                        if (local_110 != &local_100) {
                          _free(local_110);
                        }
                        FUN_100ab16ee(&local_118,"musket_left_hand_y_dif");
                        uVar62 = FUN_100933d9a(&DAT_1017138e0,&local_118);
                        local_48 = CONCAT44(uVar62,(float)local_48);
                        if (local_110 != &local_100) {
                          _free(local_110);
                        }
                        FUN_100ab16ee(&local_118,"musket_left_hand_z_dif");
                        uVar62 = FUN_100933d9a(&DAT_1017138e0,&local_118);
                        local_40 = CONCAT44(local_40._4_4_,uVar62);
                        if (local_110 != &local_100) {
                          _free(local_110);
                        }
                        pcVar58 = local_148;
                        lVar47 = *(long *)(*plVar37 + 0x338);
                        local_118 = (undefined *)CONCAT44(local_118._4_4_,0xe);
                        lVar34 = *(long *)(lVar51 + 0x8b8 + (long)*(int *)(local_148 + 0x1a0) * 8);
                        FUN_100932062(lVar47,lVar34);
                        ppuVar52 = &local_118;
                        ppuVar40 = &local_78;
                        goto LAB_10093ffff;
                      }
                      uVar59 = uVar59 + 1;
                    } while (uVar59 < (ulong)(lVar47 >> 3));
                  }
                }
              }
              else if ((iVar38 != *(int *)(lVar35 + 0x7fc + lVar51)) ||
                      (auVar72._0_12_ = ZEXT812(0x3c23d70a), auVar72._12_4_ = 0,
                      (int)(fVar61 + auVar72._0_4_) < (int)(fVar80 + auVar72._0_4_))) {
                iVar30 = FUN_100a6fa64(lVar51,0);
                lVar35 = DAT_1028261e8;
                if ((-1 < iVar30) &&
                   (lVar34 = *(long *)(lVar51 + 0x8b8 + (long)*(int *)(pcVar58 + 0x1a0) * 8),
                   lVar34 != 0)) {
                  lVar57 = *(long *)(*(long *)(lVar47 + 8) + 0x21f8);
                  lVar41 = *(long *)(*(long *)(lVar47 + 8) + 0x2200) - lVar57;
                  if (lVar41 != 0) {
                    uVar59 = 0;
LAB_10094022a:
                    if (*(long *)(lVar57 + uVar59 * 8) != lVar34) goto code_r0x000100940234;
                    local_78 = (undefined *)CONCAT44(local_78._4_4_,0x13);
                    iVar30 = FUN_100a6fa64(lVar51,0);
                    ppuVar40 = &local_118;
                    FUN_100a76f1e(ppuVar40,(long)iVar30 * 0xd28 + lVar35);
                    FUN_100932062(lVar47,lVar34);
                    ppuVar52 = &local_78;
                    pcVar58 = local_148;
LAB_10093ffff:
                    FUN_100a194dc(lVar47,ppuVar52,lVar34,ppuVar40);
                  }
                }
              }
            }
LAB_1009402a1:
            iVar38 = (int)local_168;
            iVar30 = (int)local_168 + 1;
            local_168 = CONCAT44(local_168._4_4_,iVar30);
          } while (iVar38 < 1);
          local_168 = (ulong)local_168._4_4_ << 0x20;
          iVar30 = 0;
          do {
            lVar47 = (long)iVar30;
            lVar35 = lVar47 * 0x30;
            uVar50 = *(uint *)(lVar35 + 0x80c + lVar51);
            if ((uVar50 & 0x100000) != 0) {
              lVar34 = *(long *)(*(long *)(*plVar37 + 0x338) + 0x70);
              lVar57 = lVar47 * 0xe0;
              pfVar44 = (float *)(lVar34 + 0x20 + lVar57);
              fVar80 = *pfVar44;
              if (((1.0 <= fVar80) && (iVar38 = *(int *)(lVar34 + 0xb4 + lVar57), iVar38 != 0x14))
                 && (fVar80 = 1.0, iVar38 == 0x16)) {
                *(undefined4 *)(lVar34 + 0xb8 + lVar57) = 0;
                fVar80 = 1.0;
              }
              *(undefined4 *)(lVar34 + 0xac + lVar57) = *(undefined4 *)(lVar35 + 0x818 + lVar51);
              *pfVar44 = fVar80;
              *(undefined4 *)(lVar34 + 0x24 + lVar57) = 0;
            }
            iVar38 = iVar30;
            if ((uVar50 & 0x6000000) == 0) {
LAB_1009403c3:
              iVar30 = *(int *)(lVar35 + 0x7fc + lVar51);
              if ((iVar30 == *(int *)(lVar35 + 0x7f8 + lVar51)) &&
                 (*(undefined4 *)(lVar35 + 0x80c + lVar51) = 0, (int)uVar50 < 0)) {
                local_118 = (undefined *)CONCAT44(local_118._4_4_,iVar30 + 1);
                FUN_100a764e6(lVar51,&local_168,&local_118);
                iVar38 = (int)local_168;
              }
            }
            else {
              lVar34 = *(long *)(*(long *)(*plVar37 + 0x338) + 0x70);
              lVar47 = lVar47 * 0xe0;
              fVar80 = *(float *)(lVar34 + 0x20 + lVar47);
              iVar30 = *(int *)(lVar34 + 0xb4 + lVar47);
              if (iVar30 - 0x15U < 2) {
                if (((uVar50 & 0x4000000) != 0) || (fVar80 < 0.999999)) goto LAB_100940411;
                goto LAB_1009403c3;
              }
              if (iVar30 == 0x14) {
                if (((uVar50 & 0x4000000) == 0) &&
                   (fVar80 - *(float *)(lVar34 + 0x24 + lVar47) < 0.0)) goto LAB_1009403c3;
              }
              else if ((uVar50 & 0x4000000) == 0) goto LAB_1009403c3;
            }
LAB_100940411:
            iVar30 = iVar38 + 1;
            local_168 = CONCAT44(local_168._4_4_,iVar30);
          } while (iVar38 < 1);
          local_168 = (ulong)local_168._4_4_ << 0x20;
          local_198 = (undefined4 *)(local_150 + 0x9234 + local_158);
          local_1b8._0_4_ = (float)lVar51;
          local_1b8._4_4_ = (float)((ulong)lVar51 >> 0x20);
          lVar35 = local_150;
          iVar30 = 0;
          local_1b8 = lVar51;
          do {
            lVar47 = (long)iVar30 * 0x30;
            iVar38 = *(int *)(lVar47 + 0x7fc + lVar51);
            if ((iVar38 == -1) || (iVar38 == *(int *)(lVar47 + 0x7f8 + lVar51))) {
              lVar34 = *(long *)(*(long *)(*plVar37 + 0x338) + 0x70);
              lVar57 = (long)iVar30 * 0xe0;
              fVar80 = *(float *)(lVar34 + 0x20 + lVar57);
              iVar31 = *(int *)(lVar34 + 0xb4 + lVar57);
              if (iVar31 - 0x15U < 2) {
                if (0.999999 <= fVar80) goto LAB_1009404c9;
              }
              else if ((iVar31 != 0x14) || (fVar80 - *(float *)(lVar34 + 0x24 + lVar57) < 0.0)) {
LAB_1009404c9:
                lVar34 = (long)*(int *)(lVar47 + 0x7f8 + lVar51);
                if (lVar34 != -1) {
                  if (iVar38 != -1) {
                    iVar38 = *(int *)(lVar47 + 0x800 + lVar51);
                    if (iVar38 != -1) {
                      if ((*(byte *)(*(long *)(**(long **)(local_148 + -8) + 0x98 + lVar34 * 0x148)
                                     + 7 + (long)iVar38 * 0x148) & 0x10) != 0) {
                        iVar38 = FUN_100aa8906(lVar51,iVar30);
                        iVar30 = (int)local_168;
                        uVar65 = extraout_XMM0_Qa;
                        uVar67 = extraout_XMM1_Qa;
                        if (iVar38 != *(int *)((long)(int)local_168 * 0x30 + 0x800 + lVar51))
                        goto LAB_100940571;
                      }
                    }
                  }
                }
              }
            }
            else {
              iVar38 = FUN_100aa8906(lVar51,iVar30);
              uVar65 = extraout_XMM0_Qa_00;
              iVar30 = (int)local_168;
              uVar67 = extraout_XMM1_Qa_00;
LAB_100940571:
              auVar25._8_8_ = uVar67;
              auVar25._0_8_ = uVar65;
              auVar24._8_8_ = uVar67;
              auVar24._0_8_ = uVar65;
              auVar23._8_8_ = uVar67;
              auVar23._0_8_ = uVar65;
              lVar47 = (long)*(int *)((long)iVar30 * 0x30 + 0x7f8 + lVar51);
              if (lVar47 != -1) {
                lVar34 = (long)*(int *)((long)iVar30 * 0x30 + 0x800 + lVar51);
                auVar23 = auVar24;
                if (lVar34 != -1) {
                  auVar23 = auVar25;
                  if ((*(byte *)(*(long *)(**(long **)(local_148 + -8) + 0x98 + lVar47 * 0x148) + 7
                                + lVar34 * 0x148) & 4) != 0) {
                    local_1a8._0_4_ = iVar38;
                    iVar31 = FUN_100a6fa64(lVar51,0);
                    lVar47 = DAT_1028261e8;
                    auVar23._8_8_ = extraout_XMM1_Qa_01;
                    auVar23._0_8_ = extraout_XMM0_Qa_01;
                    auVar93._8_8_ = extraout_XMM1_Qa_01;
                    auVar93._0_8_ = extraout_XMM0_Qa_01;
                    iVar38 = local_1a8._0_4_;
                    if (-1 < iVar31) {
                      lVar34 = *(long *)(lVar51 + 0x8b8 + (long)*(int *)(local_148 + 0x1a0) * 8);
                      if (lVar34 != 0) {
                        lVar35 = *(long *)(*plVar37 + 0x338);
                        lVar57 = *(long *)(*(long *)(lVar35 + 8) + 0x21f8);
                        lVar41 = *(long *)(*(long *)(lVar35 + 8) + 0x2200) - lVar57;
                        if (lVar41 != 0) {
                          uVar59 = 0;
                          do {
                            if (*(long *)(lVar57 + uVar59 * 8) == lVar34) {
                              local_78 = (undefined *)CONCAT44(local_78._4_4_,0x13);
                              iVar30 = FUN_100a6fa64(lVar51,0);
                              FUN_100a76f1e(&local_118,(long)iVar30 * 0xd28 + lVar47);
                              FUN_100932062(lVar35,lVar34);
                              auVar93 = FUN_100a194dc(lVar35,&local_78,lVar34,&local_118);
                              iVar30 = (int)local_168;
                              break;
                            }
                            uVar59 = uVar59 + 1;
                            auVar93 = auVar23;
                          } while (uVar59 < (ulong)(lVar41 >> 3));
                        }
                        lVar35 = local_150;
                        iVar38 = local_1a8._0_4_;
                        auVar23 = auVar93;
                      }
                    }
                  }
                }
              }
              if (iVar38 != -1) {
                lVar34 = (long)iVar30 * 0x30;
                lVar47 = (long)*(int *)(lVar34 + 0x7fc + lVar51);
                if (lVar47 != -1) {
                  puVar36 = *(uint **)(*plVar37 + 0x338);
                  uVar50 = *puVar36;
                  lVar57 = *(long *)(**(long **)(local_148 + -8) + 0x98 + lVar47 * 0x148);
                  lVar35 = (long)iVar38 * 0x148;
                  lVar41 = *(long *)(lVar57 + 0x20 + lVar35);
                  lVar42 = (*(long *)(lVar41 + 0xb8) - *(long *)(lVar41 + 0xb0) >> 3) *
                           0x6db6db6db6db6db7;
                  if (lVar42 != (int)uVar50) {
                    /* WARNING: Subroutine does not return */
                    FUN_100a66ea3(auVar23._0_8_,auVar23._8_8_,auVar72._0_8_,0x3f800000,
                                  CONCAT44(fVar83,fVar75),CONCAT44(fVar73,fVar84),
                                  CONCAT44(fVar63,fVar85),CONCAT44(fVar64,fVar87),
                                  "Incorrect skeleton type for anim %d",lVar47,0x6db6db6db6db6db7,
                                  lVar42,lVar34,lVar41,(char)in_stack_fffffffffffffd68);
                  }
                  local_1a8._0_4_ = iVar38;
                  local_1c8 = CONCAT44(local_1c8._4_4_,iVar30);
                  lVar47 = *(long *)(puVar36 + 0x1c);
                  lVar42 = (long)iVar30 * 0xe0;
                  pfVar44 = (float *)(lVar47 + 0x20 + lVar42);
                  if ((1.0 < *pfVar44 || *pfVar44 == 1.0) &&
                     (*(int *)(lVar47 + 0xb4 + lVar42) == 0x16)) {
                    *(undefined4 *)(lVar47 + 0xb8 + lVar42) = 0;
                  }
                  fVar80 = *(float *)(lVar57 + 0x18 + lVar35);
                  bVar4 = *(byte *)(lVar57 + 4 + lVar35);
                  auVar66 = ZEXT812(0x3fc00000);
                  if (bVar4 != 0) {
                    auVar66._4_8_ = 0;
                    auVar66._0_4_ = (float)(int)(bVar4 - 1) * 0.1;
                  }
                  fVar61 = *(float *)(lVar34 + 0x81c + lVar51);
                  if ((fVar61 != 1.0) || (NAN(fVar61))) {
                    fVar80 = fVar80 / fVar61;
                    auVar72 = ZEXT416((uint)fVar80);
                    auVar66._4_8_ = auVar66._4_8_;
                    auVar66._0_4_ = auVar66._0_4_ / fVar61;
                  }
                  lVar35 = lVar57 + 0x18 + lVar35;
                  puVar3 = (undefined4 *)(lVar47 + 0x3c + lVar42);
                  puVar3[0x1c] = fVar80;
                  if (uVar50 < *puVar36) {
                    plVar45 = (long *)(lVar47 + 0x50 + lVar42);
                  }
                  else {
                    *puVar3 = 0x33;
                    plVar45 = (long *)(lVar47 + 0x50 + lVar42);
                    *(undefined4 *)(plVar45 + -2) = 0x33;
                    *plVar45 = lVar41;
                  }
                  *puVar3 = 0x35;
                  *(long *)(lVar47 + 0xa0 + lVar42) = lVar35;
                  *plVar45 = lVar41;
                  *(float *)(lVar47 + 0x30 + lVar42) = auVar66._0_4_ + 0.01;
                  *(undefined1 *)(lVar47 + 0x1c + lVar42) = 0;
                  FUN_100a3b130(puVar36,&local_1c8);
                  uVar50 = *(uint *)(lVar35 + -0x14);
                  lVar47 = *(long *)(*plVar37 + 0x338);
                  *(uint *)(*(long *)(lVar47 + 0x70) + 0xb4 + (long)(int)local_1c8 * 0xe0) =
                       0x15 - (uVar50 >> 0x1c & 1);
                  if ((uVar50 & 0xa0000000) != 0) {
                    if (local_198[-0x2482] == 0) {
                      iVar30 = 0;
                      local_188 = (float *)CONCAT44(local_188._4_4_,0x42c80000);
                      iVar38 = 0;
                      lVar51 = local_1b8;
                      while( true ) {
                        local_178._0_4_ = (float)iVar38 * 0.125;
                        local_1b8 = lVar51;
                        FUN_1008e32a2(&local_118,lVar47,lVar35,3);
                        FUN_1008e32a2(&local_78,*(undefined8 *)(*plVar37 + 0x338),lVar35,6);
                        lVar47 = *(long *)(*plVar37 + 0x338);
                        cVar29 = '\x01';
                        lVar34 = lVar47;
                        if (*(char *)(lVar47 + 0x8c) == '\0') {
                          FUN_1008e1a3c();
                          lVar34 = *(long *)(*local_138 + 0x338);
                          cVar29 = *(char *)(lVar34 + 0x8c);
                        }
                        lVar47 = *(long *)(lVar47 + 8);
                        fVar84 = *(float *)(lVar47 + 0x798);
                        fVar63 = 0.0;
                        fVar85 = *(float *)(lVar47 + 0x794);
                        fVar80 = 0.0;
                        fVar87 = *(float *)(lVar47 + 0x790);
                        fVar61 = 0.0;
                        lVar51 = local_1b8;
                        if (cVar29 == '\0') {
                          _local_178 = ZEXT416((uint)*(float *)(lVar47 + 0x798));
                          _local_1e8 = ZEXT416((uint)*(float *)(lVar47 + 0x794));
                          local_1d8 = ZEXT416((uint)*(float *)(lVar47 + 0x790));
                          FUN_1008e1a3c();
                          fVar84 = (float)local_178._0_4_;
                          fVar63 = (float)local_178._4_4_;
                          fVar85 = (float)local_1e8._0_4_;
                          fVar80 = (float)local_1e8._4_4_;
                          fVar87 = (float)local_1d8._0_4_;
                          fVar61 = (float)local_1d8._4_4_;
                          lVar51 = local_1b8;
                        }
                        lVar47 = *(long *)(lVar34 + 8);
                        fVar64 = *(float *)(lVar47 + 0xe68);
                        fVar75 = *(float *)(lVar47 + 0xe6c);
                        fVar83 = 0.0;
                        fVar73 = *(float *)(lVar47 + 0xe70);
                        auVar72._0_4_ =
                             ((float)local_e0 - fVar84) * ((float)local_e0 - fVar84) +
                             (local_e8._4_4_ - fVar85) * (local_e8._4_4_ - fVar85) +
                             ((float)local_e8 - fVar87) * ((float)local_e8 - fVar87);
                        auVar72._4_4_ =
                             ((float)local_40 - fVar73) * ((float)local_40 - fVar73) +
                             (local_48._4_4_ - fVar75) * (local_48._4_4_ - fVar75) +
                             ((float)local_48 - fVar64) * ((float)local_48 - fVar64);
                        auVar72._8_4_ =
                             (0.0 - fVar63) * (0.0 - fVar63) +
                             (0.0 - fVar80) * (0.0 - fVar80) + (0.0 - fVar61) * (0.0 - fVar61);
                        auVar72._12_4_ = 0;
                        fVar63 = auVar72._4_4_ + auVar72._0_4_;
                        if (fVar63 < (float)local_188) {
                          iVar30 = iVar38;
                        }
                        plVar37 = local_138;
                        if (iVar38 == 8) break;
                        iVar38 = iVar38 + 1;
                        if ((float)local_188 <= fVar63) {
                          fVar63 = (float)local_188;
                        }
                        lVar47 = *(long *)(*local_138 + 0x338);
                        local_188 = (float *)CONCAT44(local_188._4_4_,fVar63);
                      }
                      fVar80 = (float)iVar30 * 0.125;
                      fVar63 = 0.0;
                      if (0.0 <= fVar80) {
                        if (fVar80 <= 1.0) {
                          fVar63 = fVar80;
                        }
                        else {
                          fVar63 = 1.0;
                        }
                      }
                      lVar35 = *(long *)(*(long *)(*local_138 + 0x338) + 0x70);
                      *(float *)(lVar35 + 0x20 + (long)(int)local_1c8 * 0xe0) = fVar63;
                      *(undefined4 *)(lVar35 + 0x24 + (long)(int)local_1c8 * 0xe0) = 0;
                      fVar63 = fVar75;
                      local_1b8 = lVar51;
                    }
                  }
                  lVar35 = (long)(int)local_168 * 0x30;
                  *(undefined4 *)(lVar35 + 0x800 + lVar51) = local_1a8._0_4_;
                  *(undefined4 *)(lVar35 + 0x824 + lVar51) =
                       *(undefined4 *)
                        (**(long **)(local_148 + -8) + 0x140 +
                        (long)*(int *)(lVar35 + 0x7fc + lVar51) * 0x148);
                  lVar35 = local_150;
                  iVar30 = (int)local_168;
                  if ((long)(int)local_168 == 0) {
                    *local_198 = 0x3f800000;
                    iVar30 = 0;
                  }
                }
              }
            }
            lVar34 = (long)iVar30;
            lVar47 = lVar34 * 0x30;
            iVar38 = *(int *)(lVar47 + 0x7fc + lVar51);
            *(int *)(lVar47 + 0x7f8 + lVar51) = iVar38;
            fVar80 = *(float *)(lVar47 + 0x820 + lVar51);
            if (0.0 <= fVar80) {
              fVar61 = 0.0;
              if (0.0 <= fVar80) {
                if (fVar80 <= 1.0) {
                  fVar61 = fVar80;
                }
                else {
                  fVar61 = 1.0;
                }
              }
              lVar57 = *(long *)(*(long *)(*plVar37 + 0x338) + 0x70);
              *(float *)(lVar57 + 0x20 + lVar34 * 0xe0) = fVar61;
              *(undefined4 *)(lVar57 + 0x24 + lVar34 * 0xe0) = 0;
              *(undefined4 *)(lVar47 + 0x820 + lVar51) = 0xbf800000;
            }
            if ((iVar38 < 0) ||
               (uVar28 = 1,
               (*(byte *)(**(long **)(local_148 + -8) + 0x146 + (long)iVar38 * 0x148) & 1) == 0)) {
              uVar28 = 0;
            }
            piVar2 = *(int **)(*plVar37 + 0x338);
            lVar47 = *(long *)(piVar2 + 0x1c);
            *(undefined1 *)(lVar47 + 0x1d + lVar34 * 0xe0) = uVar28;
            uVar50 = local_168._4_4_;
            local_168 = CONCAT44(local_168._4_4_,iVar30 + 1);
            bVar60 = iVar30 < 1;
            iVar30 = iVar30 + 1;
          } while (bVar60);
          piVar43 = (int *)(lVar35 + 0x800 + local_158);
          lVar34 = 0;
          do {
            if (piVar43[-2] == -1) {
              bVar60 = false;
            }
            else {
              bVar60 = *piVar43 != -1;
            }
            local_1e8[lVar34 + -0x20] = bVar60;
            lVar34 = lVar34 + 1;
            piVar43 = piVar43 + 0xc;
          } while (lVar34 != 2);
          local_168 = (ulong)local_168._4_4_ << 0x20;
          piVar43 = (int *)(lVar35 + 0x7f8 + local_158);
          uVar46 = 0xffffffff;
          lVar35 = 0;
          do {
            if (local_1e8[lVar35 + -0x20] == '\0') {
              *(undefined4 *)((long)&local_128 + lVar35 * 4) = 0;
            }
            else {
              uVar33 = *(uint *)(**(long **)(local_148 + -8) + 0xa4 + (long)*piVar43 * 0x148);
              if ((uVar33 & 0x100) == 0) {
                if ((uVar33 & 0x200) == 0) {
                  uVar32 = 0;
                  if ((uVar33 & 0x400) != 0) {
                    uVar32 = *(uint *)(*(long *)(piVar2 + 4) + 0xd8);
                  }
                }
                else {
                  uVar32 = *(uint *)(*(long *)(piVar2 + 4) + 0xd4);
                }
              }
              else {
                uVar32 = *(uint *)(*(long *)(piVar2 + 4) + 0xd0);
              }
              *(uint *)((long)&local_128 + lVar35 * 4) = uVar32 & uVar46;
              uVar46 = uVar46 & ~uVar32;
            }
            lVar35 = lVar35 + 1;
            piVar43 = piVar43 + 0xc;
          } while (lVar35 != 2);
          local_168._0_4_ = 1;
          local_168._4_4_ = uVar50;
          lVar35 = 1;
          do {
            if (local_1e8[lVar35 + -0x20] != '\0') {
              puVar36 = (uint *)((long)&local_128 + lVar35 * 4);
              *puVar36 = *puVar36 | uVar46;
              uVar46 = 0;
            }
            lVar35 = lVar35 + -1;
          } while (lVar35 != -1);
          local_168._0_4_ = 0;
          lVar35 = 0;
          do {
            lVar57 = lVar35 * 0x30;
            uVar50 = *(uint *)((long)&local_128 + lVar35 * 4);
            lVar34 = (long)*piVar2;
            if (0 < lVar34) {
              uVar46 = *(uint *)(lVar57 + 0x804 + lVar51);
              uVar33 = 1;
              lVar41 = 0x238;
              do {
                if ((uVar33 & (uVar46 ^ uVar50)) != 0) {
                  *(undefined4 *)(*(long *)(piVar2 + 2) + lVar41) = 0;
                }
                uVar33 = uVar33 * 2;
                lVar41 = lVar41 + 0x248;
                lVar34 = lVar34 + -1;
              } while (lVar34 != 0);
            }
            *(ulong *)(lVar47 + 8 + lVar35 * 0xe0) = (ulong)uVar50;
            *(uint *)(lVar57 + 0x804 + lVar51) = uVar50;
            iVar30 = *(int *)(lVar57 + 0x808 + lVar51);
            if (iVar30 != -1) {
              *(int *)(lVar47 + 0x34 + lVar35 * 0xe0) = iVar30;
            }
            lVar35 = lVar35 + 1;
            local_168._0_4_ = (int)lVar35;
          } while (lVar35 != 2);
          local_168 = (ulong)local_168._4_4_ << 0x20;
          local_188 = (float *)(local_150 + 0x9224 + local_158);
          local_1d8._0_8_ = local_150 + 0x120 + local_158;
          uVar50 = 0;
          iVar30 = 0;
          do {
            lVar35 = (long)iVar30;
            iVar38 = iVar30;
            if (local_1e8[lVar35 + -0x20] != '\0') {
              auVar55 = (undefined1  [8])**(long **)(local_148 + -8);
              lVar47 = lVar35 * 0x30;
              uVar46 = *(uint *)((long)auVar55 + 0xa4 +
                                (long)*(int *)(lVar47 + 0x7f8 + lVar51) * 0x148);
              if ((uVar46 & 1) != 0) {
                uVar33 = *(uint *)local_1d8._0_8_;
                if (-1 < (int)uVar33) {
                  fVar80 = *(float *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar33 >> 4) * 8) + 0x814
                                     + (ulong)(uVar33 & 0xf) * 0x94a0);
                  fVar61 = 0.0;
                  if (0.0 <= fVar80) {
                    if (fVar80 <= 1.0) {
                      fVar61 = fVar80;
                    }
                    else {
                      fVar61 = 1.0;
                    }
                  }
                  lVar51 = *(long *)(*(long *)(*plVar37 + 0x338) + 0x70);
                  *(float *)(lVar51 + 0x20 + lVar35 * 0xe0) = fVar61;
                  *(undefined4 *)(lVar51 + 0x24 + lVar35 * 0xe0) = 0;
                }
              }
              if ((uVar46 & 0x300000) != 0) {
                uVar50 = uVar46 & 0x300000;
              }
              if ((uVar46 & 0x1000) == 0) {
                lVar34 = *plVar37;
                lVar57 = *(long *)(*(long *)(lVar34 + 0x338) + 0x70);
                *(undefined4 *)(lVar57 + 0xd0 + lVar35 * 0xe0) = 0;
                fVar61 = 1.0;
                lVar51 = local_1b8;
              }
              else {
                local_178 = auVar55;
                fVar80 = (float)_asinf(local_188[0x8f] + local_188[-0x246a]);
                fVar80 = fVar80 + fVar80;
                if (-1.3659099 <= fVar80) {
                  if (fVar80 <= 1.2566371) {
                    lVar34 = *plVar37;
                    lVar51 = *(long *)(lVar34 + 0x338);
                    if (fVar80 <= 0.0) goto LAB_100940eed;
                  }
                  else {
                    lVar34 = *plVar37;
                    lVar51 = *(long *)(lVar34 + 0x338);
                    fVar80 = 1.2566371;
                  }
                  lVar57 = *(long *)(lVar51 + 0x70);
                  pfVar44 = (float *)(lVar57 + 0xd0 + lVar35 * 0xe0);
                  pfVar44[2] = *(float *)(lVar47 + 0x824 + local_1b8);
                  *pfVar44 = 0.0;
                  fVar80 = fVar80 / 1.2566371;
                }
                else {
                  lVar34 = *plVar37;
                  lVar51 = *(long *)(lVar34 + 0x338);
                  fVar80 = -1.3659099;
LAB_100940eed:
                  lVar57 = *(long *)(lVar51 + 0x70);
                  pfVar44 = (float *)(lVar57 + 0xd0 + lVar35 * 0xe0);
                  pfVar44[2] = (float)-*(int *)(lVar47 + 0x824 + local_1b8);
                  *pfVar44 = 0.0;
                  fVar80 = fVar80 / -1.3659099;
                }
                fVar61 = 0.0;
                if ((0.0 <= fVar80) && (fVar61 = fVar80, 1.0 < fVar80)) {
                  fVar61 = 1.0;
                }
                *pfVar44 = fVar61;
                fVar61 = 1.0 - fVar61;
                auVar55 = local_178;
                lVar51 = local_1b8;
              }
              pfVar44 = local_188;
              *(float *)(lVar57 + 0xcc + lVar35 * 0xe0) = fVar61;
              plVar37 = local_138;
              local_1b8 = lVar51;
              if ((local_198[-0x2482] != 0) &&
                 (-1 < *(short *)((long)auVar55 + 0xa4 +
                                 (long)*(int *)(lVar47 + 0x7f8 + lVar51) * 0x148))) {
                local_1e8 = (undefined1  [8])___sincosf_stret(*local_188 * -0.5);
                uStack_1e0 = extraout_XMM0_Qb;
                local_178._4_4_ = SUB84((ulong)local_1e8 >> 0x20,0);
                uStack_170 = (undefined4)((ulong)extraout_XMM0_Qb >> 0x20);
                local_178._0_4_ = local_178._4_4_;
                uStack_16c = uStack_170;
                lVar47 = *(long *)(lVar34 + 0x338);
                puVar3 = *(undefined4 **)(*(long *)(lVar47 + 0x70) + 0x68 + lVar35 * 0xe0);
                *puVar3 = local_178._4_4_;
                puVar3[1] = SUB84(local_1e8,0);
                *(undefined8 *)(puVar3 + 2) = 0;
                lVar34 = (long)(int)local_168 * 0xe0;
                puVar1 = (ulong *)(*(long *)(lVar47 + 0x70) + 0x10 + lVar34);
                *puVar1 = *puVar1 | 1;
                fVar80 = *pfVar44;
                uVar65 = ___sincosf_stret();
                fVar61 = *(float *)(&DAT_100b4d470 + (ulong)(fVar80 < 0.0) * 4);
                fVar80 = *(float *)(&DAT_100b4d478 + (ulong)(fVar80 < 0.0) * 4);
                lVar35 = *(long *)(*local_138 + 0x338);
                lVar47 = *(long *)(lVar35 + 0x70);
                *(undefined4 *)(lVar47 + 0x70 + lVar34) = 0;
                *(float *)(lVar47 + 0x74 + lVar34) = (1.0 - (float)((ulong)uVar65 >> 0x20)) * fVar61
                ;
                *(float *)(lVar47 + 0x78 + lVar34) = (float)uVar65 * fVar80;
                puVar1 = (ulong *)(*(long *)(lVar35 + 0x70) + 0x10 + lVar34);
                *puVar1 = *puVar1 | 1;
                uVar46 = local_1e8._0_4_ ^ 0x80000000;
                lVar35 = *(long *)(*local_138 + 0x338);
                lVar47 = *(long *)(*(long *)(lVar35 + 0x70) + 0x68 + lVar34);
                uVar62 = local_178._0_4_;
                *(undefined4 *)(lVar47 + 0x80) = uVar62;
                *(uint *)(lVar47 + 0x84) = uVar46;
                *(undefined8 *)(lVar47 + 0x88) = 0;
                puVar1 = (ulong *)(*(long *)(lVar35 + 0x70) + 0x10 + lVar34);
                *puVar1 = *puVar1 | 0x100;
                lVar35 = *(long *)(*local_138 + 0x338);
                lVar47 = *(long *)(*(long *)(lVar35 + 0x70) + 0x68 + lVar34);
                *(undefined4 *)(lVar47 + 0xd0) = uVar62;
                *(uint *)(lVar47 + 0xd4) = uVar46;
                *(undefined8 *)(lVar47 + 0xd8) = 0;
                puVar1 = (ulong *)(*(long *)(lVar35 + 0x70) + 0x10 + lVar34);
                *puVar1 = *puVar1 | 0x2000;
                lVar35 = *(long *)(*local_138 + 0x338);
                lVar47 = *(long *)(*(long *)(lVar35 + 0x70) + 0x68 + lVar34);
                *(undefined4 *)(lVar47 + 0x120) = uVar62;
                *(uint *)(lVar47 + 0x124) = uVar46;
                *(undefined8 *)(lVar47 + 0x128) = 0;
                puVar1 = (ulong *)(*(long *)(lVar35 + 0x70) + 0x10 + lVar34);
                *puVar1 = *puVar1 | 0x40000;
                lVar35 = *(long *)(*local_138 + 0x338);
                lVar47 = *(long *)(*(long *)(lVar35 + 0x70) + 0x68 + lVar34);
                *(undefined4 *)(lVar47 + 0x160) = uVar62;
                *(uint *)(lVar47 + 0x164) = uVar46;
                *(undefined8 *)(lVar47 + 0x168) = 0;
                puVar1 = (ulong *)(*(long *)(lVar35 + 0x70) + 0x10 + lVar34);
                *puVar1 = *puVar1 | 0x400000;
                plVar37 = local_138;
                iVar38 = (int)local_168;
              }
            }
            puVar39 = local_130;
            iVar30 = iVar38 + 1;
            local_168 = CONCAT44(local_168._4_4_,iVar30);
          } while (iVar38 < 1);
          if (uVar50 == 0) {
            fVar61 = local_1f8 * -10.0 + 1.0;
            fVar80 = 0.0;
            if (0.0 <= fVar61) {
              fVar80 = fVar61;
            }
            pfVar44 = (float *)(local_150 + 0x9428 + local_158);
            fVar80 = fVar80 * *pfVar44;
          }
          else {
            pfVar44 = (float *)(local_150 + 0x9428 + local_158);
            fVar80 = (1.0 - *pfVar44) * 10.0 * local_1f8 + *pfVar44;
          }
          *pfVar44 = fVar80;
          fVar61 = 0.0;
          if ((fVar80 < 0.0) || (fVar61 = 1.0, 1.0 < fVar80)) {
            *pfVar44 = fVar61;
          }
          fVar80 = *(float *)(local_150 + 0x942c + local_158);
          uVar62 = 0;
          if ((fVar80 < 0.0) || (uVar62 = 0x3f800000, 1.0 < fVar80)) {
            *(undefined4 *)(local_150 + 0x942c + local_158) = uVar62;
          }
          puVar36 = (uint *)(local_150 + 0x828 + local_158);
          FUN_1009ba3ae(puVar36,&local_118,&local_78);
          fVar80 = *pfVar44;
          auVar72 = ZEXT416((uint)fVar80);
          if (((0.01 < fVar80) ||
              (fVar61 = *(float *)(local_150 + 0x9218 + local_158), fVar61 < -0.001)) ||
             (0.001 < fVar61)) {
            fVar64 = (float)_asinf(local_188[0x8f] + local_188[-0x246a]);
            uVar46 = *(uint *)local_1d8._0_8_;
            local_18c = fVar64;
            if ((-1 < (int)uVar46) && ((int)uVar46 < *(int *)((long)DAT_1018450c8 + 0xc))) {
              lVar35 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar46 >> 4) * 8);
              lVar47 = (ulong)(uVar46 & 0xf) * 0x94a0;
              if (*(int *)(lVar35 + 8 + lVar47) != 0) {
                uVar33 = *puVar36 | 1;
                uVar46 = (uint)local_118;
                if (((uint)local_118 < 2) || (uVar33 == 0x85)) {
                  uVar62 = 0x3ee66666;
                  fVar75 = -0.5;
                  fVar73 = 0.5;
                  if (-1 < (int)(uint)local_118) {
                    uVar59 = (ulong)(int)local_78;
                    uVar62 = 0x3ee66666;
                    fVar75 = -0.5;
                    fVar73 = 0.5;
                    if (uVar59 < 4) {
                      uVar62 = *(undefined4 *)(&DAT_100b4d330 + uVar59 * 4);
                      fVar75 = *(float *)(&DAT_100b4d340 + uVar59 * 4);
                      fVar73 = *(float *)(&DAT_100b4d350 + uVar59 * 4);
                    }
                  }
                  uVar59 = (ulong)(uVar33 == 0x85);
                  local_18c = *(float *)(&DAT_100b4d480 + uVar59 * 4);
                  fVar84 = (*(float *)(local_150 + 0x9218 + local_158) + -0.2) -
                           *(float *)(lVar35 + 0x2dc + lVar47);
                  if ((0.0 < fVar84) || (fVar84 <= fVar75)) {
                    if ((0.0 <= fVar84) && (fVar84 < fVar73)) {
                      fVar84 = fVar73 - fVar84;
                      goto LAB_10093fcc5;
                    }
                  }
                  else {
                    fVar84 = fVar84 - fVar75;
LAB_10093fcc5:
                    auVar69 = ZEXT812(0x3f800000);
                    if (fVar84 + fVar84 <= auVar69._0_4_) {
                      auVar69._4_8_ = auVar69._4_8_;
                      auVar69._0_4_ = fVar84 + fVar84;
                    }
                    fVar75 = SUB124(ZEXT812(0x3f800000),0) - auVar69._0_4_;
                    if (0.0 <= fVar75) {
                      auVar22._4_8_ = SUB128(ZEXT812(0x3f800000),4);
                      auVar22._0_4_ = fVar75 * 3.1415927;
                      local_178._0_4_ = fVar64;
                      local_188 = (float *)CONCAT44(local_188._4_4_,uVar62);
                      fVar64 = (float)_cosf(auVar22._0_8_);
                      auVar70 = ZEXT812(0x3f800000);
                      fVar64 = fVar64 + auVar70._0_4_;
                      fVar75 = fVar64 * 4.0;
                      if (fVar75 <= auVar70._0_4_) {
                        auVar70._4_8_ = auVar70._4_8_;
                        auVar70._0_4_ = fVar75;
                      }
                      fVar75 = (local_18c - auVar70._0_4_ * *(float *)(lVar35 + 0x9224 + lVar47)) +
                               (float)local_188 * fVar64;
                      fVar64 = (float)local_178._0_4_;
                      if (local_18c <= fVar75) {
                        local_18c = fVar75;
                      }
                    }
                  }
                  if (((-1 < (int)uVar46) && (*(char *)(local_150 + 0x9478 + local_158) == '\0')) &&
                     ((int)local_78 - 1U < 2)) {
                    fVar64 = fVar64 + -0.5;
                  }
                  puVar39 = local_130;
                  if (local_18c <= fVar64) {
                    local_18c = fVar64;
                    if (*(float *)(&DAT_100b4d488 + uVar59 * 4) < fVar64) {
                      local_18c = *(float *)(&DAT_100b4d488 + uVar59 * 4);
                    }
                  }
                  goto LAB_1009413aa;
                }
              }
              puVar39 = local_130;
            }
LAB_1009413aa:
            lVar35 = local_150;
            lVar47 = local_158;
            local_188 = (float *)CONCAT44(local_188._4_4_,
                                          *(undefined4 *)(local_150 + 0x9218 + local_158));
            uVar65 = ___sincosf_stret();
            fVar83 = (float)((ulong)uVar65 >> 0x20);
            local_178._4_4_ = fVar83;
            local_178._0_4_ = fVar83 * 0.0 + (float)uVar65;
            uStack_170 = extraout_XMM0_Dd;
            uStack_16c = extraout_XMM0_Dd;
            fVar84 = fVar83 - (float)uVar65 * 0.0;
            fVar64 = *(float *)(&DAT_100b4d490 + (ulong)(uVar50 == 0x100000) * 4);
            ___sincosf_stret((float)local_188 * fVar64);
            auVar77._4_4_ = extraout_XMM0_Db;
            auVar77._0_4_ = extraout_XMM0_Db;
            fVar82 = extraout_XMM0_Db * 0.0;
            fVar75 = extraout_XMM0_Da * 0.0;
            auVar77._8_4_ = extraout_XMM0_Dd_00;
            auVar77._12_4_ = extraout_XMM0_Dd_00;
            local_1f8 = extraout_XMM0_Db + fVar75;
            local_188 = (float *)CONCAT44(extraout_XMM0_Db,fVar75 + fVar82);
            local_1b8._0_4_ = fVar82 - extraout_XMM0_Da;
            local_1e8._4_4_ = extraout_XMM0_Db;
            local_1e8._0_4_ = extraout_XMM0_Da + fVar82;
            uStack_1e0._0_4_ = extraout_XMM0_Dc;
            uStack_1e0._4_4_ = extraout_XMM0_Dd_00;
            local_1a8._4_12_ = auVar77._4_12_;
            local_1a8._0_4_ = extraout_XMM0_Db - fVar75;
            fVar82 = fVar82 - fVar75;
            fStack_1f4 = extraout_XMM0_Db;
            local_1b8._4_4_ = extraout_XMM0_Db;
            uStack_1ac = extraout_XMM0_Dd_00;
            uVar65 = ___sincosf_stret(fVar80 * local_18c * fVar64);
            fVar80 = (float)((ulong)uVar65 >> 0x20);
            fVar73 = 1.0 - fVar80;
            fVar75 = fVar84 * fVar84 * fVar73 + fVar80;
            fVar64 = local_178._0_4_;
            auVar72._4_12_ = local_178._4_12_;
            fVar74 = fVar64 * fVar64 * fVar73 + fVar80;
            fVar61 = fVar84 * fVar64 * fVar73;
            fVar86 = fVar84 * 0.0 * fVar73;
            fVar76 = fVar64 * 0.0 * fVar73;
            fVar80 = fVar73 * 0.0 + fVar80;
            fVar73 = (float)uVar65;
            fVar90 = fVar73 * 0.0 + fVar61;
            fVar61 = fVar61 - fVar73 * 0.0;
            fVar89 = fVar86 - fVar64 * fVar73;
            fVar86 = fVar64 * fVar73 + fVar86;
            fVar63 = fVar84 * fVar73 + fVar76;
            fVar76 = fVar76 - fVar84 * fVar73;
            local_178._4_4_ = local_178._4_4_;
            local_178._0_4_ = fVar76;
            fVar88 = (float)local_188 * fVar86 +
                     (float)local_1e8._0_4_ * fVar61 + local_1f8 * fVar75;
            fVar81 = (float)local_188 * fVar76 +
                     (float)local_1e8._0_4_ * fVar74 + local_1f8 * fVar90;
            fVar91 = (float)local_188 * fVar80 +
                     (float)local_1e8._0_4_ * fVar63 + local_1f8 * fVar89;
            fVar87 = fVar82 * fVar86 + (float)local_1a8._0_4_ * fVar61 + (float)local_1b8 * fVar75;
            fVar85 = (float)local_1a8._0_4_ * fVar74 + (float)local_1b8 * fVar90;
            fVar64 = fVar82 * fVar76 + fVar85;
            fVar84 = (float)local_1a8._0_4_ * fVar63 + (float)local_1b8 * fVar89;
            fVar92 = fVar82 * fVar80 + fVar84;
            fVar75 = fVar75 * 0.0;
            auVar72._0_4_ = fVar74 * 0.0 + fVar90 * 0.0 + fVar76;
            fVar80 = fVar63 * 0.0 + fVar89 * 0.0 + fVar80;
            uVar65 = CONCAT44(auVar72._0_4_,fVar61 * 0.0 + fVar75 + fVar86);
            lVar34 = *(long *)(*local_138 + 0x338);
            lVar57 = *(long *)(lVar34 + 8);
            *(ulong *)(lVar57 + 0x1110) = CONCAT44(fVar81,fVar88);
            *(ulong *)(lVar57 + 0x1118) = CONCAT44(local_188._4_4_,fVar91);
            *(ulong *)(lVar57 + 0x1120) = CONCAT44(fVar64,fVar87);
            *(ulong *)(lVar57 + 0x1128) = CONCAT44(extraout_XMM0_Db,fVar92);
            *(undefined8 *)(lVar57 + 0x1130) = uVar65;
            *(float *)(lVar57 + 0x1138) = fVar80;
            *(float *)(lVar57 + 0x113c) = fVar83;
            *(undefined4 *)(*(long *)(lVar34 + 8) + 0x1140) = 1;
            lVar34 = *(long *)(*local_138 + 0x338);
            lVar57 = *(long *)(lVar34 + 8);
            *(ulong *)(lVar57 + 0x1358) = CONCAT44(fVar81,fVar88);
            *(ulong *)(lVar57 + 0x1360) = CONCAT44(local_188._4_4_,fVar91);
            *(ulong *)(lVar57 + 0x1368) = CONCAT44(fVar64,fVar87);
            *(ulong *)(lVar57 + 0x1370) = CONCAT44(extraout_XMM0_Db,fVar92);
            *(undefined8 *)(lVar57 + 0x1378) = uVar65;
            *(float *)(lVar57 + 0x1380) = fVar80;
            *(float *)(lVar57 + 0x1384) = fVar83;
            *(undefined4 *)(*(long *)(lVar34 + 8) + 5000) = 1;
            lVar34 = *(long *)(*local_138 + 0x338);
            lVar57 = *(long *)(lVar34 + 8);
            fVar73 = (float)local_1a8._4_4_;
            fVar63 = (float)local_1a8._4_4_;
            if (uVar50 == 0x200000) {
              auVar79._4_4_ = local_1b8._4_4_;
              auVar79._0_4_ = (float)local_1b8;
              auVar79._8_4_ = local_1b8._4_4_;
              auVar79._12_4_ = uStack_1ac;
              auVar78._8_8_ = auVar79._8_8_;
              auVar78._0_8_ = CONCAT44(local_1a8._0_4_,(float)local_1b8);
              auVar72._0_12_ = auVar78._0_12_;
              auVar72._12_4_ = local_1a8._4_4_;
              *(ulong *)(lVar57 + 0x2350) = CONCAT44(fVar81,fVar88);
              *(ulong *)(lVar57 + 0x2358) = CONCAT44(local_188._4_4_,fVar91);
              *(ulong *)(lVar57 + 0x2360) = CONCAT44(fVar64,fVar87);
              *(ulong *)(lVar57 + 0x2368) = CONCAT44(extraout_XMM0_Db,fVar92);
              *(undefined8 *)(lVar57 + 0x2370) = uVar65;
              *(float *)(lVar57 + 0x2378) = fVar80;
              *(float *)(lVar57 + 0x237c) = fVar83;
              *(undefined4 *)(*(long *)(lVar34 + 8) + 0x2380) = 1;
              lVar34 = *(long *)(*local_138 + 0x338);
              lVar57 = *(long *)(lVar34 + 8);
              *(ulong *)(lVar57 + 0x15a0) = CONCAT44(local_1e8._0_4_,local_1f8);
              *(float **)(lVar57 + 0x15a8) = local_188;
              *(undefined8 *)(lVar57 + 0x15b0) = auVar78._0_8_;
              *(ulong *)(lVar57 + 0x15b8) = CONCAT44(extraout_XMM0_Db,fVar82);
              *(undefined8 *)(lVar57 + 0x15c0) = 0;
              *(undefined4 *)(lVar57 + 0x15c8) = 0x3f800000;
              lVar57 = *(long *)(lVar34 + 8);
              uVar62 = 1;
              local_1b8 = CONCAT44(local_1b8._4_4_,(float)local_1b8);
            }
            else {
              *(undefined4 *)(lVar57 + 0x2380) = 0;
              uVar62 = 0;
            }
          }
          else {
            lVar57 = *(long *)(*(long *)(*plVar37 + 0x338) + 8);
            uVar62 = 0;
            *(undefined4 *)(lVar57 + 0x1140) = 0;
            *(undefined4 *)(lVar57 + 5000) = 0;
            *(undefined4 *)(lVar57 + 0x2380) = 0;
            lVar47 = local_158;
            lVar35 = local_150;
          }
          *(undefined4 *)(lVar57 + 0x15d0) = uVar62;
          if (local_198[-0x2482] == 0) {
            uVar50 = *(uint *)local_1d8._0_8_;
            fVar80 = 0.0;
            if ((int)uVar50 < 0) {
              fVar61 = 0.0;
              fVar74 = 0.0;
            }
            else {
              lVar34 = *(long *)(DAT_1018450c8[5] + (ulong)(uVar50 >> 4) * 8);
              lVar57 = (ulong)(uVar50 & 0xf) * 0x94a0;
              fVar76 = *(float *)(lVar34 + 0x2c0 + lVar57);
              auVar72._0_12_ = ZEXT812(0x3fcccccd);
              auVar72._12_4_ = 0;
              fVar61 = 0.0;
              fVar74 = (fVar76 * auVar72._0_4_ - *(float *)(lVar35 + 0x2c0 + lVar47) * auVar72._0_4_
                       ) + 0.0;
              if (1.0 < fVar76) {
                fVar76 = *(float *)(lVar34 + 0x9224 + lVar57);
                auVar72 = ZEXT416((uint)fVar76);
                if (-0.05 < fVar76) {
                  fVar76 = (fVar76 + 0.05) * 0.35 * *(float *)(lVar34 + 0x2f8 + lVar57);
                  auVar72 = ZEXT416((uint)fVar76);
                  fVar61 = 0.16;
                  if (fVar76 <= 0.16) {
                    fVar61 = fVar76;
                  }
                  fVar61 = fVar61 + 0.0;
                }
              }
            }
            lVar34 = (long)*(int *)(lVar35 + 0x7f8 + lVar47);
            if (-1 < lVar34) {
              lVar34 = lVar34 * 0x148;
              if ((*(byte *)(**(long **)(local_148 + -8) + 0xa5 + lVar34) & 0x40) != 0) {
                lVar34 = *(long *)(**(long **)(local_148 + -8) + 0x98 + lVar34);
                lVar57 = (long)*(int *)(lVar35 + 0x800 + lVar47) * 0x148;
                fVar80 = *(float *)(lVar35 + 0x814 + lVar47);
                fVar83 = 0.0;
                fVar75 = *(float *)(lVar34 + 0x134 + lVar57) * fVar80;
                fVar61 = fVar61 - fVar75;
                fVar74 = fVar74 - fVar80 * *(float *)(lVar34 + 0x138 + lVar57);
                fVar80 = 0.0 - *(float *)(lVar34 + 0x130 + lVar57) * fVar80;
                auVar72 = ZEXT416((uint)fVar80);
              }
            }
            lVar34 = *(long *)(*local_138 + 0x338);
            lVar57 = *(long *)(lVar34 + 0x70);
            *(float *)(lVar57 + 0x70) = fVar80;
            *(float *)(lVar57 + 0x74) = fVar61;
            *(float *)(lVar57 + 0x78) = fVar74;
            puVar1 = (ulong *)(*(long *)(lVar34 + 0x70) + 0x10);
            *puVar1 = *puVar1 | 1;
          }
          puVar36 = (uint *)local_1d8._0_8_;
        }
        else {
          puVar36 = (uint *)(lVar35 + 0x120 + lVar47);
        }
        if (-1 < (int)*puVar36) {
          FUN_100aa39d0(lVar51);
        }
        if (((DAT_101464ca8 != 1) && (*(int *)(lVar35 + 0x937c + lVar47) != 0)) &&
           ((*(int *)(lVar35 + 0x9364 + lVar47) == 2 &&
            ((*(int *)(lVar35 + 0x124 + lVar47) == -1 &&
             (lVar34 = (&DAT_101843d90)[*(int *)(lVar35 + 0x92d0 + lVar47)],
             10.0 < (float)(lVar34 - *(long *)(lVar35 + 0x92d8 + lVar47)) / 100000.0)))))) {
          fVar80 = *(float *)(lVar35 + 0x44 + lVar47);
          auVar72._0_12_ = ZEXT812(0x40200000);
          auVar72._12_4_ = 0;
          if (auVar72._0_4_ <= fVar80 - *(float *)(DAT_1018450c8 + 0x1af2)) {
            fVar61 = *(float *)(lVar35 + 0x48 + lVar47);
            fVar74 = fVar61 - *(float *)((long)DAT_1018450c8 + 0xd794);
            auVar72 = ZEXT416((uint)fVar74);
            if (((2.5 <= fVar74) &&
                (fVar80 = *(float *)(DAT_1018450c8 + 0x1af3) - fVar80,
                auVar72 = ZEXT416((uint)fVar80), 2.5 <= fVar80)) &&
               (2.5 <= *(float *)((long)DAT_1018450c8 + 0xd79c) - fVar61)) goto LAB_100941b36;
          }
          puVar3 = (undefined4 *)(lVar35 + 0x9364 + lVar47);
          *(undefined1 *)(puVar3 + -0x2c) = 1;
          *puVar3 = 3;
          *(long *)(puVar3 + -0x23) = lVar34;
          FUN_100a861cc(lVar51);
        }
LAB_100941b36:
        FUN_100aa3b7a(lVar51);
        FUN_100a844ee(lVar51);
        plVar37 = local_138;
        uVar50 = *(uint *)(lVar35 + 0x9418 + lVar47);
        if ((-1 < (int)uVar50) && (*(int *)(lVar35 + 0x34 + lVar47) == 1)) {
          auVar55 = (undefined1  [8])(lVar35 + 0x9418 + lVar47);
          lVar51 = *local_138;
          lVar34 = *(long *)(lVar51 + 0x338);
          if (*(char *)(lVar34 + 0x8c) == '\0') {
            local_178 = auVar55;
            FUN_1008e1a3c(lVar34);
            uVar50 = *(uint *)local_178;
            auVar55 = local_178;
          }
          puVar26 = DAT_1018450c8;
          auVar71._8_8_ = 0;
          auVar71._0_8_ = *(ulong *)(lVar35 + 0x941c + lVar47);
          auVar72 = divps(auVar71,_DAT_100b4c350);
          uVar65 = *(undefined8 *)(*(long *)(lVar34 + 8) + 0xb8);
          fVar75 = (float)uVar65 + auVar72._0_4_;
          fVar80 = (float)((ulong)uVar65 >> 0x20) + auVar72._4_4_;
          fVar74 = *(float *)(lVar35 + 0x9424 + lVar47) / 100.0 +
                   *(float *)(*(long *)(lVar34 + 8) + 0xc0);
          fVar84 = fVar74 * (float)*(undefined8 *)(lVar51 + 0x88) +
                   (float)*(undefined8 *)(lVar51 + 0x78) * fVar80 +
                   fVar75 * (float)*(undefined8 *)(lVar51 + 0x68);
          fVar73 = fVar74 * (float)((ulong)*(undefined8 *)(lVar51 + 0x88) >> 0x20) +
                   (float)((ulong)*(undefined8 *)(lVar51 + 0x78) >> 0x20) * fVar80 +
                   fVar75 * (float)((ulong)*(undefined8 *)(lVar51 + 0x68) >> 0x20);
          fVar83 = 0.0;
          fVar75 = *(float *)(lVar51 + 0x70) * fVar75;
          fVar76 = *(float *)(lVar51 + 0x80) * fVar80 + fVar75;
          auVar72 = ZEXT416((uint)fVar76);
          fVar80 = *(float *)(lVar51 + 0x90);
          fVar61 = *(float *)(lVar51 + 0xa0);
          lVar34 = *(long *)(DAT_1018450c8[0x1b36] + (ulong)(uVar50 >> 4) * 8);
          lVar57 = (ulong)(uVar50 & 0xf) * 0x2b8;
          *(ulong *)(lVar34 + 0x4c + lVar57) =
               CONCAT44((float)((ulong)*(undefined8 *)(lVar51 + 0x98) >> 0x20) + fVar73,
                        (float)*(undefined8 *)(lVar51 + 0x98) + fVar84);
          *(ulong *)(lVar34 + 0x54 + lVar57) = (ulong)(uint)(fVar74 * fVar80 + fVar76 + fVar61);
          lVar51 = *plVar37;
          lVar34 = *(long *)(puVar26[0x1b36] + (ulong)(*(uint *)auVar55 >> 4) * 8);
          lVar57 = (ulong)(*(uint *)auVar55 & 0xf) * 0x2b8;
          *(undefined8 *)(lVar34 + 0x44 + lVar57) = *(undefined8 *)(lVar51 + 0x90);
          *(undefined8 *)(lVar34 + 0x3c + lVar57) = *(undefined8 *)(lVar51 + 0x88);
          *(undefined8 *)(lVar34 + 0x34 + lVar57) = *(undefined8 *)(lVar51 + 0x80);
          *(undefined8 *)(lVar34 + 0x2c + lVar57) = *(undefined8 *)(lVar51 + 0x78);
          uVar65 = *(undefined8 *)(lVar51 + 0x68);
          *(undefined8 *)(lVar34 + 0x24 + lVar57) = *(undefined8 *)(lVar51 + 0x70);
          *(undefined8 *)(lVar34 + 0x1c + lVar57) = uVar65;
          lVar51 = *(long *)(puVar26[0x1b36] + (ulong)(*(uint *)auVar55 >> 4) * 8);
          lVar57 = (ulong)(*(uint *)auVar55 & 0xf) * 0x2b8;
          lVar34 = *(long *)(lVar51 + 0x268 + lVar57);
          puVar39 = local_130;
          if (lVar34 != 0) {
            uVar65 = *(undefined8 *)(lVar51 + 0x4c + lVar57);
            *(undefined8 *)(lVar34 + 0xa0) = *(undefined8 *)(lVar51 + 0x54 + lVar57);
            *(undefined8 *)(lVar34 + 0x98) = uVar65;
            lVar51 = *(long *)(puVar26[0x1b36] + (ulong)(*(uint *)auVar55 >> 4) * 8);
            lVar57 = (ulong)(*(uint *)auVar55 & 0xf) * 0x2b8;
            lVar34 = *(long *)(lVar51 + 0x268 + lVar57);
            *(undefined8 *)(lVar34 + 0x90) = *(undefined8 *)(lVar51 + 0x44 + lVar57);
            *(undefined8 *)(lVar34 + 0x88) = *(undefined8 *)(lVar51 + 0x3c + lVar57);
            *(undefined8 *)(lVar34 + 0x80) = *(undefined8 *)(lVar51 + 0x34 + lVar57);
            *(undefined8 *)(lVar34 + 0x78) = *(undefined8 *)(lVar51 + 0x2c + lVar57);
            uVar65 = *(undefined8 *)(lVar51 + 0x1c + lVar57);
            *(undefined8 *)(lVar34 + 0x70) = *(undefined8 *)(lVar51 + 0x24 + lVar57);
            *(undefined8 *)(lVar34 + 0x68) = uVar65;
            *(undefined1 *)
             (*(long *)(*(long *)(puVar26[0x1b36] + (ulong)(*(uint *)auVar55 >> 4) * 8) + 0x268 +
                       (ulong)(*(uint *)auVar55 & 0xf) * 0x2b8) + 0x171) = 1;
          }
        }
        iVar30 = *(int *)(lVar35 + 0x9380 + lVar47);
        if ((-1 < iVar30) && (*local_138 != 0)) {
          FUN_100aad6ee(iVar30,*local_138 + 0x98);
        }
        iVar30 = *(int *)(lVar35 + 0x9384 + lVar47);
        if ((-1 < iVar30) && (*local_138 != 0)) {
          FUN_100aad6ee(iVar30,*local_138 + 0x98);
        }
      }
      uVar50 = local_190 + 1;
      iVar30 = *(int *)(puVar39 + 1);
      if ((int)uVar50 < iVar30) {
        do {
          if (*(int *)(*(long *)(puVar39[5] + (ulong)(uVar50 >> 4) * 8) + 8 +
                      (ulong)(uVar50 & 0xf) * 0x94a0) != 0) break;
          uVar50 = uVar50 + 1;
        } while ((int)uVar50 < iVar30);
      }
    } while ((int)uVar50 < iVar30);
  }
  *(undefined4 *)(puVar39 + 8) = 0x27;
  iVar30 = *(int *)(puVar39 + 0x1b2a);
  if (iVar30 < 1) {
    uVar50 = 0;
  }
  else {
    uVar50 = 0;
    do {
      if (*(int *)(*(long *)(puVar39[0x1b2e] + (ulong)(uVar50 >> 4) * 8) + 8 +
                  (ulong)(uVar50 & 0xf) * 0x38) != 0) break;
      uVar50 = uVar50 + 1;
    } while ((int)uVar50 < iVar30);
  }
  if ((int)uVar50 < iVar30) {
    do {
      lVar35 = *(long *)(puVar39[0x1b2e] + (ulong)(uVar50 >> 4) * 8);
      lVar47 = (ulong)(uVar50 & 0xf) * 0x38;
      fVar64 = *(float *)(lVar35 + 0x30 + lVar47);
      if (((fVar64 == 0.0) && (!NAN(fVar64))) ||
         (fVar75 = (float)((&DAT_101843d90)[*(int *)(lVar35 + 0x20 + lVar47)] -
                          *(long *)(lVar35 + 0x28 + lVar47)) / 100000.0, fVar64 < fVar75)) {
        if (*(char *)(lVar35 + 0x34 + lVar47) == '\0') {
          plVar37 = (long *)(lVar35 + 0x18 + lVar47);
          uVar62 = 0;
          if (*(char *)((long)plVar37 + 0x1d) == '\0') {
            uVar62 = 0xff000000;
          }
          local_118 = (undefined *)CONCAT44(local_118._4_4_,uVar62);
          (**(code **)(*(long *)*plVar37 + 0xe0))((long *)*plVar37,&local_118);
        }
        else {
          plVar37 = (long *)(lVar35 + 0x18 + lVar47);
          FUN_100a479f6(*DAT_1018450c8,*(undefined4 *)(*plVar37 + 0x10));
        }
        *plVar37 = 0;
        puVar39 = DAT_1018450c8;
        uVar46 = *(uint *)(lVar35 + 0xc + lVar47);
        local_118 = (undefined *)CONCAT44(local_118._4_4_,uVar46);
        *(undefined4 *)
         (*(long *)(DAT_1018450c8[0x1b2e] + (ulong)(uVar46 >> 4) * 8) + 8 +
         (ulong)(uVar46 & 0xf) * 0x38) = 0;
        puVar36 = (uint *)puVar39[0x1b2c];
        if (puVar36 == (uint *)puVar39[0x1b2d]) {
          FUN_1008e56ae(puVar39 + 0x1b2b,&local_118);
        }
        else {
          *puVar36 = uVar46;
          puVar39[0x1b2c] = puVar36 + 1;
        }
        if (*(int *)(puVar39 + 0x1b2a) + -1 == (uint)local_118) {
          *(undefined4 *)(puVar39 + 0x1b2a) = 0;
          if (0 < (int)*(uint *)((long)puVar39 + 0xd954)) {
            uVar46 = *(uint *)((long)puVar39 + 0xd954);
            do {
              uVar33 = uVar46 - 1;
              if (*(int *)(*(long *)(puVar39[0x1b2e] + (ulong)(uVar33 >> 4) * 8) + 8 +
                          (ulong)(uVar33 & 0xf) * 0x38) != 0) {
                *(uint *)(puVar39 + 0x1b2a) = uVar46;
                break;
              }
              bVar60 = 1 < (int)uVar46;
              uVar46 = uVar33;
            } while (bVar60);
          }
        }
        puVar39 = local_130;
      }
      else {
        fVar75 = 1.0 - fVar75 / fVar64;
        fVar64 = 0.0;
        if ((0.0 <= fVar75) && (fVar64 = fVar75, 1.0 < fVar75)) {
          fVar64 = 1.0;
        }
        if (*(char *)(lVar35 + 0x35 + lVar47) == '\0') {
          fVar64 = 1.0 - fVar64;
        }
        plVar37 = *(long **)(lVar35 + 0x18 + lVar47);
        local_138 = (long *)CONCAT44(local_138._4_4_,fVar64);
        local_118 = (undefined *)CONCAT44(local_118._4_4_,(int)(long)(fVar64 * 255.0) << 0x18);
        (**(code **)(*plVar37 + 0xe0))(plVar37,&local_118);
        lVar35 = *(long *)(lVar35 + 0x18 + lVar47);
        if ((*(long **)(lVar35 + 0x110) != *(long **)(lVar35 + 0x108)) &&
           (lVar47 = **(long **)(lVar35 + 0x108), plVar37 = *(long **)(lVar47 + 0x48),
           *(long **)(lVar47 + 0x50) != plVar37)) {
          lVar47 = *plVar37;
          puVar36 = (uint *)(*(long *)(lVar47 + 0x150) + 0xb0);
          *puVar36 = *puVar36 | 0x700;
          *(undefined1 *)(lVar47 + 0x3c9) = 0;
        }
        *(float *)(lVar35 + 0x308) = local_138._0_4_;
      }
      uVar50 = uVar50 + 1;
      iVar30 = *(int *)(puVar39 + 0x1b2a);
      if ((int)uVar50 < iVar30) {
        do {
          if (*(int *)(*(long *)(puVar39[0x1b2e] + (ulong)(uVar50 >> 4) * 8) + 8 +
                      (ulong)(uVar50 & 0xf) * 0x38) != 0) break;
          uVar50 = uVar50 + 1;
        } while ((int)uVar50 < iVar30);
      }
    } while ((int)uVar50 < iVar30);
  }
  puVar26 = local_130;
  plVar45 = (long *)puVar39[0x1b27];
  plVar37 = (long *)puVar39[0x1b28];
  if (plVar45 < plVar37) {
    local_138 = local_130 + 0x1b2a;
    plVar53 = plVar45;
    plVar56 = plVar45;
    do {
      plVar21 = (long *)*plVar56;
      lVar35 = plVar21[0x35];
      plVar49 = plVar45;
      if ((((lVar35 == 0) || (*(char *)(lVar35 + 0x171) == '\0')) ||
          (plVar49 = plVar53, *(char *)(lVar35 + 0x172) != '\0')) &&
         ((ulong)((long)plVar37 - (long)plVar49 >> 3) <= (ulong)(long)DAT_101465180)) {
        plVar56 = plVar56 + 1;
      }
      else {
        uVar50 = FUN_100a3a5a4((int *)local_138);
        lVar35 = *(long *)(puVar26[0x1b2e] + (ulong)(uVar50 >> 4) * 8);
        lVar47 = (ulong)(uVar50 & 0xf) * 0x38;
        (**(code **)(*(long *)(lVar35 + lVar47) + 0x10))(lVar35 + lVar47);
        *(long **)(*(long *)(puVar26[0x1b2e] + (ulong)(uVar50 >> 4) * 8) + 0x18 + lVar47) = plVar21;
        *(undefined4 *)(plVar21 + 3) = 0;
        (**(code **)(*plVar21 + 0xa8))(plVar21,0);
        sVar48 = puVar26[0x1b28] - (long)(plVar56 + 1);
        lVar35 = (long)sVar48 >> 3;
        if (lVar35 != 0) {
          _memmove(plVar56,plVar56 + 1,sVar48);
        }
        plVar37 = plVar56 + lVar35;
        local_130[0x1b28] = plVar37;
        plVar21[0x35] = 0;
        plVar45 = (long *)local_130[0x1b27];
        plVar49 = plVar45;
        plVar56 = plVar45;
      }
      plVar53 = plVar49;
    } while (plVar56 < plVar37);
  }
  puVar39 = local_130;
  FUN_100942a38(local_130);
  fVar64 = local_13c * 0.04 + *(float *)(puVar39 + 0x1b01);
  if (100.0 < fVar64) {
    fVar64 = (float)_fmodf();
  }
  *(float *)(puVar39 + 0x1b01) = fVar64;
  if (puVar39[0x1b00] != 0) {
    *(float *)(puVar39[0x1b00] + 0x360) = fVar64;
    *(undefined4 *)(puVar39[0x1b00] + 0x370) = *(undefined4 *)(puVar39 + 0x1b01);
    *(float *)(puVar39[0x1b00] + 0x16c) = ((float)(DAT_101843da0 % 1000000000) / 100000.0) * 0.75;
  }
  *(undefined4 *)(puVar39 + 8) = 0x28;
  if (DAT_101464ca8 != 1) {
    FUN_100942ba4(puVar39);
  }
  FUN_100a45ed0(*puVar39);
  *(undefined4 *)(puVar39 + 8) = 0x29;
  if (DAT_101464ca8 != 1) {
    FUN_100943dd8(puVar39);
  }
  *(undefined4 *)(puVar39 + 8) = 0x2a;
  uVar50 = *(uint *)(puVar39 + 0x1a);
  if ((-1 < (int)uVar50) && ((int)uVar50 < *(int *)((long)puVar39 + 0xc))) {
    lVar35 = *(long *)(puVar39[5] + (ulong)(uVar50 >> 4) * 8);
    lVar47 = (ulong)(uVar50 & 0xf) * 0x94a0;
    if (*(int *)(lVar35 + 8 + lVar47) != 0) {
      cVar29 = FUN_100aaa05a(lVar35 + lVar47);
      if (cVar29 != '\0') goto LAB_1009423dd;
    }
    lVar35 = *(long *)(puVar39[5] + (ulong)(uVar50 >> 4) * 8);
    lVar47 = (ulong)(uVar50 & 0xf) * 0x94a0;
    if (*(int *)(lVar35 + 8 + lVar47) != 0) {
      FUN_100aa8834(lVar35 + lVar47);
    }
  }
  if (DAT_101464ca8 != 0) {
    puVar39[0xa77a] = 0;
    puVar39[0xb37b] = 0;
    *(undefined4 *)(puVar39 + 0x1a) = 0xffffffff;
  }
  puVar39[0xa77a] = 0;
  puVar39[0xb37b] = 0;
LAB_1009423dd:
  *(int *)((long)puVar39 + 0xd7a4) = *(int *)((long)puVar39 + 0xd7a4) + 1;
  *(undefined4 *)(puVar39 + 8) = 0x2b;
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
code_r0x000100940234:
  uVar59 = uVar59 + 1;
  if ((ulong)(lVar41 >> 3) <= uVar59) goto LAB_1009402a1;
  goto LAB_10094022a;
}

