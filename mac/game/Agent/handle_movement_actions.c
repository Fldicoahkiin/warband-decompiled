// Agent::handle_movement_actions(float const&, bool const&)  macOS 0x100a88fa6

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a88fa6(long param_1,float *param_2,char *param_3)

{
  float *pfVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  int *piVar18;
  byte bVar19;
  uint uVar20;
  long lVar21;
  undefined4 *puVar22;
  uint uVar23;
  int *piVar24;
  ulong uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [12];
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auVar37 [12];
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar42;
  undefined1 auVar41 [16];
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 local_875;
  int local_874;
  undefined8 local_870;
  undefined2 local_868;
  undefined4 local_864;
  undefined8 local_664;
  undefined8 local_65c;
  undefined4 local_654;
  undefined8 local_650;
  undefined8 local_648;
  undefined4 local_640;
  undefined4 local_63c;
  undefined8 local_43c;
  undefined8 local_434;
  undefined4 local_42c;
  undefined8 local_428;
  void *local_60;
  undefined4 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *(float *)(param_1 + 0x9238) = (*param_2 * -5.0 + 1.0) * *(float *)(param_1 + 0x9238);
  fVar32 = *(float *)(param_1 + 0x2a0) * -0.2 * *param_2 + *(float *)(param_1 + 0x2a4);
  *(float *)(param_1 + 0x2a4) = fVar32;
  fVar32 = (*param_2 * -4.0 + 1.0) * fVar32 * 0.9;
  *(float *)(param_1 + 0x2a4) = fVar32;
  *(float *)(param_1 + 0x2a0) = fVar32 + *(float *)(param_1 + 0x2a0);
  if (*param_3 == '\0') {
    if (*(int *)(param_1 + 0x2c) != 1) {
      if ((*(ushort *)(param_1 + 0x83c) & 0xfff) == 0) {
        local_648 = CONCAT44(local_648._4_4_,1);
        local_870 = CONCAT44(local_870._4_4_,0xfeffffff);
        FUN_100a764e6(param_1);
      }
      goto LAB_100a89061;
    }
LAB_100a8908e:
    if (0x21 < (*(uint *)(param_1 + 0x80c) & 0xffe)) {
LAB_100a8909f:
      *(undefined8 *)(param_1 + 0x2f4) = 0;
      goto LAB_100a8b241;
    }
LAB_100a890af:
    bVar8 = false;
  }
  else {
LAB_100a89061:
    if (*(int *)(param_1 + 0x2c) == 1) goto LAB_100a8908e;
    if (*(int *)(param_1 + 0x2c) != 0) goto LAB_100a890af;
    bVar8 = true;
    if (0x20 < (*(uint *)(param_1 + 0x80c) & 0xfff)) goto LAB_100a8909f;
  }
  fVar32 = 1.0;
  if (((*(byte *)(param_1 + 0x134) & 1) != 0) &&
     (0.0 <= (float)((&DAT_101843d90)[*(int *)(param_1 + 0x140)] - *(long *)(param_1 + 0x148)) /
             100000.0)) {
    *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
    if (!bVar8) {
      if (*(float *)(DAT_1018450c8 + 0xd7a0) <= *(float *)(param_1 + 0x4c)) {
        fVar32 = *(float *)(&DAT_100b4d6f0 + (ulong)(*(int *)(DAT_1018450c8 + 0xd8cc) == 1) * 4);
        fVar27 = (float)_fmodf((float)DAT_101843d98 / 100000.0);
        fVar26 = fVar32 * 0.9;
        fVar32 = (float)(-(uint)(20.0 <= fVar27) & (uint)fVar26 |
                        ~-(uint)(20.0 <= fVar27) &
                        (-(uint)(fVar27 < 4.0) & (uint)fVar26 |
                        ~-(uint)(fVar27 < 4.0) & (uint)fVar32));
      }
      else {
        fVar32 = (*(float *)(DAT_1018450c8 + 0xd7a0) - *(float *)(param_1 + 0x4c)) * -0.6 + 1.0;
        auVar37 = ZEXT812(0x3e99999a);
        if (auVar37._0_4_ <= fVar32) {
          auVar37._4_8_ = auVar37._4_8_;
          auVar37._0_4_ = fVar32;
        }
        fVar32 = auVar37._0_4_;
      }
    }
    lVar21 = *(long *)(param_1 + 0x370);
    if (DAT_101464ca8 == 1) {
      uVar12 = *(uint *)(DAT_1018450c8 + 0xd0);
      if (uVar12 == *(uint *)(param_1 + 0xc)) goto LAB_100a89237;
      if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(DAT_1018450c8 + 0xc))) {
        lVar16 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8);
        lVar15 = (ulong)(uVar12 & 0xf) * 0x94a0;
        if ((*(int *)(lVar16 + 8 + lVar15) != 0) &&
           (*(uint *)(lVar16 + 0x120 + lVar15) == *(uint *)(param_1 + 0xc))) goto LAB_100a89237;
      }
      if (bVar8) goto LAB_100a89310;
    }
    else {
LAB_100a89237:
      *(undefined4 *)(param_1 + 0x9244) = 0;
      *(undefined8 *)(param_1 + 0x923c) = 0;
      if (bVar8) {
        uVar12 = *(uint *)(param_1 + 0x9474);
        iVar11 = 1;
        if ((uVar12 & 1) == 0) {
          iVar11 = (int)(uVar12 << 0x1e) >> 0x1f;
        }
        *(int *)(param_1 + 0x9240) = iVar11;
        uVar13 = 0xffffffff;
        if ((uVar12 & 4) != 0) {
          *(undefined4 *)(param_1 + 0x9244) = 1;
          uVar13 = 0;
        }
        if ((uVar12 & 8) != 0) {
          *(undefined4 *)(param_1 + 0x9244) = uVar13;
        }
LAB_100a89310:
        if (*(int *)(param_1 + 0x120) != -1) goto LAB_100a89e49;
        fVar27 = 1.0;
        if ((*(char *)(param_1 + 0x30d) != '\0') &&
           (fVar26 = (float)((&DAT_101843d90)[*(int *)(param_1 + 800)] - *(long *)(param_1 + 0x328))
                     / 100000.0, 0.0 < fVar26)) {
          fVar26 = fVar26 * 0.2;
          if (0.2 <= fVar26) {
            fVar26 = 0.2;
          }
          fVar27 = fVar26 + 1.0;
        }
        if (*(float *)(DAT_1018450c8 + 0xd7a0) <= *(float *)(param_1 + 0x4c)) {
          fVar26 = *(float *)(&DAT_100b4d6f0 + (ulong)(*(int *)(DAT_1018450c8 + 0xd8cc) == 1) * 4);
        }
        else {
          fVar28 = (*(float *)(DAT_1018450c8 + 0xd7a0) - *(float *)(param_1 + 0x4c)) * -0.5 + 1.0;
          fVar26 = 0.4;
          if (0.4 <= fVar28) {
            fVar26 = fVar28;
          }
        }
        fVar28 = *(float *)(param_1 + 0x91d4);
        uVar12 = *(uint *)(param_1 + 0x9474);
        iVar11 = -1;
        if (DAT_1014b36e4 == 0) {
          bVar8 = false;
        }
        else {
          iVar10 = *(int *)(param_1 + 0x828);
          if ((0xf < iVar10 - 0xb6U) ||
             (bVar8 = true, (0x9001U >> (iVar10 - 0xb6U & 0x1f) & 1) == 0)) {
            bVar8 = false;
          }
          if ((-1 < (long)*(int *)(param_1 + 0xa00)) &&
             (((iVar10 - 0xb8U < 0x10 && ((0x9003U >> (iVar10 - 0xb8U & 0x1f) & 1) != 0)) ||
              ((iVar10 - 0x1d9U < 0xb && ((0x407U >> (iVar10 - 0x1d9U & 0x1f) & 1) != 0)))))) {
            iVar11 = *(int *)(param_1 + 0x9a4 + (long)*(int *)(param_1 + 0xa00) * 8);
          }
        }
        fVar36 = *(float *)(&DAT_100b4d6f8 + (ulong)(*(int *)(param_1 + 0xacc) == 0xf) * 4);
        fVar33 = (float)*(int *)(param_1 + 0x9244);
        fVar43 = (float)*(int *)(param_1 + 0x9240);
        fVar29 = fVar43 * fVar43 + fVar33 * fVar33;
        if (0.0 < fVar29) {
          uVar2 = SUB128(ZEXT812(0x3f800000),4);
          fVar29 = SUB124(ZEXT812(0x3f800000),0) / SQRT(fVar29);
          fVar33 = fVar33 * fVar29;
          auVar41._0_4_ = fVar29 * fVar43;
          auVar41._4_8_ = uVar2;
          auVar41._12_4_ = 0;
          if (-0.1 <= auVar41._0_4_) {
            if (bVar8) {
LAB_100a896d0:
              fVar29 = 0.6;
            }
            else if (iVar11 < 0) {
              if ((uVar12 & 0x100) != 0) goto LAB_100a896d0;
              if (*(int *)(param_1 + 0x9244) == 0) goto LAB_100a896e0;
              fVar29 = 0.85;
            }
            else {
              bVar19 = *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar11 * 0xd28) - 2;
              iVar11 = 1;
              if ((bVar19 < 0x10) && ((0xc1c5U >> (bVar19 & 0x1f) & 1) != 0)) {
                iVar11 = *(int *)(&DAT_100b4fcd0 + (long)(char)bVar19 * 4);
              }
              fVar29 = (float)(int)*(float *)(*(long *)(DAT_1018450c0 + 0x141a8) +
                                              (long)*(int *)(param_1 + 0x2d0) * 0x1070 + 0x2b8 +
                                             (long)iVar11 * 4) * 0.0015;
              if (0.3 <= fVar29) {
                fVar29 = 0.3;
              }
              fVar29 = fVar29 + 0.6;
            }
LAB_100a896d8:
            fVar33 = fVar33 * fVar29;
            auVar41._0_4_ = auVar41._0_4_ * fVar29;
          }
          else {
            fVar33 = fVar33 * 0.75;
            auVar41._0_4_ = auVar41._0_4_ * 0.75;
            auVar41._12_4_ = 0;
            if (bVar8) {
LAB_100a896ba:
              fVar29 = 0.7;
              goto LAB_100a896d8;
            }
            if (-1 < iVar11) {
              bVar19 = *(char *)(DAT_1028261e8 + 0xcb0 + (long)iVar11 * 0xd28) - 2;
              iVar11 = 1;
              if ((bVar19 < 0x10) && ((0xc1c5U >> (bVar19 & 0x1f) & 1) != 0)) {
                iVar11 = *(int *)(&DAT_100b4fcd0 + (long)(char)bVar19 * 4);
              }
              fVar29 = (float)(int)*(float *)(*(long *)(DAT_1018450c0 + 0x141a8) +
                                              (long)*(int *)(param_1 + 0x2d0) * 0x1070 + 0x2b8 +
                                             (long)iVar11 * 4) * 0.0015;
              if (0.3 <= fVar29) {
                fVar29 = 0.3;
              }
              fVar29 = fVar29 + 0.7;
              goto LAB_100a896d8;
            }
            if ((uVar12 & 0x100) != 0) goto LAB_100a896ba;
          }
LAB_100a896e0:
          fVar43 = auVar41._0_4_;
        }
        fVar29 = fVar43 * fVar36 * fVar27 * fVar28;
        iVar11 = *(int *)(param_1 + 0x828);
        if ((iVar11 == 0xb2) && (0.5 < *(float *)(param_1 + 0x844))) {
          fVar29 = fVar29 * 0.8;
        }
        fVar33 = fVar33 * fVar36 * fVar27 * fVar28;
        iVar10 = FUN_100a6fa64(param_1,0);
        fVar43 = 0.0;
        if (((((fVar29 < 0.0) && (-1 < iVar10)) &&
             (uVar25 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)iVar10 * 0xd28), uVar25 < 0x12
             )) && ((0x30700UL >> (uVar25 & 0x3f) & 1) != 0)) &&
           (((iVar11 - 0xb2U < 0x14 && ((0x9ff11U >> (iVar11 - 0xb2U & 0x1f) & 1) != 0)) ||
            (iVar11 == 0x1d7)))) {
          fVar29 = fVar29 * 0.6;
        }
        fVar45 = fVar29 * fVar29 + fVar33 * fVar33;
        fVar34 = SQRT(fVar45 + 0.0);
        if (fVar34 <= 1e-10) {
          fVar35 = 0.0;
          fVar34 = 1.0;
        }
        else {
          fVar34 = 1.0 / fVar34;
          fVar43 = fVar34 * 0.0;
          fVar35 = fVar34 * fVar33;
          fVar34 = fVar34 * fVar29;
        }
        fVar40 = fVar43 * (float)*(undefined8 *)(param_1 + 0xa8) +
                 fVar34 * (float)*(undefined8 *)(param_1 + 0x98) +
                 fVar35 * (float)*(undefined8 *)(param_1 + 0x88);
        fVar42 = fVar43 * (float)((ulong)*(undefined8 *)(param_1 + 0xa8) >> 0x20) +
                 fVar34 * (float)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20) +
                 fVar35 * (float)((ulong)*(undefined8 *)(param_1 + 0x88) >> 0x20);
        fVar34 = fVar43 * *(float *)(param_1 + 0xb0) +
                 *(float *)(param_1 + 0xa0) * fVar34 + *(float *)(param_1 + 0x90) * fVar35;
        fVar43 = *(float *)(lVar21 + 0xd0);
        fVar38 = (float)*(undefined8 *)(lVar21 + 0xd4);
        fVar39 = (float)((ulong)*(undefined8 *)(lVar21 + 0xd4) >> 0x20);
        fVar35 = fVar34 * fVar43 - fVar39 * fVar40;
        fVar44 = fVar38 * fVar40 - fVar43 * fVar42;
        fVar34 = fVar39 * fVar42 - (float)((ulong)*(undefined8 *)(lVar21 + 0xd0) >> 0x20) * fVar34;
        fVar40 = fVar38 * fVar44 - fVar35 * fVar39;
        fVar42 = fVar39 * fVar34 - fVar44 * fVar43;
        fVar34 = fVar43 * fVar35 - fVar34 * fVar38;
        fVar35 = SQRT(fVar34 * fVar34 + fVar42 * fVar42 + fVar40 * fVar40);
        fVar43 = 1.0;
        if (1e-10 < fVar35) {
          fVar34 = fVar34 * (1.0 / fVar35);
          if (fVar34 <= 0.01) {
            if (((fVar34 < -0.3) && (fVar43 = fVar34 * 0.5 + 1.0, fVar39 < 0.7)) &&
               ((*(uint *)(lVar21 + 0xc) & 0x80010) != 0)) {
              fVar34 = 0.0;
              if (0.0 <= fVar39 + -0.2) {
                fVar34 = fVar39 + -0.2;
              }
              fVar34 = fVar34 + fVar34;
LAB_100a89a46:
              fVar34 = fVar34 + 0.05;
LAB_100a89a67:
              fVar43 = fVar43 * fVar34;
            }
          }
          else {
            fVar43 = fVar34 * -0.8 + 1.0;
            if (fVar39 < 0.6) {
              if ((*(uint *)(lVar21 + 0xc) & 0x10) != 0) {
                fVar34 = 0.0;
                if (0.0 <= fVar39 + -0.3) {
                  fVar34 = fVar39 + -0.3;
                }
                fVar34 = fVar34 * 3.3333333;
                goto LAB_100a89a67;
              }
              if ((*(uint *)(lVar21 + 0xc) & 0x80000) != 0) {
                fVar34 = 0.0;
                if (0.0 <= fVar39 + -0.3) {
                  fVar34 = fVar39 + -0.3;
                }
                fVar34 = fVar34 * 3.3333333;
                goto LAB_100a89a46;
              }
            }
          }
        }
        fVar34 = fVar26 * fVar36 * fVar27 * fVar28;
        fVar26 = *(float *)(param_1 + 0x2ec);
        if (fVar26 <= 0.0001) {
          if (fVar26 < -0.0001) {
            fVar35 = fVar26 * 0.5 + 0.7;
            fVar26 = 0.0;
            if (0.0 <= fVar35) {
              fVar26 = fVar35;
            }
            fVar43 = fVar43 * fVar26;
          }
        }
        else {
          fVar43 = fVar43 * (fVar26 * -0.2 + 1.0);
        }
        fVar28 = fVar28 * fVar27 * fVar36 * fVar43;
        if (fVar29 < -0.1) {
          fVar28 = fVar28 * 0.9;
        }
        fVar27 = (float)(~-(uint)(fVar29 < -0.1) & (uint)fVar34 |
                        (uint)(fVar34 * 0.9) & -(uint)(fVar29 < -0.1));
        fVar45 = SQRT(fVar45);
        if (0.0 < fVar45) {
          fVar33 = fVar33 * (1.0 / fVar45);
          fVar29 = fVar29 * (1.0 / fVar45);
        }
        if (fVar45 <= fVar27) {
          fVar27 = fVar45;
        }
        if (fVar27 <= fVar28) {
          fVar28 = fVar27;
        }
        iVar11 = FUN_100a6fa64(param_1,0);
        lVar16 = DAT_1018450c0;
        fVar27 = *(float *)(param_1 + 0xa30);
        fVar26 = fVar27;
        if (-1 < iVar11) {
          fVar26 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)iVar11 * 0xd28) * 0.01 *
                   *(float *)(DAT_1028261e8 + 0xcec + (long)iVar11 * 0xd28) * 2.5 + fVar27;
        }
        lVar15 = *(long *)(DAT_1018450c0 + 0x141a8);
        lVar14 = (long)*(int *)(param_1 + 0x2d0) * 0x1070;
        uVar23 = *(uint *)(lVar15 + 0x2ac + lVar14) >> 4 & 0xf;
        if ((int)DAT_10383764c < (int)uVar23) {
          uVar23 = DAT_10383764c;
        }
        if (DAT_1014b36e8 == 0) {
          fVar36 = (float)*(int *)(lVar15 + 0x294 + lVar14) * 0.7 + (float)(int)uVar23 * 3.0 + 25.0;
          fVar43 = 70.0;
        }
        else {
          fVar36 = (float)*(int *)(lVar15 + 0x294 + lVar14) + (float)(int)uVar23 * 6.0 + 25.0;
          fVar43 = 30.0;
        }
        fVar26 = ((fVar43 / (fVar26 + fVar43)) * fVar36 + 90.0) / 100.0;
        fVar36 = fVar29 * fVar28 * 2.5 * fVar26;
        fVar26 = fVar33 * fVar28 * 2.5 * fVar26 * 0.95;
        if (((uVar12 & 0x100) != 0) && (fVar28 = fVar36 * fVar36 + fVar26 * fVar26, 5.0625 < fVar28)
           ) {
          fVar28 = 2.25 / SQRT(fVar28);
          fVar26 = fVar26 * fVar28;
          fVar36 = fVar36 * fVar28;
        }
        *(float *)(param_1 + 0x2fc) = fVar26;
        *(float *)(param_1 + 0x300) = fVar36;
        fVar26 = fVar26 - *(float *)(param_1 + 0x2f4);
        fVar36 = fVar36 - *(float *)(param_1 + 0x2f8);
        auVar31._0_4_ = fVar27 + (float)DAT_100b4d070;
        auVar31._4_4_ = fVar27 + DAT_100b4d070._4_4_;
        auVar31._8_4_ = DAT_100b4d070._8_4_ + 0.0;
        auVar31._12_4_ = DAT_100b4d070._12_4_ + 0.0;
        auVar41 = divps(_DAT_100b4d070,auVar31);
        uVar12 = *(uint *)(*(long *)(lVar16 + 0x141a8) + 0x2ac + lVar14) >> 4 & 0xf;
        if ((int)DAT_10383764c < (int)uVar12) {
          uVar12 = DAT_10383764c;
        }
        fVar27 = (((float)(int)uVar12 / 6.0 +
                  ((float)*(int *)(*(long *)(lVar16 + 0x141a8) + 0x294 + lVar14) + 2.0) / 15.0) *
                  auVar41._4_4_ + 1.0) * *param_2 * 5.0 * auVar41._0_4_;
        if (fVar26 <= fVar27) {
          if ((fVar26 < -fVar27) && (0.4 < *(float *)(lVar21 + 0xd8))) {
            fVar26 = -fVar27;
          }
        }
        else {
          fVar26 = fVar27;
        }
        if ((fVar27 < fVar36) ||
           ((fVar36 < -fVar27 && (fVar27 = -fVar27, 0.4 < *(float *)(lVar21 + 0xd8))))) {
          fVar36 = fVar27;
        }
        *(float *)(param_1 + 0x2f4) = *(float *)(param_1 + 0x2f4) + fVar26;
        *(float *)(param_1 + 0x2f8) = fVar36 + *(float *)(param_1 + 0x2f8);
        if ((*param_3 == '\0') && (DAT_101464ca8 != 1)) {
          FUN_100a87d28(param_1,param_1 + 0x2f4,param_1 + 0x9414);
        }
      }
      else {
        if (0.0 <= (float)((&DAT_101843d90)[*(int *)(param_1 + 0x9330)] -
                          *(long *)(param_1 + 0x9338)) / 100000.0) {
          iVar11 = -2;
          if ((*(uint *)(param_1 + 0x9474) & 0x40) != 0) goto LAB_100a893e2;
          iVar11 = 0;
          if ((char)*(uint *)(param_1 + 0x9474) < '\0') {
            iVar11 = 2;
            goto LAB_100a893e2;
          }
        }
        else {
          iVar11 = *(int *)(param_1 + 0x9360) * 2;
LAB_100a893e2:
          *(int *)(param_1 + 0x923c) = iVar11;
        }
        uVar12 = *(uint *)(param_1 + 0x124);
        if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(DAT_1018450c8 + 0xc))) {
          lVar16 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8);
          lVar15 = (ulong)(uVar12 & 0xf) * 0x94a0;
          if ((*(int *)(lVar16 + 8 + lVar15) != 0) &&
             (cVar9 = FUN_100a7c200(lVar16 + lVar15), cVar9 != '\0')) {
            *(int *)(param_1 + 0x923c) = iVar11 / 2;
          }
        }
      }
    }
