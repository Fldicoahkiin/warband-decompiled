// Tactical_window::update_focus_object()  Windows 0x5a59b0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __fastcall FUN_005a59b0(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  float *pfVar9;
  undefined4 uVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  float10 fVar21;
  float10 fVar22;
  float local_8388;
  int local_8384;
  float local_837c;
  float fStack_8378;
  undefined4 uStack_8374;
  float local_8370;
  float fStack_836c;
  float fStack_8368;
  float fStack_8364;
  undefined4 uStack_8360;
  float local_835c;
  float local_8358;
  float local_8354;
  undefined4 local_8350;
  float local_834c;
  float local_8348;
  float local_8344;
  float local_833c;
  undefined8 local_8338;
  float local_8330;
  undefined4 local_832c;
  int local_8324;
  float local_8320;
  float local_831c;
  float local_8318;
  float fStack_8314;
  float local_8310;
  undefined4 local_830c;
  int local_8308;
  undefined4 auStack_8304 [36];
  float fStack_8274;
  float fStack_8270;
  float fStack_826c;
  undefined1 auStack_8264 [16];
  float fStack_8254;
  float fStack_8250;
  float fStack_824c;
  int local_8240 [17];
  float local_81fc;
  float local_81f8;
  float local_81f4;
  undefined4 uStack_81f0;
  float local_81ec;
  float local_81e8;
  float local_81e4;
  undefined4 uStack_81bc;
  undefined4 auStack_81b8 [3];
  int iStack_81ac;
  undefined4 auStack_8128 [3];
  int iStack_811c;
  undefined4 local_8098 [36];
  int local_8008 [8191];
  undefined4 uStack_c;
  
  uStack_c = 0x5a59c0;
  if ((*(float *)(*(int *)(param_1 + 0x150) + 0x310) <= -0.001) ||
     (bVar5 = true, 0.001 <= *(float *)(*(int *)(param_1 + 0x150) + 0x310))) {
    bVar5 = false;
  }
  if (*(char *)(param_1 + 0x510) == '\0') {
LAB_005a5a63:
    bVar6 = true;
  }
  else {
    local_8318 = (float)((&DAT_008b84c8)[*(int *)(param_1 + 0x500) * 2] - *(uint *)(param_1 + 0x508)
                        );
    fStack_8314 = (float)(((&DAT_008b84cc)[*(int *)(param_1 + 0x500) * 2] -
                          *(int *)(param_1 + 0x50c)) -
                         (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x500) * 2] <
                               *(uint *)(param_1 + 0x508)));
    bVar6 = false;
    local_8370 = (float)((float10)CONCAT44(fStack_8314,local_8318) / (float10)100000.0);
    if (local_8370 <= 0.3) goto LAB_005a5a63;
  }
  iVar8 = (*(uint *)(DAT_008b829c + 0x94) & 0xf) * 0x6200 +
          *(int *)(*(int *)(DAT_008b829c + 0x20) + (*(uint *)(DAT_008b829c + 0x94) >> 4) * 4);
  uVar16 = 0xffffffff;
  local_8330 = *(float *)(iVar8 + 0x48);
  local_8338 = *(double *)(iVar8 + 0x40);
  local_832c = *(undefined4 *)(iVar8 + 0x4c);
  local_8324 = iVar8;
  local_8308 = param_1;
  fVar21 = (float10)FUN_004aec60();
  bVar4 = false;
  local_8330 = (float)(fVar21 + (float10)local_8330);
  local_831c = 10.5;
  local_837c = 100.5;
  local_8370 = 1000.5;
  if ((-1 < DAT_00dd87b8) && (*(int *)(&DAT_008e2494 + DAT_00dd87b8 * 4) != 0)) {
    bVar4 = true;
  }
  if ((((DAT_00dd87bc < 0) || (*(int *)(&DAT_008e2494 + DAT_00dd87bc * 4) == 0)) && (!bVar4)) ||
     (*(int *)(param_1 + 0x408) == 9)) {
    local_835c = *(float *)(iVar8 + 0x61b8);
    local_8358 = *(float *)(iVar8 + 0x61bc);
    local_8354 = *(float *)(iVar8 + 0x61c0);
    local_8350 = *(undefined4 *)(iVar8 + 0x61c4);
  }
  else {
    local_835c = *(float *)(param_1 + 0x38c);
    local_8358 = *(float *)(param_1 + 0x390);
    local_8354 = *(float *)(param_1 + 0x394);
    local_8350 = *(undefined4 *)(param_1 + 0x398);
  }
  if (bVar6) {
    pfVar9 = &local_831c;
    if (!bVar5) {
      pfVar9 = &local_837c;
    }
  }
  else {
    pfVar9 = &local_8370;
  }
  local_834c = local_835c * *pfVar9;
  local_8348 = local_8358 * *pfVar9;
  local_8318 = (float)local_8338 + local_835c * *pfVar9;
  fStack_8314 = local_8338._4_4_ + local_8358 * *pfVar9;
  local_830c = local_8350;
  local_8310 = local_8330 + local_8354 * *pfVar9;
  local_834c = local_835c * 0.05;
  local_8348 = local_8358 * 0.05;
  local_8344 = local_8354 * 0.05;
  local_835c = local_834c + (float)local_8338;
  local_8358 = local_8348 + local_8338._4_4_;
  local_832c = local_8350;
  local_8338 = (double)CONCAT44(local_8358,local_835c);
  local_8354 = local_8330 + local_8344;
  local_8330 = local_8354;
  FUN_00435660(0x38d1b717,&local_8338,&local_8318);
  uVar10 = FUN_004146c0(local_8098);
  FUN_004112e0(uVar10);
  local_8388 = 1e+09;
  local_833c = 1e+09;
  puVar11 = &DAT_01200100;
  local_8320 = *(float *)(*(int *)(param_1 + 0x150) + 0x468);
  if ((bVar5) && (bVar6)) {
    puVar11 = &DAT_01200110;
  }
  FUN_00435fb0(&local_8338,&local_8318,puVar11,local_8008,&local_8370);
  fVar2 = local_8370;
  iVar20 = 0;
  if (0 < (int)local_8370) {
    do {
      piVar1 = (int *)local_8008[iVar20];
      iVar8 = (**(code **)(*piVar1 + 4))();
      if (iVar8 == 2) {
        iVar8 = FUN_00414470(piVar1,local_8240,1,auStack_8264);
        if (iVar8 != 0) {
          fStack_836c = fStack_8254 - local_835c;
          fStack_8368 = fStack_8250 - local_8358;
          fStack_8364 = fStack_824c - local_8354;
          local_8370 = FUN_0040f340(&fStack_836c);
          if (local_8370 < local_8388) {
            local_8320 = local_8370;
            local_833c = local_8370;
            local_8388 = local_8370;
          }
        }
      }
      iVar20 = iVar20 + 1;
    } while (iVar20 < (int)fVar2);
    iVar8 = local_8324;
  }
  local_8384 = -1;
  local_831c = local_8320;
  local_8338._0_4_ = local_81ec - local_81fc;
  local_8338._4_4_ = local_81e8 - local_81f8;
  local_8330 = local_81e4 - local_81f4;
  FUN_0040f340((float *)&local_8338);
  local_834c = (float)local_8338 * 0.1;
  local_8348 = local_8338._4_4_ * 0.1;
  local_8344 = local_8330 * 0.1;
  local_81fc = local_834c + local_81fc;
  local_81f8 = local_8348 + local_81f8;
  uStack_81f0 = local_832c;
  local_8338 = (double)CONCAT44(local_81f8,local_81fc);
  local_8330 = local_8344 + local_81f4;
  uStack_81bc = 0x3dcccccd;
  local_81f4 = local_8330;
  (**(code **)(local_8240[0] + 0x38))();
  local_8388 = local_8388 + 0.49;
  FUN_004b56d0(9,local_8008,&local_8370);
  local_837c = 0.0;
  if (0 < (int)local_8370) {
    do {
      iVar8 = local_8008[(int)local_837c];
      if ((*(int *)(iVar8 + 0x98) != 0) &&
         (iVar20 = FUN_00414470(*(int *)(iVar8 + 0x98),local_8240,1,auStack_8264), iVar20 != 0)) {
        local_834c = fStack_8254 - local_835c;
        local_8348 = fStack_8250 - local_8358;
        local_8344 = fStack_824c - local_8354;
        fStack_8378 = local_8344 * local_8344 + local_8348 * local_8348 + local_834c * local_834c;
        local_8338 = (double)fStack_8378;
        fVar2 = local_8388 * local_8388;
        if ((!NAN(fStack_8378) && !NAN(fVar2)) && fStack_8378 < fVar2 != (fStack_8378 == fVar2)) {
          if (*(int *)(iVar8 + 0x10) == 0xb) {
            uVar17 = *(uint *)(iVar8 + 0xc);
            iVar20 = (uVar17 & 0xf) * 0x6200 +
                     *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar17 >> 4) * 4);
            if (*(int *)(iVar20 + 0x28) == 0) {
              if (uVar17 != *(uint *)(DAT_008b829c + 0x94)) {
                cVar7 = FUN_004adcc0(iVar20);
                if (cVar7 == '\0') {
                  fStack_8378 = (float)local_8338;
                  uVar17 = *(uint *)(iVar8 + 0xc);
                  local_8384 = 1;
                  fVar21 = (float10)FUN_00623ff0();
                  fStack_836c = *(float *)(iVar8 + 0x88) - local_835c;
                  fStack_8368 = *(float *)(iVar8 + 0x8c) - local_8358;
                  fStack_8364 = *(float *)(iVar8 + 0x90) - local_8354;
                  fStack_8378 = fStack_8364 * fStack_8364 +
                                fStack_8368 * fStack_8368 + fStack_836c * fStack_836c;
                  fVar22 = (float10)FUN_00623ff0();
                  fStack_8378 = (float)fVar22;
                  fVar22 = (float10)(float)fVar22;
                  goto LAB_005a60fa;
                }
              }
            }
            else if ((((*(int *)(iVar20 + 0x28) == 1) &&
                      (*(char *)(*(int *)(iVar20 + 0x29c) * 0xc38 + 0xbd0 + DAT_008b8554) == '\x01')
                      ) && (*(int *)(iVar20 + 0x118) == -1)) &&
                    ((*(int *)(iVar20 + 0x30) == 1 && (*(int *)(iVar20 + 0x60dc) == 2)))) {
              local_8384 = 2;
              fVar21 = (float10)FUN_0040f310();
              fStack_8274 = *(float *)(iVar8 + 0x88) - local_835c;
              fStack_8270 = *(float *)(iVar8 + 0x8c) - local_8358;
              fStack_826c = *(float *)(iVar8 + 0x90) - local_8354;
              fVar22 = (float10)FUN_0040f310();
LAB_005a60fa:
              local_8388 = (float)fVar21;
              local_833c = (float)fVar22;
              uVar16 = uVar17;
            }
            if (local_8388 < local_8320) {
              local_8320 = local_8388;
            }
          }
          else if (*(int *)(iVar8 + 0x10) == 0xc) {
            uVar17 = *(uint *)(iVar8 + 0xc);
            iVar8 = (uVar17 & 0xf) * 0x298 +
                    *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar17 >> 4) * 4);
            local_8318 = *(float *)(iVar8 + 0x1ac);
            if ((local_8318 == 0.0) || (local_8318 == 1.4013e-44)) {
              uVar12 = *(uint *)(*(int *)(iVar8 + 0x1b0) * 0xf0 + 0x90 + DAT_008b8560) & 0xff;
              if (uVar12 == 5) {
                local_8384 = 5;
              }
              else if (uVar12 == 10) {
                if (16.0 <= fStack_8378) goto LAB_005a62da;
                local_8384 = 8;
              }
              else {
                cVar7 = FUN_00490cf0(0xffffffd4);
                if ((cVar7 == '\0') || ((DAT_00dd8048 == 0 && (DAT_00a6f2b8 == 0)))) {
                  cVar7 = FUN_00490cf0(0xffffffd6);
                  if ((cVar7 == '\0') || (*(float *)(iVar8 + 0x25c) <= 0.0)) goto LAB_005a62da;
                  local_8384 = 10;
                }
                else {
                  fVar21 = (float10)FUN_00448e90();
                  if (((fVar21 < (float10)0.0) || (*(int *)(DAT_008b829c + 0x94) < 0)) ||
                     (cVar7 = FUN_004b7ad0(uVar17), cVar7 == '\0')) goto LAB_005a62da;
                  local_8384 = 9;
                }
              }
LAB_005a62e1:
              fStack_8378 = (float)local_8338;
              fVar21 = (float10)FUN_00623ff0();
              local_8388 = (float)fVar21;
              fStack_8378 = local_8388;
              local_833c = local_8388;
              uVar16 = uVar17;
            }
            else {
              if (local_8318 != 7.00649e-45) {
                cVar7 = FUN_004dcb40(&local_8318);
                if (cVar7 == '\0') goto LAB_005a62da;
                local_8384 = 7;
                goto LAB_005a62e1;
              }
              if (((0 < DAT_00dd870c) && (-1 < *(int *)(iVar8 + 0x248))) &&
                 (*(int *)(iVar8 + 0x248) < *(int *)(DAT_00dd870c * 0x260 + 0x254 + DAT_008b8528)))
              {
                local_8384 = 6;
                goto LAB_005a62e1;
              }
LAB_005a62da:
              uVar17 = uVar16;
              if (-1 < local_8384) goto LAB_005a62e1;
            }
            if (local_8388 < local_8320) {
              local_8320 = local_8388;
            }
            if (local_8388 < local_831c) {
              local_831c = local_8388;
            }
          }
        }
      }
      local_837c = (float)((int)local_837c + 1);
    } while ((int)local_837c < (int)local_8370);
    iVar8 = local_8324;
  }
  iVar20 = DAT_008b829c;
  if (local_833c <= 10.5) {
    if ((local_8384 == -1) || (local_8384 == 10)) goto LAB_005a6385;
LAB_005a64ad:
    if (local_8384 == -1) {
      if (*(float *)(iVar8 + 0x40) <= *(float *)(DAT_008b829c + 0xc5dc) - 0.5) {
LAB_005a650d:
        if (*(float *)(DAT_008b829c + 0xc5e0) - 0.5 < *(float *)(iVar8 + 0x44)) {
          fStack_8368 = *(float *)(iVar8 + 0x61bc);
          fStack_836c = *(float *)(iVar8 + 0x61b8);
          uStack_8360 = *(undefined4 *)(iVar8 + 0x61c4);
          fStack_8364 = *(float *)(iVar8 + 0x61c0);
          if (0.5 < fStack_8368) goto LAB_005a660c;
        }
        if (*(float *)(iVar8 + 0x40) < *(float *)(DAT_008b829c + 0xc5d4) + 0.5) {
          fStack_836c = *(float *)(iVar8 + 0x61b8);
          fStack_8368 = *(float *)(iVar8 + 0x61bc);
          fStack_8364 = *(float *)(iVar8 + 0x61c0);
          uStack_8360 = *(undefined4 *)(iVar8 + 0x61c4);
          if (fStack_836c < -0.5) goto LAB_005a660c;
        }
        if (*(float *)(iVar8 + 0x44) < *(float *)(DAT_008b829c + 0xc5d8) + 0.5) {
          fStack_8368 = *(float *)(iVar8 + 0x61bc);
          fStack_836c = *(float *)(iVar8 + 0x61b8);
          uStack_8360 = *(undefined4 *)(iVar8 + 0x61c4);
          fStack_8364 = *(float *)(iVar8 + 0x61c0);
          if (fStack_8368 < -0.5) {
            local_8384 = 8;
          }
        }
      }
      else {
        fStack_836c = *(float *)(iVar8 + 0x61b8);
        fStack_8368 = *(float *)(iVar8 + 0x61bc);
        fStack_8364 = *(float *)(iVar8 + 0x61c0);
        uStack_8360 = *(undefined4 *)(iVar8 + 0x61c4);
        if (fStack_836c <= 0.5) goto LAB_005a650d;
LAB_005a660c:
        local_8384 = 8;
      }
    }
  }
  else {
    local_8384 = -1;
LAB_005a6385:
    if (((*(int *)(iVar8 + 0x114) == -1) || (-0.96590996 <= *(float *)(local_8308 + 0x3b0))) ||
       (fStack_8378 = ABS(*(float *)(iVar8 + 0x2c0)), 0.0001 <= fStack_8378)) goto LAB_005a64ad;
    local_8384 = 3;
  }
  local_8388 = 0.0;
  if (local_8384 == 1) {
    if (((*(char *)(DAT_008b829c + 0xc91c) != '\0') &&
        (cVar7 = FUN_004adcc0((uVar16 & 0xf) * 0x6200 +
                              *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar16 >> 4) * 4)),
        cVar7 == '\0')) ||
       (((((*(uint *)(*(int *)(DAT_008b829c + 0xb7f8) * 0x1d8 + 0x120 + DAT_008b8594) >> 1 & 1) == 0
          && ((*(byte *)(DAT_008b829c + 0xc5c0) & 1) == 0)) ||
         (*(char *)(DAT_008b82a0 + 0x1438c) != '\0')) && (*(char *)(DAT_008b82a0 + 0x1438d) == '\0')
        ))) {
      if (*(char *)(DAT_008b829c + 0xc91c) == '\0') {
        if (local_833c < 3.5) {
          local_8388 = 1.4013e-45;
        }
      }
      else if (local_833c < 5.0) {
        local_8388 = 1.4013e-45;
      }
    }
  }
  else if (local_8384 == 2) {
    if (*(int *)(iVar8 + 0x114) == -1) {
      iVar8 = (uVar16 & 0xf) * 0x6200;
      iVar19 = (uVar16 >> 4) * 4;
      piVar1 = (int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar19) + 0x29c + iVar8);
      iVar20 = *piVar1;
      fStack_8378 = 3.36312e-44;
      if (iVar20 < 0) {
        iVar20 = 0;
      }
      else {
        iVar13 = DAT_008b8554 + iVar20 * 0xc38;
        iVar20 = *(int *)(iVar13 + 0xbf4);
        if (iVar20 != 0) {
          cVar7 = *(char *)((int)piVar1 + 7);
          if (*(char *)(iVar13 + 0xbd0) == '\x01') {
            if (cVar7 == '!') {
              iVar20 = iVar20 + -1;
            }
            else if (cVar7 == ' ') {
              iVar20 = iVar20 + 1;
            }
            else if (cVar7 == '$') {
              iVar20 = iVar20 + 2;
            }
          }
          else if (cVar7 == '\x12') {
            iVar20 = iVar20 + 1;
          }
          else if (cVar7 == '\x13') {
            iVar20 = iVar20 + 2;
          }
          else if (cVar7 == '\x11') {
            iVar20 = iVar20 + 4;
          }
        }
      }
      iVar13 = FUN_0048b5d0(DAT_008b82a0 + 0x6e0,&fStack_8378,1);
      if (iVar20 <= iVar13) {
        iVar20 = *(int *)(*(int *)(DAT_008b829c + 0x20) + iVar19);
        fStack_836c = *(float *)(iVar20 + 0x40 + iVar8) - *(float *)(local_8324 + 0x40);
        iVar8 = iVar20 + 0x40 + iVar8;
        fStack_8368 = *(float *)(iVar8 + 4) - *(float *)(local_8324 + 0x44);
        fStack_8364 = *(float *)(iVar8 + 8) - *(float *)(local_8324 + 0x48);
        fStack_8378 = fStack_8364 * fStack_8364 +
                      fStack_8368 * fStack_8368 + fStack_836c * fStack_836c;
        if (fStack_8378 < 1.6899998) {
          local_8388 = 1.4013e-45;
        }
      }
    }
  }
  else if (local_8384 == 4) {
    if (local_833c < 2.5) {
      local_8388 = 1.4013e-45;
    }
  }
  else if (local_8384 == 5) {
    if (local_833c < 5.0) {
      local_8388 = 1.4013e-45;
    }
  }
  else if (local_8384 == 6) {
    if (local_833c < 2.7) {
      local_8388 = 1.4013e-45;
    }
  }
  else if (local_8384 == 7) {
    if (local_833c < 2.7) {
      local_8388 = 1.4013e-45;
    }
  }
  else if (local_8384 == 9) {
    if (((DAT_00dd8048 != 0) || (DAT_00a6f2b8 != 0)) && (local_833c < 2.7)) {
      local_8388 = 1.4013e-45;
    }
  }
  else if ((((local_8384 == 10) && (iVar8 = FUN_004918a0(uVar16), iVar8 != 0)) &&
           ((*(uint *)(*(int *)(*(int *)(*(int *)(iVar20 + 0xc778) + (uVar16 >> 4) * 4) + 0x1b0 +
                               (uVar16 & 0xf) * 0x298) * 0xf0 + 0x90 + DAT_008b8560) & 0x8000) != 0)
           ) && (local_833c < 3.6)) {
    local_8388 = 1.4013e-45;
  }
  FUN_00452e40(auStack_81b8);
  local_837c = -NAN;
  FUN_00452e40(auStack_8128);
  FUN_00456dc0(0,1);
  local_8338 = 5.126000945931963e-08;
  FUN_0045b600(&local_8338,1);
  if (local_8384 == 1) {
    if (*(char *)(DAT_008b829c + 0xbd31) == '\0') {
LAB_005a6927:
      iVar19 = (uVar16 & 0xf) * 0x6200;
      iVar20 = (uVar16 >> 4) * 4;
      pcVar18 = (char *)(*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar20) + 0x298 + iVar19)
                         * 0xfc8 + *(int *)(DAT_008b82a0 + 0x140f0));
      if ((*pcVar18 != '\0') ||
         (pcVar14 = (char *)FUN_004a5860(pcVar18 + 0x1b4), pcVar14 == (char *)0x0)) {
        pcVar14 = pcVar18 + 4;
      }
    }
    else {
      iVar19 = (uVar16 & 0xf) * 0x6200;
      iVar20 = (uVar16 >> 4) * 4;
      iVar8 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar20) + 0x38 + iVar19);
      if (iVar8 < 0) goto LAB_005a6927;
      pcVar14 = &DAT_00de8e64 + iVar8 * 0x10210;
    }
    FUN_00452fb0(auStack_81b8,(undefined4 *)pcVar14);
    if (local_8388 != 0.0) {
      if (*(char *)(DAT_008b829c + 0xc91c) == '\0') {
        FUN_00452e60("ui_talk");
      }
      else {
        FUN_00452e60("ui_duel");
      }
      puVar15 = (undefined4 *)FUN_0045b0b0(local_8098);
      FUN_00452fb0(auStack_8128,puVar15);
      FUN_00452ed0();
    }
    cVar7 = FUN_004adcc0(*(int *)(iVar20 + *(int *)(DAT_008b829c + 0x20)) + iVar19);
    if (cVar7 == '\0') {
      cVar7 = FUN_004ade60(*(int *)(iVar20 + *(int *)(DAT_008b829c + 0x20)) + iVar19);
      if (cVar7 != '\0') {
        local_837c = -2.988287e+38;
      }
    }
    else {
      local_837c = -NAN;
    }
  }
  else {
    if (local_8384 == 2) {
      FUN_004a59a0(local_8098);
      FUN_00453000(local_8098);
      if (local_8388 == 0.0) {
        if (*(int *)(local_8324 + 0x114) == -1) {
          fStack_8378 = 3.36312e-44;
          iVar8 = FUN_0048b5d0(local_8324 + 0x298,&fStack_8378,1);
          iVar20 = FUN_0048b3e0();
          if (iVar8 < iVar20) {
            pcVar18 = "ui_riding_skill_not_adequate_to_mount";
            goto LAB_005a6ac6;
          }
        }
        goto LAB_005a70ac;
      }
      pcVar18 = "ui_mount";
LAB_005a6ac6:
      FUN_00452e60(pcVar18);
    }
    else {
      if (local_8384 == 3) {
        FUN_00452e60("ui_dismount");
        goto LAB_005a6ada;
      }
      if (local_8384 != 4) {
        if (local_8384 != 5) {
          if (local_8384 == 6) {
            if (*(char *)(DAT_008b829c + 0xbd31) != '\0') goto LAB_005a6c8e;
            puVar15 = (undefined4 *)FUN_0057aba0();
            FUN_00452fb0(auStack_81b8,puVar15);
            if (local_8388 != 0.0) {
              FUN_00452e60("ui_go");
              goto LAB_005a6ada;
            }
          }
          else if (local_8384 == 7) {
            iVar8 = (uVar16 & 0xf) * 0x298 +
                    *(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar16 >> 4) * 4);
            fStack_8378 = *(float *)(iVar8 + 0x1b0);
            uStack_8374 = *(undefined4 *)(iVar8 + 0x244);
            cVar7 = FUN_004a3170(&fStack_8378);
            if (cVar7 == '\0') goto LAB_005a6c8e;
            cVar7 = FUN_0049ffd0();
            if (cVar7 == '\0') {
              FUN_004a59a0(local_8098);
              FUN_00453000(local_8098);
            }
            else {
              puVar15 = (undefined4 *)FUN_00542750();
              FUN_00452fb0(auStack_81b8,puVar15);
            }
            FUN_00453530();
            if (local_8388 != 0.0) {
              FUN_00452e60("ui_equip");
              goto LAB_005a6ada;
            }
          }
          else {
            if (local_8384 == 8) {
              if (*(char *)(DAT_008b829c + 0xbd31) == '\0') {
                FUN_00453000(&DAT_007c0dd8);
                cVar7 = FUN_004a1f10();
                if (cVar7 == '\0') {
                  FUN_00452e60("ui_leave_area");
                }
                else {
                  FUN_00452e60("ui_retreat_battle");
                }
                goto LAB_005a6ada;
              }
LAB_005a6c8e:
              local_8384 = -1;
              goto LAB_005a7146;
            }
            if (local_8384 == 9) {
              FUN_00453000(&DAT_007c0dd8);
              if (local_8388 != 0.0) {
                FUN_00452e60("ui_use");
                puVar15 = (undefined4 *)FUN_0045b0b0(auStack_8304);
                FUN_00452fb0(&DAT_00dd3570,puVar15);
                FUN_00452ed0();
                FUN_00488650(0x2a,uVar16,0);
                FUN_00452fb0(auStack_8128,(undefined4 *)&DAT_00dd3570);
              }
            }
            else if (((int)uVar16 < 0) || (local_8384 != 10)) {
              if (local_8384 == -1) goto LAB_005a7146;
            }
            else if (((*(uint *)(*(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) +
                                                  (uVar16 >> 4) * 4) + 0x1b0 +
                                         (uVar16 & 0xf) * 0x298) * 0xf0 + 0x90 + DAT_008b8560) &
                      0x8000) != 0) && (FUN_00453000(&DAT_007c0dd8), local_8388 != 0.0)) {
              pcVar18 = "ui_destructible_target";
              goto LAB_005a6ac6;
            }
          }
          goto LAB_005a70ac;
        }
        if (*(char *)(DAT_008b829c + 0xbd31) != '\0') goto LAB_005a6c8e;
        iVar8 = *(int *)(*(int *)(*(int *)(DAT_008b829c + 0xc778) + (uVar16 >> 4) * 4) + 0x244 +
                        (uVar16 & 0xf) * 0x298);
        if ((iVar8 < *(int *)(*(int *)(DAT_008b829c + 0xb7fc) * 0x38b0 + 0x390 +
                             *(int *)(DAT_008b82a0 + 0x14144))) && (-1 < iVar8)) {
          FUN_00452e60("ui_chest");
          puVar15 = (undefined4 *)FUN_0045b0b0(auStack_8304);
          FUN_00452fb0(auStack_81b8,puVar15);
          FUN_00452ed0();
          if (local_8388 != 0.0) {
            FUN_00452e60("ui_open");
            goto LAB_005a6ada;
          }
        }
        else {
          FUN_00452e60("ui_baggage");
          puVar15 = (undefined4 *)FUN_0045b0b0(auStack_8304);
          FUN_00452fb0(auStack_81b8,puVar15);
          FUN_00452ed0();
          if (local_8388 != 0.0) {
            FUN_00452e60("ui_access_inventory");
            goto LAB_005a6ada;
          }
        }
        goto LAB_005a70ac;
      }
      if (*(char *)(DAT_008b829c + 0xbd31) != '\0') goto LAB_005a6c8e;
      iVar20 = *(int *)(DAT_008b829c + 0xb7fc) * 0x38b0 + *(int *)(DAT_008b82a0 + 0x14144);
      iVar8 = *(int *)(iVar20 + 0x30c + uVar16 * 4);
      if (iVar8 <= *(int *)(DAT_008b82a0 + 0x14148)) {
        if (-1 < iVar8) {
          FUN_00452e60("ui_door_to");
          puVar15 = (undefined4 *)FUN_0045b0b0(auStack_8304);
          FUN_00452fb0(auStack_81b8,puVar15);
          FUN_00452ed0();
          FUN_00453740(*(int *)(DAT_008b82a0 + 0x14144) + 0xb0 +
                       *(int *)(iVar20 + 0x30c + uVar16 * 4) * 0x38b0);
          FUN_00453530();
          if (local_8388 != 0.0) {
            FUN_00452e60("ui_open");
            goto LAB_005a6ada;
          }
        }
        goto LAB_005a70ac;
      }
      FUN_00452e60("ui_exit");
    }
