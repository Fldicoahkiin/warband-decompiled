// Mission::agent_equip_dropped_item(int const&, Item const&)  Windows 0x4e9e60

undefined4 __thiscall FUN_004e9e60(int param_1,uint *param_2,float *param_3)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float fVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  bool bVar14;
  float10 fVar15;
  float10 extraout_ST0;
  float10 fVar16;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  undefined8 uVar17;
  float local_34c;
  char local_346;
  char local_345;
  float local_344;
  int local_340;
  uint local_33c;
  float *local_338;
  float local_334;
  float local_330;
  int local_32c;
  int local_328;
  float *local_324;
  undefined1 local_320 [144];
  undefined4 local_290 [36];
  undefined1 local_200 [512];
  
  iVar3 = (*param_2 & 0xf) * 0x6200 + *(int *)(*(int *)(param_1 + 0x20) + (*param_2 >> 4) * 4);
  local_328 = (int)*param_3 * 0xc38 + DAT_008b8554;
  local_344 = -NAN;
  local_33c = *(uint *)(local_328 + 0xbd0) & 0xff;
  local_346 = '\0';
  local_340 = iVar3;
  local_32c = param_1;
  cVar2 = FUN_004a3170(param_3);
  if (cVar2 == '\0') {
    return 0;
  }
  if ((((local_33c == 5) || (local_33c == 6)) || (local_33c == 0x12)) || (local_33c == 10)) {
    iVar4 = FUN_004a1250();
    fVar12 = 0.0;
    fVar6 = local_344;
    if (local_344 == -NAN) {
      pfVar11 = (float *)(iVar3 + 0x7d4);
      do {
        if (3 < (int)fVar12) break;
        fVar13 = *pfVar11;
        if (-1 < (int)fVar13) {
          iVar9 = (int)fVar13 * 0xc38 + DAT_008b8554;
          iVar3 = local_340;
          if (local_33c == 5) {
            bVar14 = *(char *)(iVar9 + 0xbd0) == '\x05';
LAB_004e9f4d:
            if (!bVar14) goto LAB_004e9f4f;
          }
          else {
            if (local_33c == 6) {
              bVar14 = *(char *)(iVar9 + 0xbd0) == '\x06';
              goto LAB_004e9f4d;
            }
LAB_004e9f4f:
            if (fVar13 != *param_3) goto LAB_004e9f7c;
          }
          if ((int)(iVar4 - ((uint)param_3[1] & 0xff)) <= (int)((uint)pfVar11[1] & 0xff)) {
            local_346 = '\x01';
            fVar6 = fVar12;
            local_344 = fVar12;
          }
        }
LAB_004e9f7c:
        fVar12 = (float)((int)fVar12 + 1);
        pfVar11 = pfVar11 + 2;
      } while (fVar6 == -NAN);
    }
  }
  else {
    fVar6 = local_344;
  }
  local_338 = (float *)(iVar3 + 0x7d4);
  local_345 = '\0';
  fVar12 = 0.0;
  local_324 = local_338;
  while (((local_334 = fVar12, fVar6 == -NAN || (local_345 != '\0')) && ((int)local_334 < 4))) {
    fVar12 = local_324[1];
    if ((int)*local_324 < 0) {
      local_324 = local_324 + 2;
      local_345 = '\0';
      fVar12 = (float)((int)local_334 + 1);
      fVar6 = local_334;
      iVar3 = local_340;
      local_344 = local_334;
    }
    else {
      iVar3 = DAT_008b8554 + (int)*local_324 * 0xc38;
      uVar5 = *(uint *)(iVar3 + 0xbd0) & 0xff;
      if (((uVar5 == 5) || (uVar5 == 6)) || ((uVar5 == 0x12 || (uVar5 == 10)))) {
        fVar13 = *(float *)(iVar3 + 0xc14);
        local_330 = fVar13;
        if ((fVar13 != 0.0) && ((int)fVar12 >> 0x18 == 0x2a)) {
          local_330 = (float)(int)fVar13 * 0.13;
          fVar15 = (float10)FUN_00626f90();
          local_34c = (float)fVar15;
          iVar3 = FUN_00624870();
          fVar16 = (float10)local_330 - extraout_ST0;
          fVar15 = (float10)0.5;
          if ((NAN(fVar16) || NAN(fVar15)) || fVar16 < fVar15 == (fVar16 == fVar15)) {
            iVar3 = iVar3 + 1;
          }
          if (iVar3 < 1) {
            iVar3 = 1;
          }
          fVar13 = (float)((int)fVar13 + iVar3);
        }
        uVar5 = (int)fVar13 - ((uint)fVar12 & 0xff);
        bVar14 = (int)uVar5 < 0;
LAB_004ea0ae:
        if (uVar5 == 0 || bVar14) {
          local_345 = '\x01';
          fVar6 = local_334;
          local_344 = local_334;
        }
      }
      else if (uVar5 == 7) {
        uVar5 = (uint)fVar12 & 0xffff;
        bVar14 = false;
        goto LAB_004ea0ae;
      }
      local_324 = local_324 + 2;
      fVar12 = (float)((int)local_334 + 1);
      iVar3 = local_340;
    }
  }
  if (fVar6 == -NAN) {
    if ((((local_33c == 5) || (local_33c == 6)) || (local_33c == 0x12)) || (local_33c == 10)) {
      local_34c = *param_3;
      fVar12 = 0.0;
      pfVar11 = local_338;
      do {
        if (3 < (int)fVar12) {
          if (fVar6 == -NAN) goto LAB_004ea174;
          break;
        }
        fVar13 = *pfVar11;
        if (-1 < (int)fVar13) {
          iVar3 = (int)fVar13 * 0xc38 + DAT_008b8554;
          if (local_33c == 5) {
            bVar14 = *(char *)(iVar3 + 0xbd0) == '\x05';
LAB_004ea131:
            if (!bVar14) goto LAB_004ea133;
          }
          else {
            if (local_33c == 6) {
              bVar14 = *(char *)(iVar3 + 0xbd0) == '\x06';
              goto LAB_004ea131;
            }
LAB_004ea133:
            if (fVar13 != local_34c) {
              iVar3 = local_340;
              goto LAB_004ea156;
            }
          }
          iVar3 = local_340;
          if (((uint)pfVar11[1] & 0xff) != 0) {
            local_346 = '\x01';
            fVar6 = fVar12;
            local_344 = fVar12;
          }
        }
LAB_004ea156:
        fVar12 = (float)((int)fVar12 + 1);
        pfVar11 = pfVar11 + 2;
      } while (fVar6 == -NAN);
    }
    else {
LAB_004ea174:
      if (*(char *)(local_328 + 0xbd0) == '\a') {
        local_34c = 1.4013e-45;
        iVar4 = FUN_0049f2c0();
        if ((-1 < iVar4) && (*(int *)(iVar3 + 0x840) == 0)) {
          local_34c = 1.4013e-45;
          local_344 = (float)FUN_0049f2c0();
        }
        fVar6 = local_344;
        if (local_344 != -NAN) goto LAB_004ea3ae;
      }
      local_34c = 0.0;
      iVar4 = FUN_0049f2c0();
      if (iVar4 < 0) {
        fVar6 = local_344;
        goto LAB_004ea3ae;
      }
      if (((local_33c == 5) || (local_33c == 6)) || ((local_33c == 0x12 || (local_33c == 10)))) {
        if ((int)*param_3 < 0) {
          fVar6 = 0.0;
        }
        else {
          fVar6 = *(float *)((int)*param_3 * 0xc38 + 0xc14 + DAT_008b8554);
          local_34c = fVar6;
          if ((fVar6 != 0.0) && (*(char *)((int)param_3 + 7) == '*')) {
            local_334 = (float)(int)fVar6 * 0.13;
            fVar15 = (float10)FUN_00626f90((double)local_334);
            local_34c = (float)fVar15;
            iVar4 = FUN_00624870();
            fVar16 = (float10)local_334 - extraout_ST0_00;
            fVar15 = (float10)0.5;
            if ((NAN(fVar16) || NAN(fVar15)) || fVar16 < fVar15 == (fVar16 == fVar15)) {
              iVar4 = iVar4 + 1;
            }
            if (iVar4 < 1) {
              iVar4 = 1;
            }
            fVar6 = (float)((int)fVar6 + iVar4);
          }
        }
        if (1 < (int)((int)fVar6 - ((uint)param_3[1] & 0xff))) goto LAB_004ea2a2;
LAB_004ea3a3:
        fVar6 = local_344;
      }
      else {
LAB_004ea2a2:
        local_34c = 0.0;
        iVar4 = FUN_0049f2c0();
        uVar5 = *(uint *)(*(int *)(iVar3 + 0x7d4 + iVar4 * 8) * 0xc38 + DAT_008b8554 + 0xbd0) & 0xff
        ;
        uVar10 = *(uint *)(local_328 + 0xbd0) & 0xff;
        if (uVar5 == 8) {
          bVar14 = uVar10 == 5;
LAB_004ea2ec:
          if (bVar14) {
LAB_004ea32b:
            iVar4 = 0;
            pfVar11 = local_338;
            do {
              local_34c = 0.0;
              iVar9 = FUN_0049f2c0();
              if (iVar4 != iVar9) {
                uVar5 = *(uint *)((int)*pfVar11 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
                uVar10 = *(uint *)(local_328 + 0xbd0) & 0xff;
                if (uVar5 == 8) {
                  bVar14 = uVar10 == 5;
                }
                else if (uVar5 == 9) {
                  bVar14 = uVar10 == 6;
                }
                else {
                  if ((uVar5 != 0x10) && (uVar5 != 0x11)) goto LAB_004ea39a;
                  bVar14 = uVar10 == 0x12;
                }
                if (bVar14) goto LAB_004ea2ee;
              }
LAB_004ea39a:
              iVar4 = iVar4 + 1;
              pfVar11 = pfVar11 + 2;
            } while (iVar4 < 4);
            goto LAB_004ea3a3;
          }
        }
        else {
          if (uVar5 == 9) {
            bVar14 = uVar10 == 6;
            goto LAB_004ea2ec;
          }
          if (uVar5 == 0x10) {
            bVar14 = uVar10 == 0x12;
            goto LAB_004ea2ec;
          }
          if ((uVar5 == 0x11) && (uVar10 == 0x12)) goto LAB_004ea32b;
        }
LAB_004ea2ee:
        local_34c = 0.0;
        local_344 = (float)FUN_0049f2c0();
        fVar6 = local_344;
      }
    }
  }
LAB_004ea3ae:
  if ((int)fVar6 < 0) {
    if (*param_2 == *(uint *)(local_32c + 0x94)) {
      local_346 = '\0';
      local_34c = -NAN;
      FUN_00452e60();
      uVar17 = CONCAT44(&local_346,&local_34c);
      uVar8 = FUN_0045b0b0(local_290);
      FUN_00462a70(uVar8,uVar17);
      FUN_00452ed0();
    }
    return 0;
  }
  if (-1 < *(int *)(iVar3 + 0x7d4 + (int)fVar6 * 8)) {
    if (local_346 == '\0') {
      local_34c = fVar6;
      FUN_004d45f0(&local_34c,&local_33c);
    }
    else {
      if ((int)*param_3 < 0) {
        fVar12 = 0.0;
      }
      else {
        fVar12 = *(float *)((int)*param_3 * 0xc38 + 0xc14 + DAT_008b8554);
        local_34c = fVar12;
        if ((fVar12 != 0.0) && (*(char *)((int)param_3 + 7) == '*')) {
          local_338 = (float *)((float)(int)fVar12 * 0.13);
          fVar15 = (float10)FUN_00626f90((double)(float)local_338);
          local_34c = (float)fVar15;
          iVar4 = FUN_00624870();
          fVar16 = (float10)(float)local_338 - extraout_ST0_01;
          fVar15 = (float10)0.5;
          if ((NAN(fVar16) || NAN(fVar15)) || fVar16 < fVar15 == (fVar16 == fVar15)) {
            iVar4 = iVar4 + 1;
          }
          if (iVar4 < 1) {
            iVar4 = 1;
          }
          fVar12 = (float)((int)fVar12 + iVar4);
        }
      }
      uVar5 = ((*(uint *)(iVar3 + 0x7d8 + (int)fVar6 * 8) & 0xff) + ((uint)param_3[1] & 0xff)) -
              (int)fVar12;
      *(undefined1 *)(iVar3 + 0x7d8 + (int)fVar6 * 8) = 0;
      puVar1 = (uint *)(iVar3 + 0x7d8 + (int)fVar6 * 8);
      *puVar1 = *puVar1 | ((int)uVar5 < 1) - 1 & uVar5;
    }
    fVar6 = local_344;
  }
  if (*(int *)(iVar3 + 8) == *(int *)(local_32c + 0x94)) {
    FUN_00452e40(local_290);
    iVar4 = (int)*param_3 * 0xc38 + DAT_008b8554;
    uVar5 = *(uint *)((int)*param_3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
    if ((((uVar5 == 5) || (uVar5 == 6)) || (uVar5 == 0x12)) || (uVar5 == 10)) {
      puVar7 = (undefined4 *)FUN_004a5860();
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)(iVar4 + 0x90);
      }
      FUN_00452fb0(local_290,puVar7);
    }
    else {
      FUN_004a59a0();
      FUN_00453000();
    }
    FUN_00452e60();
    FUN_00452f30();
    FUN_0045b0b0(local_320);
    uVar8 = FUN_00452f30();
    FUN_00404380(local_200,0x200,uVar8);
    FUN_00452ed0();
    local_345 = '\0';
    local_34c = -NAN;
    FUN_00452e60();
    FUN_00462a70(local_320,&local_34c,&local_345);
    FUN_00452ed0();
    FUN_00452ed0();
    fVar6 = local_344;
  }
  if (local_346 == '\0') {
    *(undefined1 *)((int)fVar6 + 0x824 + iVar3) = 0;
    *(float *)(iVar3 + 0x7d4 + (int)local_344 * 8) = *param_3;
    *(float *)(iVar3 + 0x7d8 + (int)local_344 * 8) = param_3[1];
    *(undefined4 *)(iVar3 + 0x844 + (int)local_344 * 4) = 0;
    iVar4 = (int)*param_3 * 0xc38 + DAT_008b8554;
    local_340 = -1;
    uVar5 = *(uint *)(iVar4 + 0xbd0) & 0xff;
    if (((((uVar5 == 2) || (uVar5 == 3)) || ((uVar5 == 4 || ((uVar5 == 8 || (uVar5 == 9)))))) ||
        (uVar5 == 10)) || ((uVar5 == 0x10 || (uVar5 == 0x11)))) {
      local_340 = 0;
    }
    else {
      if (*(char *)(iVar4 + 0xbd0) != '\a') goto LAB_004ea75e;
      local_340 = 1;
    }
    FUN_00479b00();
    FUN_004a5230(&local_340,&local_344);
    if ((DAT_00a6f27c != 0) &&
       (*(char *)(*(int *)(iVar3 + 0x7d4 + (int)local_344 * 8) * 0xc38 + 0xbd0 + DAT_008b8554) ==
        '\t')) {
      puVar1 = (uint *)(iVar3 + 0x7d8 + (int)local_344 * 8);
      *puVar1 = *puVar1 & 0xfffff0ff;
    }
    if ((-1 < *(int *)(iVar3 + 0x114)) &&
       ((*(uint *)((int)*param_3 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x10000000) != 0)) {
      local_34c = -NAN;
      FUN_004a5230(&local_340,&local_34c);
      FUN_004cec30();
      if (*(char *)((int)*param_3 * 0xc38 + 0xbd0 + DAT_008b8554) == '\a') {
        local_34c = 2.38221e-43;
        local_338 = (float *)0x1;
        FUN_004abb90(&local_338,&local_34c);
      }
    }
  }
LAB_004ea75e:
  FUN_004b4a20();
  FUN_004cec30();
  if ((*(int *)(iVar3 + 8) == *(int *)(local_32c + 0x94)) && (-1 < *(int *)(local_32c + 0x94))) {
    FUN_004ca190();
    if (*(int *)(DAT_008b82a0 + 0x140d4) == 0) {
      FUN_004a47a0();
      return 1;
    }
    FUN_004a4870();
  }
  return 1;
}

