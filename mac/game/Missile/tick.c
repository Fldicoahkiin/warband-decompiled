// Missile::tick(float)  macOS 0x100a177ac

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a177ac(float param_1,long param_2)

{
  float *pfVar1;
  undefined8 uVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long lVar13;
  uint uVar14;
  float *pfVar15;
  byte bVar16;
  float fVar17;
  float fVar19;
  undefined8 uVar18;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  ulong local_938;
  float local_884;
  uint local_880;
  int local_87c;
  float local_878;
  int local_874;
  Channel *local_870;
  ulong local_868;
  undefined8 local_860;
  undefined8 local_858;
  float local_850;
  undefined4 local_84c;
  undefined8 local_664;
  undefined8 local_65c;
  undefined4 local_654;
  undefined8 local_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined4 local_638;
  undefined8 local_630;
  undefined4 local_628;
  uint uStack_624;
  undefined8 local_620;
  long local_618;
  undefined8 local_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined4 local_5f8;
  undefined8 local_5f0;
  undefined2 local_5e8;
  undefined1 local_5e6;
  undefined4 local_5c4;
  void *local_60;
  undefined8 *local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar6 = *(int *)(param_2 + 0x206c);
  if (iVar6 != 0) {
    *(int *)(param_2 + 0x206c) = iVar6 + 1;
    if (3 < iVar6) {
      if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
        FUN_100a12c7e(DAT_1018450c8 + 0xc,*(undefined4 *)(param_2 + 0xc));
        return;
      }
      goto LAB_100a18cf1;
    }
    goto LAB_100a182d3;
  }
  if ((0.0 < param_1) && (*(int *)(param_2 + 0x20) == 0)) {
    *(undefined8 *)(param_2 + 0xa8) = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0xa0) = *(undefined8 *)(param_2 + 0x90);
    fVar20 = (float)((&DAT_101843d90)[*(int *)(param_2 + 0x2038)] - *(long *)(param_2 + 0x2040)) /
             100000.0;
    iVar9 = (int)(fVar20 / 0.02);
    *(int *)(param_2 + 0x14) = iVar9;
    iVar6 = iVar9 + 1;
    *(int *)(param_2 + 0x18) = iVar6;
    fVar20 = 1.0 - (fVar20 - (float)iVar9 * 0.02) / 0.02;
    if (0x1f2 < iVar9) {
      *(undefined8 *)(param_2 + 0x14) = 0x1f3000001f3;
      iVar6 = 499;
      iVar9 = 499;
    }
    pfVar1 = (float *)(param_2 + 0x90);
    uVar18 = *(undefined8 *)(param_2 + 0xe0 + (long)iVar9 * 0x10);
    fVar21 = 1.0 - fVar20;
    uVar2 = *(undefined8 *)(param_2 + 0xe0 + (long)iVar6 * 0x10);
    fVar22 = fVar21 * *(float *)(param_2 + 0xe8 + (long)iVar6 * 0x10) +
             fVar20 * *(float *)(param_2 + 0xe8 + (long)iVar9 * 0x10);
    *(ulong *)(param_2 + 0x90) =
         CONCAT44(fVar21 * (float)((ulong)uVar2 >> 0x20) + fVar20 * (float)((ulong)uVar18 >> 0x20),
                  fVar21 * (float)uVar2 + fVar20 * (float)uVar18);
    *(ulong *)(param_2 + 0x98) = (ulong)(uint)fVar22;
    if ((*(char *)(param_2 + 0x1d) != '\0') &&
       (fVar20 = *(float *)(DAT_1018450c8 + 0x1af4), fVar22 < fVar20)) {
      *(undefined1 *)(param_2 + 0x1d) = 0;
      _DAT_10145dba8 = *(undefined8 *)pfVar1;
      _DAT_10145dbb0 = CONCAT44((int)((ulong)*(undefined8 *)(param_2 + 0x98) >> 0x20),fVar20);
      FUN_100955460(DAT_1018450c0,0x34,*(undefined4 *)(param_2 + 0x2050),
                    *(undefined4 *)(param_2 + 0x2048),*(undefined4 *)(param_2 + 0x202c));
    }
    if ((*(char *)(*(long *)(param_2 + 0x2020) + 0x170) == '\0') &&
       (fVar20 = *(float *)(param_2 + 0x94) - *(float *)(param_2 + 0x84),
       fVar21 = *(float *)(param_2 + 0x90) - *(float *)(param_2 + 0x80),
       fVar22 = *(float *)(param_2 + 0x98) - *(float *)(param_2 + 0x88),
       2.89 < fVar22 * fVar22 + fVar20 * fVar20 + fVar21 * fVar21)) {
      *(undefined1 *)(*(long *)(param_2 + 0x2020) + 0x170) = 1;
    }
    fVar21 = (float)*(undefined8 *)(param_2 + 0xa0);
    fVar22 = (float)*(undefined8 *)(param_2 + 0x90) - fVar21;
    fVar24 = (float)((ulong)*(undefined8 *)(param_2 + 0x90) >> 0x20) -
             (float)((ulong)*(undefined8 *)(param_2 + 0xa0) >> 0x20);
    fVar20 = *(float *)(param_2 + 0x98);
    fVar25 = fVar20 - *(float *)(param_2 + 0xa8);
    uVar23 = 0;
    fVar22 = fVar25 * fVar25 + fVar24 * fVar24 + fVar22 * fVar22;
    if (SQRT(fVar22) <= 1e-10) {
      fVar25 = 0.0;
    }
    else {
      fVar25 = fVar25 * (1.0 / SQRT(fVar22));
    }
    if ((long)*(int *)(param_2 + 0x2050) < 0) {
      fVar24 = 0.8;
    }
    else {
      fVar24 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + (long)*(int *)(param_2 + 0x2050) * 0xd28) *
               0.01;
    }
    uVar18 = FUN_100a17060(param_2);
    fVar19 = (float)((ulong)uVar18 >> 0x20);
    fVar17 = (float)uVar18;
    local_938 = *(ulong *)(param_2 + 0xa8);
    local_648 = 0xffffffff00000000;
    uStack_640 = 0;
    local_638 = 0;
    local_630 = 0x3f800000;
    local_628 = 0;
    local_620 = 0x3f800000;
    local_618 = (ulong)uStack_624 << 0x20;
    local_610 = 0x100000000;
    local_608 = 0;
    uStack_600 = 0;
    local_5f8 = 0xffffffff;
    local_5f0 = 0;
    local_5e8 = 0;
    local_5c4 = 0;
    local_5e6 = 0;
    uVar14 = *(uint *)(param_2 + 0x202c);
    local_880 = 0xffffffff;
    if ((((int)uVar14 < 0) || (*(int *)((long)DAT_1018450c8 + 0xc) <= (int)uVar14)) ||
       (*(int *)(*(long *)(DAT_1018450c8[5] + (ulong)(uVar14 >> 4) * 8) + 8 +
                (ulong)(uVar14 & 0xf) * 0x94a0) == 0)) {
      bVar16 = 0;
      bVar5 = false;
      bVar4 = false;
    }
    else {
      local_880 = FUN_100a3dd2c(DAT_1018450c8,(int *)(param_2 + 0x202c),param_2 + 0x2048,param_2,
                                &local_648,param_2 + 0x2070,&local_870);
      if (local_880 < 10) {
        if ((0x318U >> (local_880 & 0x1f) & 1) != 0) {
          bVar4 = true;
          bVar16 = 0;
          bVar5 = false;
          goto LAB_100a1830f;
        }
        if (local_880 == 0) {
          bVar16 = 0;
          goto LAB_100a185aa;
        }
        if (local_880 != 1) goto LAB_100a185a7;
        bVar5 = true;
        bVar16 = 0;
      }
      else {
LAB_100a185a7:
        bVar16 = 1;
LAB_100a185aa:
        bVar5 = false;
      }
      bVar4 = false;
    }