LAB_005a6ada:
    puVar15 = (undefined4 *)FUN_0045b0b0(auStack_8304);
    FUN_00452fb0(auStack_8128,puVar15);
    FUN_00452ed0();
  }
LAB_005a70ac:
  if (iStack_81ac != 0) {
    FUN_004633c0(&DAT_0086c2a8,auStack_81b8,0.027,local_837c,1.4013e-45);
  }
  if (iStack_811c != 0) {
    FUN_00452e60(&DAT_007c3384);
    FUN_004633c0(&DAT_0086c2a8,auStack_8304,0.01,-NAN,1.4013e-45);
    FUN_00452ed0();
    FUN_004633c0(&DAT_0086c2a8,auStack_8128,0.035,-NAN,1.4013e-45);
  }
LAB_005a7146:
  iVar8 = local_8308;
  *(int *)(local_8308 + 0x408) = local_8384;
  *(uint *)(local_8308 + 0x40c) = uVar16;
  *(float *)(local_8308 + 0x414) = local_8388;
  FUN_00452ed0();
  FUN_00452ed0();
  if (bVar5) {
    *(undefined4 *)(*(int *)(iVar8 + 0x150) + 0x314) = 0;
  }
  else {
    local_8320 = local_8320 / *(float *)(*(int *)(iVar8 + 0x150) + 0x468);
    fVar2 = 0.0;
    if ((0.0 <= local_8320) &&
       (fVar2 = local_8320, !(NAN(local_8320) || 1.0 < local_8320 == (local_8320 == 1.0)))) {
      fVar2 = 1.0;
    }
    *(float *)(*(int *)(iVar8 + 0x150) + 0x314) = fVar2;
  }
  if ((!bVar6) && (iVar20 = *(int *)(iVar8 + 0x514), iVar20 != 0)) {
    if (local_831c < 1000.45) {
      fVar2 = *(float *)(local_8324 + 0x61bc);
      fVar3 = *(float *)(local_8324 + 0x61c0);
      uVar10 = *(undefined4 *)(local_8324 + 0x61c4);
      *(float *)(iVar20 + 0x88) = *(float *)(local_8324 + 0x61b8) * local_831c + local_835c;
      *(float *)(iVar20 + 0x8c) = local_8358 + local_831c * fVar2;
      *(float *)(iVar20 + 0x90) = local_8354 + local_831c * fVar3;
      *(undefined4 *)(iVar20 + 0x94) = uVar10;
      *(undefined1 *)(*(int *)(iVar8 + 0x514) + 0x134) = 1;
      return;
    }
    *(undefined1 *)(iVar20 + 0x134) = 0;
  }
  return;
}

