// Tactical_window::handle_user_input(float)  Windows 0x5b1ae0

/* WARNING: Removing unreachable block (ram,0x005b1c95) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005b1ae0(int *param_1,float param_2)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  void *this;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  undefined4 *puVar15;
  bool bVar16;
  float10 fVar17;
  char *pcVar18;
  float local_310 [2];
  char local_306;
  char local_305;
  char local_304;
  char local_303;
  char local_302;
  undefined1 uStack_301;
  float fStack_300;
  float fStack_2fc;
  float fStack_2f8;
  float afStack_2f4 [2];
  float local_2ec;
  undefined1 auStack_2e8 [144];
  undefined4 auStack_258 [4];
  undefined1 auStack_248 [32];
  undefined1 auStack_228 [552];
  
  if (((*(int *)(DAT_008b82a0 + 0x1938c) != 0) && (DAT_008e2520 != 0)) && (DAT_008e2920 == 0)) {
    *(uint *)(DAT_008b82a0 + 0x19538) = (uint)(*(int *)(DAT_008b82a0 + 0x19538) == 0);
    return;
  }
  if (((DAT_008619b0 != 0) && (*(char *)(DAT_008b829c + 0xbd31) == '\0')) &&
     (cVar8 = FUN_005a4d30(), cVar8 != '\0')) {
    return;
  }
  local_304 = '\0';
  local_303 = '\0';
  local_306 = '\0';
  local_302 = '\0';
  if ((DAT_008e3108 != '\0') || ((DAT_008e30ec != 0 && (cVar8 = FUN_0040f1f0(), cVar8 != '\0')))) {
    if (10000 < DAT_008e310e) {
      local_303 = '\x01';
    }
    if (DAT_008e310e < -10000) {
      local_302 = '\x01';
    }
    if (10000 < DAT_008e310c) {
      local_304 = '\x01';
    }
    if (DAT_008e310c < -10000) {
      local_306 = '\x01';
    }
  }
  cVar8 = FUN_005a02b0();
  if ((cVar8 != '\0') && (DAT_00870bf0 != 0)) {
    DAT_008e2c50 = 1;
    DAT_008e2c4c = 1;
  }
  local_305 = '\0';
  local_2ec = 0.0;
  iVar14 = DAT_008e30d4;
  iVar12 = DAT_008e30d8;
  if (DAT_008e30d8 - DAT_008e30d4 >> 2 != 0) {
    do {
      iVar3 = *(int *)(iVar14 + (int)local_2ec * 4);
      if (*(int *)(&DAT_008e2494 + iVar3 * 4) != 0) {
        if ((&DAT_008e2894)[iVar3] == 0) {
          if (local_305 == '\0') {
            puVar9 = &DAT_008e2894;
            puVar15 = &DAT_008e2c94;
            for (iVar12 = 0x100; iVar12 != 0; iVar12 = iVar12 + -1) {
              *puVar15 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar15 = puVar15 + 1;
            }
          }
          (&DAT_008e2894)[*(byte *)(iVar14 + (int)local_2ec * 4)] = 1;
          local_305 = '\x01';
          iVar14 = DAT_008e30d4;
          iVar12 = DAT_008e30d8;
        }
      }
      local_2ec = (float)((int)local_2ec + 1);
    } while ((uint)local_2ec < (uint)(iVar12 - iVar14 >> 2));
    if ((local_305 != '\0') && (iVar14 != iVar12)) {
      DAT_008e30d8 = iVar14;
    }
  }
  if (*(int *)(DAT_008b82a0 + 0x1938c) != 0) {
    if (DAT_008e2548 != 0) {
      return;
    }
    if (DAT_008e24e8 != 0) {
      return;
    }
    if (DAT_008e2544 != 0) {
      return;
    }
    if (DAT_008e24ec != 0) {
      return;
    }
    if (DAT_008e2550 != 0) {
      return;
    }
    if (DAT_008e251c != 0) {
      return;
    }
    if (DAT_008e24e4 != 0) {
      return;
    }
  }
  if (*(int *)(DAT_008b82a0 + 0x19388) != 0) {
    *(undefined1 *)(param_1[0x55] + 0x2e9) = 1;
    if ((DAT_008e2498 != 0) && (DAT_008e2898 == 0)) {
      FUN_00453000(&DAT_007c0dd8);
      (**(code **)(*(int *)param_1[0x56] + 0xd8))();
      (**(code **)(*(int *)param_1[0x55] + 0xd8))();
      goto LAB_005b432e;
    }
    if (*(int *)(DAT_008b82a0 + 0x19388) == 3) {
      if ((DAT_008e27b4 != 0) && (DAT_008e2bb4 == 0)) {
        if (-1 < DAT_00dd8444) {
          puVar9 = (undefined4 *)FUN_00589c70();
          FUN_00452fb0(param_1 + 0x11b,puVar9);
          (**(code **)(*(int *)param_1[0x55] + 200))(local_310,param_1 + 0x11b);
        }
        goto LAB_005b432e;
      }
      if ((DAT_008e27d4 != 0) && (DAT_008e2bd4 == 0)) {
        if (-1 < DAT_00dd8444) {
          puVar9 = (undefined4 *)FUN_00589c20();
          FUN_00452fb0(param_1 + 0x11b,puVar9);
          (**(code **)(*(int *)param_1[0x55] + 200))(local_310,param_1 + 0x11b);
        }
        goto LAB_005b432e;
      }
    }
    if (((DAT_008e2504 == 0) || (DAT_008e2904 != 0)) && ((DAT_008e2704 == 0 || (DAT_008e2b04 != 0)))
       ) {
      if ((DAT_0086c2b8 == param_1[0x55]) &&
         (cVar8 = (**(code **)(*param_1 + 0x28))(), cVar8 == '\0')) {
        (**(code **)(*(int *)param_1[0x55] + 0xcc))(param_1 + 0x11b);
        goto LAB_005b432e;
      }
    }
    else {
      (**(code **)(*(int *)param_1[0x55] + 0xa8))(0x1000);
      (**(code **)(*(int *)param_1[0x55] + 0xcc))(param_1 + 0x11b);
      if (0 < param_1[0x11e]) {
        if (DAT_00dd8048 == 1) {
          FUN_0047d160();
          if (*(int *)(DAT_008b82a0 + 0x19388) == 1) {
            uVar10 = FUN_00453d40(auStack_2e8);
            FUN_00483cb0(auStack_228,uVar10);
LAB_005b1f24:
            FUN_00452ed0();
          }
          else if (*(int *)(DAT_008b82a0 + 0x19388) == 2) {
            uVar10 = FUN_00453d40(auStack_2e8);
            FUN_00483c20(auStack_228,uVar10);
            goto LAB_005b1f24;
          }
          FUN_0048afb0(auStack_228);
        }
        else if ((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) {
          if (*(int *)(DAT_008b82a0 + 0x19388) == 1) {
            uVar10 = FUN_00453d40(auStack_2e8);
            FUN_0048d990(&DAT_00dd9d8c,uVar10);
          }
          else {
            if (*(int *)(DAT_008b82a0 + 0x19388) != 2) goto LAB_005b1fb1;
            uVar10 = FUN_00453d40(auStack_2e8);
            FUN_0048d700(&DAT_00dd9d8c,uVar10);
          }
          FUN_00452ed0();
        }
        else {
          FUN_004de500(param_1 + 0x11b);
        }
LAB_005b1fb1:
        FUN_00453000(&DAT_007c0dd8);
      }
    }
    *(undefined4 *)(DAT_008b82a0 + 0x19388) = 0;
    DAT_00870bec = '\0';
    (**(code **)(*(int *)param_1[0x56] + 0xd8))();
    (**(code **)(*(int *)param_1[0x55] + 0xd8))();
    goto LAB_005b432e;
  }
  if (DAT_00870bec != '\0') goto LAB_005b432e;
  if (((*(char *)(DAT_008b829c + 0xbd31) == '\0') || (cVar8 = FUN_004fe560(0x29), cVar8 == '\0')) ||
     (cVar8 = (**(code **)(*param_1 + 0x28))(), cVar8 != '\0')) {
    if (((*(char *)(DAT_008b829c + 0xbd31) != '\0') && (cVar8 = FUN_004fe560(0x2a), cVar8 != '\0'))
       && (cVar8 = (**(code **)(*param_1 + 0x28))(), cVar8 == '\0')) {
      *(undefined4 *)(DAT_008b82a0 + 0x19388) = 2;
      goto LAB_005b20e2;
    }
    if (((*(char *)(DAT_008b829c + 0xbd31) == '\0') && (DAT_008e2538 != 0)) &&
       (((DAT_008e2938 == 0 && (cVar8 = (**(code **)(*param_1 + 0x28))(), cVar8 == '\0')) &&
        ((((DAT_008e2508 != 0 || (DAT_008e2708 != 0)) || (DAT_008e253c != 0)) || (DAT_008e256c != 0)
         ))))) {
      *(undefined4 *)(DAT_008b82a0 + 0x19388) = 3;
      goto LAB_005b20e2;
    }
  }
  else {
    *(undefined4 *)(DAT_008b82a0 + 0x19388) = 1;
LAB_005b20e2:
    FUN_005a03b0();
  }
  if (((DAT_008e24f4 != 0) && (DAT_008e28f4 == 0)) && ((DAT_008e2508 != 0 || (DAT_008e2708 != 0))))
  {
    *(int *)(DAT_008b82a0 + 0x1953c) = 1 - *(int *)(DAT_008b82a0 + 0x1953c);
  }
  iVar14 = *(int *)(DAT_008b82a0 + 0x1938c);
  if (iVar14 != 0) {
    param_2 = _DAT_008613a8;
  }
  afStack_2f4[0] = _DAT_008618f8 * 4.0;
  fVar17 = (float10)FUN_00629e6c();
  afStack_2f4[0] = (float)fVar17;
  local_2ec = afStack_2f4[0] * 0.04;
  if (iVar14 == 0) {
    cVar8 = (**(code **)(*param_1 + 0x28))();
    iVar14 = DAT_008b829c;
    if (cVar8 == '\0') {
      uVar11 = *(uint *)(DAT_008b829c + 0x94);
      iVar12 = FUN_00474f50(uVar11);
      if ((iVar12 != 0) &&
         (iVar12 = *(int *)(iVar14 + 0x20),
         *(int *)(*(int *)(iVar12 + (uVar11 >> 4) * 4) + 0x30 + (uVar11 & 0xf) * 0x6200) == 1)) {
        uVar11 = *(uint *)(iVar14 + 0x94);
        this = (void *)((uVar11 & 0xf) * 0x6200 + *(int *)(iVar12 + (uVar11 >> 4) * 4));
        FUN_004a38d0(this,(int *)local_310,0);
        FUN_004a38d0(this,(int *)afStack_2f4,1);
        if ((((((int)local_310[0] < 0) || (cVar8 = FUN_004a0050(), cVar8 != '\0')) &&
             (((*(int *)((int)this + 0x5dfc) == 1 && (0 < DAT_00861958)) &&
              (*(int *)((int)this + 0x6e4) == *(int *)((int)this + 0x5df4))))) ||
            ((((int)afStack_2f4[0] < 0 && (iVar14 = FUN_0049edc0((int)this + 0x6e4), iVar14 != 0))
             && ((DAT_0086195c != 0 ||
                 ((*(char *)(DAT_008b829c + 0xbd31) != '\0' && (DAT_0087c2f4 != 0)))))))) &&
           (fVar17 = (float10)FUN_00448e90(), fVar17 < (float10)0.15)) {
          local_2ec = local_2ec * 0.1;
        }
      }
    }
  }
  fStack_2fc = 0.0;
  fStack_300 = 0.0;
  if ((*(int *)(DAT_008b82a0 + 0x1938c) == 0) &&
     (cVar8 = (**(code **)(*param_1 + 0x28))(), cVar8 != '\0')) {
    if (NAN(DAT_0086c2bc) || DAT_0086c2bc < 0.01 == (DAT_0086c2bc == 0.01)) {
      if (0.99 <= DAT_0086c2bc) {
        fStack_2fc = param_2 * 400.0;
      }
    }
    else {
      fStack_2fc = param_2 * -400.0;
    }
    if (!(NAN(DAT_0086c2c0) || DAT_0086c2c0 < 0.01 == (DAT_0086c2c0 == 0.01))) {
      fStack_300 = param_2 * 400.0;
    }
    if (!(NAN(DAT_0086c2c0) || 0.74 < DAT_0086c2c0 == (DAT_0086c2c0 == 0.74))) {
      fStack_300 = param_2 * -400.0;
    }
  }
  else {
    fStack_2fc = (float)_DAT_008e309c;
    fStack_300 = (float)_DAT_008e30a0;
  }
  if ((((*(int *)(DAT_008b82a0 + 0x1938c) != 0) && (DAT_008619a4 != 0)) && (DAT_008e2510 != 0)) &&
     ((DAT_008e2910 == 0 && ((DAT_008e2708 != 0 || (DAT_008e2508 != 0)))))) {
    bVar16 = (char)param_1[0x11a] == '\0';
    afStack_2f4[0] = -NAN;
    *(bool *)(param_1 + 0x11a) = bVar16;
    uStack_301 = 0;
    if (bVar16) {
      pcVar18 = "Camera smooth mode Enabled.";
    }
    else {
      pcVar18 = "Camera smooth mode Disabled.";
    }
    FUN_00452e60(pcVar18);
    FUN_00462a70(auStack_2e8,afStack_2f4,&uStack_301);
    FUN_00452ed0();
  }
  fStack_2f8 = 20.0;
  afStack_2f4[0] = 5.3999996e-05;
  if ((*(int *)(DAT_008b82a0 + 0x1938c) != 0) && ((char)param_1[0x11a] != '\0')) {
    fStack_2f8 = 3.0;
    afStack_2f4[0] = 2.1599999e-05;
  }
  fStack_2f8 = 1.0 - ((param_2 + 0.02) - param_2 * param_2 * 8.0) * fStack_2f8;
  if (fStack_2f8 < 0.0) {
    fStack_2f8 = 0.0;
  }
  local_310[0] = fStack_2f8 * (float)param_1[0xed];
  param_1[0xed] = (int)local_310[0];
  fStack_2f8 = (float)param_1[0xee] * fStack_2f8;
  param_1[0xee] = (int)fStack_2f8;
  if (((*(int *)(DAT_008b82a0 + 0x1938c) == 0) || (DAT_008e2814 != 0)) || (DAT_008e2888 != 0)) {
    if ((DAT_00dd8048 == 1) || (DAT_00dd8048 == 3)) {
      bVar16 = true;
    }
    else {
      bVar16 = false;
    }
    fStack_2fc = (float)param_1[0xf4] * local_2ec * afStack_2f4[0] * fStack_2fc;
    fVar5 = fStack_300;
    if (DAT_008618fc != 0) {
      fVar5 = -fStack_300;
    }
    fStack_300 = local_2ec * fVar5 * (float)param_1[0xf4] * afStack_2f4[0];
    if (bVar16) {
      fVar6 = param_2 * 10.0 + 0.3;
      fVar4 = -fVar6;
      if (fVar4 <= fStack_2fc) {
        if (fVar6 < fStack_2fc) {
          fStack_2fc = fVar6;
        }
      }
      else {
        fStack_2fc = fVar4;
      }
      if (fVar4 <= fStack_300) {
        if (fVar6 < fStack_300) {
          fStack_300 = fVar6;
        }
      }
      else {
        fStack_300 = fVar4;
      }
    }
    fVar4 = fStack_2fc + local_310[0];
    param_1[0xed] = (int)fVar4;
    local_310[0] = fStack_2f8 + fStack_300;
    param_1[0xee] = (int)local_310[0];
    if (bVar16) {
      fVar7 = param_2 * 10.0 + 0.3;
      fVar6 = -fVar7;
      if (fVar6 <= fVar4) {
        if (fVar7 < fVar4) {
          param_1[0xed] = (int)fVar7;
        }
      }
      else {
        param_1[0xed] = (int)fVar6;
      }
      if (fVar6 <= local_310[0]) {
        bVar16 = fVar7 < local_310[0];
        local_310[0] = fVar6;
        if (bVar16) {
          param_1[0xee] = (int)fVar7;
        }
      }
      else {
        param_1[0xee] = (int)fVar6;
        local_310[0] = fVar6;
      }
    }
    param_1[0xeb] = (int)((float)param_1[0xeb] - (float)param_1[0xed]);
    param_1[0xec] = (int)((float)param_1[0xec] - (float)param_1[0xee]);
    afStack_2f4[0] = fVar5;
  }
  pfVar1 = (float *)(param_1 + 0xec);
  if (-1.3659099 <= *pfVar1) {
    if (1.2566371 < *pfVar1) {
      *pfVar1 = 1.2566371;
    }
  }
  else {
    *pfVar1 = -1.3659099;
  }
  iVar14 = DAT_008b829c;
  if (DAT_00a6f294 != 0) {
    if (DAT_008e25cc != 0) {
      _DAT_00dd8178 = _DAT_00dd8178 - param_2 * 2.1;
    }
    if (DAT_008e25bc != 0) {
      _DAT_00dd8178 = param_2 * 2.1 + _DAT_00dd8178;
    }
  }
  fVar5 = 0.7;
  if (0.7 <= _DAT_00dd8178) {
    if (1.6 < _DAT_00dd8178) {
      fVar5 = 1.6;
      goto LAB_005b2733;
    }
  }
  else {
LAB_005b2733:
    _DAT_00dd8178 = fVar5;
  }
  if (DAT_00a6f2a4 == 0) {
    if (*(int *)(DAT_008b82a0 + 0x1938c) == 0) {
      uVar11 = *(uint *)(DAT_008b829c + 0x94);
      iVar12 = FUN_00474f50(uVar11);
      if ((iVar12 != 0) &&
         (*(int *)(*(int *)(*(int *)(iVar14 + 0x20) + (uVar11 >> 4) * 4) + 0x30 +
                  (uVar11 & 0xf) * 0x6200) == 1)) goto LAB_005b280a;
LAB_005b282f:
      _DAT_02dabd00 = _DAT_02dabd00 - param_2 * 5.83;
    }
    else {
LAB_005b280a:
      cVar8 = FUN_00540fb0(0x13);
      if (cVar8 == '\0') goto LAB_005b282f;
      _DAT_02dabd00 = param_2 * 5.83 + _DAT_02dabd00;
    }
    if (0.0 <= _DAT_02dabd00) {
      if (1.0 < _DAT_02dabd00) {
        _DAT_02dabd00 = 1.0;
      }
    }
    else {
      _DAT_02dabd00 = 0.0;
    }
  }
  else {
    pfVar13 = (float *)(DAT_008b829c + 0x3ec);
    if (*pfVar13 != _DAT_02dabd00) {
      if (*pfVar13 <= _DAT_02dabd00) {
        local_310[0] = _DAT_02dabd00 - param_2 * 5.83;
        fVar17 = (float10)FUN_004176f0(pfVar13,local_310);
        _DAT_02dabd00 = (float)fVar17;
      }
      else {
        local_310[0] = param_2 * 5.83 + _DAT_02dabd00;
        fVar17 = (float10)FUN_0041ea60(pfVar13,local_310);
        _DAT_02dabd00 = (float)fVar17;
      }
    }
  }
  local_310[0] = _DAT_02dabd00 * 8.0;
  *(float *)(param_1[0x54] + 0x310) = local_310[0];
  param_1[0xf4] = (int)(75.0 - _DAT_02dabd00 * 38.0);
  if (*(int *)(DAT_008b82a0 + 0x1938c) != 0) goto LAB_005b432e;
  cVar8 = FUN_005a02b0();
  iVar14 = DAT_008b829c;
  if ((cVar8 == '\0') && (iVar12 = param_1[0xf9], iVar12 != -1)) {
    cVar8 = FUN_004fe560(6);
    if ((cVar8 == '\0') &&
       ((cVar8 = FUN_004fe560(0xe), cVar8 == '\0' && (cVar8 = FUN_004fe560(0x15), cVar8 == '\0'))))
    {
      cVar8 = FUN_004fe560(7);
      if ((cVar8 == '\0') && (cVar8 = FUN_004fe560(0xf), cVar8 == '\0')) {
        cVar8 = FUN_004fe560(0);
        if (((((((cVar8 != '\0') || (local_303 != '\0')) || (cVar8 = FUN_004fe560(1), cVar8 != '\0')
               ) || ((local_302 != '\0' || (cVar8 = FUN_004fe560(2), cVar8 != '\0')))) ||
             ((local_306 != '\0' ||
              ((cVar8 = FUN_004fe560(3), cVar8 != '\0' || (local_304 != '\0')))))) && (iVar12 != 0))
           && (DAT_0087c2e0 == 0)) {
          param_1[0xf9] = 0;
          param_1[0xfa] = -1;
        }
      }
      else if (iVar12 == 0) {
        param_1[0xf9] = 1;
        iVar14 = FUN_005a5860();
        param_1[0xfc] = iVar14;
      }
      else {
        local_310[0] = -NAN;
        iVar14 = FUN_005a8510(local_310);
        param_1[0xfc] = iVar14;
      }
    }
    else if (iVar12 == 0) {
      param_1[0xf9] = 1;
      iVar14 = FUN_005a5860();
      param_1[0xfc] = iVar14;
    }
    else {
      local_310[0] = 1.4013e-45;
      iVar14 = FUN_005a8510(local_310);
      param_1[0xfc] = iVar14;
    }
    goto LAB_005b432e;
  }
  uVar11 = *(uint *)(DAT_008b829c + 0x94);
  iVar12 = FUN_00474f50(uVar11);
  if (iVar12 == 0) goto LAB_005b432e;
  iVar12 = (uVar11 & 0xf) * 0x6200 + *(int *)(*(int *)(iVar14 + 0x20) + (uVar11 >> 4) * 4);
  if (*(char *)(iVar14 + 0x480) != '\0') {
    *(undefined1 *)(iVar14 + 0x480) = 0;
    FUN_004a5da0(*(undefined4 *)(iVar12 + 0x20));
    param_1[0xeb] = *(int *)(iVar12 + 0x20);
    *pfVar1 = 0.0;
  }
  if ((*(int *)(iVar12 + 0x868) == 0) || (fVar17 = (float10)FUN_00448e90(), fVar17 < (float10)0.0))
  goto LAB_005b432e;
  if (((char)param_1[0xf1] != '\0') && (cVar8 = FUN_00540fb0(0x14), cVar8 == '\0')) {
    *(undefined1 *)(param_1 + 0xf1) = 0;
    param_1[0xeb] = param_1[0xef];
    *pfVar1 = (float)param_1[0xf0];
  }
  FUN_00414630(auStack_258);
  FUN_00423f10(auStack_258,(float *)(param_1 + 0xeb));
  FUN_00423c90(auStack_258,pfVar1);
  cVar8 = FUN_00540fb0(0x14);
  if (cVar8 == '\0') {
    FUN_00490ea0(auStack_248);
    param_1[0xef] = param_1[0xeb];
    param_1[0xf0] = (int)*pfVar1;
  }
  else {
    *(undefined1 *)(param_1 + 0xf1) = 1;
  }
  if (*(int *)(iVar12 + 0x30) == 1) {
    *(undefined4 *)(iVar12 + 0x61d0) = 0;
    *(undefined4 *)(iVar12 + 0x61d4) = 0;
    if ((DAT_008e2508 == 0) && (DAT_008e2708 == 0)) {
      cVar8 = FUN_00540fb0(0x17);
      if ((cVar8 != '\0') || (((*(byte *)(param_1[0x7d] + 0x1bc) & 1) == 0 && (DAT_008e286c != 0))))
      {
        if ((char)param_1[0x144] == '\0') {
          *(undefined1 *)(param_1 + 0x144) = 1;
          param_1[0x142] = (&DAT_008b84c8)[param_1[0x140] * 2];
          param_1[0x143] = (&DAT_008b84cc)[param_1[0x140] * 2];
        }
        else {
          fVar17 = (float10)FUN_00448e90();
          if ((float10)0.3 < fVar17) {
            param_1[0x146] = -2;
            param_1[0x147] = -1;
            *(undefined1 *)(param_1 + 0x148) = 1;
            if (param_1[0x145] == 0) {
              iVar14 = FUN_0044b400(9);
              param_1[0x145] = iVar14;
              FUN_00452e60("tutorial_flag_yellow");
              iVar14 = FUN_00442d20(auStack_2e8,0);
              FUN_00452ed0();
              if (iVar14 != 0) {
                FUN_004e34f0((void *)param_1[0x145],iVar14);
              }
            }
          }
        }
      }
      iVar14 = param_1[0x146];
      if (iVar14 < 0) {
        cVar8 = FUN_0059e8a0(0x17);
        if ((cVar8 == '\0') ||
           ((param_1[0x145] != 0 && (*(char *)(param_1[0x145] + 0x134) != '\0')))) {
          cVar8 = FUN_0059e8a0(0x18);
          if (cVar8 == '\0') {
            cVar8 = FUN_0059e8a0(0x19);
            if (cVar8 == '\0') {
              if ((DAT_00a6f26c == 0) || (cVar8 = FUN_0059e8a0(0x1a), cVar8 == '\0')) {
                cVar8 = FUN_004fcba0(1);
                if ((cVar8 == '\0') || (iVar14 != -1)) goto LAB_005b313a;
                goto LAB_005b3119;
              }
              param_1[0x146] = 3;
            }
            else {
              param_1[0x146] = 2;
            }
          }
          else {
            param_1[0x146] = 1;
          }
        }
        else {
          param_1[0x146] = 0;
        }
LAB_005b3129:
        param_1[0x147] = -1;
LAB_005b3133:
        *(undefined1 *)(param_1 + 0x148) = 1;
      }
      else {
        if (iVar14 == 0) {
          cVar8 = FUN_0059e8a0(0x17);
          if (cVar8 == '\0') {
            cVar8 = FUN_0059e8a0(0x18);
            if (cVar8 == '\0') {
              cVar8 = FUN_0059e8a0(0x19);
              if (cVar8 == '\0') {
                cVar8 = FUN_0059e8a0(0x1a);
                if (cVar8 == '\0') {
                  cVar8 = FUN_0059e8a0(0x1b);
                  if (cVar8 == '\0') {
                    if (DAT_00a6f26c != 0) {
                      cVar8 = FUN_0059e8a0(0x1c);
                      if (cVar8 != '\0') {
                        *(uint *)(iVar12 + 0x61d0) =
                             *(uint *)(iVar12 + 0x61d0) & 0xfff0afff | 0xa000;
                        goto LAB_005b2eeb;
                      }
                      cVar8 = FUN_0059e8a0(0x32);
                      if (cVar8 != '\0') {
                        *(uint *)(iVar12 + 0x61d0) =
                             *(uint *)(iVar12 + 0x61d0) & 0xfff0bfff | 0xb000;
                        param_1[0x146] = -2;
                        param_1[0x147] = 6;
                        goto LAB_005b3133;
                      }
                    }
                    goto LAB_005b3109;
                  }
                  *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff05fff | 0x5000;
                  param_1[0x146] = -2;
                  param_1[0x147] = 4;
                }
                else {
                  *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff04fff | 0x4000;
                  param_1[0x146] = -2;
                  param_1[0x147] = 3;
                }
              }
              else {
                *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff03fff | 0x3000;
                param_1[0x146] = -2;
                param_1[0x147] = 2;
              }
            }
            else {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff02fff | 0x2000;
              param_1[0x146] = -2;
              param_1[0x147] = 1;
            }
          }
          else {
            *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff01fff | 0x1000;
            *(undefined1 *)(param_1 + 0x144) = 0;
            if (param_1[0x145] != 0) {
              *(undefined1 *)(param_1[0x145] + 0x134) = 0;
            }
            param_1[0x146] = -2;
            param_1[0x147] = 0;
          }
          goto LAB_005b3133;
        }
        if (iVar14 == 1) {
          cVar8 = FUN_0059e8a0(0x17);
          if (DAT_00a6f26c == 0) {
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff0afff | 0xa000;
              param_1[0x146] = -2;
              param_1[0x147] = 0;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x18);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff0bfff | 0xb000;
              param_1[0x146] = -2;
              param_1[0x147] = 1;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x19);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff0dfff | 0xd000;
              param_1[0x146] = -2;
              param_1[0x147] = 2;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x1a);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff0cfff | 0xc000;
              param_1[0x146] = -2;
              param_1[0x147] = 3;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x1b);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff06fff | 0x6000;
              param_1[0x146] = -2;
              param_1[0x147] = 4;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x1c);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff07fff | 0x7000;
              param_1[0x147] = 5;
              goto LAB_005b30fc;
            }
          }
          else {
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff17fff | 0x17000;
              param_1[0x146] = -2;
              param_1[0x147] = 0;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x18);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff18fff | 0x18000;
              param_1[0x146] = -2;
              param_1[0x147] = 1;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x19);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff19fff | 0x19000;
              param_1[0x146] = -2;
              param_1[0x147] = 2;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x1a);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff1afff | 0x1a000;
              param_1[0x146] = -2;
              param_1[0x147] = 3;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x1b);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff1bfff | 0x1b000;
              param_1[0x146] = -2;
              param_1[0x147] = 4;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x1c);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff0dfff | 0xd000;
              param_1[0x146] = -2;
              param_1[0x147] = 5;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x32);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff0cfff | 0xc000;
              param_1[0x147] = 6;
LAB_005b30fc:
              *(undefined1 *)(param_1 + 0x148) = 1;
              param_1[0x146] = -2;
            }
          }
LAB_005b3109:
          cVar8 = FUN_004fcba0(1);
          if (cVar8 != '\0') {
LAB_005b3119:
            DAT_008e2898 = 1;
            param_1[0x146] = -2;
            goto LAB_005b3129;
          }
        }
        else {
          if (iVar14 == 2) {
            cVar8 = FUN_0059e8a0(0x17);
            if (DAT_00a6f26c == 0) {
              if (cVar8 != '\0') {
                *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff08fff | 0x8000;
                param_1[0x146] = -2;
                param_1[0x147] = 0;
                *(undefined1 *)(param_1 + 0x148) = 1;
              }
              cVar8 = FUN_0059e8a0(0x18);
              if (cVar8 != '\0') {
                *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff09fff | 0x9000;
                param_1[0x146] = -2;
                param_1[0x147] = 1;
                *(undefined1 *)(param_1 + 0x148) = 1;
              }
              cVar8 = FUN_0059e8a0(0x19);
              if (cVar8 != '\0') {
                *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff0efff | 0xe000;
                param_1[0x146] = -2;
                param_1[0x147] = 2;
                *(undefined1 *)(param_1 + 0x148) = 1;
              }
              cVar8 = FUN_0059e8a0(0x1a);
              if (cVar8 != '\0') {
                *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff0ffff | 0xf000;
                param_1[0x147] = 3;
                goto LAB_005b30fc;
              }
            }
            else {
              if (cVar8 != '\0') {
                *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff09fff | 0x9000;
                param_1[0x146] = -2;
                param_1[0x147] = 0;
                *(undefined1 *)(param_1 + 0x148) = 1;
              }
              cVar8 = FUN_0059e8a0(0x18);
              if (cVar8 != '\0') {
                *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff00fff;
                cVar8 = FUN_004e92b0();
                if (cVar8 == '\0') {
                  *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 0x13000;
                }
                else {
                  *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 0x12000;
                }
                param_1[0x146] = -2;
                param_1[0x147] = 1;
                *(undefined1 *)(param_1 + 0x148) = 1;
              }
              cVar8 = FUN_0059e8a0(0x19);
              if ((cVar8 != '\0') && (cVar8 = FUN_004e92b0(), cVar8 == '\0')) {
                *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff14fff | 0x14000;
                param_1[0x146] = -2;
                param_1[0x147] = 2;
                *(undefined1 *)(param_1 + 0x148) = 1;
              }
              cVar8 = FUN_0059e8a0(0x1a);
              if ((cVar8 != '\0') && (cVar8 = FUN_004e92b0(), cVar8 == '\0')) {
                *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff15fff | 0x15000;
                param_1[0x146] = -2;
                param_1[0x147] = 3;
                *(undefined1 *)(param_1 + 0x148) = 1;
              }
              cVar8 = FUN_0059e8a0(0x1b);
              if ((cVar8 != '\0') && (cVar8 = FUN_004e92b0(), cVar8 == '\0')) {
                *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff16fff | 0x16000;
                param_1[0x147] = 4;
                goto LAB_005b30fc;
              }
            }
            goto LAB_005b3109;
          }
          if ((DAT_00a6f26c != 0) && (iVar14 == 3)) {
            cVar8 = FUN_0059e8a0(0x17);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff10fff | 0x10000;
              param_1[0x146] = -2;
              param_1[0x147] = 0;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x18);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff11fff | 0x11000;
              param_1[0x146] = -2;
              param_1[0x147] = 1;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x19);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff0efff | 0xe000;
              param_1[0x146] = -2;
              param_1[0x147] = 2;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x1a);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff0ffff | 0xf000;
              param_1[0x146] = -2;
              param_1[0x147] = 3;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x1b);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff06fff | 0x6000;
              param_1[0x146] = -2;
              param_1[0x147] = 4;
              *(undefined1 *)(param_1 + 0x148) = 1;
            }
            cVar8 = FUN_0059e8a0(0x1c);
            if (cVar8 != '\0') {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfff07fff | 0x7000;
LAB_005b2eeb:
              param_1[0x146] = -2;
              param_1[0x147] = 5;
              goto LAB_005b3133;
            }
            goto LAB_005b3109;
          }
        }
      }
LAB_005b313a:
      cVar8 = FUN_0059e8a0(0x17);
      if ((cVar8 != '\0') || (cVar8 = FUN_00570150(0xf6), cVar8 != '\0')) {
        iVar14 = param_1[0x145];
        if ((iVar14 == 0) || (*(char *)(iVar14 + 0x134) == '\0')) {
          *(undefined1 *)(param_1 + 0x144) = 0;
        }
        else if (DAT_00dd8048 == 1) {
          FUN_0047d160();
          FUN_00483d40(auStack_228,param_1[0x145] + 0x88);
          FUN_0048afb0(auStack_228);
          *(undefined1 *)(param_1[0x145] + 0x134) = 0;
          *(undefined1 *)(param_1 + 0x144) = 0;
        }
        else {
          FUN_0048c8f0(iVar12 + 8,iVar14 + 0x88);
          *(undefined1 *)(param_1[0x145] + 0x134) = 0;
          *(undefined1 *)(param_1 + 0x144) = 0;
        }
      }
      cVar8 = FUN_004fcba0(0xf6);
      if ((cVar8 != '\0') && ((*(byte *)(param_1[0x7d] + 0x1bc) & 1) != 0)) {
        param_1[0x146] = -1;
        param_1[0x147] = -1;
        *(undefined1 *)(param_1 + 0x148) = 1;
        param_1[0x14e] = 0;
      }
      cVar8 = FUN_004fcba0(0xf7);
      if (cVar8 != '\0') {
        if ((*(byte *)((int *)param_1[0x7d] + 0x6f) & 1) == 0) {
          (**(code **)(*(int *)param_1[0x7d] + 0xd8))();
        }
        else {
          param_1[0x146] = 4;
          param_1[0x147] = -1;
          *(undefined1 *)(param_1 + 0x148) = 1;
          param_1[0x14e] = 0;
        }
      }
      if ((*(byte *)(param_1[0x7d] + 0x1bc) & 1) == 0) {
        cVar8 = FUN_004fcba0(0xf4);
        if (cVar8 != '\0') {
          piVar2 = param_1 + 0x14e;
          *piVar2 = *piVar2 + -1;
          if (*piVar2 < 0) {
            param_1[0x14e] = param_1[0x14f] + -1;
          }
          *(undefined1 *)(param_1 + 0x148) = 1;
          _DAT_008e2c64 = 1;
        }
        cVar8 = FUN_004fcba0(0xf5);
        if (cVar8 != '\0') {
          param_1[0x14e] = param_1[0x14e] + 1;
          if (param_1[0x14e] == param_1[0x14f]) {
            param_1[0x14e] = 0;
          }
          *(undefined1 *)(param_1 + 0x148) = 1;
          _DAT_008e2c68 = 1;
        }
        cVar8 = FUN_004fcba0(0xf6);
        if (cVar8 != '\0') {
          iVar14 = param_1[0x14e];
          if (param_1[0x146] == 4) {
            if (iVar14 == 0) {
              iVar14 = 0x1d;
            }
            else if (iVar14 == 1) {
              iVar14 = 0x28;
            }
            else {
              iVar14 = iVar14 + 0x1c;
            }
          }
          else {
            iVar14 = iVar14 + 0x17;
          }
          if (-1 < (int)(&DAT_00dd8718)[iVar14 * 2]) {
            *(undefined4 *)(&DAT_008e2494 + (&DAT_00dd8718)[iVar14 * 2] * 4) = 1;
          }
          param_1[0x14e] = 0;
          *(undefined1 *)(param_1 + 0x148) = 1;
          _DAT_008e2c6c = 1;
        }
        cVar8 = FUN_004fcba0(0xf7);
        if (cVar8 != '\0') {
          if (param_1[0x146] == -1) {
            (**(code **)(*(int *)param_1[0x7d] + 0xd8))();
          }
          else {
            param_1[0x14e] = param_1[0x146];
            param_1[0x146] = -1;
            param_1[0x147] = -1;
            *(undefined1 *)(param_1 + 0x148) = 1;
          }
          _DAT_008e2c70 = 1;
        }
      }
      cVar8 = FUN_004fe560(0x1d);
      if (cVar8 == '\0') {
        cVar8 = FUN_004fe560(0x28);
        if (cVar8 != '\0') {
          if (DAT_00dd8048 != 0) goto LAB_005b3bb7;
          *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfdffffff | 0xd000000;
          goto LAB_005b3ba4;
        }
        cVar8 = FUN_004fe560(0x1e);
        if (cVar8 != '\0') {
          *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xf1ffffff | 0x1000000;
          goto LAB_005b3ba4;
        }
        cVar8 = FUN_004fe560(0x1f);
        if (cVar8 != '\0') {
          *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xf2ffffff | 0x2000000;
          goto LAB_005b3ba4;
        }
        cVar8 = FUN_004fe560(0x20);
        if (cVar8 != '\0') {
          *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xf3ffffff | 0x3000000;
          goto LAB_005b3ba4;
        }
        cVar8 = FUN_004fe560(0x21);
        if (cVar8 == '\0') {
          cVar8 = FUN_004fe560(0x22);
          if (cVar8 == '\0') {
            cVar8 = FUN_004fe560(0x23);
            if (cVar8 == '\0') {
              cVar8 = FUN_004fe560(0x24);
              if (cVar8 == '\0') {
                cVar8 = FUN_004fe560(0x25);
                if (cVar8 == '\0') {
                  cVar8 = FUN_004fe560(0x26);
                  if (cVar8 == '\0') {
                    cVar8 = FUN_004fe560(0x27);
                    if (cVar8 != '\0') {
                      *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 0xf000000;
                      goto LAB_005b3ba4;
                    }
                  }
                  else if (DAT_00dd8048 == 0) {
                    *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xf9ffffff | 0x9000000
                    ;
                    goto LAB_005b3ba4;
                  }
                }
                else if (DAT_00dd8048 == 0) {
                  *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xf8ffffff | 0x8000000;
                  goto LAB_005b3ba4;
                }
              }
              else if (DAT_00dd8048 == 0) {
                *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xf7ffffff | 0x7000000;
                goto LAB_005b3ba4;
              }
            }
            else if (DAT_00dd8048 == 0) {
              *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xf6ffffff | 0x6000000;
              goto LAB_005b3ba4;
            }
          }
          else if (DAT_00dd8048 == 0) {
            *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xf5ffffff | 0x5000000;
            goto LAB_005b3ba4;
          }
        }
        else if (DAT_00dd8048 == 0) {
          *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xf4ffffff | 0x4000000;
          goto LAB_005b3ba4;
        }
      }
      else {
        *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) & 0xfeffffff | 0xe000000;
LAB_005b3ba4:
        *(undefined1 *)(param_1 + 0x148) = 1;
        param_1[0x147] = -1;
        param_1[0x146] = -1;
      }
LAB_005b3bb7:
      if ((DAT_008e253c != 0) || (DAT_008e256c != 0)) {
        *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 0x800000;
      }
    }
    if (*(int *)(DAT_008b82a0 + 0x1938c) == 0) {
      if ((DAT_008e253c != 0) && ((*(char *)(DAT_008b829c + 0xbd31) == '\0' || (DAT_00a6f238 != 0)))
         ) {
        *(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | 0x100;
      }
      cVar8 = FUN_004fe560(5);
      if (cVar8 != '\0') {
        FUN_00474f50(*(undefined4 *)(iVar12 + 0x114));
        fVar17 = (float10)FUN_00448e90();
        if ((float10)0.0 <= fVar17) {
          *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 0x10;
        }
      }
      iVar14 = FUN_00474f50(*(undefined4 *)(iVar12 + 0x114));
      if (iVar14 == 0) {
        cVar8 = FUN_00540fb0(0);
        if (((cVar8 != '\0') && (cVar8 = FUN_00540fb0(1), cVar8 == '\0')) || (local_303 != '\0')) {
          *(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | 1;
        }
        cVar8 = FUN_00540fb0(1);
        if (((cVar8 != '\0') && (cVar8 = FUN_00540fb0(0), cVar8 == '\0')) || (local_302 != '\0')) {
          *(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | 2;
        }
        cVar8 = FUN_00540fb0(3);
        if (((cVar8 != '\0') && (cVar8 = FUN_00540fb0(2), cVar8 == '\0')) || (local_304 != '\0')) {
          *(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | 4;
        }
        cVar8 = FUN_00540fb0(2);
        if (((cVar8 != '\0') && (cVar8 = FUN_00540fb0(3), cVar8 == '\0')) || (local_306 != '\0')) {
          *(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | 8;
        }
        cVar8 = FUN_004fe560(4);
        if (((cVar8 != '\0') && (param_1[0x102] == 2)) && (param_1[0x105] != 0)) {
          *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 2;
          *(int *)(iVar12 + 0x96c) = param_1[0x103];
        }
        cVar8 = FUN_004fe560(0);
        if (cVar8 != '\0') {
          param_1[0x154] = param_1[0x150];
          param_1[0x155] = param_1[0x151];
          param_1[0x156] = param_1[0x152];
          param_1[0x157] = param_1[0x153];
          param_1[0x152] = (&DAT_008b84c8)[param_1[0x150] * 2];
          param_1[0x153] = (&DAT_008b84cc)[param_1[0x150] * 2];
        }
        cVar8 = FUN_004fe560(8);
        if ((cVar8 != '\0') &&
           ((((DAT_008619a4 == 0 || (cVar8 = FUN_0059e8f0(8,0x12), cVar8 == '\0')) ||
             ((DAT_008e2508 == 0 && (DAT_008e2708 == 0)))) &&
            (cVar8 = FUN_004ad360(*(undefined4 *)(DAT_008b829c + 0x94)), cVar8 != '\0')))) {
          *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 0x10000000;
        }
      }
      else {
        cVar8 = FUN_004fe560(0);
        if (cVar8 != '\0') {
          *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 8;
        }
        cVar8 = FUN_00540fb0(0);
        if (((cVar8 != '\0') && (cVar8 = FUN_00540fb0(1), cVar8 == '\0')) || (local_303 != '\0')) {
          *(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | 0x10;
        }
        cVar8 = FUN_00540fb0(1);
        if (((cVar8 != '\0') && (cVar8 = FUN_00540fb0(0), cVar8 == '\0')) || (local_302 != '\0')) {
          *(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | 0x20;
        }
        cVar8 = FUN_00540fb0(3);
        if (((cVar8 != '\0') && (cVar8 = FUN_00540fb0(2), cVar8 == '\0')) || (local_304 != '\0')) {
          *(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | 0x40;
        }
        cVar8 = FUN_00540fb0(2);
        if (((cVar8 != '\0') && (cVar8 = FUN_00540fb0(3), cVar8 == '\0')) || (local_306 != '\0')) {
          *(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | 0x80;
        }
        cVar8 = FUN_004fe560(4);
        if ((cVar8 != '\0') && (param_1[0x102] == 3)) {
          *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 1;
        }
        cVar8 = FUN_004fcba0(0x24);
        if ((cVar8 != '\0') && ((DAT_008e2508 != 0 || (DAT_008e2708 != 0)))) {
          *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 4;
        }
      }
      cVar8 = (**(code **)(*param_1 + 0x28))();
      if (cVar8 == '\0') {
        cVar8 = FUN_00540fb0(6);
        if (cVar8 != '\0') {
          local_310[0] = (float)FUN_004b0420(0);
          uVar11 = FUN_0049f1f0(local_310);
          *(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | uVar11;
        }
        cVar8 = FUN_00540fb0(7);
        if (cVar8 != '\0') {
          uVar11 = FUN_004b5170(&DAT_0086195c);
          *(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | uVar11;
        }
      }
      cVar8 = FUN_0059e8a0(4);
      if ((cVar8 != '\0') &&
         ((*(char *)(DAT_008b82a0 + 0x6fc) != '\0' ||
          ((-1 < *(int *)(DAT_008b829c + 0x94) && (iVar14 = FUN_0049f2b0(), iVar14 != -1)))))) {
        *(undefined1 *)(DAT_008b82a0 + 0x6fc) = 0;
        local_310[0] = -NAN;
        FUN_004b5580(local_310);
        _DAT_01d9a1c0 = 0xbf800000;
      }
      cVar8 = FUN_00540fb0(4);
      if ((((cVar8 != '\0') && (param_1[0x102] == 9)) && (param_1[0x105] != 0)) &&
         ((*(uint *)(iVar12 + 0x61d4) = *(uint *)(iVar12 + 0x61d4) | 0x40000,
          *(char *)(DAT_008b82a0 + 0x6fc) == '\0' && (iVar14 = FUN_0049f2b0(), iVar14 == -1)))) {
        *(undefined1 *)(DAT_008b82a0 + 0x6fc) = 1;
        if (DAT_00dd8048 == 1) {
          FUN_0047d160();
          local_310[0] = 0.0;
          FUN_00483450(auStack_228,param_1 + 0x103,local_310);
          FUN_0048afb0(auStack_228);
        }
        else {
          local_310[0] = 0.0;
          FUN_0048c4b0(DAT_008b829c + 0x94,param_1 + 0x103,local_310);
        }
      }
      cVar8 = FUN_004fe560(10);
      if (cVar8 == '\0') {
        cVar8 = FUN_004fe560(0xb);
        if (cVar8 == '\0') {
          cVar8 = FUN_004fe560(0xc);
          if (cVar8 == '\0') {
            cVar8 = FUN_004fe560(0xd);
            if (cVar8 == '\0') {
              cVar8 = FUN_004fe560(0xe);
              if (cVar8 == '\0') {
                cVar8 = FUN_004fe560(0xf);
                if (cVar8 == '\0') {
                  cVar8 = FUN_004fe560(0x11);
                  if (cVar8 != '\0') {
                    local_310[0] = 0.0;
                    iVar14 = FUN_0049f2c0(local_310);
                    if (-1 < iVar14) {
                      FUN_00479b00();
                      *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 0x200;
                      local_310[0] = -NAN;
                      afStack_2f4[0] = 0.0;
                      FUN_004a5230(afStack_2f4,local_310);
                      FUN_004cec30();
                    }
                  }
                }
                else {
                  FUN_004d8b10(1);
                }
              }
              else {
                FUN_004d8b10(0);
              }
            }
            else {
              local_310[0] = 4.2039e-45;
              FUN_004d8a60(local_310);
            }
          }
          else {
            local_310[0] = 2.8026e-45;
            FUN_004d8a60(local_310);
          }
        }
        else {
          local_310[0] = 1.4013e-45;
          FUN_004d8a60(local_310);
        }
      }
      else {
        local_310[0] = 0.0;
        FUN_004d8a60(local_310);
      }
      cVar8 = FUN_004fe560(9);
      if (cVar8 != '\0') {
        *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 0x800;
      }
      if ((DAT_00a6f268 != 0) && (cVar8 = FUN_004fe560(0x31), cVar8 != '\0')) {
        *(uint *)(iVar12 + 0x61d0) = *(uint *)(iVar12 + 0x61d0) | 0x20000000;
      }
    }
  }
  cVar8 = FUN_004fe560(0x15);
  if ((cVar8 != '\0') && (*(int *)(DAT_008b829c + 0xc834) == 0)) {
    *(uint *)(DAT_008b82a0 + 0x140d4) = (uint)(*(int *)(DAT_008b82a0 + 0x140d4) == 0);
    FUN_00491840();
  }
  *(bool *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(DAT_008b829c + 0x94) >> 4) * 4) +
            0x61d8 + (*(uint *)(DAT_008b829c + 0x94) & 0xf) * 0x6200) =
       *(int *)(DAT_008b82a0 + 0x140d4) != 0;
LAB_005b432e:
  if (local_305 != '\0') {
    puVar9 = &DAT_008e2c94;
    puVar15 = &DAT_008e2894;
    for (iVar14 = 0x100; iVar14 != 0; iVar14 = iVar14 + -1) {
      *puVar15 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar15 = puVar15 + 1;
    }
  }
  return;
}