LAB_100a89e49:
    uVar12 = *(uint *)(param_1 + 0x124);
    uVar23 = 5;
    fVar27 = 1.0;
    if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(DAT_1018450c8 + 0xc))) {
      lVar16 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8);
      lVar15 = (ulong)(uVar12 & 0xf) * 0x94a0;
      if (*(int *)(lVar16 + 8 + lVar15) != 0) {
        uVar23 = *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ac +
                          (long)*(int *)(lVar16 + 0x2d0 + lVar15) * 0x1070) & 0xf;
        if ((int)DAT_10383746c < (int)uVar23) {
          uVar23 = DAT_10383746c;
        }
        fVar27 = ((float)(int)uVar23 + 25.0) / 27.0;
      }
    }
    if (*(int *)(param_1 + 0x2c) == 1) {
      uVar12 = *(int *)(param_1 + 0x923c) + 2;
      fVar26 = 0.0;
      if (uVar12 < 5) {
        fVar26 = *(float *)(&DAT_100b4fd90 + (long)(int)uVar12 * 4);
      }
      fVar28 = *param_2;
      lVar16 = param_1 + 0x2d4;
      iVar11 = FUN_1008db8ac();
      fVar36 = *(float *)(param_1 + 0x2f8);
      fVar29 = fVar36;
      if (fVar36 <= 4.0) {
        fVar29 = 4.0;
      }
      fVar26 = ((float)(iVar11 + 1) * fVar26 * fVar28 * fVar27) / fVar29 +
               *(float *)(param_1 + 0x9238);
      *(float *)(param_1 + 0x9238) = fVar26;
      *(float *)(param_1 + 0x2a4) =
           fVar36 * fVar26 * -0.007 * *param_2 + *(float *)(param_1 + 0x2a4);
      fVar26 = fVar26 * *param_2 + *(float *)(param_1 + 0x24);
      if (fVar26 <= 3.1415927) {
        if (fVar26 < -3.1415927) {
          fVar28 = 6.2831855;
          goto LAB_100a89fd5;
        }
      }
      else {
        fVar28 = -6.2831855;
LAB_100a89fd5:
        fVar26 = fVar26 + fVar28;
      }
      local_648 = CONCAT44(local_648._4_4_,fVar26);
      FUN_100a3bfc8(param_1,&local_648);
      uVar12 = *(uint *)(param_1 + 0x308);
      uVar20 = uVar12 & 7;
      if ((*(uint *)(param_1 + 0x9474) & 0x10) == 0) {
        if ((*(uint *)(param_1 + 0x9474) & 0x20) == 0) {
          fVar27 = (*param_2 * -0.01 + 1.0) * *(float *)(param_1 + 0x2f8);
          fVar27 = (float)(~-(uint)(ABS(fVar27) < 0.9) & (uint)fVar27);
          *(float *)(param_1 + 0x2f8) = fVar27;
          if ((fVar27 == 0.0) && (!NAN(fVar27))) {
            *(uint *)(param_1 + 0x308) = uVar12 & 0xffffffcf;
          }
        }
        else {
          if ((((*param_3 == '\0') && (-0.1 <= *(float *)(param_1 + 0x9238))) && (uVar20 != 1)) &&
             (*(float *)(param_1 + 0x9238) <= 0.1)) {
            local_870 = CONCAT44(local_870._4_4_,1);
            local_874 = 0x236;
            FUN_100a764e6(param_1);
            uVar12 = *(uint *)(param_1 + 0x308);
          }
          if ((uVar12 & 0x30) == 0) {
            *(uint *)(param_1 + 0x308) = uVar12 | 0x20;
            *(undefined4 *)(param_1 + 0x2f8) = 0xbf666666;
          }
          else {
            if ((uVar12 & 0x20) != 0) {
              fVar27 = *param_2 * -0.5 + *(float *)(param_1 + 0x2f8);
              goto LAB_100a8a258;
            }
            if ((uVar12 & 0x10) != 0) {
              iVar11 = FUN_1008db8ac(lVar16);
              fVar27 = (float)iVar11 * -0.08 * *param_2 + *(float *)(param_1 + 0x2f8);
              *(float *)(param_1 + 0x2f8) = fVar27;
              if (fVar27 < 0.9) goto LAB_100a8a169;
            }
          }
        }
      }
      else if (*(int *)(param_1 + 0x2c) == 1) {
        if ((uVar12 & 0x30) == 0) {
          *(uint *)(param_1 + 0x308) = uVar12 | 0x10;
          iVar11 = FUN_1008db8ac(lVar16);
          fVar27 = (float)(iVar11 + -1) * fVar27 * 0.04;
        }
        else {
          if ((uVar12 & 0x10) == 0) {
            if (((uVar12 & 0x20) != 0) &&
               (fVar27 = *param_2 + *(float *)(param_1 + 0x2f8),
               *(float *)(param_1 + 0x2f8) = fVar27, -0.9 < fVar27)) {
LAB_100a8a169:
              *(undefined4 *)(param_1 + 0x2f8) = 0;
            }
            goto LAB_100a8a261;
          }
          fVar27 = *(float *)(param_1 + 0x2f8);
          iVar11 = FUN_1008db8ac(lVar16);
          fVar27 = (float)iVar11 * ((float)(int)uVar23 + 3.0) * (18.0 - fVar27) * 0.0006 * *param_2
                   + fVar27;
        }
LAB_100a8a258:
        *(float *)(param_1 + 0x2f8) = fVar27;
      }
LAB_100a8a261:
      iVar11 = FUN_1008db814(lVar16);
      fVar32 = ((float)(int)uVar23 * 0.02 + 1.0) * fVar32 * (float)(iVar11 + 1) * 0.19;
      uVar12 = *(uint *)(param_1 + 0x124);
      if ((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(DAT_1018450c8 + 0xc))) {
        lVar16 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8);
        lVar15 = (ulong)(uVar12 & 0xf) * 0x94a0;
        if (*(int *)(lVar16 + 8 + lVar15) != 0) {
          fVar32 = fVar32 * *(float *)(lVar16 + 0xa34 + lVar15);
        }
      }
      fVar27 = *(float *)(param_1 + 0x2f8);
      fVar43 = *(float *)(param_1 + 0x98) * fVar27;
      fVar33 = *(float *)(param_1 + 0x9c) * fVar27;
      fVar29 = *(float *)(param_1 + 0xa0) * fVar27;
      fVar26 = *(float *)(lVar21 + 0xd8);
      fVar28 = *(float *)(lVar21 + 0xd0);
      fVar36 = *(float *)(lVar21 + 0xd4);
      fVar34 = fVar33 * fVar26 - fVar29 * fVar36;
      fVar29 = fVar29 * fVar28 - fVar43 * fVar26;
      fVar33 = fVar43 * fVar36 - fVar33 * fVar28;
      fVar43 = fVar36 * fVar33 - fVar26 * fVar29;
      fVar33 = fVar26 * fVar34 - fVar33 * fVar28;
      fVar28 = fVar29 * fVar28 - fVar34 * fVar36;
      fVar36 = SQRT(fVar28 * fVar28 + fVar33 * fVar33 + fVar43 * fVar43);
      if (1e-10 < fVar36) {
        fVar28 = (1.0 / fVar36) * fVar28;
        if (fVar28 <= 0.01) {
          if (((fVar28 < -0.27) && (fVar32 = fVar32 * ((-0.27 - fVar28) * -1.3 + 1.0), fVar26 < 0.8)
              ) && ((*(uint *)(*(long *)(param_1 + 0x370) + 0xc) & 0x80010) != 0)) {
            fVar28 = 0.0;
            if (0.0 <= fVar26 + -0.25) {
              fVar28 = fVar26 + -0.25;
            }
            fVar28 = fVar28 * 1.6666666 + 0.05;
            goto LAB_100a8a491;
          }
        }
        else {
          fVar32 = fVar32 * (1.0 - fVar28 * 0.9);
          if ((fVar26 < 0.9) && ((*(uint *)(*(long *)(param_1 + 0x370) + 0xc) & 0x80010) != 0)) {
            fVar28 = 0.0;
            if (0.0 <= fVar26 + -0.5) {
              fVar28 = fVar26 + -0.5;
            }
            fVar28 = fVar28 * 1.8518518;
LAB_100a8a491:
            fVar32 = fVar32 * fVar28;
          }
        }
      }
      fVar26 = -1.0;
      if (fVar27 < -1.0) {
LAB_100a8a4ae:
        *(float *)(param_1 + 0x2f8) = fVar26;
        fVar27 = fVar26;
      }
      else {
        fVar26 = fVar32;
        if (fVar32 < fVar27) goto LAB_100a8a4ae;
      }
      fVar32 = *(float *)(param_1 + 0x2c0);
      if (fVar27 < *(float *)(&DAT_100b4fdb4 + (ulong)uVar20 * 8) ||
          fVar27 == *(float *)(&DAT_100b4fdb4 + (ulong)uVar20 * 8)) {
        if (fVar27 < *(float *)(&DAT_100b4fdb0 + (ulong)uVar20 * 8)) {
          uVar20 = uVar20 - 1;
        }
      }
      else {
        uVar20 = uVar20 + 1;
      }
      uVar12 = 5;
      if ((int)uVar20 < 6) {
        uVar12 = uVar20;
      }
      uVar23 = 0;
      if (0 < (int)uVar20) {
        uVar23 = uVar12;
      }
      switch(uVar23 & 0x7fffffff) {
      case 2:
        if (*param_3 == '\0') {
          local_870 = (ulong)local_870._4_4_ << 0x20;
          local_874 = 0x22a;
          FUN_100a764e6(param_1);
          fVar32 = *(float *)(param_1 + 0x2c0);
        }
        fVar32 = fVar32 * 1.7;
        break;
      case 3:
        if (*param_3 == '\0') {
          local_870 = (ulong)local_870._4_4_ << 0x20;
          local_874 = 0x22b;
          FUN_100a764e6(param_1);
          fVar32 = *(float *)(param_1 + 0x2c0);
        }
        fVar32 = fVar32 + fVar32;
        break;
      case 4:
        if (*param_3 == '\0') {
          local_870 = (ulong)local_870._4_4_ << 0x20;
          local_874 = 0x22c;
          FUN_100a764e6(param_1);
          fVar32 = *(float *)(param_1 + 0x2c0);
        }
        fVar32 = fVar32 * 3.0;
        break;
      case 5:
        if (*param_3 == '\0') {
          local_870 = (ulong)local_870._4_4_ << 0x20;
          local_874 = 0x22d;
          FUN_100a764e6(param_1);
          if ((*(int *)(param_1 + 0x124) == *(int *)(DAT_1018450c8 + 0xd0)) &&
             (1.2 < (float)((&DAT_101843d90)[*(int *)(param_1 + 0x9300)] -
                           *(long *)(param_1 + 0x9308)) / 100000.0)) {
            *(undefined8 *)(param_1 + 0x9308) = (&DAT_101843d90)[*(int *)(param_1 + 0x9300)];
          }
        }
        fVar32 = *(float *)(param_1 + 0x2c0) * 4.8;
        break;
      default:
        if ((int)uVar12 < 1) {
          if (*param_3 == '\0') {
            local_870 = (ulong)local_870._4_4_ << 0x20;
            local_874 = 0x22e;
            FUN_100a764e6(param_1);
            fVar32 = *(float *)(param_1 + 0x2c0);
          }
        }
        else if (*param_3 == '\0') {
          if (-0.1 <= *(float *)(param_1 + 0x9238)) {
            if (*(float *)(param_1 + 0x9238) <= 0.1) {
              local_870 = (ulong)local_870._4_4_ << 0x20;
              local_874 = 0x229;
            }
            else {
              local_870 = (ulong)local_870._4_4_ << 0x20;
              local_874 = 0x233;
            }
          }
          else {
            local_870 = (ulong)local_870._4_4_ << 0x20;
            local_874 = 0x232;
          }
          FUN_100a764e6(param_1);
          lVar21 = (&DAT_101843d90)[*(int *)(param_1 + 0x9300)];
          fVar27 = (float)(lVar21 - *(long *)(param_1 + 0x9308)) / 100000.0;
          if (1.2 < fVar27) {
            if ((30.2 < fVar27) ||
               (DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3,
               (float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.05)) {
              local_875 = 0;
              local_870 = CONCAT44(local_870._4_4_,0x6c);
              local_874 = 0x6c;
              FUN_100a83840(param_1);
              lVar21 = (&DAT_101843d90)[*(int *)(param_1 + 0x9300)];
            }
            *(long *)(param_1 + 0x9308) = lVar21;
          }
        }
      }
      fVar32 = ABS(*(float *)(param_1 + 0x2f8)) / fVar32;
      *(float *)(param_1 + 0x304) = fVar32;
      if (*param_3 == '\0') {
        *(uint *)(param_1 + 0x818) =
             ~-(uint)(0.001 < fVar32) & 0x3f800000 | (uint)(1.0 / fVar32) & -(uint)(0.001 < fVar32);
        *(uint *)(param_1 + 0x308) = *(uint *)(param_1 + 0x308) & 0xfffffff8 | uVar23;
        if (-0.1 <= *(float *)(param_1 + 0x9238)) {
          if (*(float *)(param_1 + 0x9238) <= 0.1) {
            if ((uVar23 == 1) || ((*(uint *)(param_1 + 0x9474) & 0x20) == 0)) {
              local_870 = CONCAT44(local_870._4_4_,1);
              local_874 = -1;
              FUN_100a764e6(param_1);
            }
            fVar32 = *(float *)(param_1 + 0x2dc) * 0.97;
          }
          else {
            local_870 = CONCAT44(local_870._4_4_,1);
            local_874 = 0x235;
            FUN_100a764e6(param_1);
            fVar32 = *(float *)(param_1 + 0x2dc) * 0.97 + 0.006;
          }
        }
        else {
          local_870 = CONCAT44(local_870._4_4_,1);
          local_874 = 0x234;
          FUN_100a764e6(param_1);
          fVar32 = *(float *)(param_1 + 0x2dc) * 0.97 + -0.006;
        }
        *(float *)(param_1 + 0x2dc) = fVar32;
      }
      else {
        *(uint *)(param_1 + 0x308) = *(uint *)(param_1 + 0x308) & 0xfffffff8 | uVar23;
      }
    }
    if ((DAT_1014b36d8 != 0) && (DAT_101464ca8 != 1)) {
      uVar12 = 0xfa;
      if (DAT_101464ca8 == 0) {
        uVar12 = 7;
      }
      iVar11 = *(int *)(param_1 + 0x988);
      if (*(uint *)(param_1 + 0x984) < uVar12) {
        uVar12 = *(uint *)(param_1 + 0x984);
      }
      if (iVar11 < 0) {
        if ((long)*(int *)(param_1 + 0x2d0) < 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = *(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec +
                           (long)*(int *)(param_1 + 0x2d0) * 0x1070);
        }
      }
      iVar11 = *(int *)(*(long *)(DAT_1018450c8 + 0xa6f0 + (ulong)uVar12 * 0x20) + 0xa0 +
                       (long)iVar11 * 0x10c0);
      if (*(char *)(param_1 + 0x138) == '\0') {
        if ((((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x120) == -1)) &&
            ((*(uint *)(param_1 + 38000) & 0x20000000) != 0)) &&
           (((*(uint *)(param_1 + 38000) & 0x10000013) == 0 &&
             (*(uint *)(param_1 + 0x9474) & 0x14000f) == 0 &&
            ((1 < iVar11 || (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0))))))) {
          *(undefined1 *)(param_1 + 0x138) = 1;
          local_870 = CONCAT44(local_870._4_4_,0x7b);
          goto LAB_100a8aa77;
        }
      }
      else if ((((*(uint *)(param_1 + 38000) & 0x30000013) != 0 ||
                 (*(uint *)(param_1 + 0x9474) & 0x14000f) != 0) ||
               ((iVar11 == 1 && (*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0))))) &&
              (*(undefined1 *)(param_1 + 0x138) = 0, (*(uint *)(param_1 + 38000) & 0x20000000) != 0)
              ) {
        local_870 = CONCAT44(local_870._4_4_,0x7c);
LAB_100a8aa77:
        local_648 = local_648 & 0xffffffff00000000;
        FUN_100a764e6(param_1);
      }
    }
    uVar12 = DAT_101464ca8;
    if (((*(uint *)(param_1 + 38000) & 0x10) == 0) ||
       (lVar21 = (&DAT_101843d90)[*(int *)(param_1 + 0x92f0)],
       (float)(lVar21 - *(long *)(param_1 + 0x92f8)) / 100000.0 < 0.0)) {
      if (((*(uint *)(param_1 + 38000) & 0x10000000) != 0) &&
         ((((*(char *)(param_1 + 0x90c0) != '\0' &&
            (cVar9 = FUN_1009ba1ce(DAT_1018450c8,*(undefined4 *)(param_1 + 0xc)), cVar9 != '\0')) &&
           (DAT_101464ca8 != 1)) &&
          ((*(int *)(param_1 + 0x2c) == 0 && (*(int *)(param_1 + 0x120) == -1)))))) {
        if ((DAT_101464ca8 | 1) == 3) {
          local_864 = 0;
          local_650 = 0xbff0000000000000;
          local_654 = 0;
          local_65c = 0;
          local_664 = 0;
          local_870 = (ulong)DAT_10145c420;
          DAT_10145c420 = DAT_10145c420 + 1;
          local_868 = 0x3a;
          local_58 = &local_640;
          local_648 = 0x2ee000000000;
          local_60 = (void *)0x0;
          local_48 = 0;
          local_50 = 0;
          FUN_1008e7a92(&local_648,param_1 + 0xc,&DAT_100b4d964,&DAT_100b4d968);
          FUN_10091a282(&local_870,&local_648);
          if (local_60 != (void *)0x0) {
            operator_delete(local_60);
            local_60 = (void *)0x0;
          }
          lVar21 = 0x10520;
          do {
            FUN_10090a00e((long)&DAT_101846dd0 + lVar21,&local_870);
            lVar21 = lVar21 + 0x103c8;
          } while (lVar21 != 0xfdb2a8);
          lVar21 = -159999;
          if (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) {
            lVar21 = -180000;
          }
          *(long *)(param_1 + 0x92f8) = (&DAT_101843d90)[*(int *)(param_1 + 0x92f0)] - lVar21;
        }
        if (*param_3 != '\0') goto LAB_100a8b1a0;
        FUN_100a12b46(param_1);
        *(undefined4 *)(param_1 + 0x90bc) = 1;
      }
    }
    else if (*(int *)(param_1 + 0x2c) == 0) {
      if (*(int *)(param_1 + 0x120) == -1) {
        *(byte *)(param_1 + 0x134) = *(byte *)(param_1 + 0x134) & 0xfe;
        auVar30 = ZEXT812(0xbdcccccd);
        if (auVar30._0_4_ <= *(float *)(param_1 + 0x2f8)) {
          auVar30._4_8_ = auVar30._4_8_;
          auVar30._0_4_ = *(float *)(param_1 + 0x2f8);
        }
        fVar32 = *(float *)(param_1 + 0x2f4) * (float)*(undefined8 *)(param_1 + 0x88) +
                 auVar30._0_4_ * (float)*(undefined8 *)(param_1 + 0x98);
        fVar27 = *(float *)(param_1 + 0x2f4) *
                 (float)((ulong)*(undefined8 *)(param_1 + 0x88) >> 0x20) +
                 auVar30._0_4_ * (float)((ulong)*(undefined8 *)(param_1 + 0x98) >> 0x20);
        fVar26 = fVar27 * fVar27 + fVar32 * fVar32;
        if (0.36 < fVar26) {
          fVar26 = 0.6 / SQRT(fVar26);
          fVar32 = fVar32 * fVar26;
          fVar27 = fVar27 * fVar26;
        }
        *(float *)(param_1 + 0x91e0) = *(float *)(param_1 + 0x91e0) + fVar32;
        *(float *)(param_1 + 0x91e4) = fVar27 + *(float *)(param_1 + 0x91e4);
        *(float *)(param_1 + 0x91e8) = *(float *)(param_1 + 0x91e8) + 4.5;
        if ((DAT_101464ca8 | 1) == 3) {
          local_63c = 0;
          local_428 = 0xbff0000000000000;
          local_42c = 0;
          local_434 = 0;
          local_43c = 0;
          local_648 = (ulong)DAT_10145c420;
          DAT_10145c420 = DAT_10145c420 + 1;
          FUN_1008eca28(&local_648,param_1 + 0xc);
          puVar22 = &DAT_1018572f0;
          uVar25 = 1;
          do {
            if (uVar25 != *(uint *)(param_1 + 0x3c)) {
              FUN_10090a00e(puVar22,&local_648);
            }
            uVar25 = uVar25 + 1;
            puVar22 = puVar22 + 0x40f2;
          } while (uVar25 != 0xfa);
          lVar21 = -170000;
          if (*(int *)(param_1 + 0xc) == *(int *)(DAT_1018450c8 + 0xd0)) {
            lVar21 = -200000;
          }
          lVar21 = (&DAT_101843d90)[*(int *)(param_1 + 0x92f0)] - lVar21;
        }
        else {
          lVar21 = lVar21 + 200000;
        }
        *(long *)(param_1 + 0x92f8) = lVar21;
        if (*param_3 == '\0') {
          local_648 = local_648 & 0xffffffff00000000;
          local_870 = CONCAT44(local_870._4_4_,3);
          FUN_100a764e6(param_1);
          if (DAT_1014b372c != 0) {
            *(undefined4 *)(param_1 + 0x907c) = 0;
          }
          if (*(float *)(DAT_1018450c8 + 0xd7a0) < *(float *)(param_1 + 0x4c) ||
              *(float *)(DAT_1018450c8 + 0xd7a0) == *(float *)(param_1 + 0x4c)) {
            local_874 = (uint)local_874._1_3_ << 8;
            uVar13 = 0x1d;
          }
          else {
            local_874 = (uint)local_874._1_3_ << 8;
            uVar13 = 0x1f;
          }
          goto LAB_100a8b12b;
        }
        goto LAB_100a8b1a0;
      }
    }
    else if (((*(byte *)(DAT_1028261e8 + 0xcb6 + (long)*(int *)(param_1 + 0x2d4) * 0xd28) & 0x80) ==
              0) && ((3.5 < *(float *)(param_1 + 0x2f8) ||
                     ((((DAT_101464ca8 | 2) == 3 && (3.0 < *(float *)(param_1 + 0x2f8))) &&
                      (*(int *)(param_1 + 0x2a8) != 2)))))) {
      *(byte *)(param_1 + 0x134) = *(byte *)(param_1 + 0x134) & 0xfe;
      *(float *)(param_1 + 0x91e0) = *(float *)(param_1 + 0x91e0) + 0.0;
      *(float *)(param_1 + 0x91e4) = *(float *)(param_1 + 0x91e4) + 0.0;
      *(float *)(param_1 + 0x91e8) = *(float *)(param_1 + 0x91e8) + 6.0;
      if ((uVar12 | 1) == 3) {
        local_63c = 0;
        local_428 = 0xbff0000000000000;
        local_42c = 0;
        local_434 = 0;
        local_43c = 0;
        local_648 = (ulong)DAT_10145c420;
        DAT_10145c420 = DAT_10145c420 + 1;
        FUN_1008eca28(&local_648,param_1 + 0xc);
        uVar12 = *(uint *)(param_1 + 0x124);
        lVar21 = param_1;
        if (((-1 < (int)uVar12) && ((int)uVar12 < *(int *)(DAT_1018450c8 + 0xc))) &&
           (lVar16 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8),
           lVar15 = (ulong)(uVar12 & 0xf) * 0x94a0, lVar21 = lVar16 + lVar15,
           *(int *)(lVar16 + 8 + lVar15) == 0)) {
          lVar21 = param_1;
        }
        puVar22 = &DAT_1018572f0;
        uVar25 = 1;
        do {
          if (uVar25 != *(uint *)(lVar21 + 0x3c)) {
            FUN_10090a00e(puVar22,&local_648);
          }
          uVar25 = uVar25 + 1;
          puVar22 = puVar22 + 0x40f2;
        } while (uVar25 != 0xfa);
        lVar21 = -360000;
        if (*(int *)(param_1 + 0x124) == *(int *)(DAT_1018450c8 + 0xd0)) {
          lVar21 = -400000;
        }
        lVar21 = (&DAT_101843d90)[*(int *)(param_1 + 0x92f0)] - lVar21;
      }
      else {
        lVar21 = lVar21 + 400000;
      }
      *(long *)(param_1 + 0x92f8) = lVar21;
      if (*param_3 != '\0') goto LAB_100a8b1a0;
      local_648 = local_648 & 0xffffffff00000000;
      local_870 = CONCAT44(local_870._4_4_,0x230);
      FUN_100a764e6(param_1);
      if (*(float *)(DAT_1018450c8 + 0xd7a0) < *(float *)(param_1 + 0x4c) ||
          *(float *)(DAT_1018450c8 + 0xd7a0) == *(float *)(param_1 + 0x4c)) {
        local_874 = (uint)local_874._1_3_ << 8;
        uVar13 = 0x21;
      }
      else {
        local_874 = (uint)local_874._1_3_ << 8;
        uVar13 = 0x23;
      }