LAB_100a1830f:
    if (!bVar4 && !bVar5) {
      if (*(long *)(*DAT_1018450c8 + 0x98) != 0) {
        FUN_100a166d2(*(long *)(*DAT_1018450c8 + 0x98),&local_878,&local_874);
        iVar6 = local_874;
        fVar20 = fVar20 + fVar25 * fVar24;
        if (fVar20 < local_878) {
          FUN_100a166d2(fVar21,*(undefined8 *)(*DAT_1018450c8 + 0x98),&local_884,&local_87c);
          if (local_87c != iVar6) {
            uVar14 = 0;
            fVar21 = fVar20;
            do {
              FUN_100a166d2(*(undefined8 *)(*DAT_1018450c8 + 0x98),&local_884,&local_874);
              fVar24 = (fVar21 + (float)local_938) * 0.5;
              if (local_884 <= fVar24) {
                local_87c = local_874;
                local_938 = (ulong)(uint)fVar24;
              }
              else {
                local_878 = local_884;
                iVar6 = local_874;
                fVar21 = fVar24;
              }
            } while ((uVar14 < 0xf) && (uVar14 = uVar14 + 1, local_87c != iVar6));
          }
          if (-1 < iVar6) {
            lVar13 = *(long *)(*(long *)(*DAT_1018450c8 + 0x130) + 0x18);
            lVar10 = (long)local_874 * 0x90;
            fVar21 = *(float *)(lVar13 + 0x5c + lVar10);
            lVar8 = (long)*(int *)(param_2 + 0x2050);
            if (lVar8 < 0) {
              fVar24 = 0.8;
            }
            else {
              fVar24 = (float)*(int *)(DAT_1028261e8 + 0xcf0 + lVar8 * 0xd28) * 0.01;
            }
            fVar24 = fVar24 - ((local_878 - fVar20) * fVar21) /
                              ((-(fVar19 * *(float *)(lVar13 + 0x58 + lVar10)) -
                               *(float *)(lVar13 + 0x54 + lVar10) * fVar17) - fVar21 * fVar22);
            local_870 = (Channel *)
                        CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x90) >> 0x20) +
                                 fVar24 * fVar19,
                                 (float)*(undefined8 *)(param_2 + 0x90) + fVar24 * fVar17);
            local_868 = (ulong)(uint)(fVar24 * fVar22 + *(float *)(param_2 + 0x98));
            FUN_100a168e8(param_2);
          }
          bVar4 = true;
          goto LAB_100a18600;
        }
      }
      bVar4 = false;
    }
