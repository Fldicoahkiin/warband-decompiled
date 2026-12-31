// Agent::handle_blows(float)  Windows 0x4c0920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004c0920(int param_1)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  float10 fVar10;
  float10 extraout_ST0;
  undefined4 *puVar11;
  float *pfVar14;
  undefined8 uVar12;
  double dVar13;
  char local_439;
  float local_438;
  float local_434;
  float local_430;
  float local_42c;
  char local_426;
  char local_425;
  float local_424;
  float local_420;
  undefined8 local_41c;
  float local_414;
  undefined4 local_410;
  char local_409;
  float local_408;
  float local_404;
  float local_400;
  undefined4 local_3fc;
  uint local_3f8;
  int local_3f4;
  int local_3f0;
  int local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  undefined1 local_3c8 [144];
  float afStack_338 [4];
  undefined1 local_328 [552];
  undefined4 auStack_100 [64];
  
  uVar12 = _DAT_00dd1090;
  if ((*(int *)(param_1 + 0x30) != 1) || (*(int *)(param_1 + 0x5ea0) == 0)) goto LAB_004c2fa4;
  local_42c = *(float *)(param_1 + 0x5ee8);
  local_430 = *(float *)(param_1 + 0x5eec);
  uVar8 = *(uint *)(param_1 + 0x5ea8);
  *(undefined4 *)(param_1 + 0x5ea0) = 0;
  iVar7 = DAT_008b829c;
  local_3f0 = -1;
  local_3ec = -1;
  if (-1 < (int)uVar8) {
    iVar4 = FUN_00474f50();
    if ((iVar4 != 0) &&
       (*(int *)(*(int *)(*(int *)(iVar7 + 0x20) + (uVar8 >> 4) * 4) + 0x28 + (uVar8 & 0xf) * 0x6200
                ) == 0)) {
      *(uint *)(param_1 + 0x5dbc) = uVar8;
      iVar7 = DAT_008b829c;
    }
  }
  local_3f4 = -1;
  local_3f8 = 0xffffffff;
  if (-1 < (int)uVar8) {
    iVar4 = *(int *)(iVar7 + 0x20);
    if (*(int *)(*(int *)(iVar4 + (uVar8 >> 4) * 4) + 0x28 + (uVar8 & 0xf) * 0x6200) == 0) {
      local_3f8 = uVar8;
      if ((*(int *)(param_1 + 0x28) == 1) && (*(int *)(param_1 + 0x118) == -1)) {
        *(undefined4 *)(param_1 + 0x60f0) = 1;
        *(undefined4 *)(param_1 + 0x8ec) = 0xe;
        iVar7 = DAT_008b829c;
        if ((DAT_00a6f280 != 0) &&
           (piVar1 = (int *)(DAT_008b829c + 4), local_438 = (float)FUN_0040f7b0(piVar1),
           (int)local_438 < *piVar1)) {
          do {
            iVar4 = ((uint)local_438 & 0xf) * 0x6200 +
                    *(int *)(*(int *)(iVar7 + 0x20) + ((uint)local_438 >> 4) * 4);
            if ((*(int *)(iVar4 + 0x28) == 1) && (*(int *)(iVar4 + 0x118) == -1)) {
              fVar10 = (float10)FUN_0049f580();
              if (fVar10 < (float10)4.0) {
                *(undefined4 *)(iVar4 + 0x60f0) = 1;
                *(undefined4 *)(iVar4 + 0x8ec) = 0xe;
                iVar7 = DAT_008b829c;
              }
            }
            FUN_0040f770();
          } while ((int)local_438 < *(int *)(iVar7 + 4));
        }
      }
    }
    else {
      iVar6 = FUN_00474f50();
      if (iVar6 == 0) goto LAB_004c0b19;
      local_3f8 = *(uint *)(*(int *)(iVar4 + (uVar8 >> 4) * 4) + 0x118 + (uVar8 & 0xf) * 0x6200);
    }
    if (-1 < (int)local_3f8) {
      local_3f4 = *(int *)(*(int *)(*(int *)(iVar7 + 0x20) + (local_3f8 >> 4) * 4) + 0x298 +
                          (local_3f8 & 0xf) * 0x6200);
    }
  }
