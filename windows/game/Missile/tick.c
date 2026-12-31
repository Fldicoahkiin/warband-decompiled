// Missile::tick(float)  Windows 0x4e4be0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004e4be0(int param_1,float param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
  float local_3a0;
  char local_399;
  float local_398;
  float local_394;
  float local_390;
  undefined4 local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_378;
  float local_374;
  float local_370;
  undefined4 local_36c;
  float local_368;
  float local_364;
  float local_360;
  int local_358 [9];
  undefined1 local_334 [132];
  undefined1 local_2b0 [136];
  undefined1 local_228 [552];
  
  if (*(int *)(param_1 + 0x2064) != 0) {
    iVar9 = *(int *)(param_1 + 0x2064) + 1;
    *(int *)(param_1 + 0x2064) = iVar9;
    if (iVar9 < 5) {
      return;
    }
    FUN_004773e0();
    return;
  }
  if ((param_2 <= 0.0) || (*(int *)(param_1 + 0x1c) != 0)) goto LAB_004e5532;
  pfVar1 = (float *)(param_1 + 0x8c);
  pfVar2 = (float *)(param_1 + 0x9c);
  *pfVar2 = *(float *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x98);
  FUN_00448e90();
  local_398 = (float)FUN_00624870();
  *(float *)(param_1 + 0x10) = local_398;
  local_3a0 = (float)((int)local_398 + 1);
  *(float *)(param_1 + 0x14) = local_3a0;
  fVar14 = (float10)FUN_00448e90();
  if (499 < (int)local_3a0) {
    *(undefined4 *)(param_1 + 0x10) = 499;
    *(undefined4 *)(param_1 + 0x14) = 499;
  }
  fVar14 = (float10)(float)((float10)1 -
                           (fVar14 - (float10)(int)local_398 * (float10)0.019999999552965164) /
                           (float10)0.019999999552965164);
  pfVar3 = (float *)(*(int *)(param_1 + 0x14) * 0x10 + 0xdc + param_1);
  local_3a0 = (float)((float10)1 - fVar14);
  local_378 = local_3a0 * *pfVar3;
  local_374 = pfVar3[1] * local_3a0;
  local_370 = local_3a0 * pfVar3[2];
  pfVar3 = (float *)(*(int *)(param_1 + 0x10) * 0x10 + 0xdc + param_1);
  local_388 = (float)((float10)*pfVar3 * fVar14);
  local_384 = (float)((float10)pfVar3[1] * fVar14);
  local_380 = (float)(fVar14 * (float10)pfVar3[2]);
  local_398 = local_388 + local_378;
  *pfVar1 = local_398;
  local_394 = local_384 + local_374;
  *(float *)(param_1 + 0x90) = local_394;
  local_390 = local_370 + local_380;
  *(float *)(param_1 + 0x94) = local_390;
  *(undefined4 *)(param_1 + 0x98) = local_38c;
  if ((*(char *)(param_1 + 0x19) != '\0') &&
     (*(float *)(param_1 + 0x94) < *(float *)(DAT_008b829c + 0xc5e4))) {
    *(undefined1 *)(param_1 + 0x19) = 0;
    _DAT_00dd15ec = local_38c;
    _DAT_00dd15e8 = *(undefined4 *)(DAT_008b829c + 0xc5e4);
    _DAT_00dd15e0 = local_398;
    _DAT_00dd15e4 = local_394;
    FUN_004e2ae0(0x34,*(undefined4 *)(param_1 + 0x2048),*(undefined4 *)(param_1 + 0x2040),
                 *(undefined4 *)(param_1 + 0x2024));
  }
  if (*(char *)(*(int *)(param_1 + 0x201c) + 0x134) == '\0') {
    local_388 = *pfVar1 - *(float *)(param_1 + 0x7c);
    local_384 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x80);
    local_380 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x84);
    local_3a0 = local_380 * local_380 + local_388 * local_388 + local_384 * local_384;
    if (2.89 < local_3a0) {
      *(undefined1 *)(*(int *)(param_1 + 0x201c) + 0x134) = 1;
    }
  }
  local_398 = *pfVar1 - *pfVar2;
  local_394 = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0xa0);
  local_390 = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0xa4);
  FUN_0040f340();
  fVar14 = (float10)FUN_004e2bb0();
  local_3a0 = (float)fVar14;
  local_398 = local_3a0 * local_398;
  local_394 = local_394 * local_3a0;
  local_390 = local_3a0 * local_390;
  FUN_004e3280(&local_378);
  FUN_0040f340();
  local_368 = local_398 + *pfVar1;
  local_364 = *(float *)(param_1 + 0x90) + local_394;
  local_360 = *(float *)(param_1 + 0x94) + local_390;
  FUN_00435660(0x3c23d70a,pfVar2,&local_368);
  local_399 = '\0';
  bVar4 = false;
  FUN_00455cf0();
  iVar12 = -1;
  iVar9 = FUN_00474f50(*(undefined4 *)(param_1 + 0x2024));
  if (iVar9 == 0) {
LAB_004e4f84:
    local_399 = FUN_004e48c0(local_2b0,&local_378,&local_3a0);
    if ((local_399 != '\0') || (bVar4)) goto LAB_004e50ea;
    if (*(int *)(param_1 + 0x2058) == 1) {
      FUN_004e3280(&local_368);
      iVar9 = DAT_008b829c;
      local_398 = *pfVar1 + local_368 * 0.23;
      local_394 = *(float *)(param_1 + 0x90) + local_364 * 0.23;
      local_390 = *(float *)(param_1 + 0x94) + local_360 * 0.23;
      local_388 = *(float *)(DAT_008b829c + 0xc704) - local_398;
      local_384 = *(float *)(DAT_008b829c + 0xc708) - local_394;
      local_380 = *(float *)(DAT_008b829c + 0xc70c) - local_390;
      fVar14 = (float10)FUN_00410c60(&local_388,&local_378);
      if ((fVar14 < (float10)0.0) && (*(float *)(iVar9 + 0xc70c) - 1.0 < local_390)) {
        *(undefined4 *)(param_1 + 0x2058) = 3;
        fVar14 = (float10)FUN_00410a80();
        if (fVar14 < (float10)400.0) {
          fVar14 = (float10)FUN_0040f310();
          local_3a0 = (float)fVar14;
          iVar9 = *(int *)(param_1 + 0x2040) * 0xc38;
          uVar10 = *(uint *)(iVar9 + 0xbd0 + DAT_008b8554) & 0xff;
          uVar11 = 0x35;
          if (uVar10 == 9) {
            uVar11 = 0x30;
          }
          else if (uVar10 == 8) {
            uVar11 = 0x2f;
          }
          else {
            uVar10 = *(uint *)(iVar9 + DAT_008b8554 + 0xbd8) & 0xff000;
            if (uVar10 == 0x10000) {
              uVar11 = 0x32;
            }
            else if (uVar10 == 0x30000) {
              uVar11 = 0x33;
            }
            else if (uVar10 == 0x40000) {
              uVar11 = 0x31;
            }
            else if (uVar10 == 0x20000) {
              uVar11 = 0x34;
            }
          }
          fVar14 = (float10)FUN_004043b0();
          local_3a0 = (float)((float10)local_3a0 * (float10)0.009999999776482582 +
                              (float10)0.9200000166893005 + fVar14 * (float10)0.07999999821186066);
          FUN_004a1cb0(&local_398,local_3a0);
          local_358[0] = param_1 + 0x205c;
          local_3a0 = 0.0;
          FUN_004e0f00(uVar11,local_358,&local_3a0);
          *(float *)(param_1 + 0x2060) = (float)((float10)_DAT_008b84c8 / (float10)100000.0);
        }
        goto LAB_004e5360;
      }
      goto LAB_004e5366;
    }
LAB_004e5360:
    iVar9 = DAT_008b829c;
  }
  else {
    iVar12 = FUN_004ee3f0(param_1 + 0x2024,param_1 + 0x2040,param_1,local_334,param_1 + 0x2068,
                          &local_3a0);
    if ((((iVar12 == 3) || (iVar12 == 4)) || (iVar12 == 9)) || (iVar12 == 8)) {
      local_399 = '\x01';
    }
    else if (iVar12 != 1) {
      if (iVar12 != 0) {
        bVar4 = true;
      }
      goto LAB_004e4f84;
    }
LAB_004e50ea:
    iVar13 = FUN_004a15a0();
    iVar9 = DAT_008b829c;
    if (iVar13 < 0) goto LAB_004e5360;
    if ((((*(char *)(param_1 + 0x18) == '\0') && (*(float *)(DAT_008b829c + 0xc5c4) <= *pfVar1)) &&
        (*pfVar1 < *(float *)(DAT_008b829c + 0xc5cc))) &&
       (((*(float *)(DAT_008b829c + 0xc5c8) <= *(float *)(param_1 + 0x90) &&
         (*(float *)(param_1 + 0x90) < *(float *)(DAT_008b829c + 0xc5d0))) &&
        ((-20.0 <= *(float *)(param_1 + 0x94) && (*(float *)(param_1 + 0x94) < 999.0)))))) {
      local_3a0 = (float)(iVar13 * 0xc38 + DAT_008b8554);
      cVar8 = FUN_00490cf0(0xffffffcc);
      fVar7 = local_370;
      fVar6 = local_374;
      fVar5 = local_378;
      if (cVar8 != '\0') {
        _DAT_00dd15e0 = *pfVar1;
        _DAT_00dd15e4 = *(float *)(param_1 + 0x90);
        _DAT_00dd15e8 = *(undefined4 *)(param_1 + 0x94);
        local_378 = 0.0;
        _DAT_00dd15ec = *(undefined4 *)(param_1 + 0x98);
        local_374 = 0.0;
        _DAT_00dd15c0 = fVar5;
        local_370 = 1.0;
        _DAT_00dd15c4 = fVar6;
        _DAT_00dd15cc = local_36c;
        _DAT_00dd15c8 = fVar7;
        _DAT_00dd15d0 = 0;
        _DAT_00dd15d8 = 0x3f800000;
        _DAT_00dd15d4 = 0;
        _DAT_00dd15dc = local_36c;
        FUN_00410c90();
        DAT_00dd1080 = *(int *)(param_1 + 0x2024);
        _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
        if (*(char *)(param_1 + 0x19) == '\0') {
          _DAT_00dd1088 = 10;
          _DAT_00dd108c = 0;
        }
        else {
          _DAT_00dd108c = iVar12 >> 0x1f;
          _DAT_00dd1088 = iVar12;
        }
        FUN_0051c2e0(0xffffffcc);
        goto LAB_004e5360;
      }
    }
  }
