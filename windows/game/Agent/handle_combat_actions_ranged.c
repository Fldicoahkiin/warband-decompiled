// Agent::handle_combat_actions_ranged(float const&)  Windows 0x4d1830

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004d1830(int param_1)

{
  bool bVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  float fVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  float10 fVar16;
  float10 fVar17;
  char *pcVar18;
  float *pfVar19;
  char local_321;
  float local_320;
  float local_31c [2];
  int local_314;
  float local_310;
  int local_30c;
  float local_308;
  int local_304;
  uint uStack_300;
  int local_2fc;
  undefined1 local_2f8 [144];
  undefined1 local_268 [64];
  undefined1 local_228 [552];
  
  iVar10 = *(int *)(param_1 + 0x830);
  piVar5 = (int *)0x0;
  if ((-1 < iVar10) && (-1 < *(int *)(param_1 + 0x7d4 + iVar10 * 8))) {
    piVar5 = (int *)(param_1 + 0x7d4 + iVar10 * 8);
  }
  local_304 = -1;
  if (piVar5 != (int *)0x0) {
    local_304 = *piVar5;
    uStack_300 = piVar5[1];
    if (((-1 < local_304) && (*(int *)(param_1 + 0x844 + iVar10 * 4) != 0)) &&
       ((*(uint *)(local_304 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
      local_304 = local_304 + 1;
    }
  }
  iVar11 = local_304;
  iVar14 = local_304 * 0xc38;
  iVar10 = iVar14 + DAT_008b8554;
  local_310 = 0.0;
  local_30c = iVar10;
  FUN_004a39d0(local_31c,0xffffffff,&local_2fc,&local_314,&local_310);
  FUN_004a3740(iVar10);
  local_308 = 0.0;
  local_320 = 0.0;
  FUN_004a86d0(&local_320,&local_308,(int *)(param_1 + 0x5df4),param_1 + 0x5df8);
  if ((((local_310 != 0.0) && (-1 < *(int *)(param_1 + 0x7d4))) &&
      ((uVar6 = *(uint *)(*(int *)(param_1 + 0x7d4) * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff,
       uVar6 == 5 || ((uVar6 == 6 || (uVar6 == 0x12)))))) && (*(int *)(param_1 + 0x74c) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 0x74c) + 0xe0) = 0;
  }
  if ((((local_310 != 1.4013e-45) && (-1 < *(int *)(param_1 + 0x7dc))) &&
      ((uVar6 = *(uint *)(*(int *)(param_1 + 0x7dc) * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff,
       uVar6 == 5 || ((uVar6 == 6 || (uVar6 == 0x12)))))) && (*(int *)(param_1 + 0x750) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 0x750) + 0xe0) = 0;
  }
  if ((((local_310 != 2.8026e-45) && (-1 < *(int *)(param_1 + 0x7e4))) &&
      ((uVar6 = *(uint *)(*(int *)(param_1 + 0x7e4) * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff,
       uVar6 == 5 || ((uVar6 == 6 || (uVar6 == 0x12)))))) && (*(int *)(param_1 + 0x754) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 0x754) + 0xe0) = 0;
  }
  if (((local_310 != 4.2039e-45) && (-1 < *(int *)(param_1 + 0x7ec))) &&
     (((uVar6 = *(uint *)(*(int *)(param_1 + 0x7ec) * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff,
       uVar6 == 5 || ((uVar6 == 6 || (uVar6 == 0x12)))) && (*(int *)(param_1 + 0x758) != 0)))) {
    *(undefined4 *)(*(int *)(param_1 + 0x758) + 0xe0) = 0;
  }
  fVar7 = 1.0;
  uVar6 = *(uint *)(local_30c + 0xbd0) & 0xff;
  if (uVar6 == 9) {
    if ((*(int *)(param_1 + 0x5e44) < 0) ||
       (*(int *)(param_1 + 0x6e4) != *(int *)(param_1 + 0x5e44))) {
      if (iVar11 < 0) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = *(float *)(iVar14 + 0xc14 + DAT_008b8554);
        local_320 = fVar7;
        if ((fVar7 != 0.0) && ((int)uStack_300 >> 0x18 == 0x2a)) {
          local_320 = (float)(int)fVar7 * 0.13;
          iVar10 = FUN_00450750(&local_320);
          if (iVar10 < 1) {
            iVar10 = 1;
          }
          fVar7 = (float)((int)fVar7 + iVar10);
        }
      }
      iVar11 = 0;
      iVar10 = *(int *)(param_1 + 0x74c + *(int *)(param_1 + 0x830) * 4);
      if (fVar7 == (float)(uStack_300 & 0xff)) {
        if (0 < *(int *)(iVar10 + 0x98)) {
          do {
            FUN_004a5520(0);
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(iVar10 + 0x98));
        }
        local_320 = 0.0;
        FUN_004acc30(&local_320);
        if (((-1 < (int)local_310) && (DAT_00a6f270 == 0)) &&
           (iVar10 = *(int *)(param_1 + 0x74c + (int)local_310 * 4), *(int *)(iVar10 + 0xe0) != 0))
        {
          *(undefined4 *)(iVar10 + 0xe0) = 0;
        }
      }
      else {
        if (0 < *(int *)(iVar10 + 0x98)) {
          do {
            FUN_004a5520(0);
            iVar11 = iVar11 + 1;
          } while (iVar11 < *(int *)(iVar10 + 0x98));
        }
        local_320 = 100.0;
        FUN_004acc30(&local_320);
        if (((-1 < (int)local_310) && (DAT_00a6f270 == 0)) &&
           (iVar10 = *(int *)(param_1 + 0x74c + (int)local_310 * 4),
           *(int *)(iVar10 + 0xe0) != 0xffff)) {
          *(undefined4 *)(iVar10 + 0xe0) = 0xffff;
        }
      }
    }
    else if (*(int *)(param_1 + 0x74c + *(int *)(param_1 + 0x830) * 4) != 0) {
      local_310 = 0.4;
      local_308 = 0.66;
      if (*(int *)(param_1 + 0x114) != -1) {
        local_310 = 0.16;
        local_308 = 0.5;
      }
      fVar2 = (*(float *)(param_1 + 0x700) - local_310) / (local_308 - local_310);
      if (0.0 <= fVar2) {
        if (NAN(fVar2) || 1.0 < fVar2 == (fVar2 == 1.0)) goto LAB_004d1adf;
      }
      else {
        fVar2 = 0.0;
LAB_004d1adf:
        fVar7 = fVar2;
      }
      local_320 = fVar7 * 100.0;
      local_310 = fVar7;
      FUN_004a5590(1);
      FUN_004acc30(&local_320);
    }
  }
  else if ((uVar6 == 8) && (*(int *)(param_1 + 0x74c + *(int *)(param_1 + 0x830) * 4) != 0)) {
    iVar10 = *(int *)(param_1 + 0x5df4);
    if ((iVar10 < 0) ||
       ((*(int *)(param_1 + 0x6e4) != iVar10 || (*(float *)(param_1 + 0x700) <= 0.3)))) {
      FUN_004a5590(0);
      local_31c[0] = 0.0;
      FUN_004acc30(local_31c);
      if ((-1 < (int)local_310) &&
         ((iVar10 = *(int *)(param_1 + 0x74c + (int)local_310 * 4), *(int *)(iVar10 + 0xe0) != 0 &&
          ((*(undefined4 *)(iVar10 + 0xe0) = 0, DAT_00dd8048 != 1 ||
           (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94))))))) {
        FUN_004b0920();
      }
    }
    else {
      if (*(float *)(param_1 + 0x700) <= 0.46) {
        FUN_004a5590(0);
        local_31c[0] = 0.0;
      }
      else {
        local_320 = 1.0;
        local_308 = 0.0;
        local_31c[0] = (*(float *)(param_1 + 0x700) - 0.46) / 0.4;
        fVar17 = (float10)FUN_00416670(local_31c,&local_308,&local_320);
        local_31c[0] = (float)(fVar17 * (float10)100.0);
        FUN_004a5590(1);
      }
      FUN_004acc30(local_31c);
      if ((-1 < (int)local_310) &&
         (iVar10 = *(int *)(param_1 + 0x74c + (int)local_310 * 4), *(int *)(iVar10 + 0xe0) != 0xffff
         )) {
        *(undefined4 *)(iVar10 + 0xe0) = 0xffff;
        FUN_004b0920();
      }
    }
  }
  else if ((uVar6 == 10) &&
          (piVar5 = (int *)(param_1 + 0x74c + *(int *)(param_1 + 0x830) * 4),
          *(int *)(param_1 + 0x74c + *(int *)(param_1 + 0x830) * 4) != 0)) {
    if ((*(int *)(param_1 + 0x5df8) < 0) ||
       (*(int *)(param_1 + 0x6e4) != *(int *)(param_1 + 0x5df8))) {
      *(undefined4 *)(*piVar5 + 0xe0) = 0xffff;
      FUN_004b0920();
    }
    else if (0.25 < *(float *)(param_1 + 0x700)) {
      *(undefined4 *)(*piVar5 + 0xe0) = 0;
    }
  }
  iVar10 = local_30c;
  local_310 = *(float *)(param_1 + 0x61d4);
  if (((uint)local_310 & 0x1e00) == 0) {
    *(undefined1 *)(param_1 + 0x5e18) = 0;
  }
  iVar14 = DAT_00a6f2bc;
  iVar11 = *(int *)(param_1 + 0x5dfc);
  if (iVar11 != 0) {
    if (iVar11 != 1) {
      if (iVar11 != 5) {
        if (iVar11 == 2) {
          iVar10 = *(int *)(param_1 + 0x6e4);
          if (((((iVar10 == 0xc1) || (iVar10 == 0xbd)) || (iVar10 == 0xbf)) || (iVar10 == 0xbb)) &&
             (*(char *)(local_30c + 0xbd0) == '\n')) {
            if (0.25 < *(float *)(param_1 + 0x700)) {
              FUN_004b2050();
              if (DAT_00dd8048 != 1) {
                FUN_004d12d0(1);
              }
              *(undefined4 *)(param_1 + 0x5dfc) = 6;
              return;
            }
            return;
          }
        }
        else {
          if (iVar11 != 6) {
            return;
          }
          iVar10 = *(int *)(param_1 + 0x6e4);
          if ((((iVar10 == 0xc1) || (iVar10 == 0xbd)) || ((iVar10 == 0xbf || (iVar10 == 0xbb)))) &&
             (*(float *)(param_1 + 0x700) <= 0.98)) {
            return;
          }
        }
        goto LAB_004d2d1e;
      }
      if (*(int *)(param_1 + 0x6e4) != *(int *)(param_1 + 0x5e44)) goto LAB_004d2c35;
      if ((((uint)local_310 & 0x3e000) != 0) || ((*(byte *)(param_1 + 0x61d0) & 0x13) != 0)) {
LAB_004d2c10:
        if (DAT_00dd8048 != 1) {
          local_31c[0] = -NAN;
          local_320 = 1.4013e-45;
          FUN_004abb90(&local_320,local_31c);
        }
LAB_004d2c35:
        *(undefined4 *)(param_1 + 0x5dfc) = 0;
        if (*(int *)(param_1 + 0x60fc) < 0) {
          return;
        }
        FUN_00450c70(*(int *)(param_1 + 0x60fc));
        *(undefined4 *)(param_1 + 0x60fc) = 0xffffffff;
        return;
      }
      if (*(int *)(param_1 + 0x114) < 0) {
        if ((((DAT_00a6f270 == 0) && (*(int *)(param_1 + 0x6e4) == 0xb8)) ||
            ((*(uint *)(local_30c + 0xbd4) & 0x4000) != 0)) && (((uint)local_310 & 0xf) != 0))
        goto LAB_004d2b52;
      }
      else if (((*(uint *)(local_30c + 0xbd4) & 0x100000) != 0) &&
              (fVar17 = (float10)FUN_004320d0(), (float10)0.10000000149011612 < fVar17)) {
LAB_004d2b52:
        if ((*(float *)(param_1 + 0x700) < 0.8) && (*(int *)(param_1 + 0x270) != 1))
        goto LAB_004d2c10;
      }
      if (*(float *)(param_1 + 0x700) <= 0.99) {
        return;
      }
      if (((DAT_00dd8048 != 1) && (iVar10 = *(int *)(param_1 + 0x830), -1 < iVar10)) &&
         ((iVar11 = param_1 + 0x7d4 + iVar10 * 8, -1 < *(int *)(param_1 + 0x7d4 + iVar10 * 8) &&
          (iVar11 != 0)))) {
        uVar6 = *(uint *)(iVar11 + 4) & 0xff;
        iVar14 = FUN_004d12d0(uVar6);
        iVar10 = *(int *)(param_1 + 0x830);
        iVar11 = 0;
        if ((-1 < iVar10) && (-1 < *(int *)(param_1 + 0x7d4 + iVar10 * 8))) {
          iVar11 = param_1 + 0x7d4 + iVar10 * 8;
        }
        *(undefined1 *)(iVar11 + 4) = 0;
        *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) | uVar6 - iVar14;
        FUN_004b0920();
        *(undefined4 *)(param_1 + 0x5dfc) = 0;
        return;
      }
LAB_004d2d1e:
      *(undefined4 *)(param_1 + 0x5dfc) = 0;
      return;
    }
    if (((DAT_00a6f2bc != 0) && ((*(byte *)(param_1 + 0x128) & 1) == 0)) &&
       (*(int *)(param_1 + 0x114) < 0)) {
      *(undefined4 *)(param_1 + 0x5dfc) = 0;
      local_31c[0] = -3.6893466e+19;
      local_320 = 1.4013e-45;
      FUN_004abb90(&local_320,local_31c);
    }
    if (*(int *)(param_1 + 0x6e4) != *(int *)(param_1 + 0x5df4)) goto LAB_004d2d1e;
    local_321 = '\0';
    if (((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) &&
       ((*(int *)(param_1 + 0x270) == 0 && (-1 < *(int *)(param_1 + 0x38))))) {
      if (*(char *)(param_1 + 0x3c) != '\0') {
        if ((0.9 < *(float *)(param_1 + 0x700)) ||
           ((((uVar6 = *(uint *)(local_30c + 0xbd0) & 0xff, uVar6 == 9 || (uVar6 == 0x11)) ||
             ((DAT_00a6f358 != 0 && (uVar6 == 0x10)))) && (0.15 < *(float *)(param_1 + 0x700)))))
        goto LAB_004d2437;
        FUN_004a6090();
        FUN_004a6090();
        *(uint *)(param_1 + 0x61d4) = *(uint *)(param_1 + 0x61d4) | 0x3e000;
      }
    }
    else if (((*(uint *)(param_1 + 0x61d4) & 0x1e00) == 0) &&
            ((0.99 < *(float *)(param_1 + 0x700) ||
             ((((uVar6 = *(uint *)(local_30c + 0xbd0) & 0xff, uVar6 == 9 || (uVar6 == 0x11)) ||
               ((DAT_00a6f358 != 0 && (uVar6 == 0x10)))) && (0.2 < *(float *)(param_1 + 0x700)))))))
    {
LAB_004d2437:
      local_321 = '\x01';
    }
    if (((DAT_00a6f26c != 0) && (local_321 != '\0')) && (*(int *)(param_1 + 0x270) == 1)) {
      iVar10 = FUN_00490f40();
      iVar11 = FUN_0049f120();
      if (*(int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar10 * 0x14) + 0x10 + iVar11 * 0x10b8) == 0) {
        FUN_00490f40();
        FUN_0049f120();
        fVar17 = (float10)FUN_00448e90();
        if ((float10)2.0 < fVar17) {
          iVar10 = FUN_00490f40();
          iVar11 = FUN_0049f120();
          iVar14 = DAT_008b829c;
          iVar10 = iVar11 * 0x10b8 + *(int *)(DAT_008b829c + 0xa2b0 + iVar10 * 0x14);
          iVar11 = *(int *)(iVar10 + 0x94);
          for (iVar10 = *(int *)(iVar10 + 0xb0); -1 < iVar10; iVar10 = *(int *)(iVar10 + 0xb0)) {
            iVar12 = FUN_00490f40();
            iVar10 = iVar10 * 0x10b8 + *(int *)(iVar14 + 0xa2b0 + iVar12 * 0x14);
            iVar11 = iVar11 + *(int *)(iVar10 + 0x94);
          }
          bVar1 = *(int *)(param_1 + 2000) <= iVar11 / 3;
          if ((bVar1) || ((iVar11 / 3) * 2 < *(int *)(param_1 + 2000))) {
            bVar3 = false;
            if (bVar1) goto LAB_004d2556;
            FUN_00490f40();
            FUN_0049f120();
LAB_004d25ea:
            fVar17 = (float10)FUN_00448e90();
            if (fVar17 <= (float10)2.0) goto LAB_004d2601;
          }
          else {
            bVar3 = true;
LAB_004d2556:
            if (!bVar1) {
LAB_004d2594:
              if (!bVar3) goto LAB_004d2601;
              FUN_00490f40();
              FUN_0049f120();
              goto LAB_004d25ea;
            }
            FUN_00490f40();
            FUN_0049f120();
            fVar17 = (float10)FUN_00448e90();
            if (fVar17 <= (float10)2.0) goto LAB_004d2594;
          }
          local_321 = '\0';
        }
      }
    }
LAB_004d2601:
    if ((*(uint *)(param_1 + 0x61d4) & 0x3e000) != 0) {
      local_31c[0] = -3.6893466e+19;
      local_320 = 1.4013e-45;
      FUN_004abb90(&local_320,local_31c);
      *(undefined4 *)(param_1 + 0x5dfc) = 0;
      return;
    }
    if (local_321 == '\0') {
      if (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94)) {
        return;
      }
      if (DAT_00dd8048 == 1) {
        *(uint *)(param_1 + 0x61d4) = *(uint *)(param_1 + 0x61d4) | 0x1e00;
        return;
      }
      return;
    }
    if (DAT_00dd8048 == 1) {
      if (*(int *)(DAT_008b829c + 0x94) != *(int *)(param_1 + 8)) {
        return;
      }
      FUN_0047d160();
      FUN_00483510(local_228,&DAT_00de918c);
      FUN_0048afb0(local_228);
    }
    iVar10 = local_30c;
    uVar6 = *(uint *)(local_30c + 0xbd0) & 0xff;
    if ((((uVar6 == 9) || (uVar6 == 0x10)) || (uVar6 == 0x11)) &&
       (((iVar11 = *(int *)(param_1 + 0x830), -1 < iVar11 &&
         (-1 < *(int *)(param_1 + 0x7d4 + iVar11 * 8))) && (param_1 + 0x7d4 + iVar11 * 8 != 0)))) {
      FUN_004a12b0(1);
    }
    local_31c[0] = 1.4013e-45;
    FUN_004abb90(local_31c,param_1 + 0x5df8);
    if (*(char *)(iVar10 + 0xbd0) == '\n') {
      *(undefined4 *)(param_1 + 0x5dfc) = 2;
    }
    else {
      FUN_004b2050();
      if (DAT_00dd8048 == 1) {
        if (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
          FUN_00448e50(0xbf000000);
        }
      }
      else if (*(char *)(iVar10 + 0xbd0) == '\b') {
        FUN_004d12d0(1);
        *(undefined4 *)(param_1 + 0x5dfc) = 0;
        goto LAB_004d2772;
      }
      *(undefined4 *)(param_1 + 0x5dfc) = 0;
    }
LAB_004d2772:
    uVar6 = *(uint *)(iVar10 + 0xbd0) & 0xff;
    if (uVar6 == 8) {
      if (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
        local_320 = 5.1848e-44;
        local_314 = 0x25;
      }
      else {
        local_314 = 0x25;
LAB_004d27bb:
        local_320 = -NAN;
      }
    }
    else if (uVar6 == 9) {
      if (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
        local_320 = 5.32493e-44;
        local_314 = 0x26;
      }
      else {
        local_314 = 0x26;
LAB_004d2818:
        local_320 = -NAN;
      }
    }
    else {
      if (uVar6 != 10) goto LAB_004d2991;
      uVar6 = *(uint *)(iVar10 + 0xbd8) & 0xff000;
      if (uVar6 == 0x40000) {
        if (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
          local_320 = 5.46506e-44;
          local_314 = 0x27;
        }
        else {
          local_314 = 0x27;
LAB_004d296e:
          local_320 = -NAN;
        }
      }
      else if (uVar6 == 0x30000) {
        if (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94)) {
          local_314 = 0x28;
          goto LAB_004d27bb;
        }
        local_320 = 5.60519e-44;
        local_314 = 0x28;
      }
      else if (uVar6 == 0x20000) {
        if (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94)) {
          local_314 = 0x29;
          goto LAB_004d2818;
        }
        local_320 = 5.74532e-44;
        local_314 = 0x29;
      }
      else {
        if (uVar6 != 0x10000) goto LAB_004d2991;
        if (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94)) {
          local_314 = 0x2a;
          goto LAB_004d296e;
        }
        local_320 = 5.88545e-44;
        local_314 = 0x2a;
      }
    }
    local_31c[0] = 0.1;
    local_321 = '\x01';
    FUN_004b7730(&local_321,&local_314,&local_320,local_31c);
