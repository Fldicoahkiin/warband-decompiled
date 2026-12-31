// _hk4dGskCollideCalcToi  Windows 0x716310

void FUN_00716310(int *param_1,float param_2,float param_3,float param_4,int param_5,float *param_6,
                 int param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  int iVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined4 unaff_EDI;
  undefined4 *puVar13;
  float *pfVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  int *piVar18;
  undefined4 uStack_4e4;
  int iStack_4e0;
  undefined8 uStack_4d8;
  float fStack_4d0;
  float local_4cc;
  float local_4c8;
  int *piStack_4c0;
  char cStack_4b9;
  float fStack_4b8;
  float fStack_4b4;
  float fStack_4b0;
  int *piStack_4ac;
  undefined1 local_4a1;
  undefined8 local_4a0;
  int *local_498;
  float local_494;
  float fStack_490;
  float fStack_48c;
  float fStack_484;
  double dStack_480;
  float fStack_478;
  float fStack_474;
  float fStack_470;
  int *local_46c;
  int *local_468;
  float fStack_464;
  float fStack_460;
  float fStack_45c;
  int *piStack_450;
  int *piStack_44c;
  float fStack_448;
  float fStack_444;
  float fStack_440;
  float fStack_43c;
  int *local_438;
  float local_434;
  float local_430;
  float local_42c;
  undefined8 local_428;
  float fStack_420;
  float fStack_41c;
  undefined1 auStack_418 [16];
  float fStack_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  undefined1 auStack_3f4 [8];
  int *piStack_3ec;
  float fStack_3e8;
  float fStack_3e4;
  undefined8 uStack_3e0;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float fStack_3c8;
  float fStack_3c4;
  float fStack_3c0;
  float fStack_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_398;
  float fStack_394;
  float fStack_390;
  float fStack_388;
  float fStack_384;
  float fStack_380;
  float fStack_378;
  float fStack_374;
  float fStack_370;
  float fStack_368;
  float fStack_364;
  float fStack_360;
  int iStack_358;
  int iStack_354;
  int iStack_350;
  int iStack_34c;
  int iStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  float local_338;
  float fStack_334;
  float fStack_330;
  undefined4 uStack_32c;
  float fStack_328;
  float fStack_324;
  float fStack_320;
  undefined4 uStack_31c;
  int iStack_318;
  float fStack_314;
  int iStack_308;
  int iStack_304;
  int iStack_300;
  int iStack_2fc;
  float fStack_2f8;
  float fStack_2f4;
  float fStack_2f0;
  float fStack_2ec;
  float fStack_2e8;
  float fStack_2e4;
  float local_2e0;
  float local_2dc;
  int *local_2d8;
  float local_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  float local_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float afStack_2b8 [4];
  float fStack_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_298;
  float fStack_294;
  float fStack_290;
  float fStack_278;
  int iStack_274;
  int iStack_270;
  int iStack_26c;
  int iStack_268;
  float fStack_264;
  float fStack_260;
  float fStack_25c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  float fStack_23c;
  int iStack_238;
  float fStack_234;
  int iStack_228;
  int iStack_224;
  int iStack_220;
  int iStack_21c;
  float fStack_218;
  float fStack_214;
  float fStack_210;
  int *piStack_20c;
  float fStack_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  int *piStack_1f8;
  int iStack_1e8;
  int iStack_1e4;
  int iStack_1dc;
  undefined4 uStack_1d8;
  int iStack_1d4;
  uint local_1d0;
  uint local_1cc;
  int *local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  undefined1 local_1b0 [4];
  undefined2 uStack_1ac;
  undefined2 uStack_19c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  float afStack_fc [4];
  undefined2 uStack_ec;
  undefined2 uStack_dc;
  int *piStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined1 auStack_68 [100];
  
  local_3d8 = param_3;
  iVar10 = param_1[3];
  uStack_3e0 = (double)CONCAT44(param_4,(float)uStack_3e0);
  iVar12 = *(int *)(iVar10 + 0x60);
  local_3cc = param_2 * *(float *)(iVar12 + 0x30);
  param_2 = param_2 * *(float *)(iVar12 + 0x20);
  local_4cc = *(float *)(iVar12 + 0x24);
  if (local_4cc < param_2) {
    local_4cc = param_2;
  }
  local_3d4 = *(float *)(iVar10 + 0x5c) * local_4cc;
  piVar9 = *(int **)param_1[1];
  local_438 = (int *)((undefined4 *)param_1[1])[2];
  local_3d0 = *(float *)(iVar12 + 0x38);
  local_46c = *(int **)*param_1;
  local_434 = (float)((undefined4 *)*param_1)[2];
  local_338 = 0.0;
  uStack_4d8._0_4_ = (float)(uint)(uint3)uStack_4d8;
  local_494 = *(float *)(iVar10 + 0x58) * *(float *)((int)local_434 + 0x5c);
  local_4a1 = 0;
  local_1c0 = 0.0;
  local_2e0 = local_494 * *(float *)((int)local_434 + 0x90);
  local_2dc = *(float *)((int)local_434 + 0x94) * local_494;
  local_4a0 = (double)CONCAT44(local_2dc,local_2e0);
  local_498 = (int *)(*(float *)((int)local_434 + 0x98) * local_494);
  local_494 = local_494 * *(float *)((int)local_434 + 0x9c);
  local_1d0 = (uint)*(byte *)(param_5 + 8);
  local_4c8 = *(float *)(iVar10 + 0x58) * (float)local_438[0x17];
  local_430 = local_4c8 * (float)local_438[0x24];
  local_42c = (float)local_438[0x25] * local_4c8;
  local_2c8 = (float)local_438[0x26] * local_4c8;
  local_2c4 = local_4c8 * (float)local_438[0x27];
  local_1cc = (uint)*(byte *)(param_5 + 9);
  local_428 = (double)CONCAT44(local_2c4,local_2c8);
  local_1c8 = (int *)(*(byte *)(param_5 + 10) & 0xf);
  local_1c4 = (float)(uint)(*(byte *)(param_5 + 10) >> 4);
  local_1bc = 0.0;
  local_468 = piVar9;
  local_2d8 = local_498;
  local_2d4 = local_494;
  local_2d0 = local_430;
  local_2cc = local_42c;
  (**(code **)(*local_46c + 0x3c))(param_5,local_1d0,local_1b0);
  (**(code **)(*piVar9 + 0x3c))(param_5 + iStack_1dc * 2,uStack_1d8,afStack_fc);
  fStack_4b0 = 0.0;
  fStack_4b4 = 0.0;
  iVar10 = 1;
  fStack_4b8 = 0.0;
  piStack_4c0 = (int *)param_6[3];
  piVar18 = (int *)0x0;
  uStack_4e4 = (int *)0x0;
  piVar9 = (int *)param_6[3];
  fVar17 = param_4 + fStack_3e4;
  local_428 = (double)fVar17;
  if ((NAN((float)piVar9) || NAN(fVar17)) || (float)piVar9 < fVar17 == ((float)piVar9 == fVar17)) {
    do {
      uStack_4e4 = piVar18;
      if (1.0 - (float)uStack_4e4 <= 0.0) goto LAB_00717fb0;
      local_438 = (int *)(fStack_2f4 * param_6[2] - fStack_2f0 * param_6[1]);
      local_434 = fStack_2f0 * *param_6 - fStack_2f8 * param_6[2];
      local_430 = fStack_2f8 * param_6[1] - *param_6 * fStack_2f4;
      fStack_448 = fStack_2e4 * param_6[2] - local_2e0 * param_6[1];
      fStack_444 = local_2e0 * *param_6 - fStack_2e8 * param_6[2];
      fStack_440 = fStack_2e8 * param_6[1] - *param_6 * fStack_2e4;
      uStack_4d8 = (double)fStack_448;
      uStack_3e0 = (double)fStack_444;
      local_4a0 = (double)fStack_440;
      fVar15 = (float10)FUN_00623ff0();
      fVar17 = (float)piStack_44c[0x28];
      fVar16 = (float10)FUN_00623ff0();
      fVar17 = (float)fVar16 * (float)piStack_450[0x28] + (float)fVar15 * fVar17;
      fVar1 = (float)param_1[0x1e] * param_6[2] +
              (float)param_1[0x1c] * *param_6 + (float)param_1[0x1d] * param_6[1];
      fVar2 = fVar17 + fVar1;
      if ((!NAN(fVar2) && fVar2 < 0.0 != (fVar2 == 0.0)) ||
         (param_3 < param_6[3] - fVar2 * (1.0 - (float)uStack_4e4))) goto LAB_00717fb0;
      piStack_4c0 = (int *)((param_6[3] - param_3) / fVar2);
      if ((0.2 <= (float)piStack_4c0) ||
         (((cStack_4b9 != '\0' || ((char)((uint)unaff_EDI >> 0x18) == '\0')) || (fVar17 <= fVar1))))
      {
LAB_00716930:
      }
      else {
        if (iStack_350 == 0) {
          piVar9 = *(int **)*param_1;
          iVar10 = ((int *)*param_1)[2];
          iStack_354 = ((int *)param_1[1])[2];
          fStack_344 = (float)piVar9[4] + *(float *)(*(int *)param_1[1] + 0x10);
          iStack_318 = param_1[3] + 0x50;
          iStack_308 = param_1[0x1c];
          local_4a0 = (double)CONCAT44(local_4a0._4_4_,iStack_354);
          iStack_304 = param_1[0x1d];
          iStack_300 = param_1[0x1e];
          iStack_2fc = param_1[0x1f];
          iStack_358 = iVar10;
          iVar7 = (**(code **)(*piVar9 + 0x2c))();
          iStack_34c = iVar7;
          iStack_348 = iVar7;
          piVar18 = TlsGetValue(DAT_02dad240);
          iVar12 = piVar18[8];
          iVar7 = (iVar7 + 1) * 0x10;
          uVar11 = iVar12 + iVar7;
          if ((uint)piVar18[0xb] < uVar11) {
            iVar12 = (**(code **)(*piVar18 + 0x14))(iVar7);
          }
          else {
            piVar18[8] = uVar11;
          }
          iStack_350 = iVar12;
          (**(code **)(*piVar9 + 0x30))(iVar12);
          fStack_340 = local_2dc * local_2dc * *(float *)((int)(float)local_4a0 + 0xa0);
          local_4a0 = (double)CONCAT44(local_4a0._4_4_,fStack_340);
          fStack_340 = fStack_2ec * fStack_2ec * *(float *)(iVar10 + 0xa0) + fStack_340;
          fStack_33c = 1.0 / (fStack_340 + 1.1920929e-07);
          if (iStack_350 == 0) {
            cStack_4b9 = '\x01';
            goto LAB_00716930;
          }
        }
        fStack_478 = 1.0;
        fStack_314 = fVar2;
        local_2d8 = uStack_4e4;
        FUN_007148f0(&iStack_358,auStack_3f4,&fStack_478);
        piVar9 = (int *)(fStack_478 - (float)uStack_4e4);
        local_4a0 = (double)CONCAT44(local_4a0._4_4_,piVar9);
        if ((float)piVar9 < (float)piStack_4c0 + (float)piStack_4c0) {
          cStack_4b9 = '\x01';
        }
        if ((float)piStack_4c0 <= (float)piVar9) {
          piStack_4c0 = piVar9;
        }
      }
      if (1.0 <= (float)piStack_4c0 + (float)uStack_4e4) goto LAB_00717fb0;
      if ((float)piStack_3ec <= (float)piStack_4c0) {
      }
      else {
        piStack_4c0 = piStack_3ec;
      }
      piVar18 = (int *)((float)uStack_4e4 + (float)piStack_4c0);
      if (1.0 <= (float)piVar18) {
        piVar18 = (int *)0x3f800000;
      }
      fStack_4b8 = *param_6;
      fStack_4b4 = param_6[1];
      puVar13 = (undefined4 *)(param_1[3] + 0x50);
      fStack_4b0 = param_6[2];
      piStack_4c0 = (int *)param_6[3];
      fVar17 = *(float *)(param_1[3] + 0x58) * (float)piVar18;
      FUN_00757580(piStack_44c + 0x10,*puVar13,fVar17,&fStack_398);
      FUN_00757580(piStack_450 + 0x10,*puVar13,fVar17,afStack_2b8);
      FUN_006450c0(&fStack_398,afStack_2b8);
      fVar17 = fStack_484;
      FUN_00709bd0(fStack_484,dStack_480._0_4_,&local_3d8,&fStack_408);
      *param_6 = fStack_408 * fStack_398 + fStack_404 * fStack_388 + fStack_400 * fStack_378;
      param_6[1] = fStack_374 * fStack_400 + fStack_408 * fStack_394 + fStack_384 * fStack_404;
      param_6[2] = fStack_370 * fStack_400 + fStack_408 * fStack_390 + fStack_380 * fStack_404;
      param_6[3] = 0.0;
      if (iStack_1e8 == 1) {
        local_498 = local_1c8;
        local_494 = local_1c4;
        fStack_490 = local_1c0;
      }
      else if (iStack_1e4 == 1) {
        local_498 = (int *)(fStack_408 * fStack_3fc + fStack_148);
        local_494 = fStack_3fc * fStack_404 + fStack_144;
        fStack_490 = fStack_3fc * fStack_400 + fStack_140;
      }
      else {
        local_498 = piStack_b8;
        local_494 = fStack_b4;
        fStack_490 = fStack_b0;
      }
      unaff_EDI = 0x1000000;
      local_498 = (int *)((float)local_498 - fStack_3fc * fStack_408);
      local_494 = local_494 - fStack_3fc * fStack_404;
      fStack_490 = fStack_490 - fStack_3fc * fStack_400;
      fVar1 = (float)local_498 - fStack_3a8;
      fVar2 = local_494 - fStack_3a4;
      fVar3 = fStack_490 - fStack_3a0;
      fStack_328 = fVar3 * local_3d0 + fVar2 * local_3d4 + fVar1 * local_3d8;
      fStack_324 = fVar3 * fStack_3c0 + fVar2 * fStack_3c4 + fVar1 * fStack_3c8;
      fStack_320 = fVar3 * fStack_3b0 + fVar2 * fStack_3b4 + fStack_3b8 * fVar1;
      uStack_31c = 0;
      param_6[3] = (fStack_3fc - *(float *)((int)fVar17 + 0x10)) -
                   *(float *)((int)dStack_480._0_4_ + 0x10);
      fVar17 = *param_6;
      local_4a0 = (double)CONCAT44(local_4a0._4_4_,fVar17);
      fVar1 = param_6[1];
      fVar2 = param_6[2];
      local_338 = fVar2 * afStack_2b8[2] + fVar1 * afStack_2b8[1] + fVar17 * afStack_2b8[0];
      fStack_334 = fVar2 * fStack_2a0 + fVar1 * fStack_2a4 + fVar17 * fStack_2a8;
      fStack_330 = fVar2 * fStack_290 + fVar1 * fStack_294 + fStack_298 * fVar17;
      uStack_32c = 0;
      piVar9 = (int *)param_6[3];
      fVar17 = (float)local_428;
    } while ((NAN((float)piVar9) || NAN(fVar17)) ||
             (float)piVar9 < fVar17 == ((float)piVar9 == fVar17));
    iVar10 = iStack_1d4;
  }
  piStack_44c = piStack_4c0;
  iStack_4e0 = 0;
  uStack_4d8 = (double)CONCAT44(uStack_4d8._4_4_,
                                *(float *)(*(int *)*param_1 + 0x10) +
                                *(float *)(*(int *)param_1[1] + 0x10));
  uStack_3e0 = (double)CONCAT44(uStack_3e0._4_4_,
                                ((float)piVar9 - (float)piStack_4c0) /
                                ((float)piVar18 - (float)uStack_4e4));
  fStack_484 = -fStack_3e4;
  piStack_450 = piVar9;
  do {
    fVar17 = (float)piStack_450 - (float)piStack_44c;
    if (fStack_484 < fVar17) {
      fVar17 = 0.5;
      piVar18 = uStack_4e4;
    }
    local_4a0._0_4_ = ABS((float)piStack_450 - param_4);
    if (fStack_3e4 <= (float)local_4a0) {
      bVar6 = false;
      fVar17 = (param_4 - (float)piStack_44c) / fVar17;
      if (fVar17 <= 0.1) {
        fVar17 = 0.1;
      }
      if (0.9 <= fVar17) {
        fVar17 = 0.9;
      }
      piStack_4c0 = (int *)(fVar17 * (float)piVar18 + (1.0 - fVar17) * (float)uStack_4e4);
    }
    else {
      bVar6 = true;
      iVar10 = 0;
      piStack_4c0 = piVar18;
    }
    fVar17 = *(float *)(param_1[3] + 0x58) * (float)piStack_4c0;
    puVar13 = (undefined4 *)(param_1[3] + 0x50);
    dStack_480._0_4_ = fVar17;
    FUN_00757580(*(int *)(*param_1 + 8) + 0x40,*puVar13,fVar17,&local_3d8);
    FUN_00757580(*(int *)(param_1[1] + 8) + 0x40,*puVar13,dStack_480._0_4_,auStack_68);
    FUN_006450c0(&local_3d8,auStack_68);
    if (iVar10 == 0) {
      iVar12 = iStack_1e4 + -1;
      pfVar8 = afStack_fc + iVar12 * 4 + -1;
      do {
        dStack_480._0_4_ = pfVar8[-2];
        iVar12 = iVar12 + -1;
        local_4a0._0_4_ = pfVar8[-1];
        fVar17 = *pfVar8;
        pfVar8[-0x12] =
             fStack_368 +
             fVar17 * fStack_378 + dStack_480._0_4_ * fStack_398 + (float)local_4a0 * fStack_388;
        pfVar8[-0x11] =
             fVar17 * fStack_374 + dStack_480._0_4_ * fStack_394 + (float)local_4a0 * fStack_384 +
             fStack_364;
        pfVar8[-0x10] =
             fVar17 * fStack_370 + dStack_480._0_4_ * fStack_390 + fStack_380 * (float)local_4a0 +
             fStack_360;
        pfVar8[-0xf] = 0.0;
        pfVar8 = pfVar8 + -4;
      } while (-1 < iVar12);
      fStack_408 = fStack_4b0 * local_3d0 + fStack_4b4 * local_3d4 + fStack_4b8 * local_3d8;
      fStack_404 = fStack_4b0 * fStack_3c0 + fStack_4b4 * fStack_3c4 + fStack_3c8 * fStack_4b8;
      fStack_400 = fStack_4b4 * fStack_3b4 + fStack_3b8 * fStack_4b8 + fStack_3b0 * fStack_4b0;
      fStack_3fc = 0.0;
      FUN_00706720(&local_1c8,&fStack_148,iStack_1e8,iStack_1e4,&fStack_408,&local_438,&fStack_448);
    }
    else {
      FUN_00709bd0(*(undefined4 *)*param_1,*(undefined4 *)param_1[1],&fStack_398,&fStack_448);
      if (iStack_1e8 == 1) {
        local_438 = local_1c8;
        local_434 = local_1c4;
        local_430 = local_1c0;
        local_42c = local_1bc;
      }
      else if (iStack_1e4 == 1) {
        local_438 = (int *)(fStack_148 + fStack_43c * fStack_448);
        local_434 = fStack_43c * fStack_444 + fStack_144;
        local_430 = fStack_43c * fStack_440 + fStack_140;
        local_42c = fStack_43c * fStack_43c + fStack_13c;
      }
      else {
        local_438 = piStack_b8;
        local_434 = fStack_b4;
        local_430 = fStack_b0;
        local_42c = fStack_ac;
      }
    }
    piVar9 = (int *)(fStack_43c - (float)uStack_4d8);
    dStack_480 = (double)CONCAT44(dStack_480._4_4_,piVar9);
    local_4a0 = (double)CONCAT44(local_4a0._4_4_,ABS((float)piVar9 - param_4));
    if (((ABS((float)piVar9 - param_4) < fStack_3e4) || (bVar6)) ||
       ((float)piVar18 == (float)uStack_4e4)) break;
    if (param_4 <= (float)piVar9) {
      uStack_4e4 = piStack_4c0;
      piStack_44c = piVar9;
    }
    else {
      piVar18 = piStack_4c0;
      piStack_450 = piVar9;
    }
    iStack_4e0 = iStack_4e0 + 1;
  } while (iStack_4e0 < 10);
  iVar10 = param_1[3];
  local_4a0 = (double)CONCAT44(local_4a0._4_4_,(float *)(iVar10 + 0x50));
  fVar17 = *(float *)(iVar10 + 0x58) * (float)piStack_4c0;
  uStack_4d8 = (double)CONCAT44(uStack_4d8._4_4_,fVar17);
  fVar1 = fStack_3e8;
  if (fStack_3e8 < fVar17) {
    fVar1 = fVar17;
  }
  fVar1 = fVar1 + *(float *)(iVar10 + 0x50);
  if ((*(float *)(param_7 + 0x3030) <= fVar1) || (*(float *)(iVar10 + 0x54) - fStack_3e8 <= fVar1))
  goto LAB_00717fb0;
  piVar9 = *(int **)*param_1;
  FUN_00646150(&local_3d8,&local_438);
  FUN_00646270(&local_3d8,&fStack_448);
  local_494 = fStack_464;
  fVar17 = -(float)piVar9[4] - dStack_480._0_4_;
  local_498 = local_468;
  fStack_490 = fStack_460;
  iVar10 = 2;
  fStack_478 = local_2c8 + (float)local_468 * fVar17;
  fStack_474 = local_2c4 + fStack_464 * fVar17;
  fStack_470 = fStack_2c0 + fStack_460 * fVar17;
  local_46c = (int *)(fStack_2bc + fStack_45c * fVar17);
  fStack_45c = dStack_480._0_4_;
  fStack_48c = dStack_480._0_4_;
  piVar18 = (int *)param_1[1];
  if (*(int *)(*piVar18 + 0xc) == 3) {
    if ((byte)iStack_1e4 < 2) {
      uStack_ec = 0xffff;
    }
    uStack_4d8._0_4_ = (float)CONCAT22(uStack_ec,afStack_fc[0]._0_2_);
    if ((byte)iStack_1e4 < 3) {
      uStack_4d8._0_6_ = CONCAT24(0xffff,(float)uStack_4d8);
    }
    else {
      uStack_4d8._0_6_ = CONCAT24(uStack_dc,(float)uStack_4d8);
    }
    iVar10 = (**(code **)(*(int *)*piVar18 + 0x40))
                       (&uStack_4d8,(int)register0x00000010 + -0x4ed,&fStack_478,auStack_68,piVar9,
                        &local_3d8,&local_498);
LAB_00717628:
    local_468 = local_498;
    fStack_464 = local_494;
    fStack_460 = fStack_490;
    fStack_45c = fStack_48c;
    if ((iVar10 == 0) && (*(char *)(*(int *)(param_1[3] + 0x60) + 0x3e) != '\0')) goto LAB_00717fb0;
  }
  else if (*(int *)(*(int *)*param_1 + 0xc) == 3) {
    if ((byte)iStack_1e8 < 2) {
      uStack_1ac = 0xffff;
    }
    uStack_4d8._0_4_ = (float)CONCAT22(uStack_1ac,local_1bc._0_2_);
    if ((byte)iStack_1e8 < 3) {
      uStack_4d8._0_6_ = CONCAT24(0xffff,(float)uStack_4d8);
    }
    else {
      uStack_4d8._0_6_ = CONCAT24(uStack_19c,(float)uStack_4d8);
    }
    fStack_4b8 = (float)local_468 * dStack_480._0_4_ + fStack_478;
    fStack_4b4 = fStack_474 + dStack_480._0_4_ * fStack_464;
    fStack_4b0 = fStack_470 + dStack_480._0_4_ * fStack_460;
    piStack_4ac = (int *)((float)local_46c + dStack_480._0_4_ * dStack_480._0_4_);
    local_498 = (int *)-(float)local_468;
    local_494 = -fStack_464;
    fStack_490 = -fStack_460;
    iVar10 = (**(code **)(*piVar9 + 0x40))
                       (&uStack_4d8,(int)register0x00000010 + -0x4ed,&fStack_4b8,&local_3d8,*piVar18
                        ,auStack_68,&local_498);
    local_498 = (int *)-(float)local_498;
    local_494 = -local_494;
    fStack_490 = -fStack_490;
    goto LAB_00717628;
  }
  iVar12 = *(int *)(*param_1 + 8);
  iVar7 = *(int *)(param_1[1] + 8);
  fVar17 = (fVar1 - *(float *)(iVar12 + 0x4c)) * *(float *)(iVar12 + 0x5c);
  fVar2 = 1.0 - fVar17;
  fVar3 = fStack_478 - (*(float *)(iVar12 + 0x50) * fVar17 + fVar2 * *(float *)(iVar12 + 0x40));
  fVar4 = fStack_474 - (*(float *)(iVar12 + 0x54) * fVar17 + *(float *)(iVar12 + 0x44) * fVar2);
  fVar17 = fStack_470 - (fVar2 * *(float *)(iVar12 + 0x48) + *(float *)(iVar12 + 0x58) * fVar17);
  fVar2 = (fVar1 - *(float *)(iVar7 + 0x4c)) * *(float *)(iVar7 + 0x5c);
  fVar5 = 1.0 - fVar2;
  fStack_4b8 = fStack_478 - (*(float *)(iVar7 + 0x50) * fVar2 + fVar5 * *(float *)(iVar7 + 0x40));
  fStack_4b4 = fStack_474 - (*(float *)(iVar7 + 0x44) * fVar5 + *(float *)(iVar7 + 0x54) * fVar2);
  fStack_4b0 = fStack_470 - (fVar5 * *(float *)(iVar7 + 0x48) + *(float *)(iVar7 + 0x58) * fVar2);
  fVar5 = fStack_4b0 * fStack_2e4 - local_2e0 * fStack_4b4;
  fVar2 = fStack_4b8 * local_2e0 - fStack_2e8 * fStack_4b0;
  uStack_4d8 = (double)CONCAT44(fVar2,fVar5);
  fStack_4d0 = fStack_2e8 * fStack_4b4 - fStack_2e4 * fStack_4b8;
  fVar5 = ((fVar17 * fStack_2f4 - fStack_2f0 * fVar4) + -(float)param_1[0x1c]) - fVar5;
  fVar2 = ((fVar3 * fStack_2f0 - fStack_2f8 * fVar17) + -(float)param_1[0x1d]) - fVar2;
  local_428 = (double)CONCAT44(fVar2,fVar5);
  fStack_420 = ((fStack_2f8 * fVar4 - fStack_2f4 * fVar3) + -(float)param_1[0x1e]) - fStack_4d0;
  fVar17 = fStack_460 * fStack_420 + fStack_464 * fVar2 + (float)local_468 * fVar5;
  local_498 = local_468;
  local_494 = fStack_464;
  fStack_490 = fStack_460;
  fStack_48c = fStack_45c;
  if ((iVar10 == 1) && (-1.1920929e-07 < fVar17)) {
    piStack_1f8 = piStack_4c0;
    fVar2 = *(float *)(param_1[3] + 0x58) * *(float *)(iVar12 + 0x5c);
    fStack_218 = fVar2 * *(float *)(iVar12 + 0x90);
    fStack_214 = *(float *)(iVar12 + 0x94) * fVar2;
    fStack_210 = *(float *)(iVar12 + 0x98) * fVar2;
    piStack_4ac = (int *)(fVar2 * *(float *)(iVar12 + 0x9c));
    fStack_41c = *(float *)(param_1[3] + 0x58) * *(float *)(iVar7 + 0x5c);
    fStack_208 = fStack_41c * *(float *)(iVar7 + 0x90);
    fStack_204 = *(float *)(iVar7 + 0x94) * fStack_41c;
    fStack_420 = *(float *)(iVar7 + 0x98) * fStack_41c;
    fStack_41c = fStack_41c * *(float *)(iVar7 + 0x9c);
    fVar3 = fStack_460 * fStack_214 - fStack_464 * fStack_210;
    uStack_4d8._4_4_ = (float)local_468 * fStack_210 - fStack_460 * fStack_218;
    fStack_4d0 = fStack_464 * fStack_218 - fStack_214 * (float)local_468;
    fStack_4b8 = fStack_204 * fStack_460 - fStack_420 * fStack_464;
    fVar2 = (float)local_468 * fStack_420 - fStack_208 * fStack_460;
    fStack_4b0 = fStack_208 * fStack_464 - (float)local_468 * fStack_204;
    local_428 = (double)fStack_4b8;
    dStack_480 = (double)fStack_4b0;
    uStack_4d8._0_4_ = fStack_4d0 * fStack_4d0 + fVar3 * fVar3 + uStack_4d8._4_4_ * uStack_4d8._4_4_
    ;
    fStack_4b4 = fVar2;
    piStack_20c = piStack_4ac;
    fStack_200 = fStack_420;
    fStack_1fc = fStack_41c;
    fVar15 = (float10)FUN_00623ff0();
    fStack_484 = (float)fVar15 * *(float *)(iVar12 + 0xa0);
    fVar15 = (float10)fVar2;
    uStack_4d8._0_4_ =
         (float)((float10)dStack_480 * (float10)dStack_480 +
                fVar15 * fVar15 + (float10)local_428 * (float10)local_428);
    fVar15 = (float10)FUN_00623ff0();
    fStack_234 = (float)fVar15 * *(float *)(iVar7 + 0xa0) + fStack_484 +
                 (float)param_1[0x1e] * fStack_460 +
                 (float)local_468 * (float)param_1[0x1c] + (float)param_1[0x1d] * fStack_464;
    piVar9 = *(int **)*param_1;
    fStack_484 = (float)((int *)*param_1)[2];
    iStack_274 = ((int *)param_1[1])[2];
    uStack_4d8 = (double)CONCAT44(uStack_4d8._4_4_,iStack_274);
    fStack_264 = *(float *)(*(int *)param_1[1] + 0x10) + (float)piVar9[4];
    iStack_238 = param_1[3] + 0x50;
    iStack_228 = param_1[0x1c];
    iStack_224 = param_1[0x1d];
    iStack_220 = param_1[0x1e];
    iStack_21c = param_1[0x1f];
    fStack_278 = fStack_484;
    iVar10 = (**(code **)(*piVar9 + 0x2c))();
    iStack_26c = iVar10;
    iStack_268 = iVar10;
    piVar18 = TlsGetValue(DAT_02dad240);
    iStack_270 = piVar18[8];
    iVar10 = (iVar10 + 1) * 0x10;
    uVar11 = iStack_270 + iVar10;
    if ((uint)piVar18[0xb] < uVar11) {
      iStack_270 = (**(code **)(*piVar18 + 0x14))(iVar10);
    }
    else {
      piVar18[8] = uVar11;
    }
    (**(code **)(*piVar9 + 0x30))(iStack_270);
    pfVar8 = (float *)((int)(float)uStack_4d8 + 0xa0);
    fStack_260 = (float)piStack_20c * (float)piStack_20c * *(float *)((int)fStack_484 + 0xa0);
    uStack_4d8 = (double)CONCAT44(uStack_4d8._4_4_,fStack_260);
    fStack_260 = fStack_1fc * fStack_1fc * *pfVar8 + fStack_260;
    fStack_25c = 1.0 / (fStack_260 + 1.1920929e-07);
    FUN_00686110(auStack_68,&local_468);
    uStack_248 = uStack_108;
    uStack_244 = uStack_104;
    uStack_240 = uStack_100;
    fStack_23c = afStack_fc[0];
    if (iStack_270 != 0) {
      local_428 = (double)CONCAT44(local_428._4_4_,0x3f800000);
      FUN_007148f0(&fStack_278,auStack_3f4,&local_428);
      iVar10 = iStack_270;
      piVar9 = TlsGetValue(DAT_02dad240);
      piVar9[8] = iVar10;
      if (iVar10 == piVar9[10]) {
        (**(code **)(*piVar9 + 0x18))(iVar10);
      }
      if ((float)local_428 < 1.0) {
        FUN_00646150(&local_3d8,auStack_418);
        fStack_478 = fStack_4b8;
        fStack_474 = fStack_4b4;
        fStack_470 = fStack_4b0;
        local_46c = piStack_4ac;
      }
    }
  }
  if ((float)uStack_3e0 < fVar17) {
    if ((float)uStack_3e0 <= fVar17 * 1.2) {
      fVar15 = (float10)FUN_00714300(*(undefined4 *)(*param_1 + 8),param_1 + 0x1c,fVar1);
      fVar17 = (float)fVar15;
      if (0.0 < fVar17) {
        fVar17 = 0.0;
      }
    }
    else {
      fVar17 = (float)uStack_3e0;
    }
  }
  fVar2 = *(float *)((int)(float)local_4a0 + 0xc);
  afStack_2b8[2] = 0.0;
  fStack_2a8 = 321.0;
  afStack_2b8[1] = 0.0;
  afStack_2b8[0] = 0.0;
  FUN_00707830(&fStack_408);
  iVar10 = (**(code **)(*(int *)param_1[4] + 0x1c))
                     (*param_1,param_1[1],param_1[3],param_7,fVar1,&fStack_478,&fStack_408,
                      (int)register0x00000010 + -0x4e8,afStack_2b8);
  if (iVar10 == 0) {
    if (*(float *)(param_7 + 0x3030) != 3.40282e+38) {
      (**(code **)(*(int *)param_1[4] + 0x20))(*(undefined4 *)(param_7 + 4),param_7 + 0x3050);
    }
    *(float *)(param_7 + 0x3034) = fVar2 * fVar17;
    *(float *)(param_7 + 0x3010) = fStack_478;
    *(float *)(param_7 + 0x3014) = fStack_474;
    *(float *)(param_7 + 0x3018) = fStack_470;
    *(int **)(param_7 + 0x301c) = local_46c;
    *(int **)(param_7 + 0x3020) = local_468;
    *(float *)(param_7 + 0x3024) = fStack_464;
    *(float *)(param_7 + 0x3028) = fStack_460;
    *(float *)(param_7 + 0x302c) = fStack_45c;
    pfVar8 = afStack_2b8;
    pfVar14 = (float *)(param_7 + 0x3050);
    for (iVar10 = 0xc; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar14 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar14 = pfVar14 + 1;
    }
    *(float *)(param_7 + 0x3030) = fVar1;
    *(float *)(param_7 + 0x3040) = fStack_408;
    *(float *)(param_7 + 0x3044) = fStack_404;
    *(float *)(param_7 + 0x3048) = fStack_400;
    *(float *)(param_7 + 0x304c) = fStack_3fc;
  }
LAB_00717fb0:
  iVar10 = iStack_350;
  if (iStack_350 != 0) {
    piVar9 = TlsGetValue(DAT_02dad240);
    piVar9[8] = iVar10;
    if (iVar10 == piVar9[10]) {
      (**(code **)(*piVar9 + 0x18))(iVar10);
    }
  }
  if (iStack_1d4 != 0) {
    FUN_00707830(param_5);
  }
  return;
}