LAB_004c0b19:
  if ((((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x5edc) == 9)) ||
      ((*(int *)(param_1 + 0x28) == 1 && (*(int *)(param_1 + 0x5edc) == 7)))) &&
     (-1 < *(int *)(param_1 + 0x5ef4))) {
    cVar3 = FUN_00490d70();
    if (((cVar3 == '\0') || (*(int *)(param_1 + 0x5ea8) != *(int *)(iVar7 + 0x94))) ||
       (DAT_00861940 == 0)) goto LAB_004c0bd4;
    if (DAT_00dd8048 == 0) {
      local_434 = -NAN;
      FUN_00452e60();
      pfVar14 = &local_434;
      uVar5 = FUN_0045b0b0(local_3c8);
      FUN_004a1f30(uVar5,pfVar14);
      FUN_00452ed0();
      iVar7 = DAT_008b829c;
      goto LAB_004c0bd4;
    }
  }
  else {
LAB_004c0bd4:
    iVar4 = DAT_008b82a0;
    if (DAT_00dd8048 == 0) {
      if ((*(uint *)(param_1 + 8) == *(uint *)(iVar7 + 0x94)) ||
         (uVar8 = *(uint *)(param_1 + 0x118), uVar8 == *(uint *)(iVar7 + 0x94))) {
        if (DAT_00861934 == 1) {
          local_42c = local_42c * 0.5;
        }
        else if (DAT_00861934 == 0) {
          local_42c = local_42c * 0.25;
        }
      }
      else if ((DAT_00861938 != 2) &&
              (((*(int *)(param_1 + 0x28) == 0 &&
                (*(int *)(param_1 + 0x7ac) == *(int *)(DAT_008b82a0 + 0x6cc))) ||
               ((*(int *)(param_1 + 0x28) == 1 &&
                ((iVar6 = FUN_00474f50(), iVar6 != 0 &&
                 (*(int *)(*(int *)(*(int *)(iVar7 + 0x20) + (uVar8 >> 4) * 4) + 0x7ac +
                          (uVar8 & 0xf) * 0x6200) == *(int *)(iVar4 + 0x6cc))))))))) {
        if (DAT_00861938 == 1) {
          local_42c = local_42c * 0.75;
        }
        else if (DAT_00861938 == 0) {
          local_42c = local_42c * 0.5;
        }
      }
    }
  }
  DAT_00dd1080 = *(int *)(param_1 + 8);
  _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
  _DAT_00dd1088 = *(int *)(param_1 + 0x5ea8);
  _DAT_00dd108c = _DAT_00dd1088 >> 0x1f;
  _DAT_00dd1090 = FUN_006248a6();
  _DAT_00dd15a0 = *(undefined4 *)(param_1 + 0x5eac);
  local_408 = 0.0;
  local_404 = 0.0;
  _DAT_00dd15a4 = *(undefined4 *)(param_1 + 0x5eb0);
  local_400 = 1.0;
  _DAT_00dd15a8 = *(undefined4 *)(param_1 + 0x5eb4);
  _DAT_00dd15ac = *(undefined4 *)(param_1 + 0x5eb8);
  _DAT_00dd1580 = *(undefined4 *)(param_1 + 0x5ecc);
  _DAT_00dd1584 = *(undefined4 *)(param_1 + 0x5ed0);
  _DAT_00dd1588 = *(undefined4 *)(param_1 + 0x5ed4);
  _DAT_00dd158c = *(undefined4 *)(param_1 + 0x5ed8);
  _DAT_00dd1590 = 0;
  _DAT_00dd1598 = 0x3f800000;
  _DAT_00dd1594 = 0;
  _DAT_00dd159c = local_3fc;
  FUN_00410c90((float *)&DAT_00dd1570);
  DAT_00dd1170 = *(int *)(param_1 + 0x5ef4);
  DAT_00dd1174 = DAT_00dd1170 >> 0x1f;
  DAT_00dd10c0 = 0xffffffff;
  DAT_00dd10c4 = -1;
  _DAT_00dd1098 = *(int *)(param_1 + 0x5edc);
  _DAT_00dd109c = _DAT_00dd1098 >> 0x1f;
  if (*(int *)(param_1 + 0x5efc) == 0) {
    _DAT_00dd10a0 = -1;
  }
  else {
    _DAT_00dd10a0 = *(int *)(*(int *)(param_1 + 0x5efc) + 0x2048);
  }
  _DAT_00dd10a4 = _DAT_00dd10a0 >> 0x1f;
  FUN_00488620();
  if (-1 < DAT_00dd10c4) {
    local_42c = (float)CONCAT44(DAT_00dd10c4,DAT_00dd10c0);
  }
  if ((DAT_00861a38 != 0) && (DAT_008e30ec != 0)) {
    cVar3 = FUN_0040f1f0();
    if ((cVar3 != '\0') && (*(int *)(DAT_008b829c + 0x94) == *(int *)(param_1 + 8))) {
      uVar5 = FUN_00624870();
      FUN_0040f210(uVar5,uVar5,0x3f000000);
    }
  }
  local_434 = *(float *)(param_1 + 0x6000) - local_42c;
  FUN_0049ee40();
  if (*(char *)(param_1 + 0x5f00) != '\0') {
    iVar4 = FUN_00450750();
    iVar7 = DAT_008b829c;
    if (0 < iVar4) {
      uVar8 = *(uint *)(param_1 + 0x5ea8);
      iVar4 = FUN_00474f50();
      if ((iVar4 != 0) &&
         (-1 < *(int *)(*(int *)(*(int *)(iVar7 + 0x20) + (uVar8 >> 4) * 4) + 0x38 +
                       (uVar8 & 0xf) * 0x6200))) {
        FUN_0047d160();
        FUN_0047ea40();
        FUN_0048afb0();
      }
    }
  }
  uVar8 = *(uint *)(DAT_008b829c + 0x94);
  if (((*(uint *)(param_1 + 8) == uVar8) && (DAT_00861940 != 0)) && (DAT_00dd8048 == 0)) {
    FUN_00452e60();
    FUN_00450750();
    FUN_0045b0b0(local_3c8);
    uVar5 = FUN_00452f30();
    FUN_00404380(local_328,0x200,uVar5);
    FUN_00452ed0();
    local_434 = -NAN;
    FUN_00452e60();
    uVar12 = CONCAT44(&local_434,local_3c8);
LAB_004c1296:
    FUN_004a1f30(uVar12);
    FUN_00452ed0();
  }
  else {
    if (((-1 < (int)uVar8) &&
        (-1 < *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x114 +
                      (uVar8 & 0xf) * 0x6200))) &&
       ((*(uint *)(param_1 + 8) ==
         *(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x114 +
                  (uVar8 & 0xf) * 0x6200) && ((DAT_00861940 != 0 && (DAT_00dd8048 == 0)))))) {
      FUN_00452e60();
      FUN_00450750();
      FUN_0045b0b0(local_3c8);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_328,0x200,uVar5);
      FUN_00452ed0();
      local_434 = -NAN;
      FUN_00452e60();
      uVar12 = CONCAT44(&local_434,local_3c8);
      goto LAB_004c1296;
    }
    if (((*(uint *)(param_1 + 0x5ea8) == uVar8) && (DAT_00861940 != 0)) && (DAT_00dd8048 == 0)) {
      FUN_00452e60();
      FUN_00450750();
      FUN_0045b0b0(local_3c8);
      uVar5 = FUN_00452f30();
      FUN_00404380(local_328,0x200,uVar5);
      FUN_00452ed0();
      local_434 = -NAN;
      FUN_00452e60();
      uVar12 = CONCAT44(&local_434,local_3c8);
      goto LAB_004c1296;
    }
    if (((-1 < (int)uVar8) &&
        (-1 < *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x114 +
                      (uVar8 & 0xf) * 0x6200))) &&
       ((*(uint *)(param_1 + 0x5ea8) ==
         *(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x114 +
                  (uVar8 & 0xf) * 0x6200) && (DAT_00861940 != 0)))) {
      iVar7 = FUN_00450750();
      if ((iVar7 != 0) && (DAT_00dd8048 == 0)) {
        FUN_00452e60();
        FUN_00450750();
        FUN_0045b0b0(local_3c8);
        uVar5 = FUN_00452f30();
        FUN_00404380(local_328,0x200,uVar5);
        FUN_00452ed0();
        local_434 = -NAN;
        FUN_00452e60();
        uVar12 = CONCAT44(&local_434,local_3c8);
        goto LAB_004c1296;
      }
    }
  }
  if ((*(byte *)(param_1 + 0x5ea4) & 0x20) == 0) {
    if (*(int *)(param_1 + 0x5ef4) < 0) {
      local_434 = 0.15;
      local_438 = 1.41531e-43;
      local_430 = 1.41531e-43;
LAB_004c1447:
      uVar12 = CONCAT44(&local_434,&local_438);
    }
    else {
      iVar7 = *(int *)(param_1 + 0x5ef4) * 0xc38 + DAT_008b8554;
      cVar3 = FUN_00490d70();
      if (cVar3 == '\0') {
        bVar2 = false;
        if (((*(uint *)(iVar7 + 0xbd0) & 0x20000) != 0) || (*(int *)(param_1 + 0x5ef0) == 2)) {
          bVar2 = true;
        }
        local_434 = 0.15;
        if (9.0 <= local_42c) {
          if ((int)local_430 < 0xe) {
            if (!bVar2) {
              local_438 = 1.65353e-43;
              goto LAB_004c13e1;
            }
            local_438 = 1.70958e-43;
          }
          else {
            if (bVar2) {
              local_438 = 1.73761e-43;
              goto LAB_004c1391;
            }
            local_438 = 1.68156e-43;
          }
LAB_004c13b7:
          uVar12 = CONCAT44(&local_434,&local_438);
          local_430 = local_438;
        }
        else {
          if ((int)local_430 < 0xe) {
            if (!bVar2) {
              local_438 = 1.63952e-43;
              goto LAB_004c13b7;
            }
            local_438 = 1.69557e-43;
          }
          else {
            if (bVar2) {
              local_438 = 1.7236e-43;
LAB_004c13e1:
              uVar12 = CONCAT44(&local_434,&local_438);
              local_430 = local_438;
              goto LAB_004c1464;
            }
            local_438 = 1.66755e-43;
          }
LAB_004c1391:
          uVar12 = CONCAT44(&local_434,&local_438);
          local_430 = local_438;
        }
      }
      else {
        if ((DAT_00a6f270 == 0) || (*(char *)(iVar7 + 0xbd0) != '\t')) {
          local_434 = 0.1;
          local_438 = 1.42932e-43;
          local_430 = 1.4013e-43;
          goto LAB_004c1447;
        }
        local_434 = 0.1;
        uVar12 = CONCAT44(&local_434,&local_438);
        local_438 = 1.80768e-43;
        local_430 = 1.79366e-43;
      }
    }
LAB_004c1464:
    local_439 = '\x01';
    FUN_004b7730(&local_439,&local_430,uVar12);
  }
  iVar7 = *(int *)(param_1 + 0x5efc);
  if (iVar7 != 0) {
    if (((*(int *)(iVar7 + 0x2048) < 0) ||
        ((((iVar4 = *(int *)(iVar7 + 0x2048) * 0xc38,
           *(int *)(iVar4 + 0xbd8 + DAT_008b8554) == 0x10000 &&
           (*(int *)(iVar4 + 0xbdc + DAT_008b8554) == 0)) ||
          ((*(byte *)(DAT_008b829c + 0xc5c0) & 1) != 0)) || (local_42c <= 7.0)))) ||
       (((1.0 <= *(float *)(param_1 + 0x6000) && (*(int *)(param_1 + 0x5edc) == 9)) &&
        (local_42c <= 75.0)))) {
      FUN_004e3bf0();
    }
    else if (*(int *)(iVar7 + 0x1c) == 0) {
      FUN_004e41b0(param_1 + 8,param_1 + 0x5edc,param_1 + 0x5eac);
    }
  }
  if ((1.0 < local_42c) && ((*(uint *)(DAT_008b829c + 0xc5c0) & 0x100) == 0)) {
    FUN_004e96b0(param_1 + 0x5ea8,param_1 + 8,param_1 + 0x5eac,param_1 + 0x5ebc,&local_42c,
                 param_1 + 0x5ef0);
  }
  iVar7 = DAT_008b829c;
  if (*(int *)(param_1 + 0x28) == 1) {
    if (1.0 <= *(float *)(param_1 + 0x6000)) {
      if (((DAT_00a6f284 != 0) && (-1 < *(int *)(param_1 + 0x5ef4))) &&
         ((((iVar7 = *(int *)(param_1 + 0x5ef4) * 0xc38 + DAT_008b8554,
            *(char *)(iVar7 + 0xbd0) == '\x04' &&
            (((local_434 = (float)*(int *)(iVar7 + 0xc10) * 0.01, 1.3 < local_434 &&
              (*(int *)(param_1 + 0x5ef0) == 1)) && (*(int *)(param_1 + 0x5ee0) == 1)))) ||
           ((*(uint *)(param_1 + 0x5ea4) & 0x100) != 0)) &&
          (((_DAT_00a6f288 < *(float *)(param_1 + 0x2c0) &&
            (uVar8 = *(uint *)(param_1 + 0x5ea8), -1 < (int)uVar8)) &&
           (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x114 +
                    (uVar8 & 0xf) * 0x6200) == -1)))))) {
        uVar5 = FUN_00410ae0((void *)(param_1 + 0x40),&local_3e8,
                             (float *)((uVar8 & 0xf) * 0x6200 +
                                       *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) +
                                      0x40));
        fVar10 = (float10)FUN_00410c60(uVar5);
        if ((fVar10 < (float10)-0.5) && ((*(uint *)(param_1 + 0x6c8) & 0xfff) < 0x4a)) {
          local_439 = '\x01';
          local_434 = 5.60519e-45;
          FUN_004b7570(&local_434,&local_439);
          local_434 = 7.83326e-43;
          local_438 = 0.0;
          FUN_004abb90(&local_438,&local_434);
        }
      }
      FUN_004ab8d0();
      return;
    }
    uVar8 = *(uint *)(param_1 + 0x118);
    iVar4 = FUN_00474f50();
    local_3e8 = 0.0;
    local_3e4 = 0.0;
    local_3e0 = 0.0;
    if (iVar4 == 0) {
      local_434 = -NAN;
      local_438 = -NAN;
      local_430 = -NAN;
      local_420 = 0.0;
      FUN_004bb310(param_1 + 0x5ea8,&local_420,&local_430,&local_438,&local_434,0xffffffff,
                   &local_3e8,0xffffffff);
      FUN_004ab8d0();
      return;
    }
    iVar7 = *(int *)(iVar7 + 0x20);
    local_434 = 0.0;
    FUN_004bb310(param_1 + 0x5ea8,&local_434,
                 *(int *)(iVar7 + (uVar8 >> 4) * 4) + 100 + (uVar8 & 0xf) * 0x6200,
                 *(int *)(iVar7 + (uVar8 >> 4) * 4) + 0x68 + (uVar8 & 0xf) * 0x6200,
                 *(int *)(iVar7 + (uVar8 >> 4) * 4) + 0x6c + (uVar8 & 0xf) * 0x6200,0xffffffff,
                 &local_3e8,0xffffffff);
    FUN_004ab8d0();
    return;
  }
  local_425 = '\0';
  local_409 = '\0';
  local_439 = '\0';
  if (1.0 <= *(float *)(param_1 + 0x6000)) {
    local_408 = 0.0;
    local_426 = '\0';
    local_404 = 0.0;
    local_400 = 0.0;
    if (DAT_00dd8048 == 0) {
      local_438 = _DAT_00a6f210;
    }
    else {
      local_438 = _DAT_00a6f214;
    }
    if ((((-1 < *(int *)(param_1 + 0x298)) && (uVar8 = *(uint *)(param_1 + 0x5ea8), -1 < (int)uVar8)
         ) && (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x28 +
                       (uVar8 & 0xf) * 0x6200) == 0)) && (*(char *)(param_1 + 0x5f02) == '\0')) {
      if (1.0 <= local_42c) {
LAB_004c1d3c:
        if (local_438 <= local_42c) goto LAB_004c1d56;
      }
      else {
        local_41c = (double)*(float *)(param_1 + 0x5ee4);
        iVar7 = *(int *)(*(int *)(DAT_008b82a0 + 0x140f0) + 0x270 +
                        *(int *)(param_1 + 0x298) * 0xfc8);
        fVar10 = (float10)FUN_004043b0();
        local_434 = (float)(iVar7 + 0xf);
        if ((fVar10 + (float10)1.0) * (float10)0.20000000298023224 * (float10)(int)local_434 <=
            (float10)local_41c) goto LAB_004c1d3c;
      }
      local_425 = '\x01';
    }