LAB_100a18600:
    if ((bool)(bVar16 | (bVar5 || bVar4))) {
      if (-1 < (long)*(int *)(param_2 + 0x2048)) {
        piVar12 = (int *)(param_2 + 0x2050);
        if (*(char *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_2 + 0x2048) * 0xd28) == '\n') {
          piVar12 = (int *)(param_2 + 0x2048);
        }
        if ((((((-1 < (long)*piVar12) && (*(char *)(param_2 + 0x1c) == '\0')) &&
              (*(float *)(DAT_1018450c8 + 0x1af0) <= *pfVar1)) &&
             ((*pfVar1 < *(float *)(DAT_1018450c8 + 0x1af1) &&
              (*(float *)((long)DAT_1018450c8 + 0xd784) <= *(float *)(param_2 + 0x94))))) &&
            (*(float *)(param_2 + 0x94) < *(float *)((long)DAT_1018450c8 + 0xd78c))) &&
           ((-20.0 <= *(float *)(param_2 + 0x98) && (*(float *)(param_2 + 0x98) < 999.0)))) {
          lVar13 = (long)*piVar12 * 0xd28;
          lVar8 = (long)*(int *)(DAT_1028261e8 + 0xd10 + lVar13);
          if (0 < lVar8) {
            piVar12 = (int *)(DAT_1028261e8 + 0xd10 + lVar13);
            pfVar15 = *(float **)(piVar12 + 2);
            lVar13 = 0;
            do {
              fVar20 = *pfVar15;
              fVar21 = (float)_floorf();
              if ((int)fVar21 + (uint)(0.5 < fVar20 - fVar21) == -0x34) {
                _DAT_10145dba8 = *(undefined8 *)pfVar1;
                _DAT_10145dbb0 = *(undefined8 *)(param_2 + 0x98);
                _DAT_10145db98 = 0;
                _DAT_10145dba0 = 0x3f800000;
                _DAT_10145db88 = uVar18;
                _DAT_10145db90 = fVar22;
                uRam000000010145db94 = uVar23;
                FUN_100994f1a(&DAT_10145db78);
                _DAT_10145d638 = (long)*(int *)(param_2 + 0x202c);
                _DAT_10145d640 = 10;
                if (*(char *)(param_2 + 0x1d) != '\0') {
                  _DAT_10145d640 = (long)(int)local_880;
                }
                if (0 < *piVar12) {
                  lVar8 = 0;
                  lVar13 = 0;
                  do {
                    FUN_100ae6ea2(*(long *)(piVar12 + 2) + lVar8,0xffffffcc);
                    lVar13 = lVar13 + 1;
                    lVar8 = lVar8 + 0xc0;
                  } while (lVar13 < *piVar12);
                }
                break;
              }
              lVar13 = lVar13 + 1;
              pfVar15 = pfVar15 + 0x30;
            } while (lVar13 < lVar8);
          }
        }
      }
    }
    else if (*(int *)(param_2 + 0x2060) == 1) {
      lVar13 = (long)*(int *)(param_2 + 0x18) * 0x10;
      lVar8 = (long)*(int *)(param_2 + 0x14) * 0x10;
      uVar18 = *(undefined8 *)(param_2 + 0xe0 + lVar13);
      uVar2 = *(undefined8 *)(param_2 + 0xe0 + lVar8);
      fVar20 = ((float)uVar18 - (float)uVar2) * 50.0;
      fVar21 = ((float)((ulong)uVar18 >> 0x20) - (float)((ulong)uVar2 >> 0x20)) * 50.0;
      fVar24 = (*(float *)(param_2 + 0xe8 + lVar13) - *(float *)(param_2 + 0xe8 + lVar8)) * 50.0;
      fVar30 = fVar21 * 0.23 + *(float *)(param_2 + 0x94);
      fVar25 = *(float *)(param_2 + 0x90) + fVar20 * 0.23;
      fVar26 = *(float *)(param_2 + 0x98) + fVar24 * 0.23;
      fVar27 = *(float *)(DAT_1018450c8 + 0x1b24) - fVar30;
      fVar28 = *(float *)((long)DAT_1018450c8 + 0xd91c) - fVar25;
      fVar29 = *(float *)((long)DAT_1018450c8 + 0xd924) - fVar26;
      if (((fVar22 * fVar29 + fVar19 * fVar27 + fVar17 * fVar28 < 0.0) &&
          (*(float *)((long)DAT_1018450c8 + 0xd924) + -1.0 < fVar26)) &&
         (*(undefined4 *)(param_2 + 0x2060) = 3,
         fVar29 * fVar29 + fVar27 * fVar27 + fVar28 * fVar28 < 400.0)) {
        lVar13 = (long)*(int *)(param_2 + 0x2048) * 0xd28;
        cVar3 = *(char *)(DAT_1028261e8 + 0xcb0 + lVar13);
        if (cVar3 == '\b') {
          uVar23 = 0x2f;
        }
        else {
          uVar23 = 0x30;
          if (cVar3 != '\t') {
            uVar11 = *(ulong *)(DAT_1028261e8 + 0xcb8 + lVar13) & 0xff000;
            uVar11 = uVar11 << 0x30 | uVar11 - 0x10000 >> 0x10;
            uVar23 = 0x35;
            if (uVar11 < 4) {
              uVar23 = *(undefined4 *)(&DAT_100b4d240 + uVar11 * 4);
            }
          }
        }
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        local_850 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.08 +
                    SQRT(fVar24 * fVar24 + fVar21 * fVar21 + fVar20 * fVar20) * 0.01 + 0.92;
        local_868 = 0xffffffff;
        local_84c = 0;
        local_860 = CONCAT44(fVar30,fVar25);
        local_858 = CONCAT44(fVar26,fVar26);
        local_870 = (Channel *)(param_2 + 0x2064);
        local_878 = 0.0;
        FUN_100a452e4(uVar23);
        *(float *)(param_2 + 0x2068) = (float)DAT_101843d90 / 100000.0;
      }
    }
    if ((*(int *)(param_2 + 0x20) == 0) && (*(int *)(param_2 + 0x14) == 499)) {
      *(undefined4 *)(param_2 + 0x20) = 1;
      FUN_100a16b56(param_2);
    }
    else if ((bVar4) &&
            ((*(char *)(param_2 + 0x1c) == '\0' &&
             (fVar22 = *(float *)(DAT_1018450c8 + 0x1b24) - *(float *)(param_2 + 0x94),
             fVar20 = *(float *)((long)DAT_1018450c8 + 0xd91c) - *(float *)(param_2 + 0x90),
             fVar21 = *(float *)((long)DAT_1018450c8 + 0xd924) - *(float *)(param_2 + 0x98),
             SQRT(fVar21 * fVar21 + fVar22 * fVar22 + fVar20 * fVar20) < 40.0)))) {
      iVar6 = *(int *)(param_2 + 0x2060);
      if ((iVar6 == 3) ||
         ((iVar6 == 1 ||
          (((iVar9 = -1, iVar6 == 0 && (-1 < (int)DAT_1018450c8[0x1a])) &&
           (*(int *)(param_2 + 0x202c) == (int)DAT_1018450c8[0x1a])))))) {
        lVar13 = (long)*(int *)(param_2 + 0x2048) * 0xd28;
        cVar3 = *(char *)(DAT_1028261e8 + 0xcb0 + lVar13);
        if (cVar3 == '\b') {
          iVar7 = 0x36;
          iVar9 = 0x3d;
        }
        else if (cVar3 == '\t') {
          iVar7 = 0x37;
          iVar9 = 0x3e;
        }
        else {
          uVar11 = *(ulong *)(DAT_1028261e8 + 0xcb8 + lVar13) & 0xff000;
          iVar9 = (int)uVar11;
          if (iVar9 == 0x30000) {
            iVar7 = 0x3a;
            iVar9 = 0x41;
          }
          else if (iVar9 == 0x20000) {
            iVar7 = 0x3b;
            iVar9 = 0x42;
          }
          else if (iVar9 == 0x10000) {
            iVar7 = 0x39;
            iVar9 = 0x40;
          }
          else if (uVar11 == 0x40000) {
            iVar7 = 0x38;
            iVar9 = 0x3f;
          }
          else {
            iVar7 = 0x3c;
            iVar9 = 0x43;
          }
        }
        if (iVar6 == 1) {
          iVar9 = iVar7;
        }
      }
      if ((-1 < *(int *)(param_2 + 0x2064)) &&
         ((float)DAT_101843d90 / 100000.0 + -0.6 < *(float *)(param_2 + 0x2068))) {
        FMOD::System::getChannel(DAT_101846728,*(int *)(param_2 + 0x2064),&local_870);
        FMOD::Channel::stop(local_870);
      }
      if (-1 < iVar9) {
        local_870 = (Channel *)0x0;
        local_868 = 0xffffffff;
        local_84c = 0;
        local_860 = *(undefined8 *)pfVar1;
        local_858 = *(undefined8 *)(param_2 + 0x98);
        local_850 = 1.0;
        local_878 = 0.0;
        FUN_100a452e4(iVar9);
      }
    }
  }
  FUN_100a16b56(param_2);
  iVar6 = DAT_101464ca8;
  if ((DAT_101464ca8 == 1) || (*(int *)(param_2 + 0x20) == 0)) goto LAB_100a182d3;
  if ((*(int *)(param_2 + 0x20) == 2) &&
     ((uVar11 = (ulong)*(byte *)(DAT_1028261e8 + 0xcb0 + (long)*(int *)(param_2 + 0x2050) * 0xd28),
      uVar11 < 0xb && ((0x460UL >> (uVar11 & 0x3f) & 1) != 0)))) {
    *(undefined4 *)(param_2 + 0x20) = 1;
    if ((*(float *)(DAT_1018450c8 + 0x1af0) <= *(float *)(param_2 + 0x60)) &&
       ((((*(float *)(param_2 + 0x60) < *(float *)(DAT_1018450c8 + 0x1af1) &&
          (*(float *)((long)DAT_1018450c8 + 0xd784) <= *(float *)(param_2 + 100))) &&
         (*(float *)(param_2 + 100) < *(float *)((long)DAT_1018450c8 + 0xd78c))) &&
        ((-20.0 <= *(float *)(param_2 + 0x68) && (*(float *)(param_2 + 0x68) < 999.0)))))) {
      local_648 = *(undefined8 *)(param_2 + 0x2050);
      iVar6 = FUN_1008db542(&local_648);
      local_648 = CONCAT44(local_648._4_4_ & 0xffffff00 | iVar6 - 1U,(undefined4)local_648);
      local_874 = -1;
      local_870 = (Channel *)CONCAT44(local_870._4_4_,7);
      local_878 = (float)_DAT_1014b36ac;
      FUN_100a18d44(DAT_1018450c8,&local_870,&local_648,(long)&local_648 + 4,param_2 + 0x30,
                    &local_874,&local_878);
      iVar6 = DAT_101464ca8;
    }
  }
  if (iVar6 == 0) goto LAB_100a182cb;
  local_868 = local_868 & 0xffffffff;
  local_650 = 0xbff0000000000000;
  local_654 = 0;
  local_65c = 0;
  local_664 = 0;
  local_870 = (Channel *)(ulong)DAT_10145c420;
  DAT_10145c420 = DAT_10145c420 + 1;
  switch(*(undefined4 *)(param_2 + 0x20)) {
  case 1:
    break;
  case 2:
    if (((*(float *)(param_2 + 0x60) <= -50.0) || (*(float *)(param_2 + 100) <= -50.0)) ||
       (*(float *)(param_2 + 0x68) <= -50.0)) break;
    local_868 = CONCAT62(local_868._2_6_,8);
    local_58 = &uStack_640;
    local_648 = 0x2ee000000000;
    local_60 = (void *)0x0;
    local_48 = 0;
    local_50 = 0;
    FUN_1008e7a92(&local_648,param_2 + 0xc,&DAT_100b4da00,&DAT_100b4da04);
    FUN_1008ed268(&local_648,param_2 + 0x30,&DAT_100b4da1c,&DAT_100b4da20,&DAT_100b4da24,
                  &DAT_100b4da10,&DAT_100b4da14,&DAT_100b4da18);
LAB_100a1825f:
    FUN_10091a282(&local_870,&local_648);
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
      local_60 = (void *)0x0;
    }
    goto switchD_100a179fb_default;
  case 3:
    if (((ABS(*(float *)(param_2 + 0x60)) < 10.0) && (ABS(*(float *)(param_2 + 100)) < 10.0)) &&
       (ABS(*(float *)(param_2 + 0x68)) < 10.0)) {
      local_868 = CONCAT62(local_868._2_6_,9);
      local_58 = &uStack_640;
      local_648 = 0x2ee000000000;
      local_60 = (void *)0x0;
      local_48 = 0;
      local_50 = 0;
      FUN_1008e7a92(&local_648,param_2 + 0xc,&DAT_100b4da00,&DAT_100b4da04);
      FUN_1008e7a92(&local_648,param_2 + 0x28,&DAT_100b4d964,&DAT_100b4d968);
      FUN_1008e7a92(&local_648,param_2 + 0x2c,&DAT_100b4da08,&DAT_100b4da0c);
      FUN_1008ed268(&local_648,param_2 + 0x30,&DAT_100b4d9cc,&DAT_100b4d9d0,&DAT_100b4f29c,
                    &DAT_100b4da10,&DAT_100b4da14,&DAT_100b4da18);
      goto LAB_100a1825f;
    }
    break;
  case 4:
    if (((ABS(*(float *)(param_2 + 0x60)) < 40.0) && (ABS(*(float *)(param_2 + 100)) < 40.0)) &&
       (ABS(*(float *)(param_2 + 0x68)) < 40.0)) {
      local_868 = CONCAT62(local_868._2_6_,10);
      local_58 = &uStack_640;
      local_648 = 0x2ee000000000;
      local_60 = (void *)0x0;
      local_48 = 0;
      local_50 = 0;
      FUN_1008e7a92(&local_648,param_2 + 0xc,&DAT_100b4da00,&DAT_100b4da04);
      FUN_1008e7a92(&local_648,param_2 + 0x24,&DAT_100b4d994,&DAT_100b4d998);
      FUN_1008ed268(&local_648,param_2 + 0x30,&DAT_100b4da28,&DAT_100b4da2c,&DAT_100b4da30,
                    &DAT_100b4da10,&DAT_100b4da14,&DAT_100b4da18);
      goto LAB_100a1825f;
    }
    break;
  case 5:
    if (((ABS(*(float *)(param_2 + 0x60)) < 10.0) && (ABS(*(float *)(param_2 + 100)) < 10.0)) &&
       (ABS(*(float *)(param_2 + 0x68)) < 10.0)) {
      local_868 = CONCAT62(local_868._2_6_,0xb);
      local_58 = &uStack_640;
      local_648 = 0x2ee000000000;
      local_60 = (void *)0x0;
      local_48 = 0;
      local_50 = 0;
      FUN_1008e7a92(&local_648,param_2 + 0xc,&DAT_100b4da00,&DAT_100b4da04);
      FUN_1008e7a92(&local_648,param_2 + 0x28,&DAT_100b4d964,&DAT_100b4d968);
      FUN_1008ed268(&local_648,param_2 + 0x30,&DAT_100b4d9cc,&DAT_100b4d9d0,&DAT_100b4f29c,
                    &DAT_100b4da10,&DAT_100b4da14,&DAT_100b4da18);
      goto LAB_100a1825f;
    }
    break;
  default:
    goto switchD_100a179fb_default;
  }
  FUN_1008ed8f4(&local_870,param_2 + 0xc);
switchD_100a179fb_default:
  lVar13 = 0x10520;
  do {
    FUN_10090a00e((long)&DAT_101846dd0 + lVar13,&local_870);
    lVar13 = lVar13 + 0x103c8;
  } while (lVar13 != 0xfdb2a8);
LAB_100a182cb:
  FUN_100a18f18(param_2);
LAB_100a182d3:
  if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
    return;
  }
LAB_100a18cf1:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