LAB_004d2991:
    cVar4 = FUN_00490cf0(0xffffffcd);
    if (cVar4 == '\0') {
      return;
    }
    *(undefined4 *)(DAT_008b82a0 + 0x19520) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(DAT_008b82a0 + 0x19524) = *(undefined4 *)(param_1 + 0x29c);
    *(undefined4 *)(DAT_008b82a0 + 0x19530) = *(undefined4 *)(param_1 + 0x830);
    iVar10 = DAT_008b82a0;
    iVar11 = FUN_004a1650(*(undefined4 *)(DAT_008b82a0 + 0x19530));
    *(undefined4 *)(iVar10 + 0x19528) = *(undefined4 *)(param_1 + 0x728 + iVar11 * 4);
    local_31c[0] = (float)FUN_004a00c0();
    uVar9 = FUN_004accb0(local_31c);
    puVar13 = (undefined4 *)FUN_00417920(local_268,uVar9);
    puVar15 = &DAT_00dd15b0;
    for (iVar10 = 0x10; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar15 = *puVar13;
      puVar13 = puVar13 + 1;
      puVar15 = puVar15 + 1;
    }
    DAT_00dd1080 = *(int *)(param_1 + 8);
    _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
    FUN_0051c2e0(0xffffffcd);
    return;
  }
  if (((uint)local_310 & 0x1e00) == 0) {
    return;
  }
  if (((uint)local_310 & 0x3e000) != 0) {
    return;
  }
  if (((DAT_00a6f2bc != 0) && ((*(byte *)(param_1 + 0x128) & 1) == 0)) &&
     (*(int *)(param_1 + 0x114) < 0)) {
    *(uint *)(param_1 + 0x61d4) = (uint)local_310 & 0xffffe1ff;
    return;
  }
  uVar6 = *(uint *)(local_30c + 0xbd0) & 0xff;
  if (((uVar6 == 9) || (uVar6 == 0x10)) || (uVar6 == 0x11)) {
    uVar8 = FUN_004a1250();
    if (uVar8 != (uStack_300 & 0xff)) goto LAB_004d20e9;
    if ((int)(uVar8 - (uStack_300 & 0xff)) < local_2fc) {
      iVar11 = *(int *)(param_1 + 0x114);
      if ((iVar11 < 0) || ((*(uint *)(iVar10 + 0xbd0) & 0x100000) == 0)) {
        if (*(int *)(param_1 + 0x5e44) < 0) {
          return;
        }
        if ((iVar14 != 0) && ((*(byte *)(param_1 + 0x128) & 1) == 0)) {
          return;
        }
        if (iVar11 < 0) {
          if (((*(uint *)(iVar10 + 0xbd4) & 0x4000) != 0) && (((uint)local_310 & 0xf) != 0)) {
            return;
          }
          if (iVar11 < 0) goto LAB_004d203a;
        }
        if ((*(uint *)(iVar10 + 0xbd4) & 0x100000) != 0) {
          fVar16 = (float10)FUN_004320d0();
          fVar17 = (float10)0.10000000149011612;
          if ((NAN(fVar16) || NAN(fVar17)) || fVar16 < fVar17 == (fVar16 == fVar17)) {
            return;
          }
        }
LAB_004d203a:
        if (DAT_00dd8048 == 1) {
          *(undefined4 *)(param_1 + 0x5dfc) = 5;
          return;
        }
        local_31c[0] = 1.4013e-45;
        cVar4 = FUN_004abb90(local_31c,param_1 + 0x5e44);
        if (cVar4 != '\0') {
          *(undefined4 *)(param_1 + 0x5dfc) = 5;
        }
        FUN_004b0920();
        return;
      }
      if (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94)) {
        return;
      }
      if (*(char *)(param_1 + 0x5e18) != '\0') {
        return;
      }
      local_31c[0] = -NAN;
      pcVar18 = "ui_cant_reload_this_weapon_on_horseback";
      goto LAB_004d2207;
    }
    if (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94)) {
      return;
    }
    if (*(char *)(param_1 + 0x5e18) != '\0') {
      return;
    }
    local_31c[0] = -NAN;
    if (0 < local_314) {
      pcVar18 = "ui_no_more_bolts";
      goto LAB_004d2207;
    }
    FUN_00452e60("ui_you_are_not_carrying_any_bolts");
  }
  else {
LAB_004d20e9:
    if (*(int *)(param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
      local_304 = (&DAT_008b84c8)[*(int *)(DAT_008b829c + 0x460) * 2] -
                  *(uint *)(DAT_008b829c + 0x468);
      uStack_300 = ((&DAT_008b84cc)[*(int *)(DAT_008b829c + 0x460) * 2] -
                   *(int *)(DAT_008b829c + 0x46c)) -
                   (uint)((uint)(&DAT_008b84c8)[*(int *)(DAT_008b829c + 0x460) * 2] <
                         *(uint *)(DAT_008b829c + 0x468));
      if ((float)((float10)CONCAT44(uStack_300,local_304) / (float10)100000.0) < 0.0)
      goto LAB_004d2158;
    }
    if ((*(int *)(param_1 + 0x5e44) != -1) &&
       (*(int *)(param_1 + 0x6e4) == *(int *)(param_1 + 0x5e44))) {
LAB_004d2158:
      *(uint *)(param_1 + 0x61d4) = (uint)local_310 & 0xffffe1ff;
      return;
    }
    if ((((0 < local_2fc) || (uVar6 == 9)) || (uVar6 == 0x10)) || (uVar6 == 0x11)) {
      *(undefined4 *)(param_1 + 0x1a8) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x19c) = 0;
      *(undefined4 *)(param_1 + 0x1a0) = 0;
      *(undefined4 *)(param_1 + 0x1b0) = 0;
      *(undefined4 *)(param_1 + 0x1a4) = 0;
      *(undefined4 *)(param_1 + 0x1b4) = 0;
      if (*(int *)(param_1 + 0x5df4) < 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x5dfc) = 1;
      local_31c[0] = 1.4013e-45;
      FUN_004abb90(local_31c,(int *)(param_1 + 0x5df4));
      *(undefined4 *)(param_1 + 0x6060) = (&DAT_008b84c8)[*(int *)(param_1 + 0x6058) * 2];
      *(undefined4 *)(param_1 + 0x6064) = (&DAT_008b84cc)[*(int *)(param_1 + 0x6058) * 2];
      return;
    }
    if (*(int *)(param_1 + 8) != *(int *)(DAT_008b829c + 0x94)) {
      return;
    }
    if (*(char *)(param_1 + 0x5e18) != '\0') {
      return;
    }
    if (local_314 < 1) {
      local_31c[0] = -NAN;
      if (uVar6 == 8) {
        FUN_00452e60("ui_you_are_not_carrying_any_arrows");
      }
      else {
        pcVar18 = "ui_you_are_not_carrying_any_bolts";
LAB_004d2207:
        FUN_00452e60(pcVar18);
      }
    }
    else {
      if (uVar6 != 8) goto LAB_004d2235;
      local_31c[0] = -NAN;
      FUN_00452e60("ui_no_more_arrows");
    }
  }
  pfVar19 = local_31c;
  uVar9 = FUN_0045b0b0(local_2f8);
  FUN_004a1f30(uVar9,pfVar19);
  FUN_00452ed0();
LAB_004d2235:
  *(undefined1 *)(param_1 + 0x5e18) = 1;
  return;
}

