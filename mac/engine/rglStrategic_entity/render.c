// rglStrategic_entity::render(rglRender_context*, rglRender_prerequisites&)  macOS 0x100a67c4a

void FUN_100a67c4a(long param_1,long param_2,undefined8 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  undefined8 uVar10;
  void *pvVar11;
  long *plVar12;
  ulong uVar13;
  int *piVar14;
  undefined8 *puVar15;
  float *pfVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  float *pfVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_101a0 [16];
  undefined8 uStack_10190;
  undefined8 uStack_10188;
  undefined **ppuStack_10180;
  undefined4 uStack_10178;
  undefined4 uStack_10174;
  undefined4 uStack_10170;
  undefined4 uStack_1016c;
  undefined8 uStack_10168;
  undefined4 uStack_10160;
  undefined4 uStack_1015c;
  undefined8 uStack_10158;
  undefined8 uStack_10150;
  ulong uStack_10148;
  undefined8 uStack_10140;
  ulong uStack_10138;
  undefined8 uStack_10130;
  ulong uStack_10128;
  undefined8 uStack_10120;
  ulong uStack_10118;
  float fStack_100f0;
  undefined8 uStack_100e8;
  ulong uStack_100e0;
  float fStack_100d8;
  float fStack_100d4;
  float fStack_100d0;
  float fStack_100c8;
  float fStack_100c4;
  float fStack_100c0;
  float fStack_100b8;
  float fStack_100b4;
  float fStack_100b0;
  float fStack_100a8;
  undefined8 uStack_100a4;
  undefined1 auStack_10098 [16];
  int iStack_10084;
  float fStack_10080;
  float fStack_1007c;
  float afStack_10078 [2];
  undefined8 uStack_10070;
  float fStack_10068;
  float fStack_10064;
  float fStack_10060;
  float fStack_10058;
  float fStack_10054;
  float fStack_10050;
  float fStack_10048;
  float fStack_10044;
  float fStack_10040;
  ulong uStack_10038;
  undefined4 uStack_10030;
  undefined8 uStack_10028;
  undefined4 uStack_10020;
  undefined8 uStack_10018;
  undefined4 uStack_10010;
  undefined8 uStack_10008;
  undefined4 local_10000;
  undefined **local_ff70;
  undefined8 local_ff68;
  undefined8 local_ff60;
  undefined8 local_ff58;
  undefined8 local_ff50;
  undefined8 local_ff48;
  undefined8 local_ff40;
  ulong local_ff38;
  float local_ff30;
  float local_ff2c;
  float local_ff28;
  float local_ff24;
  undefined4 local_ff20;
  float local_ff1c;
  
  lVar4 = *(long *)PTR____stack_chk_guard_100c10798;
  if (*(char *)(param_1 + 0x170) != '\0') {
    if (*(long *)(param_1 + 0x338) != 0) {
      FUN_10090c9bc(*(long *)(param_1 + 0x338),param_2,param_1 + 0x68,param_1 + 0x174);
    }
    FUN_10090a5e6(param_1,param_2,param_3);
    if ((((*(byte *)(param_2 + 0x244) & 1) != 0) && ((*(uint *)(param_1 + 0x178) & 3) != 0)) &&
       (DAT_10146516c != 0)) {
      lVar17 = *(long *)(param_1 + 8);
      uVar13 = *(long *)(lVar17 + 0x148) - *(long *)(lVar17 + 0x140) >> 3;
      if (uVar13 != 0) {
        uVar18 = 0;
LAB_100a67d3e:
        piVar14 = *(int **)(*(long *)(lVar17 + 0x140) + uVar18 * 8);
        if ((*piVar14 != 2) || (uVar1 = piVar14[0x1b], (uVar1 & 1) != 0)) goto LAB_100a67d50;
        if ((uVar1 & 2) == 0) {
          fVar29 = *(float *)(param_1 + 0x19c) * *(float *)(param_1 + 0x308);
          fVar28 = *(float *)(param_1 + 0x308) * *(float *)(param_1 + 0x1a0);
          if ((0.05 < fVar29) || (0.05 < fVar28)) {
            fVar27 = *(float *)(param_2 + 0x1b4) - *(float *)(param_1 + 0x9c);
            fVar24 = *(float *)(param_2 + 0x1b0) - *(float *)(param_1 + 0x98);
            fVar26 = *(float *)(param_2 + 0x1b8) - *(float *)(param_1 + 0xa0);
            if (fVar26 * fVar26 + fVar27 * fVar27 + fVar24 * fVar24 < *(float *)(lVar17 + 0xdc)) {
              fVar24 = *(float *)(param_1 + 0x9c) - *(float *)(param_1 + 0x2e4);
              fVar26 = *(float *)(param_1 + 0x98) - *(float *)(param_1 + 0x2e0);
              fVar22 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x2e8);
              fVar27 = *(float *)(param_1 + 0xd0) * 0.2;
              uVar13 = (ulong)(uint)fVar27;
              fStack_10080 = fVar29;
              fStack_1007c = fVar28;
              if (fVar27 < SQRT(fVar22 * fVar22 + fVar24 * fVar24 + fVar26 * fVar26)) {
                FUN_10090c784(param_1,&fStack_100d8,auStack_101a0);
                auStack_10098 = ZEXT416(*(uint *)(param_1 + 0xd0));
                uStack_10178 = 0xffffffff;
                uStack_10174 = 8;
                uStack_10170 = 0xffffffff;
                uStack_1016c = 100000000;
                uStack_10168 = 0xfa0a1f0005f5e100;
                uStack_10160 = 0xfa0a1f00;
                uStack_10140 = 0;
                uStack_10138 = uStack_10138 & 0xffffffff00000000;
                uStack_10148 = uStack_10148 & 0xffffffff00000000;
                uStack_10150 = 0;
                uStack_10158 = 0;
                ppuStack_10180 = &PTR_FUN_1012c2418;
                uStack_10130 = FUN_1008e15d6(param_1 + 0x68,param_1 + 0xf4);
                fVar28 = (float)auStack_10098._0_4_ * 3.0;
                uStack_10120 = CONCAT44((float)((ulong)uStack_10130 >> 0x20) - fVar28 * fStack_100b4
                                        ,(float)uStack_10130 - fVar28 * fStack_100b8);
                fStack_100f0 = *(float *)(param_1 + 0xd0) * 1.1;
                uVar18 = CONCAT44((int)(uVar13 >> 0x20),(float)uVar13 - fVar28 * fStack_100b0);
                uStack_10128 = uVar13;
                uStack_10118 = uVar18;
                (*(code *)ppuStack_10180[0xf])();
                uStack_10150 = (*(code *)ppuStack_10180[0xd])();
                uVar13 = CONCAT44((int)(uVar18 >> 0x20),(float)uVar18 + -0.1);
                uStack_100e8 = CONCAT44((float)((ulong)uStack_10150 >> 0x20) + -0.1,
                                        (float)uStack_10150 + -0.1);
                uStack_10148 = uVar18;
                uStack_100e0 = uVar13;
                uStack_10140 = (*(code *)ppuStack_10180[0xe])();
                uStack_10188 = CONCAT44((int)(uVar13 >> 0x20),(float)uVar13 + 0.1);
                uStack_10190 = CONCAT44((float)((ulong)uStack_10140 >> 0x20) + 0.1,
                                        (float)uStack_10140 + 0.1);
                uStack_10138 = uVar13;
                FUN_100a3d8f0(*(undefined8 *)(param_1 + 8),&uStack_100e8,&uStack_10190,0x1200104,
                              &uStack_10038,&iStack_10084);
                *(undefined4 *)(param_1 + 0x2dc) = 0;
                fVar28 = fStack_1007c;
                fVar29 = fStack_10080;
                if (0 < iStack_10084) {
                  lVar17 = 0;
                  do {
                    lVar7 = (long)*(int *)((&uStack_10038)[lVar17] + 8);
                    if (-1 < lVar7) {
                      lVar19 = *(long *)(*(long *)(*(long *)(param_1 + 8) + 0x130) + 0x18);
                      lVar7 = lVar7 * 0x90;
                      lVar5 = *(long *)(lVar19 + 0x88 + lVar7);
                      if ((*(byte *)(lVar5 + 0xe) & 0x86) == 0) {
                        pfVar8 = (float *)(lVar19 + 0x54 + lVar7);
                        pfVar20 = (float *)(lVar19 + 0x58 + lVar7);
                        pfVar9 = (float *)(lVar19 + 0x5c + lVar7);
                      }
                      else {
                        pfVar8 = (float *)(lVar5 + 0xd0);
                        pfVar20 = (float *)(lVar5 + 0xd4);
                        pfVar9 = (float *)(lVar5 + 0xd8);
                      }
                      if ((-(*pfVar20 * fStack_100b4) - *pfVar8 * fStack_100b8) -
                          *pfVar9 * fStack_100b0 < 0.0) {
                        auStack_10098._0_8_ = lVar19;
                        afStack_10078[0] = 0.0;
                        FUN_100aab7c6(&ppuStack_10180,(&uStack_10038)[lVar17],0,0,afStack_10078);
                        fVar28 = fStack_1007c;
                        fVar29 = fStack_10080;
                        if (afStack_10078[0] != 0.0) {
                          iVar6 = *(int *)(auStack_10098._0_8_ + lVar7);
                          lVar19 = (long)iVar6;
                          if (0 < lVar19) {
                            uVar1 = *(uint *)(*(long *)(auStack_10098._0_8_ + 0x88 + lVar7) + 0xc);
                            fVar24 = 0.5 / *(float *)(param_1 + 0xd0);
                            pfVar20 = (float *)(lVar5 + 0x50);
                            piVar14 = (int *)(auStack_10098._0_8_ + 4 + lVar7);
                            pfVar8 = (float *)&uStack_10070;
                            do {
                              if ((uVar1 & 0x860000) == 0) {
                                lVar7 = **(long **)(*(long *)(param_1 + 8) + 0x130);
                                pfVar16 = (float *)(lVar7 + (long)*piVar14 * 0x24);
                                pfVar9 = (float *)(lVar7 + 4 + (long)*piVar14 * 0x24);
                              }
                              else {
                                pfVar9 = pfVar20 + 1;
                                pfVar16 = pfVar20;
                              }
                              fVar27 = (float)*(undefined8 *)pfVar9 - (float)uStack_100a4;
                              fVar23 = (float)((ulong)*(undefined8 *)pfVar9 >> 0x20) -
                                       (float)((ulong)uStack_100a4 >> 0x20);
                              fVar26 = *pfVar16 - fStack_100a8;
                              fVar25 = fVar23 * fStack_100d0 +
                                       fVar27 * fStack_100d4 + fVar26 * fStack_100d8;
                              fVar22 = fVar23 * fStack_100b0 +
                                       fVar26 * fStack_100b8 + fVar27 * fStack_100b4;
                              *(ulong *)(pfVar8 + -2) =
                                   CONCAT44(fVar23 * fStack_100c0 +
                                            fVar27 * fStack_100c4 + fVar26 * fStack_100c8,fVar25);
                              *(ulong *)pfVar8 = CONCAT44(fVar23 * fStack_100b0,fVar22);
                              pfVar8[-2] = fVar25 * fVar24;
                              pfVar8[-1] = pfVar8[-1] * fVar24;
                              *pfVar8 = fVar22 * fVar24;
                              pfVar20 = pfVar20 + 4;
                              piVar14 = piVar14 + 1;
                              pfVar8 = pfVar8 + 4;
                              lVar19 = lVar19 + -1;
                            } while (lVar19 != 0);
                          }
                          if (((((((((float)uStack_10070 <= -0.5) || (fStack_10060 <= -0.5)) ||
                                  (fStack_10050 <= -0.5)) ||
                                 ((iVar6 == 4 && (fStack_10040 <= -0.5)))) &&
                                ((((float)uStack_10070 - afStack_10078[0] <= -0.5 ||
                                  ((fStack_10060 - fStack_10068 <= -0.5 ||
                                   (fStack_10050 - fStack_10058 <= -0.5)))) ||
                                 ((iVar6 == 4 && (fStack_10040 - fStack_10048 <= -0.5)))))) &&
                               ((((afStack_10078[0] + (float)uStack_10070 <= -0.5 ||
                                  (fStack_10068 + fStack_10060 <= -0.5)) ||
                                 (fStack_10058 + fStack_10050 <= -0.5)) ||
                                ((iVar6 == 4 && (fStack_10040 + fStack_10048 <= -0.5)))))) &&
                              ((((float)uStack_10070 - afStack_10078[1] <= -0.5 ||
                                ((fStack_10060 - fStack_10064 <= -0.5 ||
                                 (fStack_10050 - fStack_10054 <= -0.5)))) ||
                               ((iVar6 == 4 && (fStack_10040 - fStack_10044 <= -0.5)))))) &&
                             (((((float)uStack_10070 + afStack_10078[1] <= -0.5 ||
                                (fStack_10060 + fStack_10064 <= -0.5)) ||
                               (fStack_10050 + fStack_10054 <= -0.5)) ||
                              ((iVar6 == 4 && (fStack_10040 + fStack_10044 <= -0.5)))))) {
                            *(undefined4 *)(param_1 + 0x1dc + (long)*(int *)(param_1 + 0x2dc) * 4) =
                                 *(undefined4 *)((&uStack_10038)[lVar17] + 8);
                            *(int *)(param_1 + 0x2dc) = *(int *)(param_1 + 0x2dc) + 1;
                          }
                        }
                      }
                    }
                    lVar17 = lVar17 + 1;
                  } while ((lVar17 < iStack_10084) && (*(int *)(param_1 + 0x2dc) < 0x40));
                }
                *(undefined8 *)(param_1 + 0x2e8) = *(undefined8 *)(param_1 + 0xa0);
                *(undefined8 *)(param_1 + 0x2e0) = *(undefined8 *)(param_1 + 0x98);
              }
              if (-0.0001 <=
                  (float)((&DAT_101843d90)[*(int *)(param_1 + 0x1b8)] - *(long *)(param_1 + 0x1c0))
                  / 100000.0) {
                if (0.05 < fVar29) {
                  FUN_100a690d4(param_1,param_1 + 0x160,1);
                  fVar28 = fStack_1007c;
                  fVar29 = fStack_10080;
                }
                if (0.05 < fVar28) {
                  FUN_100a690d4(param_1,param_1 + 0x168,0);
                  uVar10 = FUN_100a698d4();
                  *(undefined8 *)(*(long *)(param_1 + 0x168) + 0x150) = uVar10;
                  fVar28 = fStack_1007c;
                  fVar29 = fStack_10080;
                }
              }
              if (0.05 < fVar29) {
                if (((*(byte *)(param_1 + 0x178) & 2) != 0) &&
                   (-0.0001 <=
                    (float)((&DAT_101843d90)[*(int *)(param_1 + 0x1c8)] - *(long *)(param_1 + 0x1d0)
                           ) / 100000.0)) {
                  DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
                  *(long *)(param_1 + 0x1d0) =
                       (&DAT_101843d90)[*(int *)(param_1 + 0x1c8)] -
                       (long)(int)((((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / -15817.0)
                                    * 0.01 + -1.0 / (*(float *)(param_1 + 0x198) * 25.0)) * 100000.0
                                  );
                  lVar17 = *(long *)(param_1 + 0x2f0);
                  if (lVar17 == 0) {
                    lVar17 = FUN_100a5d5c0(0x100,0x100,0x1c,0);
                    *(long *)(param_1 + 0x2f0) = lVar17;
                    if (lVar17 != 0) {
                      FUN_100ab186c(lVar17 + 0xb8,"shadow_shader");
                      lVar17 = *(long *)(param_1 + 0x2f0);
                      uVar10 = FUN_100a5c042(lVar17 + 0xb8);
                      *(undefined8 *)(lVar17 + 0x168) = uVar10;
                      lVar17 = *(long *)(param_1 + 0x2f0);
                      *(undefined4 *)(lVar17 + 0xb0) = 0x108;
                      lVar7 = *(long *)(lVar17 + 0x170);
                      *(undefined4 *)(lVar7 + 0xb8) = 0x20300000;
                      goto LAB_100a68640;
                    }
LAB_100a686d6:
                    uVar10 = *(undefined8 *)(param_1 + 0x160);
LAB_100a68936:
                    lVar17 = FUN_100a698d4();
                  }
                  else {
                    lVar7 = *(long *)(lVar17 + 0x170);
LAB_100a68640:
                    if (*(char *)(lVar7 + 0xac) == '\0') {
                      FUN_100906406();
                      lVar17 = *(long *)(param_1 + 0x2f0);
                    }
                    if (lVar17 == 0) goto LAB_100a686d6;
                    if (*(long *)(param_1 + 0x2f8) == 0) {
                      pvVar11 = operator_new(800);
                      FUN_100907a20(pvVar11);
                      *(void **)(param_1 + 0x2f8) = pvVar11;
                      *(undefined4 *)((long)pvVar11 + 0x244) = 0x2000;
                      bVar21 = DAT_102822d78 != '\x01';
                      if (bVar21) {
                        *(undefined8 *)((long)pvVar11 + 0x80) = 0x100000001;
                        lVar17 = *(long *)(*(long *)(param_1 + 0x2f0) + 0x170);
                        iVar6 = *(int *)(lVar17 + 0xc0);
                        *(int *)((long)pvVar11 + 0x88) = iVar6 + -2;
                        iVar3 = *(int *)(lVar17 + 0xc4);
                        *(int *)((long)pvVar11 + 0x8c) = iVar3 + -2;
                        *(undefined8 *)((long)pvVar11 + 0x9c) = 0;
                        *(int *)((long)pvVar11 + 0xa4) = iVar6;
                        *(int *)((long)pvVar11 + 0xa8) = iVar3;
                        *(undefined8 *)((long)pvVar11 + 0xac) = 0x3f80000000000000;
                      }
                      else {
                        *(undefined8 *)((long)pvVar11 + 0x80) = 0;
                        lVar17 = *(long *)(*(long *)(param_1 + 0x2f0) + 0x170);
                        *(undefined4 *)((long)pvVar11 + 0x88) = *(undefined4 *)(lVar17 + 0xc0);
                        uVar2 = *(undefined4 *)(lVar17 + 0xc4);
                        *(undefined4 *)((long)pvVar11 + 0x8c) = uVar2;
                        *(undefined4 *)((long)pvVar11 + 0x98) = uVar2;
                      }
                      *(bool *)((long)pvVar11 + 0x241) = bVar21;
                      *(undefined8 *)((long)pvVar11 + 0x90) = 0x3f80000000000000;
                      *(undefined4 *)((long)pvVar11 + 0x1e4) = 1;
                      *(undefined8 *)((long)pvVar11 + 0x21c) = 0x8301;
                    }
                    FUN_1009085b0(&uStack_10038);
                    local_ff2c = *(float *)(param_1 + 0xd0);
                    local_ff30 = -local_ff2c;
                    local_ff1c = local_ff2c * 5.0;
                    uStack_10038 = uStack_10038 & 0xffffffffffffff00;
                    local_ff20 = 0x3c23d70a;
                    local_ff28 = local_ff2c;
                    local_ff24 = local_ff30;
                    FUN_100907c2e(&uStack_10038);
                    FUN_10090c784(param_1,&ppuStack_10180,&fStack_100d8);
                    local_ff38 = uStack_10148;
                    local_ff40 = uStack_10150;
                    local_ff48 = uStack_10158;
                    local_ff50 = CONCAT44(uStack_1015c,uStack_10160);
                    local_ff58 = uStack_10168;
                    local_ff60 = CONCAT44(uStack_1016c,uStack_10170);
                    local_ff68 = CONCAT44(uStack_10174,uStack_10178);
                    local_ff70 = ppuStack_10180;
                    FUN_100907c2e(&uStack_10038);
                    _memcpy((void *)(*(long *)(param_1 + 0x2f8) + 0xb8),&uStack_10038,0x128);
                    lVar17 = *(long *)(param_1 + 0x2f8);
                    *(undefined8 *)(lVar17 + 0x38) =
                         *(undefined8 *)(*(long *)(param_1 + 0x2f0) + 0x170);
                    if (*(long *)(param_1 + 0x338) != 0) {
                      FUN_10090c9bc(*(long *)(param_1 + 0x338),lVar17,param_1 + 0x68,param_1 + 0x174
                                   );
                      lVar17 = *(long *)(param_1 + 0x2f8);
                    }
                    afStack_10078[0] = (float)((uint)afStack_10078[0] & 0xffffff00);
                    FUN_10090a5e6(param_1,lVar17);
                    if ((((-1 < *(int *)(param_1 + 0x30c)) &&
                         (plVar12 = (long *)FUN_10090cc2a(*(undefined8 *)(param_1 + 8)),
                         plVar12 != (long *)0x0)) &&
                        (iVar6 = (**(code **)(*plVar12 + 0x10))(plVar12), iVar6 == 9)) &&
                       (plVar12[0x67] != 0)) {
                      FUN_10090c9bc(plVar12[0x67],*(undefined8 *)(param_1 + 0x2f8),plVar12 + 0xd,
                                    param_1 + 0x174);
                    }
                    uVar10 = *(undefined8 *)(param_1 + 0x160);
                    lVar17 = *(long *)(param_1 + 0x2f0);
                    if (lVar17 == 0) goto LAB_100a68936;
                  }
                  FUN_1008d7250(uVar10,lVar17);
                }
                uStack_10038 = 0x3f800000;
                uStack_10030 = 0;
                uStack_10028 = 0x3f80000000000000;
                uStack_10020 = 0;
                uStack_10018 = 0;
                uStack_10010 = 0x3f800000;
                uStack_10008 = 0;
                local_10000 = 0;
                FUN_100ab5618(*(undefined8 *)(param_1 + 0x160),param_2);
                *(undefined4 *)(param_1 + 0x1d8) = 1;
                fVar28 = fStack_1007c;
              }
              if (0.05 < fVar28) {
                uStack_10038 = 0x3f800000;
                uStack_10030 = 0;
                uStack_10028 = 0x3f80000000000000;
                uStack_10020 = 0;
                uStack_10018 = 0;
                uStack_10010 = 0x3f800000;
                uStack_10008 = 0;
                local_10000 = 0;
                FUN_100ab5618(*(undefined8 *)(param_1 + 0x168),param_2);
              }
              piVar14 = (int *)(*(long *)(param_1 + 8) + 0xd8);
              *piVar14 = *piVar14 + 1;
            }
          }
        }
      }
    }
LAB_100a67cb6:
    for (puVar15 = *(undefined8 **)(param_1 + 0x318); puVar15 != *(undefined8 **)(param_1 + 800);
        puVar15 = puVar15 + 1) {
      FUN_100a6478c(*puVar15,*(undefined8 *)(param_2 + 0x270));
    }
    *(int *)(param_1 + 0x330) = *(int *)(param_1 + 0x330) + 1;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar4) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
LAB_100a67d50:
  uVar18 = uVar18 + 1;
  if (uVar13 <= uVar18) goto LAB_100a67cb6;
  goto LAB_100a67d3e;
}