LAB_004c1d56:
    if (*(int *)(param_1 + 0x114) != -1) {
      local_3ec = FUN_004b36b0();
      goto LAB_004c2253;
    }
    iVar7 = *(int *)(param_1 + 0x5ef4);
    if (iVar7 < 0) {
LAB_004c1da3:
      if (*(char *)(param_1 + 0x5f01) != '\0') goto LAB_004c1db0;
      if (((*(byte *)(param_1 + 0x5ea4) & 0x10) == 0) || (*(float *)(param_1 + 0x5ee4) <= 10.0)) {
        local_434 = 10.0;
        local_430 = (*(float *)(param_1 + 0x5ee4) - 20.0) * 0.5;
        local_420 = 2.0;
        if (*(int *)(param_1 + 0x5ef4) < 0) {
          local_438 = 1.0;
        }
        else {
          local_438 = *(float *)(*(int *)(param_1 + 0x5ef4) * 0xc38 + 0xc0c + DAT_008b8554);
        }
        local_438 = local_438 * 0.33;
        fVar10 = (float10)FUN_004043b0();
        local_424 = (float)fVar10;
        fVar10 = (float10)FUN_0041ea60(&local_430);
        local_41c = (double)(fVar10 * (float10)0.014999999664723873);
        fVar10 = (float10)FUN_0041ea60(&local_438,&local_420);
        if (((float10)local_424 < fVar10 * (float10)local_41c) && (*(int *)(param_1 + 0x5ef0) == 2))
        goto LAB_004c202d;
      }
      else {
LAB_004c202d:
        if (((*(uint *)(param_1 + 0x5ea4) & 0x40) == 0) &&
           (((*(int *)(param_1 + 0x5ef4) < 0 ||
             ((*(uint *)(*(int *)(param_1 + 0x5ef4) * 0xc38 + 0xbd4 + DAT_008b8554) & 0x40) != 0))
            && (*(int *)(param_1 + 0x6b4) != 0x1b8)))) {
          local_3f0 = 0x1b8;
          local_3ec = 0x1b9;
          local_408 = *(float *)(param_1 + 0x10) * -0.6;
          local_426 = '\x01';
          local_404 = *(float *)(param_1 + 0x14) * -0.6;
          local_41c = (double)CONCAT44(local_404,local_408);
          local_414 = *(float *)(param_1 + 0x18) * -0.6;
          local_3fc = local_410;
          local_400 = local_414;
          if ((*(uint *)(param_1 + 0x5ea4) & 0x10) != 0) {
            fVar10 = (float10)FUN_004043b0();
            local_424 = (float)(fVar10 * (float10)0.4000000059604645 + (float10)1.5);
            local_3d8 = local_424 * *(float *)(param_1 + 0x5ebc);
            local_3d4 = *(float *)(param_1 + 0x5ec0) * local_424;
            local_3d0 = local_424 * *(float *)(param_1 + 0x5ec4);
            local_408 = local_3d8 + (float)local_41c;
            local_404 = local_3d4 + local_404;
            local_400 = local_3d0 + local_400;
          }
          goto LAB_004c2253;
        }
      }
      local_3ec = FUN_004b36b0();
      if ((*(byte *)(param_1 + 0x5ea4) & 0x10) == 0) {
        if (15.0 < *(float *)(param_1 + 0x5ee4)) {
          fVar10 = (float10)FUN_004043b0();
          if (fVar10 < (float10)0.3) goto LAB_004c2179;
        }
      }
      else {
LAB_004c2179:
        local_426 = '\x01';
        fVar10 = (float10)FUN_004043b0();
        local_424 = (float)((float10)0.5 * (fVar10 - (float10)0.5));
        fVar10 = (float10)FUN_004043b0();
        local_434 = (float)(((float10)*(float *)(param_1 + 0x5ee4) + (float10)30.0) *
                            (float10)0.019999999552965164 * (fVar10 + (float10)0.6000000238418579));
        local_3e8 = local_424 * *(float *)(param_1 + 0x84);
        local_3e4 = *(float *)(param_1 + 0x88) * local_424;
        local_3e0 = local_424 * *(float *)(param_1 + 0x8c);
        local_3d8 = local_434 * *(float *)(param_1 + 0x5ebc);
        local_3d4 = *(float *)(param_1 + 0x5ec0) * local_434;
        local_3d0 = local_434 * *(float *)(param_1 + 0x5ec4);
        local_408 = local_3d8 + local_3e8;
        local_404 = local_3d4 + local_3e4;
        local_3fc = local_410;
        local_41c = (double)CONCAT44(local_404,local_408);
        local_414 = local_3d0 + local_3e0;
        local_400 = local_414;
      }
    }
    else {
      iVar4 = iVar7 * 0xc38 + DAT_008b8554;
      cVar3 = FUN_00490d70();
      if ((cVar3 == '\0') &&
         ((*(char *)(iVar4 + 0xbd0) != '\x04' || ((*(uint *)(iVar4 + 0xbd4) & 0x40) != 0))))
      goto LAB_004c1da3;
LAB_004c1db0:
      if (local_425 == '\0') {
        if (*(char *)(param_1 + 0x5f01) == '\0') {
          if (*(char *)(iVar7 * 0xc38 + 0xbd0 + DAT_008b8554) == '\x04') {
            fVar10 = (float10)FUN_004043b0();
            if ((fVar10 < (float10)0.5) && (15.0 < *(float *)(param_1 + 0x5ee4))) goto LAB_004c1edf;
          }
          if (*(char *)(*(int *)(param_1 + 0x5ef4) * 0xc38 + 0xbd0 + DAT_008b8554) == '\n') {
            fVar10 = (float10)FUN_004043b0();
            if ((fVar10 < (float10)0.4000000059604645) && (15.0 < *(float *)(param_1 + 0x5ee4)))
            goto LAB_004c1edf;
          }
          if (*(char *)(*(int *)(param_1 + 0x5ef4) * 0xc38 + 0xbd0 + DAT_008b8554) == '\b') {
            fVar10 = (float10)FUN_004043b0();
            if ((fVar10 < (float10)0.3) && (25.0 < *(float *)(param_1 + 0x5ee4))) goto LAB_004c1edf;
          }
          if (*(char *)(*(int *)(param_1 + 0x5ef4) * 0xc38 + 0xbd0 + DAT_008b8554) == '\t') {
            fVar10 = (float10)FUN_004043b0();
            if ((fVar10 < (float10)0.3) && (25.0 < *(float *)(param_1 + 0x5ee4))) goto LAB_004c1edf;
          }
          local_3f0 = FUN_004b36b0();
        }
        else {
LAB_004c1edf:
          local_3f0 = FUN_004b36b0();
          local_426 = '\x01';
          fVar10 = (float10)FUN_004043b0();
          local_434 = (float)(fVar10 * (float10)0.20000000298023224 + (float10)2.0999999046325684);
          local_408 = local_434 * *(float *)(param_1 + 0x5ebc);
          local_404 = *(float *)(param_1 + 0x5ec0) * local_434;
          local_3fc = local_410;
          local_41c = (double)CONCAT44(local_404,local_408);
          local_414 = local_434 * *(float *)(param_1 + 0x5ec4);
          local_400 = local_414;
        }
      }
    }