LAB_100a8b12b:
      local_648 = CONCAT44(local_648._4_4_,uVar13);
      local_870 = CONCAT44(local_870._4_4_,uVar13);
      FUN_100a83840(param_1);
    }
    if (((*param_3 == '\0') && ((*(byte *)(param_1 + 38000) & 4) != 0)) &&
       (*(int *)(param_1 + 0x2c) != 0)) {
      local_648 = CONCAT71(local_648._1_7_,1);
      FUN_100a83642(param_1,4,&local_648);
      local_648 = local_648 & 0xffffffff00000000;
      local_870 = CONCAT44(local_870._4_4_,0x22f);
      FUN_100a764e6(param_1,&local_648);
    }
  }
LAB_100a8b1a0:
  if (((*param_3 == '\0') && (DAT_101464ca8 != 1)) && (-1 < *(int *)(param_1 + 0x120))) {
    FUN_100a88bd8(param_1);
  }
  if ((DAT_101464ca8 | 1) == 3) {
    if (*(int *)(param_1 + 0x2c) == 1) {
      piVar18 = (int *)(param_1 + 0x2f8);
      piVar24 = &local_874;
    }
    else {
      piVar18 = &local_874;
      local_874 = 0;
      piVar24 = (int *)&local_875;
    }
    local_648 = local_648 & 0xffffffff00000000;
    local_870 = CONCAT44(local_870._4_4_,2);
    *(undefined1 *)piVar24 = 0;
    FUN_100a227fc(&local_648,param_1 + 0xc,&local_870,piVar18);
  }
  if (*param_3 != '\0') goto LAB_100a8b241;
  if (((((*(byte *)(param_1 + 38000) & 8) != 0) && ((*(byte *)(param_1 + 0x308) & 0x10) != 0)) &&
      (*(int *)(param_1 + 0x2c) == 0)) &&
     ((uVar12 = *(uint *)(param_1 + 0x120), -1 < (int)uVar12 &&
      (pfVar1 = (float *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8) +
                          0x2f8 + (ulong)(uVar12 & 0xf) * 0x94a0), *pfVar1 <= 5.2 && *pfVar1 != 5.2)
      ))) {
    local_648 = local_648 & 0xffffffff00000000;
    local_870 = CONCAT44(local_870._4_4_,0x87);
    FUN_100a764e6(param_1);
  }
  lVar21 = DAT_1018450c8;
  if (*(int *)(param_1 + 0x34) == 1) {
    if ((*(uint *)(param_1 + 38000) & 1) == 0) {
LAB_100a8b2f0:
      if (((*(uint *)(param_1 + 38000) & 2) == 0) || (*(int *)(param_1 + 0x120) != -1))
      goto LAB_100a8b303;
      *(undefined8 *)(param_1 + 0x907c) = 0;
      if (DAT_101464ca8 != 1) {
        if (*(int *)(param_1 + 0x2a8) == 2) {
          uVar23 = *(uint *)(param_1 + 0xb4c);
LAB_100a8b41a:
          lVar21 = DAT_1018450c8;
          if (-1 < (int)uVar23) {
            lVar16 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar23 >> 4) * 8);
            lVar15 = (ulong)(uVar23 & 0xf) * 0x94a0;
            if ((*(int *)(lVar16 + 0x124 + lVar15) == -1) &&
               (*(int *)(lVar16 + 0x9364 + lVar15) == 2)) {
              piVar18 = (int *)(lVar16 + 0x124 + lVar15);
              iVar11 = *(int *)(param_1 + 0xc);
              *piVar18 = iVar11;
              if (0 < piVar18[0x2496]) {
                puVar22 = (undefined4 *)(lVar16 + 0x937c + lVar15);
                *puVar22 = 0;
                puVar22[-0x222c] = 0;
              }
              *(uint *)(param_1 + 0x120) = uVar23;
              *(uint *)(param_1 + 0x9474) = *(uint *)(param_1 + 0x9474) & 0xfffc01ff;
              if ((DAT_101464ca8 | 1) == 3) {
                piVar18 = (int *)(param_1 + 0xc);
                local_63c = 0;
                local_428 = 0xbff0000000000000;
                local_42c = 0;
                local_434 = 0;
                local_43c = 0;
                local_648 = (ulong)DAT_10145c420;
                DAT_10145c420 = DAT_10145c420 + 1;
                FUN_1008ecb12(&local_648,piVar18,param_1 + 0x120,param_1 + 0x68,param_1 + 0x6c,
                              param_1 + 0x70);
                lVar21 = 0x10520;
                do {
                  FUN_10090a00e((long)&DAT_101846dd0 + lVar21,&local_648);
                  lVar21 = lVar21 + 0x103c8;
                } while (lVar21 != 0xfdb2a8);
                local_864 = 0;
                local_650 = 0xbff0000000000000;
                local_654 = 0;
                local_65c = 0;
                local_664 = 0;
                local_870 = (ulong)DAT_10145c420;
                DAT_10145c420 = DAT_10145c420 + 1;
                FUN_1008ecc7e(&local_870,param_1 + 0x120,piVar18);
                lVar21 = 0x10520;
                do {
                  FUN_10090a00e((long)&DAT_101846dd0 + lVar21,&local_870);
                  lVar21 = lVar21 + 0x103c8;
                } while (lVar21 != 0xfdb2a8);
                iVar11 = *piVar18;
                lVar21 = DAT_1018450c8;
              }
              _DAT_10145d638 = (long)iVar11;
              _DAT_10145d640 = (long)(int)uVar23;
              lVar21 = (long)*(int *)(lVar21 + 0xc858) * 0x208;
              if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar21)) {
                piVar18 = (int *)(DAT_103839480 + 0x1f0 + lVar21);
                lVar16 = 0;
                lVar21 = 0;
                do {
                  FUN_1008e41fe(*(long *)(piVar18 + 2) + lVar16,0xffffffc9);
                  lVar21 = lVar21 + 1;
                  lVar16 = lVar16 + 400;
                } while (lVar21 < *piVar18);
              }
              local_648 = local_648 & 0xffffffff00000000;
              local_870._0_4_ = 0x8c;
              FUN_100a764e6(param_1,&local_648,&local_870);
              local_648 = CONCAT44(local_648._4_4_,1);
              local_870 = CONCAT44(local_870._4_4_,0xfeffffdf);
              FUN_100a764e6(param_1,&local_648,&local_870);
              FUN_100a861cc(param_1);
              iVar11 = FUN_100a6fa64(param_1,0);
              if ((-1 < iVar11) &&
                 ((*(byte *)(DAT_1028261e8 + 0xcb3 + (long)iVar11 * 0xd28) & 0x10) != 0)) {
                FUN_1009ba336(param_1);
                local_648 = local_648 & 0xffffffff00000000;
                local_870 = CONCAT44(local_870._4_4_,0xffffffff);
                FUN_100a75140(param_1);
                FUN_100a75294(param_1);
              }
              iVar11 = FUN_100a6fa64(param_1,1);
              if ((-1 < iVar11) &&
                 ((*(ulong *)(DAT_1028261e8 + 0xcb0 + (long)iVar11 * 0xd28) & 0x100000ff) ==
                  0x10000007)) {
                local_648._0_4_ = 1;
                local_870._0_4_ = 0xffffffff;
                FUN_100a75140(param_1,&local_648,&local_870);
                FUN_100a75294(param_1);
                local_648 = CONCAT44(local_648._4_4_,1);
                local_870 = CONCAT44(local_870._4_4_,0xaa);
                FUN_100a764e6(param_1,&local_648,&local_870);
              }
              if (*(long *)(param_1 + 0x7f0) != 0) {
                lVar21 = FUN_1008213d0();
                *(undefined4 *)(lVar21 + 0x4c) = 10;
                FUN_1008213c0(*(undefined8 *)(param_1 + 0x7f0),&DAT_100b47010);
                uVar2 = DAT_1014b3828;
                uVar17 = FUN_1008213d0(*(undefined8 *)(param_1 + 0x7f0));
                FUN_1007bd7c0(uVar2,uVar17,0);
              }
            }
          }
        }
        else {
          iVar11 = *(int *)(DAT_1018450c8 + 8);
          if (iVar11 < 1) {
            uVar12 = 0;
          }
          else {
            uVar12 = 0;
            do {
              if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8) + 8
                          + (ulong)(uVar12 & 0xf) * 0x94a0) != 0) break;
              uVar12 = uVar12 + 1;
            } while ((int)uVar12 < iVar11);
          }
          if ((int)uVar12 < iVar11) {
            fVar32 = 0.0;
            uVar23 = 0xffffffff;
            do {
              lVar21 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8);
              lVar16 = (ulong)(uVar12 & 0xf) * 0x94a0;
              if ((((*(int *)(lVar21 + 0x2c + lVar16) == 1) &&
                   (*(int *)(lVar21 + 0x124 + lVar16) == -1)) &&
                  (*(int *)(lVar21 + 0x34 + lVar16) == 1)) &&
                 (*(int *)(lVar21 + 0x9364 + lVar16) == 2)) {
                iVar11 = FUN_100909850(lVar21 + 0x2d4 + lVar16);
                local_648 = CONCAT44(local_648._4_4_,0x18);
                iVar10 = FUN_1009098b0(DAT_1018450c0,param_1 + 0x2d0,&local_648,1);
                if (iVar11 <= iVar10) {
                  uVar2 = *(undefined8 *)(lVar21 + 0x44 + lVar16);
                  fVar36 = (float)uVar2 - (float)*(undefined8 *)(param_1 + 0x44);
                  fVar29 = (float)((ulong)uVar2 >> 0x20) -
                           (float)((ulong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
                  fVar27 = *(float *)(lVar21 + 0x4c + lVar16) - *(float *)(param_1 + 0x4c);
                  fVar28 = SQRT(fVar27 * fVar27 + fVar29 * fVar29 + fVar36 * fVar36);
                  fVar43 = 1.0 / fVar28;
                  fVar27 = 0.0;
                  fVar26 = 1.0;
                  if (1e-10 < fVar28) {
                    fVar27 = fVar36 * fVar43;
                    fVar26 = fVar29 * fVar43;
                  }
                  fVar27 = (float)((ulong)*(undefined8 *)(param_1 + 0x9458) >> 0x20) * fVar26 +
                           (float)*(undefined8 *)(param_1 + 0x9458) * fVar27 + 1.0;
                  fVar27 = fVar27 * fVar27 *
                           (float)(~-(uint)(fVar28 < 1.0) & (uint)fVar43 |
                                  -(uint)(fVar28 < 1.0) & 0x3f800000);
                  if (fVar32 < fVar27) {
                    uVar23 = uVar12;
                    fVar32 = fVar27;
                  }
                }
              }
              uVar12 = uVar12 + 1;
              iVar11 = *(int *)(DAT_1018450c8 + 8);
              if ((int)uVar12 < iVar11) {
                do {
                  if (*(int *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(uVar12 >> 4) * 8)
                               + 8 + (ulong)(uVar12 & 0xf) * 0x94a0) != 0) break;
                  uVar12 = uVar12 + 1;
                } while ((int)uVar12 < iVar11);
              }
            } while ((int)uVar12 < iVar11);
            if (0.5 < fVar32) goto LAB_100a8b41a;
          }
        }
      }
    }
    else {
      uVar12 = *(uint *)(param_1 + 0x120);
      lVar16 = (long)(int)uVar12;
      if (((lVar16 < 0) ||
          (0.0001 <= ABS(*(float *)(*(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                                             (ulong)(uVar12 >> 4) * 8) + 0x2f8 +
                                   (ulong)(uVar12 & 0xf) * 0x94a0)))) ||
         (*(char *)(param_1 + 0x92c8) != '\0')) goto LAB_100a8b2f0;
      *(undefined8 *)(param_1 + 0x907c) = 0;
      *(undefined4 *)(param_1 + 0x9218) = 0;
      *(long *)(param_1 + 0x92c0) = (&DAT_101843d90)[*(int *)(param_1 + 0x92b8)] + 200000;
      *(undefined1 *)(param_1 + 0x92c8) = 1;
      if (DAT_101464ca8 != 1) {
        _DAT_10145d638 = (long)*(int *)(param_1 + 0xc);
        lVar21 = (long)*(int *)(lVar21 + 0xc858) * 0x208;
        _DAT_10145d640 = lVar16;
        if (0 < *(int *)(DAT_103839480 + 0x1f0 + lVar21)) {
          piVar18 = (int *)(DAT_103839480 + 0x1f0 + lVar21);
          lVar16 = 0;
          lVar21 = 0;
          do {
            FUN_1008e41fe(*(long *)(piVar18 + 2) + lVar16,0xffffffc8);
            lVar21 = lVar21 + 1;
            lVar16 = lVar16 + 400;
          } while (lVar21 < *piVar18);
        }
        local_648 = local_648 & 0xffffffff00000000;
        local_870._0_4_ = 0x8d;
        FUN_100a764e6(param_1,&local_648,&local_870);
        local_648 = CONCAT44(local_648._4_4_,1);
        local_870 = CONCAT44(local_870._4_4_,0xfeffffdf);
        FUN_100a764e6(param_1,&local_648,&local_870);
        lVar21 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) +
                          (ulong)(*(uint *)(param_1 + 0x120) >> 4) * 8);
        lVar16 = (ulong)(*(uint *)(param_1 + 0x120) & 0xf) * 0x94a0;
        *(undefined4 *)(lVar21 + 0x9474 + lVar16) = 0;
        *(undefined4 *)(lVar21 + 0x124 + lVar16) = 0xffffffff;
        *(undefined4 *)(lVar21 + 0xacc + lVar16) = 0;
        *(undefined4 *)(lVar21 + 0xac0 + lVar16) = 0x41200000;
        *(undefined8 *)(lVar21 + 0xab8 + lVar16) =
             (&DAT_101843d90)[*(int *)(lVar21 + 0xab0 + lVar16)];
        *(float *)(lVar21 + 0x9490 + lVar16) = (float)DAT_101843da0 / 100000.0;
        if ((DAT_101464ca8 | 1) == 3) {
          local_63c = 0;
          local_428 = 0xbff0000000000000;
          local_42c = 0;
          local_434 = 0;
          local_43c = 0;
          local_648 = (ulong)DAT_10145c420;
          DAT_10145c420 = DAT_10145c420 + 1;
          local_870 = CONCAT44(local_870._4_4_,0xffffffff);
          FUN_1008ecb12(&local_648,param_1 + 0xc,&local_870,param_1 + 0x68,param_1 + 0x6c,
                        param_1 + 0x70);
          lVar15 = 0x10520;
          do {
            FUN_10090a00e((long)&DAT_101846dd0 + lVar15,&local_648);
            lVar15 = lVar15 + 0x103c8;
          } while (lVar15 != 0xfdb2a8);
          local_864 = 0;
          local_650 = 0xbff0000000000000;
          local_654 = 0;
          local_65c = 0;
          local_664 = 0;
          local_870 = (ulong)DAT_10145c420;
          DAT_10145c420 = DAT_10145c420 + 1;
          local_874 = -1;
          FUN_1008ecc7e(&local_870,param_1 + 0x120);
          lVar15 = 0x10520;
          do {
            FUN_10090a00e((long)&DAT_101846dd0 + lVar15,&local_870);
            lVar15 = lVar15 + 0x103c8;
          } while (lVar15 != 0xfdb2a8);
        }
        if (*(long *)(param_1 + 0x7f0) != 0) {
          if (DAT_1018450c8 == 0) {
            uVar12 = 2;
          }
          else {
            uVar12 = *(int *)(param_1 + 0x2a8) == 1 | 2;
          }
          lVar15 = FUN_1008213d0();
          *(uint *)(lVar15 + 0x4c) = uVar12;
          local_648 = *(undefined8 *)(param_1 + 0x44);
          local_640 = *(undefined4 *)(param_1 + 0x4c);
          local_63c = 0x3f800000;
          FUN_10081f290(*(undefined8 *)(param_1 + 0x7f0),&local_648);
          local_648 = *(undefined8 *)(param_1 + 0x44);
          local_640 = *(undefined4 *)(param_1 + 0x4c);
          local_63c = 0x3f800000;
          FUN_10081f290(*(undefined8 *)(param_1 + 0x7f0),&local_648);
          FUN_1008213c0(*(undefined8 *)(param_1 + 0x7f0),&DAT_100b47010);
          uVar2 = DAT_1014b3828;
          uVar17 = FUN_1008213d0(*(undefined8 *)(param_1 + 0x7f0));
          FUN_1007bd7c0(uVar2,uVar17,0);
        }
        *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(lVar21 + 0xc0 + lVar16);
        *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(lVar21 + 0xb8 + lVar16);
        *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(lVar21 + 0xb0 + lVar16);
        *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(lVar21 + 0xa8 + lVar16);
        *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(lVar21 + 0xa0 + lVar16);
        *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(lVar21 + 0x98 + lVar16);
        uVar2 = *(undefined8 *)(lVar21 + 0x88 + lVar16);
        *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(lVar21 + 0x90 + lVar16);
        *(undefined8 *)(param_1 + 0x88) = uVar2;
        uVar2 = *(undefined8 *)(lVar21 + 0x88 + lVar16);
        uVar17 = *(undefined8 *)(lVar21 + 0x90 + lVar16);
        uVar3 = *(undefined8 *)(lVar21 + 0x98 + lVar16);
        uVar4 = *(undefined8 *)(lVar21 + 0xa0 + lVar16);
        uVar5 = *(undefined8 *)(lVar21 + 0xa8 + lVar16);
        uVar6 = *(undefined8 *)(lVar21 + 0xb0 + lVar16);
        uVar7 = *(undefined8 *)(lVar21 + 0xb8 + lVar16);
        *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(lVar21 + 0xc0 + lVar16);
        *(undefined8 *)(param_1 + 0xf8) = uVar7;
        *(undefined8 *)(param_1 + 0xf0) = uVar6;
        *(undefined8 *)(param_1 + 0xe8) = uVar5;
        *(undefined8 *)(param_1 + 0xe0) = uVar4;
        *(undefined8 *)(param_1 + 0xd8) = uVar3;
        *(undefined8 *)(param_1 + 0xd0) = uVar17;
        *(undefined8 *)(param_1 + 200) = uVar2;
        local_640 = *(undefined4 *)(param_1 + 0x2c0);
        local_648 = CONCAT44(local_640,local_640);
        FUN_10090b17a(param_1 + 200);
        *(undefined4 *)(param_1 + 0x120) = 0xffffffff;
        FUN_100a861cc(param_1);
      }
    }
  }
  else {
LAB_100a8b303:
    if (((((*(byte *)(param_1 + 0x9476) & 0x10) != 0) && (*(int *)(param_1 + 0x2c) == 0)) &&
        (*(int *)(param_1 + 0x828) != 0x1ba)) && (*(int *)(param_1 + 0x938c) < 3)) {
      local_648 = CONCAT44(local_648._4_4_,1);
      local_870 = CONCAT44(local_870._4_4_,0x1ba);
      FUN_100a764e6(param_1,&local_648);
      *(int *)(param_1 + 0x938c) = *(int *)(param_1 + 0x938c) + 1;
      local_648 = CONCAT71(local_648._1_7_,1);
      FUN_100a77872(param_1,&local_648,6);
    }
  }
  if ((*(char *)(param_1 + 0x92c8) != '\0') &&
     (0.0 <= (float)((&DAT_101843d90)[*(int *)(param_1 + 0x92b8)] - *(long *)(param_1 + 0x92c0)) /
             100000.0)) {
    *(undefined1 *)(param_1 + 0x92c8) = 0;
  }
LAB_100a8b241:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