LAB_004e5366:
  if ((*(int *)(param_1 + 0x1c) == 0) && (*(int *)(param_1 + 0x10) == 499)) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    FUN_004e3890();
  }
  else if ((*(char *)(param_1 + 0x18) == '\0') && (local_399 != '\0')) {
    FUN_00410ae0(&local_368,pfVar1);
    fVar14 = (float10)FUN_0040f340();
    if (fVar14 < (float10)40.0) {
      iVar12 = *(int *)(param_1 + 0x2058);
      iVar13 = -1;
      if (((iVar12 == 1) || (iVar12 == 3)) ||
         ((iVar12 == 0 &&
          ((-1 < *(int *)(iVar9 + 0x94) && (*(int *)(param_1 + 0x2024) == *(int *)(iVar9 + 0x94)))))
         )) {
        iVar9 = DAT_008b8554 + *(int *)(param_1 + 0x2040) * 0xc38;
        uVar10 = *(uint *)(iVar9 + 0xbd0) & 0xff;
        if (uVar10 == 9) {
          iVar13 = (-(uint)(iVar12 != 1) & 7) + 0x37;
        }
        else if (uVar10 == 8) {
          iVar13 = (-(uint)(iVar12 != 1) & 7) + 0x36;
        }
        else {
          uVar10 = *(uint *)(iVar9 + 0xbd8) & 0xff000;
          if (uVar10 == 0x10000) {
            iVar13 = (-(uint)(iVar12 != 1) & 7) + 0x39;
          }
          else if (uVar10 == 0x30000) {
            iVar13 = (-(uint)(iVar12 != 1) & 7) + 0x3a;
          }
          else if (uVar10 == 0x20000) {
            iVar13 = (-(uint)(iVar12 != 1) & 7) + 0x3b;
          }
          else if (uVar10 == 0x40000) {
            iVar13 = (-(uint)(iVar12 != 1) & 7) + 0x38;
          }
          else {
            iVar13 = (-(uint)(iVar12 != 1) & 7) + 0x3c;
          }
        }
      }
      if ((-1 < *(int *)(param_1 + 0x205c)) &&
         (local_3a0 = (float)((float10)_DAT_008b84c8 / (float10)100000.0),
         local_3a0 - 0.6 < *(float *)(param_1 + 0x2060))) {
        FUN_00450c70(*(int *)(param_1 + 0x205c));
      }
      if (-1 < iVar13) {
        FUN_004a1cb0(pfVar1,0x3f800000);
        local_3a0 = 0.0;
        FUN_004e0f00(iVar13,local_358,&local_3a0);
      }
    }
  }