LAB_004c2253:
    if ((((*(int *)(param_1 + 0x28) != 1) && (*(char *)(param_1 + 0x6040) == '\0')) &&
        (*(int *)(param_1 + 0x114) == -1)) && ((local_426 != '\0' && (local_425 == '\0')))) {
      uVar8 = *(uint *)(param_1 + 0x128);
      if ((uVar8 & 1) == 0) {
        fVar10 = (float10)FUN_00448e90();
        if (fVar10 < (float10)0.0) goto LAB_004c23e0;
      }
      if (*(char *)(param_1 + 300) != '\0') {
        *(undefined1 *)(param_1 + 300) = 0;
      }
      *(uint *)(param_1 + 0x128) = uVar8 & 0xfffffffe;
      FUN_00448e50();
      uVar8 = *(uint *)(param_1 + 0x5ea8);
      *(uint *)(param_1 + 0x140) = uVar8;
      if ((-1 < (int)uVar8) &&
         (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x28 +
                  (uVar8 & 0xf) * 0x6200) == 1)) {
        local_41c = 0.0;
        local_414 = 1.0;
        local_408 = 0.0;
        local_404 = 0.0;
        local_400 = 1.0;
        local_3fc = local_410;
      }
      *(float *)(param_1 + 0x5f58) = *(float *)(param_1 + 0x5f58) + local_408;
      *(float *)(param_1 + 0x5f5c) = *(float *)(param_1 + 0x5f5c) + local_404;
      *(float *)(param_1 + 0x5f60) = local_400 + *(float *)(param_1 + 0x5f60);
      if (((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) && (*(int *)(param_1 + 0x270) == 0)) {
        iVar7 = FUN_0047a560();
        if (0 < iVar7) {
          FUN_0047d160();
          FUN_00480bb0(local_328,&local_408);
          FUN_0048afb0();
        }
      }
    }
  }
  else {
    if (DAT_00dd8048 == 0) {
      uVar8 = *(uint *)(DAT_008b829c + 0x94);
      iVar7 = FUN_00474f50();
      if ((iVar7 != 0) && (local_3f8 == uVar8)) {
        cVar3 = FUN_004ade60();
        if (cVar3 == '\0') {
          iVar7 = -1;
          if (-1 < *(int *)(param_1 + 0x5ef4)) {
            iVar7 = FUN_004a1480();
          }
          iVar4 = FUN_0049b600(0xe,0);
          FUN_0049b930(0xe,0,iVar4 + 1);
          if (iVar4 + 1 == 500) {
            FUN_0049bc80();
          }
          uVar8 = *(uint *)(DAT_008b829c + 0x94);
          if (((-1 < (int)uVar8) &&
              (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x2c +
                       (uVar8 & 0xf) * 0x6200) != 0)) && (*(int *)(param_1 + 0x2c) == 0)) {
            iVar4 = FUN_0049b600(2,0);
            FUN_0049b930(2,0,iVar4 + 1);
            if (iVar4 + 1 == 0x32) {
              FUN_0049bc80();
            }
          }
          if (iVar7 == 5) {
            iVar4 = FUN_0049b600(3,0);
            FUN_0049b930(3,0,iVar4 + 1);
            if (iVar4 + 1 == 0x4b) {
              FUN_0049bc80();
            }
          }
          uVar8 = *(uint *)(DAT_008b829c + 0x94);
          if (((-1 < (int)uVar8) &&
              (iVar4 = *(int *)(DAT_008b829c + 0x20),
              -1 < *(int *)(*(int *)(iVar4 + (uVar8 >> 4) * 4) + 0x830 + (uVar8 & 0xf) * 0x6200)))
             && (uVar8 = *(uint *)(DAT_008b829c + 0x94),
                *(int *)(*(int *)(iVar4 + (uVar8 >> 4) * 4) + 0x844 +
                        ((uVar8 & 0xf) * 0x1880 +
                        *(int *)(*(int *)(iVar4 + (uVar8 >> 4) * 4) + 0x830 + (uVar8 & 0xf) * 0x6200
                                )) * 4) != 0)) {
            iVar4 = FUN_0049b600(0xc,0);
            FUN_0049b930(0xc,0,iVar4 + 1);
            if (iVar4 + 1 == 10) {
              FUN_0049bc80();
            }
          }
          if (((iVar7 == 3) || (iVar7 == 4)) &&
             (-1 < *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) +
                                    (*(uint *)(DAT_008b829c + 0x94) >> 4) * 4) + 0x114 +
                           (*(uint *)(DAT_008b829c + 0x94) & 0xf) * 0x6200))) {
            iVar7 = FUN_0049b600(5,0);
            FUN_0049b930(5,0,iVar7 + 1);
            if (iVar7 + 1 == 0x4b) {
              FUN_0049bc80();
            }
          }
        }
      }
      iVar7 = DAT_008b829c;
      iVar4 = FUN_00474f50();
      if (iVar4 != 0) {
        uVar8 = *(uint *)(iVar7 + 0x94);
        iVar4 = FUN_00474f50();
        if ((iVar4 != 0) &&
           (iVar7 = *(int *)(iVar7 + 0x20),
           *(int *)(*(int *)(iVar7 + (uVar8 >> 4) * 4) + 0x7ac + (uVar8 & 0xf) * 0x6200) ==
           *(int *)(*(int *)(iVar7 + (local_3f8 >> 4) * 4) + 0x7ac + (local_3f8 & 0xf) * 0x6200))) {
          iVar7 = FUN_0049b600(0xf,0);
          FUN_0049b930(0xf,0,iVar7 + 1);
          if (iVar7 + 1 == 5000) {
            FUN_0049bc80();
          }
        }
      }
    }
    if ((((DAT_00861a34 != 0) && (DAT_00a6f398 < DAT_00861924)) && (*(int *)(param_1 + 0x28) == 0))
       && (-1 < *(int *)(param_1 + 0x5ef4))) {
      cVar3 = FUN_0049ffa0();
      if (((((cVar3 != '\0') && (10.0 < local_42c)) &&
           ((-0.2 < *(float *)(param_1 + 0x5f0c) &&
            ((iVar7 = *(int *)(param_1 + 0x5edc), iVar7 != 6 && (iVar7 != 3)))))) && (iVar7 != 0x11)
          ) && (((iVar7 != 0xc && (iVar7 != 0x12)) && (iVar7 != 0xd)))) {
        if (*(int *)(param_1 + 0x114) == -1) {
          fVar10 = (float10)FUN_00410c60(param_1 + 0x10);
          if ((float)ABS(fVar10) <= 0.5) goto LAB_004c1c06;
        }
        *(undefined4 *)(param_1 + 0x5f30) = *(undefined4 *)(param_1 + 0x5f04);
        *(undefined4 *)(param_1 + 0x5f34) = *(undefined4 *)(param_1 + 0x5f08);
        *(undefined4 *)(param_1 + 0x5f38) = *(undefined4 *)(param_1 + 0x5f0c);
        *(int *)(param_1 + 0x5f2c) = iVar7;
        *(undefined4 *)(param_1 + 0x5f3c) = *(undefined4 *)(param_1 + 0x5f10);
      }
    }
LAB_004c1c06:
    local_420 = *(float *)(param_1 + 0x5f24);
    local_3e8 = 0.0;
    local_3e4 = 0.0;
    local_434 = -NAN;
    local_3e0 = 0.0;
    local_438 = -NAN;
    local_430 = -NAN;
    FUN_004bb310(param_1 + 0x5ea8,&local_420,&local_430,&local_438,&local_434,0xffffffff,&local_3e8,
                 0xffffffff);
    if (*(int *)(param_1 + 0x30) == 5) {
      local_409 = '\x01';
    }
    else {
      local_439 = '\x01';
    }
  }
LAB_004c23e0:
  iVar7 = DAT_008b829c;
  if (-1 < local_3f4) {
    uVar8 = local_3f8 & 0xf;
    iVar4 = *(int *)(*(int *)(DAT_008b829c + 0x20) + (local_3f8 >> 4) * 4);
    cVar3 = FUN_004adcc0();
    if (((cVar3 != '\0') && (0.01 < local_42c)) && ((local_409 != '\0' || (local_439 != '\0')))) {
      local_424 = (float)FUN_004a1510();
      local_438 = (float)(int)local_424;
      if ((*(byte *)(iVar7 + 0xc5c0) & 1) != 0) {
        local_438 = local_438 * 0.1;
      }
      local_438 = (float)FUN_00624870();
      if (local_438 != 0.0) {
        cVar3 = FUN_0048b440();
        iVar7 = local_3f4;
        if (cVar3 == '\0') {
          iVar7 = FUN_00624870();
          piVar1 = (int *)(iVar4 + uVar8 * 0x6200 + 0x6020);
          *piVar1 = *piVar1 + iVar7;
        }
        else if (local_3f4 == *(int *)(DAT_008b82a0 + 0x6e0)) {
          uVar5 = FUN_00624870();
          FUN_004acd60(iVar7,uVar5);
        }
        else {
          uVar5 = FUN_00624870();
          FUN_004acd60(iVar7,uVar5);
        }
      }
    }
  }
  uVar8 = *(uint *)(param_1 + 0x5ea8);
  if (-1 < (int)uVar8) {
    iVar7 = *(int *)(DAT_008b82a0 + 0x140f0);
    local_438 = *(float *)(DAT_008b829c + 0x20);
    if ((((*(uint *)(*(int *)(*(int *)((int)local_438 + (uVar8 >> 4) * 4) + 0x298 +
                             (uVar8 & 0xf) * 0x6200) * 0xfc8 + 0x248 + iVar7) & 0x10) != 0) &&
        (0.01 < local_42c)) &&
       ((-1 < *(int *)(*(int *)((int)local_438 + (uVar8 >> 4) * 4) + 0x298 + (uVar8 & 0xf) * 0x6200)
        && (-1 < *(int *)(param_1 + 0x5ef4))))) {
      cVar3 = FUN_004adcc0();
      if (cVar3 != '\0') {
        FUN_004a38d0((void *)((uVar8 & 0xf) * 0x6200 +
                             *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4)),
                     (int *)&local_408,1);
        iVar4 = FUN_004a1480();
        local_41c = (double)CONCAT44(local_41c._4_4_,(local_3f4 * 0x3f2 + iVar4) * 4 + 0x298);
        local_434 = (float)FUN_00624870();
        fVar10 = extraout_ST0;
        if ((*(byte *)(DAT_008b829c + 0xc5c0) & 1) != 0) {
          fVar10 = extraout_ST0 * (float10)0.33000001311302185;
        }
        local_420 = (float)fVar10;
        local_420 = ((float)*(int *)(*(int *)(param_1 + 0x298) * 0xfc8 + 0x2c8 + iVar7) + 10.0) *
                    0.05 * local_420;
        FUN_00410ae0((void *)(param_1 + 0x5f78),&local_3d8,
                     (float *)(*(int *)((int)local_438 + (uVar8 >> 4) * 4) + 0x5f78 +
                              (uVar8 & 0xf) * 0x6200));
        FUN_00410ae0((void *)(param_1 + 0x40),&local_3e8,
                     (float *)(*(int *)((int)local_438 + (uVar8 >> 4) * 4) + 0x40 +
                              (uVar8 & 0xf) * 0x6200));
        local_430 = FUN_0040f340(&local_3e8);
        local_438 = FUN_0040f340(&local_3d8);
        FUN_0040f3c0(afStack_338,&local_3d8,&local_3e8);
        fVar10 = (float10)FUN_0040f310();
        local_424 = (float)fVar10;
        if ((((iVar4 == 3) || (iVar4 == 5)) || (iVar4 == 4)) || (iVar4 == 6)) {
          local_438 = (local_430 + 4.0) * 0.25 * 0.3 * (local_424 * local_438 + 4.0) * 0.25;
          if (1.0 <= local_438) {
            if (12.0 < local_438) {
              local_438 = 12.0;
            }
          }
          else {
            local_438 = 1.0;
          }
          if (((uVar8 == *(uint *)(DAT_008b829c + 0x94)) && (DAT_00861944 != 0)) &&
             (DAT_00dd8048 == 0)) {
            local_430 = local_438;
            if (*(int *)(param_1 + 0x5edc) == 9) {
              local_430 = local_438 * 1.2;
            }
            FUN_00452e60();
            dVar13 = (double)local_430;
            FUN_0045b0b0(local_3c8);
            uVar5 = FUN_00452f30(dVar13);
            FUN_00404380(local_328,0x200,uVar5);
            FUN_00452ed0();
            local_424 = -NAN;
            FUN_00452e60();
            FUN_004a1f30(local_3c8,&local_424);
            FUN_00452ed0();
            if ((!NAN(local_430) && 10.0 < local_430 != (local_430 == 10.0)) && (iVar4 != 5)) {
              FUN_0049bc80();
            }
            if ((!NAN(local_430) && 5.0 < local_430 != (local_430 == 5.0)) && (iVar4 == 5)) {
              FUN_0049bc80();
            }
            if ((!NAN(local_430) && 6.0 < local_430 != (local_430 == 6.0)) && (iVar4 == 4)) {
              FUN_0049bc80();
            }
          }
          local_420 = local_438 * local_420;
        }
        iVar7 = local_3f4;
        local_424 = local_420 * 0.02;
        FUN_004a5ca0(iVar4,local_424);
        iVar4 = FUN_00624870();
        if ((iVar7 == 0) && ((int)local_434 < iVar4)) {
          FUN_0058ba70();
          iVar7 = iVar4 - (int)local_434;
          if (iVar7 == 1) {
            FUN_00452e60();
            uVar12 = CONCAT44(iVar4,auStack_100);
            FUN_0045b0b0(local_3c8);
            uVar5 = FUN_00452f30(uVar12);
            FUN_00404380(local_328,0x100,uVar5);
          }
          else {
            FUN_00452e60();
            uVar12 = CONCAT44(iVar4,iVar7);
            puVar11 = auStack_100;
            FUN_0045b0b0(local_3c8);
            uVar5 = FUN_00452f30(puVar11,uVar12);
            FUN_00404380(local_328,0x100,uVar5);
          }
          FUN_00452ed0();
          local_41c = (double)CONCAT44(local_41c._4_4_,0xffffdf44);
          FUN_00452e60();
          FUN_004a1f30(local_3c8,&local_41c);
          FUN_00452ed0();
        }
      }
    }
  }
  FUN_004ab8d0();
  if (*(int *)(param_1 + 0x30) == 5) {
    iVar7 = DAT_008b829c;
    if (*(int *)(param_1 + 0x5ea8) == *(int *)(DAT_008b829c + 0x94)) {
      *(int *)(DAT_008b82a0 + 0x6ec) = *(int *)(DAT_008b82a0 + 0x6ec) + 1;
      iVar7 = DAT_008b829c;
      cVar3 = FUN_004ade60();
      if (cVar3 != '\0') {
        *(int *)(DAT_008b82a0 + 0x6f0) = *(int *)(DAT_008b82a0 + 0x6f0) + 1;
        iVar7 = DAT_008b829c;
      }
    }
    uVar8 = *(uint *)(param_1 + 0x5ea8);
    if (-1 < (int)uVar8) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar7 + 0x20) + (uVar8 >> 4) * 4) + 0x600c +
                      (uVar8 & 0xf) * 0x6200);
      *piVar1 = *piVar1 + 1;
    }
    uVar12 = _DAT_00dd1090;
    if ((DAT_00861948 != 0) && (DAT_00dd8048 == 0)) {
      FUN_00452e40(auStack_100);
      if (local_3f4 < 0) {
        FUN_00452e60();
        FUN_004a5ab0();
        FUN_00452f30();
        FUN_0045b0b0(local_3c8);
        uVar5 = FUN_00452f30();
        FUN_00404380(local_328,0x200,uVar5);
      }
      else {
        FUN_00452e60();
        FUN_004a5ab0();
        uVar5 = FUN_00452f30();
        FUN_004a5ab0();
        uVar9 = FUN_00452f30();
        uVar12 = CONCAT44(uVar5,uVar9);
        FUN_0045b0b0(local_3c8);
        uVar5 = FUN_00452f30(uVar12);
        FUN_00404380(local_328,0x200,uVar5);
      }
      FUN_00452ed0();
      uVar8 = *(uint *)(DAT_008b829c + 0x94);
      uVar5 = 0xff44ddaa;
      if (-1 < (int)uVar8) {
        if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x7b4 +
                    (uVar8 & 0xf) * 0x6200) == *(int *)(param_1 + 0x7b4)) {
          uVar5 = 0xffcc4411;
        }
        else if (-1 < (int)uVar8) {
          cVar3 = FUN_004ade60();
          if (cVar3 != '\0') {
            uVar5 = 0xffce1180;
          }
        }
      }
      local_41c = (double)CONCAT44(local_41c._4_4_,uVar5);
      FUN_00452e60();
      FUN_004a1f30(local_3c8,&local_41c);
      FUN_00452ed0();
      FUN_00452ed0();
      return;
    }
  }
  else if (*(int *)(param_1 + 0x30) == 4) {
    iVar7 = DAT_008b829c;
    if (*(int *)(param_1 + 0x5ea8) == *(int *)(DAT_008b829c + 0x94)) {
      *(int *)(DAT_008b82a0 + 0x6f4) = *(int *)(DAT_008b82a0 + 0x6f4) + 1;
      iVar7 = DAT_008b829c;
      cVar3 = FUN_004ade60();
      if (cVar3 != '\0') {
        *(int *)(DAT_008b82a0 + 0x6f8) = *(int *)(DAT_008b82a0 + 0x6f8) + 1;
        iVar7 = DAT_008b829c;
      }
    }
    uVar8 = *(uint *)(param_1 + 0x5ea8);
    if (-1 < (int)uVar8) {
      piVar1 = (int *)(*(int *)(*(int *)(iVar7 + 0x20) + (uVar8 >> 4) * 4) + 0x6010 +
                      (uVar8 & 0xf) * 0x6200);
      *piVar1 = *piVar1 + 1;
    }
    uVar12 = _DAT_00dd1090;
    if ((DAT_00861948 != 0) && (DAT_00dd8048 == 0)) {
      if ((local_3f4 < 0) || (*(uint *)(param_1 + 8) == local_3f8)) {
        FUN_00452e60();
        FUN_004a5ab0();
        FUN_00452f30();
        FUN_0045b0b0(local_3c8);
        uVar5 = FUN_00452f30();
        FUN_00404380(local_328,0x200,uVar5);
      }
      else {
        FUN_00452e60();
        FUN_004a5ab0();
        uVar5 = FUN_00452f30();
        FUN_004a5ab0();
        uVar9 = FUN_00452f30();
        uVar12 = CONCAT44(uVar5,uVar9);
        FUN_0045b0b0(local_3c8);
        uVar5 = FUN_00452f30(uVar12);
        FUN_00404380(local_328,0x200,uVar5);
      }
      FUN_00452ed0();
      uVar8 = *(uint *)(DAT_008b829c + 0x94);
      uVar5 = 0xff44ddaa;
      if (-1 < (int)uVar8) {
        if (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar8 >> 4) * 4) + 0x7b4 +
                    (uVar8 & 0xf) * 0x6200) == *(int *)(param_1 + 0x7b4)) {
          uVar5 = 0xffcc9911;
        }
        else if (-1 < (int)uVar8) {
          cVar3 = FUN_004ade60();
          if (cVar3 != '\0') {
            uVar5 = 0xffb26fdd;
          }
        }
      }
      local_41c = (double)CONCAT44(local_41c._4_4_,uVar5);
      FUN_00452e60();
      FUN_004a1f30(local_3c8,&local_41c);
      FUN_00452ed0();
      return;
    }
  }
  else {
    uVar12 = _DAT_00dd1090;
    if (local_425 == '\0') {
      if ((*(byte *)(param_1 + 0x5ea4) & 0x20) == 0) {
        local_41c = (double)CONCAT44(local_41c._4_4_,1);
        local_439 = '\x01';
        FUN_004b7860(&local_439,&local_41c);
      }
      if (-1 < local_3f0) {
        if (*(char *)(param_1 + 300) == '\0') {
          local_41c = (double)((ulonglong)local_41c._4_4_ << 0x20);
          uVar12 = CONCAT44(&local_3f0,&local_41c);
        }
        else {
          local_41c = (double)CONCAT44(local_41c._4_4_,1);
          uVar12 = CONCAT44(&local_3f0,&local_41c);
        }
        FUN_004abb90(uVar12);
      }
      uVar12 = _DAT_00dd1090;
      if (-1 < local_3ec) {
        local_41c = (double)CONCAT44(local_41c._4_4_,1);
        FUN_004abb90(&local_41c,&local_3ec);
        uVar12 = _DAT_00dd1090;
      }
    }
  }
LAB_004c2fa4:
  _DAT_00dd1094 = (undefined4)((ulonglong)uVar12 >> 0x20);
  _DAT_00dd1090 = (undefined4)uVar12;
  return;
}