LAB_004e5532:
  FUN_004e3890();
  if ((DAT_00dd8048 != 1) && (*(int *)(param_1 + 0x1c) != 0)) {
    if ((((*(int *)(param_1 + 0x1c) == 2) &&
         (uVar10 = *(uint *)(*(int *)(param_1 + 0x2048) * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff,
         4 < uVar10)) &&
        ((((uVar10 < 7 || (uVar10 == 10)) &&
          (*(undefined4 *)(param_1 + 0x1c) = 1,
          *(float *)(DAT_008b829c + 0xc5c4) <= *(float *)(param_1 + 0x5c))) &&
         (((*(float *)(param_1 + 0x5c) < *(float *)(DAT_008b829c + 0xc5cc) &&
           (*(float *)(DAT_008b829c + 0xc5c8) <= *(float *)(param_1 + 0x60))) &&
          (*(float *)(param_1 + 0x60) < *(float *)(DAT_008b829c + 0xc5d0))))))) &&
       ((-20.0 <= *(float *)(param_1 + 100) && (*(float *)(param_1 + 100) < 999.0)))) {
      local_398 = *(float *)(param_1 + 0x2048);
      uVar10 = *(uint *)(param_1 + 0x204c);
      local_394 = (float)uVar10;
      iVar9 = FUN_004a1250();
      local_394 = (float)(iVar9 - 1U | uVar10 & 0xffffff00);
      local_3a0 = -NAN;
      FUN_004e3560(&local_398,param_1 + 0x2c,&local_3a0);
    }
    if (DAT_00dd8048 != 0) {
      FUN_0047d160();
      switch(*(undefined4 *)(param_1 + 0x1c)) {
      case 1:
        FUN_00481f80(local_228,param_1 + 8);
        break;
      case 2:
        FUN_00484660(local_228,param_1 + 8,param_1 + 0x2c);
        break;
      case 3:
        FUN_00484380(local_228,param_1 + 8,param_1 + 0x24,param_1 + 0x28,param_1 + 0x2c);
        break;
      case 4:
        FUN_00484780(local_228,param_1 + 8,param_1 + 0x20,param_1 + 0x2c);
        break;
      case 5:
        FUN_00484500(local_228,param_1 + 8,param_1 + 0x24,param_1 + 0x2c);
      }
      FUN_0048b710(local_228);
    }
    FUN_004e3650();
  }
  return;
}

