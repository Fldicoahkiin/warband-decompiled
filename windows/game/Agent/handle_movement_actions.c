// Agent::handle_movement_actions(float const&, bool const&)  Windows 0x4cef90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_004cef90(void *param_1,float *param_2,char *param_3)

{
  int *piVar1;
  uint *puVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  char cVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float **ppfVar16;
  float *pfVar17;
  float *pfVar18;
  undefined4 uVar19;
  undefined1 local_4a9;
  float local_4a8;
  float fStack_4a4;
  float local_4a0;
  float local_49c;
  float *local_498;
  float local_494;
  undefined8 local_490;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  undefined4 local_468;
  undefined1 local_460 [552];
  undefined1 local_238 [564];
  
  *(float *)((int)param_1 + 0x5fb0) = *(float *)((int)param_1 + 0x5fb0) * (1.0 - *param_2 * 5.0);
  fVar3 = *(float *)((int)param_1 + 0x26c) - *(float *)((int)param_1 + 0x268) * 0.2 * *param_2;
  *(float *)((int)param_1 + 0x26c) = fVar3;
  local_498 = (float *)((1.0 - *param_2 * 4.0) * fVar3 * 0.9);
  *(float **)((int)param_1 + 0x26c) = local_498;
  *(float *)((int)param_1 + 0x268) = (float)local_498 + *(float *)((int)param_1 + 0x268);
  if (((*param_3 == '\0') && (*(int *)((int)param_1 + 0x28) != 1)) &&
     ((*(uint *)((int)param_1 + 0x6f8) & 0xfff) == 0)) {
    local_498 = (float *)0xfeffffff;
    local_478 = 1.4013e-45;
    FUN_004abb90(&local_478,&local_498);
  }
  local_478 = *(float *)((int)param_1 + 0x28);
  if (((local_478 == 0.0) && (0x20 < (*(uint *)((int)param_1 + 0x6c8) & 0xfff))) ||
     ((local_478 == 1.4013e-45 && (0x21 < (*(uint *)((int)param_1 + 0x6c8) & 0xfff))))) {
    *(undefined4 *)((int)param_1 + 700) = 0;
    *(undefined4 *)((int)param_1 + 0x2c0) = 0;
    return;
  }
  local_494 = 1.0;
  if ((*(byte *)((int)param_1 + 0x128) & 1) == 0) {
LAB_004d04cc:
    if (((*param_3 == '\0') && (DAT_00dd8048 != 1)) && (-1 < *(int *)((int)param_1 + 0x114))) {
      FUN_004af750();
    }
  }
  else {
    local_4a8 = (float)((&DAT_008b84c8)[*(int *)((int)param_1 + 0x130) * 2] -
                       *(uint *)((int)param_1 + 0x138));
    fStack_4a4 = (float)(((&DAT_008b84cc)[*(int *)((int)param_1 + 0x130) * 2] -
                         *(int *)((int)param_1 + 0x13c)) -
                        (uint)((uint)(&DAT_008b84c8)[*(int *)((int)param_1 + 0x130) * 2] <
                              *(uint *)((int)param_1 + 0x138)));
    local_498 = (float *)(float)((float10)CONCAT44(fStack_4a4,local_4a8) / (float10)100000.0);
    if ((float)local_498 < 0.0) goto LAB_004d04cc;
    *(undefined4 *)((int)param_1 + 0x140) = 0xffffffff;
    if (local_478 != 0.0) {
      if (*(float *)(DAT_008b829c + 0xc5e4) <= *(float *)((int)param_1 + 0x48)) {
        if (*(int *)(DAT_008b829c + 0xc6b4) == 1) {
          local_494 = 0.9;
        }
        cVar6 = FUN_004a1d20();
        if (cVar6 == '\0') {
          local_494 = local_494 * 0.9;
        }
      }
      else {
        local_498 = (float *)(1.0 - (*(float *)(DAT_008b829c + 0xc5e4) -
                                    *(float *)((int)param_1 + 0x48)) * 0.6);
        local_474 = 0.3;
        fVar15 = (float10)FUN_004176f0(&local_474,&local_498);
        local_494 = (float)fVar15;
      }
    }
    local_498 = (float *)(*(int *)((int)param_1 + 0x334) + 0xc4);
    if (DAT_00dd8048 == 1) {
      uVar13 = *(uint *)(DAT_008b829c + 0x94);
      uVar4 = *(uint *)((int)param_1 + 8);
      if ((uVar13 == uVar4) ||
         ((iVar7 = FUN_00474f50(uVar13), iVar7 != 0 &&
          (*(uint *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar13 >> 4) * 4) + 0x114 +
                    (uVar13 & 0xf) * 0x6200) == uVar4)))) goto LAB_004cf211;
    }
    else {
LAB_004cf211:
      *(undefined4 *)((int)param_1 + 0x5fb8) = 0;
      *(undefined4 *)((int)param_1 + 0x5fbc) = 0;
      *(undefined4 *)((int)param_1 + 0x5fb4) = 0;
      if (local_478 == 0.0) {
        uVar13 = *(uint *)((int)param_1 + 0x61d4);
        if ((uVar13 & 1) == 0) {
          *(uint *)((int)param_1 + 0x5fb8) = -(uint)((uVar13 & 2) != 0);
        }
        else {
          *(undefined4 *)((int)param_1 + 0x5fb8) = 1;
        }
        if ((uVar13 & 4) != 0) {
          *(undefined4 *)((int)param_1 + 0x5fbc) = 1;
        }
        if ((uVar13 & 8) != 0) {
          *(int *)((int)param_1 + 0x5fbc) = *(int *)((int)param_1 + 0x5fbc) + -1;
        }
      }
      else {
        fVar15 = (float10)FUN_00448e90();
        if ((float10)0.0 <= fVar15) {
          if ((*(uint *)((int)param_1 + 0x61d4) & 0x40) == 0) {
            if ((char)*(uint *)((int)param_1 + 0x61d4) < '\0') {
              *(undefined4 *)((int)param_1 + 0x5fb4) = 2;
            }
          }
          else {
            *(undefined4 *)((int)param_1 + 0x5fb4) = 0xfffffffe;
          }
        }
        else {
          *(int *)((int)param_1 + 0x5fb4) = *(int *)((int)param_1 + 0x60d8) * 2;
        }
        iVar7 = FUN_00474f50(*(undefined4 *)((int)param_1 + 0x118));
        if ((iVar7 != 0) && (cVar6 = FUN_004a2990(), cVar6 != '\0')) {
          *(int *)((int)param_1 + 0x5fb4) = *(int *)((int)param_1 + 0x5fb4) / 2;
        }
      }
    }
    if ((local_478 == 0.0) && (*(int *)((int)param_1 + 0x114) == -1)) {
      puVar8 = (undefined4 *)FUN_004a6fd0(&local_4a8);
      *(undefined4 *)((int)param_1 + 0x2c4) = *puVar8;
      iVar7 = *(int *)((int)param_1 + 0x298);
      *(undefined4 *)((int)param_1 + 0x2c8) = puVar8[1];
      local_4a8 = *(float *)((int)param_1 + 0x2c4) - *(float *)((int)param_1 + 700);
      fStack_4a4 = *(float *)((int)param_1 + 0x2c8) - *(float *)((int)param_1 + 0x2c0);
      iVar11 = *(int *)(DAT_008b82a0 + 0x140f0);
      pfVar18 = (float *)((int)param_1 + 700);
      iVar9 = FUN_0048b460(0x19);
      local_478 = *param_2 * 5.0 * (70.0 / (*(float *)((int)param_1 + 0x860) + 70.0)) *
                  ((40.0 / (*(float *)((int)param_1 + 0x860) + 40.0)) *
                   (((float)*(int *)(iVar7 * 0xfc8 + iVar11 + 0x274) + 2.0) / 15.0 +
                   (float)iVar9 / 6.0) + 1.0);
      if (local_4a8 <= local_478) {
        local_474 = -local_478;
        if ((local_4a8 < local_474) && (0.4 < local_498[2])) {
          local_4a8 = local_474;
        }
      }
      else {
        local_4a8 = local_478;
      }
      if (fStack_4a4 <= local_478) {
        local_474 = -local_478;
        if ((fStack_4a4 < local_474) && (0.4 < local_498[2])) {
          fStack_4a4 = local_474;
        }
      }
      else {
        fStack_4a4 = local_478;
      }
      *pfVar18 = *pfVar18 + local_4a8;
      *(float *)((int)param_1 + 0x2c0) = fStack_4a4 + *(float *)((int)param_1 + 0x2c0);
      if ((*param_3 == '\0') && (DAT_00dd8048 != 1)) {
        FUN_004b7cf0(pfVar18,(int)param_1 + 0x617c);
      }
    }
    local_478 = 1.0;
    local_474 = 7.00649e-45;
    iVar7 = FUN_00474f50(*(undefined4 *)((int)param_1 + 0x118));
    if (iVar7 != 0) {
      local_474 = (float)FUN_0048b460(0x18);
      local_478 = ((float)(int)local_474 + 25.0) / 27.0;
    }
    if (*(int *)((int)param_1 + 0x28) == 1) {
      switch(*(undefined4 *)((int)param_1 + 0x5fb4)) {
      default:
        local_47c = 0.0;
        break;
      case 1:
        local_47c = 0.7;
        break;
      case 2:
        local_47c = 1.0;
        break;
      case 0xfffffffe:
        local_47c = -1.0;
        break;
      case 0xffffffff:
        local_47c = -0.7;
      }
      pfVar18 = (float *)((int)param_1 + 0x2c0);
      local_4a8 = 4.0;
      iVar7 = FUN_004e1480();
      local_490 = (double)(*param_2 * local_47c * (float)(iVar7 + 1) * local_478);
      fVar15 = (float10)FUN_004176f0(pfVar18,&local_4a8);
      local_4a8 = (float)((float10)local_490 / fVar15 + (float10)*(float *)((int)param_1 + 0x5fb0));
      *(float *)((int)param_1 + 0x5fb0) = local_4a8;
      *(float *)((int)param_1 + 0x26c) =
           *(float *)((int)param_1 + 0x26c) - *pfVar18 * local_4a8 * 0.007 * *param_2;
      local_47c = *(float *)((int)param_1 + 0x5fb0) * *param_2 + *(float *)((int)param_1 + 0x20);
      FUN_0049e680(&local_47c);
      FUN_004a17a0(&local_47c);
      uVar13 = *(uint *)((int)param_1 + 0x2d0);
      local_47c = (float)(uVar13 & 7);
      if ((*(uint *)((int)param_1 + 0x61d4) & 0x10) == 0) {
        if ((*(uint *)((int)param_1 + 0x61d4) & 0x20) == 0) {
          local_4a8 = (1.0 - *param_2 * 0.01) * *pfVar18;
          *pfVar18 = local_4a8;
          local_4a8 = ABS(local_4a8);
          if (local_4a8 < 0.9) {
            *pfVar18 = 0.0;
          }
          if (*pfVar18 == 0.0) {
            *(uint *)((int)param_1 + 0x2d0) = uVar13 & 0xffffffcf;
          }
        }
        else {
          if ((((*param_3 == '\0') && (-0.1 <= *(float *)((int)param_1 + 0x5fb0))) &&
              (fVar3 = *(float *)((int)param_1 + 0x5fb0),
              !NAN(fVar3) && fVar3 < 0.1 != (fVar3 == 0.1))) && (local_47c != 1.4013e-45)) {
            local_4a8 = 7.93135e-43;
            local_490 = (double)CONCAT44(local_490._4_4_,1);
            FUN_004abb90(&local_490,&local_4a8);
          }
          uVar13 = *(uint *)((int)param_1 + 0x2d0);
          if ((uVar13 & 0x30) == 0) {
            *pfVar18 = -0.9;
            *(uint *)((int)param_1 + 0x2d0) = uVar13 | 0x20;
          }
          else if ((uVar13 & 0x20) == 0) {
            if ((uVar13 & 0x10) != 0) {
              local_490 = (double)*pfVar18;
              iVar7 = FUN_004e1480();
              local_4a8 = (float)local_490 - (float)iVar7 * 0.08 * *param_2;
              *pfVar18 = local_4a8;
              if (local_4a8 < 0.9) {
                *pfVar18 = 0.0;
              }
            }
          }
          else {
            *pfVar18 = *pfVar18 - *param_2 * 0.5;
          }
        }
      }
      else if (*(int *)((int)param_1 + 0x28) == 1) {
        if ((uVar13 & 0x30) == 0) {
          *(uint *)((int)param_1 + 0x2d0) = uVar13 | 0x10;
          iVar7 = FUN_004e1480();
          local_4a8 = (float)(iVar7 + -1);
          *pfVar18 = local_478 * 0.04 * (float)(int)local_4a8;
        }
        else if ((uVar13 & 0x10) == 0) {
          if ((uVar13 & 0x20) != 0) {
            local_4a8 = *param_2 + *pfVar18;
            *pfVar18 = local_4a8;
            if (-0.9 < local_4a8) {
              *pfVar18 = 0.0;
            }
          }
        }
        else {
          iVar7 = FUN_004e1480();
          local_4a8 = (18.0 - *pfVar18) * ((float)(int)local_474 + 3.0) * 0.0006 * (float)iVar7 *
                      *param_2;
          *pfVar18 = local_4a8 + *pfVar18;
        }
      }
      iVar7 = FUN_004e1400();
      uVar13 = *(uint *)((int)param_1 + 0x118);
      local_4a8 = (float)(iVar7 + 1) * 0.19 * local_494;
      local_494 = ((float)(int)local_474 * 0.02 + 1.0) * local_4a8;
      iVar7 = FUN_00474f50(uVar13);
      pfVar17 = local_498;
      if (iVar7 != 0) {
        local_494 = *(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar13 >> 4) * 4) + 0x864 +
                              (uVar13 & 0xf) * 0x6200) * local_494;
      }
      local_4a8 = *pfVar18 * *(float *)((int)param_1 + 0x94);
      fStack_4a4 = *(float *)((int)param_1 + 0x98) * *pfVar18;
      local_4a0 = *(float *)((int)param_1 + 0x9c) * *pfVar18;
      FUN_0040f3c0(&local_470,&local_4a8,local_498);
      pfVar10 = (float *)FUN_0040f3c0((float *)&local_490,pfVar17,&local_470);
      local_4a8 = *pfVar10;
      fStack_4a4 = pfVar10[1];
      local_4a0 = pfVar10[2];
      local_49c = pfVar10[3];
      FUN_0040f340(&local_4a8);
      if (local_4a0 <= 0.01) {
        if (((local_4a0 < -0.27) &&
            (local_494 = (1.0 - (-0.27 - local_4a0) * 1.3) * local_494, pfVar17[2] < 0.8)) &&
           ((*(uint *)(*(int *)((int)param_1 + 0x334) + 8) & 0x80010) != 0)) {
          local_4a8 = pfVar17[2] - 0.25;
          local_490 = (double)((ulonglong)(uint)local_490._4_4_ << 0x20);
          fVar15 = (float10)FUN_004176f0(&local_490,&local_4a8);
          local_494 = (float)((fVar15 * (float10)1.6666666269302368 + (float10)0.05000000074505806)
                             * (float10)local_494);
        }
      }
      else {
        local_494 = local_494 * (1.0 - local_4a0 * 0.9);
        if ((pfVar17[2] < 0.9) && ((*(uint *)(*(int *)((int)param_1 + 0x334) + 8) & 0x80010) != 0))
        {
          local_4a8 = pfVar17[2] - 0.5;
          local_490 = (double)((ulonglong)(uint)local_490._4_4_ << 0x20);
          fVar15 = (float10)FUN_004176f0(&local_490,&local_4a8);
          local_494 = (float)(fVar15 * (float10)1.8518518209457397 * (float10)local_494);
        }
      }
      if (-1.0 <= *pfVar18) {
        if (local_494 < *pfVar18) {
          *pfVar18 = local_494;
        }
      }
      else {
        *pfVar18 = -1.0;
      }
      local_494 = *(float *)((int)param_1 + 0x288);
      if (*pfVar18 <= *(float *)(&DAT_0080ec60 + (int)local_47c * 8)) {
        if (*pfVar18 < *(float *)(&DAT_0080ec5c + (int)local_47c * 8)) {
          local_47c = (float)((int)local_47c - 1);
        }
      }
      else {
        local_47c = (float)((int)local_47c + 1);
      }
      if ((int)local_47c < 0) {
        local_47c = 0.0;
LAB_004cfbcb:
        if (*param_3 == '\0') {
          local_490 = (double)((ulonglong)(uint)local_490._4_4_ << 0x20);
          local_4a8 = 7.81925e-43;
          FUN_004abb90(&local_490,&local_4a8);
        }
        local_494 = *(float *)((int)param_1 + 0x288);
      }
      else {
        if ((int)local_47c < 6) {
          if (local_47c != 7.00649e-45) {
            if (local_47c == 5.60519e-45) {
              if (*param_3 == '\0') {
                local_490 = (double)((ulonglong)(uint)local_490._4_4_ << 0x20);
                local_4a8 = 7.79122e-43;
                FUN_004abb90(&local_490,&local_4a8);
              }
              local_494 = *(float *)((int)param_1 + 0x288) * 3.0;
            }
            else if (local_47c == 4.2039e-45) {
              if (*param_3 == '\0') {
                local_490 = (double)((ulonglong)(uint)local_490._4_4_ << 0x20);
                local_4a8 = 7.77721e-43;
                FUN_004abb90(&local_490,&local_4a8);
              }
              local_494 = *(float *)((int)param_1 + 0x288) + *(float *)((int)param_1 + 0x288);
            }
            else if (local_47c == 2.8026e-45) {
              if (*param_3 == '\0') {
                local_490 = (double)((ulonglong)(uint)local_490._4_4_ << 0x20);
                local_4a8 = 7.76319e-43;
                FUN_004abb90(&local_490,&local_4a8);
              }
              local_494 = *(float *)((int)param_1 + 0x288) * 1.7;
            }
            else {
              if (local_47c == 0.0) goto LAB_004cfbcb;
              if (*param_3 == '\0') {
                local_490 = (double)((ulonglong)(uint)local_490._4_4_ << 0x20);
                if (-0.1 <= *(float *)((int)param_1 + 0x5fb0)) {
                  if (*(float *)((int)param_1 + 0x5fb0) <= 0.1) {
                    local_4a8 = 7.74918e-43;
                  }
                  else {
                    local_4a8 = 7.88931e-43;
                  }
                }
                else {
                  local_4a8 = 7.8753e-43;
                }
                FUN_004abb90(&local_490,&local_4a8);
                fVar15 = (float10)FUN_00448e90();
                if ((float10)1.2 < fVar15) {
                  fVar15 = (float10)FUN_00448e90();
                  if (((float10)30.200000762939453 < fVar15) ||
                     (fVar15 = (float10)FUN_004043b0(), fVar15 < (float10)0.05000000074505806)) {
                    local_4a8 = 0.0;
                    local_490 = (double)CONCAT44(local_490._4_4_,0x6c);
                    local_498 = (float *)0x6c;
                    local_4a9 = 0;
                    FUN_004b7730(&local_4a9,&local_498,&local_490,&local_4a8);
                  }
                  *(undefined4 *)((int)param_1 + 0x6080) =
                       (&DAT_008b84c8)[*(int *)((int)param_1 + 0x6078) * 2];
                  *(undefined4 *)((int)param_1 + 0x6084) =
                       (&DAT_008b84cc)[*(int *)((int)param_1 + 0x6078) * 2];
                }
              }
            }
            goto LAB_004cfcff;
          }
        }
        else {
          local_47c = 7.00649e-45;
        }
        if (*param_3 == '\0') {
          local_490 = (double)((ulonglong)(uint)local_490._4_4_ << 0x20);
          local_4a8 = 7.80523e-43;
          FUN_004abb90(&local_490,&local_4a8);
          if (*(int *)((int)param_1 + 0x118) == *(int *)(DAT_008b829c + 0x94)) {
            fVar15 = (float10)FUN_00448e90();
            if ((float10)1.2 < fVar15) {
              *(undefined4 *)((int)param_1 + 0x6080) =
                   (&DAT_008b84c8)[*(int *)((int)param_1 + 0x6078) * 2];
              *(undefined4 *)((int)param_1 + 0x6084) =
                   (&DAT_008b84cc)[*(int *)((int)param_1 + 0x6078) * 2];
            }
          }
        }
        local_494 = *(float *)((int)param_1 + 0x288) * 4.8;
      }
LAB_004cfcff:
      local_4a8 = ABS(*pfVar18) / local_494;
      *(float *)((int)param_1 + 0x2cc) = local_4a8;
      if (*param_3 == '\0') {
        if (local_4a8 <= 0.001) {
          *(undefined4 *)((int)param_1 + 0x6d4) = 0x3f800000;
        }
        else {
          *(float *)((int)param_1 + 0x6d4) = 1.0 / local_4a8;
        }
      }
      *(uint *)((int)param_1 + 0x2d0) =
           *(uint *)((int)param_1 + 0x2d0) & 0xfffffff8 | (uint)local_47c;
      if (*param_3 == '\0') {
        if (-0.1 <= *(float *)((int)param_1 + 0x5fb0)) {
          if (*(float *)((int)param_1 + 0x5fb0) <= 0.1) {
            if (((*(byte *)((int)param_1 + 0x61d4) & 0x20) == 0) || (local_47c == 1.4013e-45)) {
              local_4a8 = -NAN;
              local_490 = (double)CONCAT44(local_490._4_4_,1);
              FUN_004abb90(&local_490,&local_4a8);
            }
            fVar3 = *(float *)((int)param_1 + 0x2a4) * 0.97;
          }
          else {
            local_4a8 = 7.91734e-43;
            local_490 = (double)CONCAT44(local_490._4_4_,1);
            FUN_004abb90(&local_490,&local_4a8);
            fVar3 = *(float *)((int)param_1 + 0x2a4) * 0.97 + 0.006;
          }
        }
        else {
          local_4a8 = 7.90332e-43;
          local_490 = (double)CONCAT44(local_490._4_4_,1);
          FUN_004abb90(&local_490,&local_4a8);
          fVar3 = *(float *)((int)param_1 + 0x2a4) * 0.97 - 0.006;
        }
        *(float *)((int)param_1 + 0x2a4) = fVar3;
      }
    }
    if ((DAT_00a6f268 != 0) && (DAT_00dd8048 != 1)) {
      iVar7 = FUN_00490f40();
      iVar11 = FUN_0049f120();
      iVar7 = *(int *)(*(int *)(DAT_008b829c + 0xa2b0 + iVar7 * 0x14) + 0x9c + iVar11 * 0x10b8);
      if (*(char *)((int)param_1 + 300) == '\0') {
        if ((((*(int *)((int)param_1 + 0x28) == 0) && (*(int *)((int)param_1 + 0x114) == -1)) &&
            ((*(uint *)((int)param_1 + 0x61d0) & 0x20000000) != 0)) &&
           (((*(uint *)((int)param_1 + 0x61d4) & 0x14000f) == 0 &&
            ((*(uint *)((int)param_1 + 0x61d0) & 0x10000013) == 0)))) {
          if ((*(int *)((int)param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) ||
             ((1 < iVar7 || (*(int *)((int)param_1 + 8) == *(int *)(DAT_008b829c + 0x94))))) {
            *(undefined1 *)((int)param_1 + 300) = 1;
            local_4a8 = 1.7236e-43;
            goto LAB_004cff43;
          }
        }
      }
      else if (((((*(uint *)((int)param_1 + 0x61d4) & 0x14000f) != 0) ||
                ((*(uint *)((int)param_1 + 0x61d0) & 0x30000013) != 0)) ||
               ((*(int *)((int)param_1 + 8) != *(int *)(DAT_008b829c + 0x94) && (iVar7 == 1)))) &&
              (*(undefined1 *)((int)param_1 + 300) = 0,
              (*(uint *)((int)param_1 + 0x61d0) & 0x20000000) != 0)) {
        local_4a8 = 1.73761e-43;
LAB_004cff43:
        local_490 = (double)((ulonglong)local_490 & 0xffffffff00000000);
        FUN_004abb90(&local_490,&local_4a8);
      }
    }
    if (((*(byte *)((int)param_1 + 0x61d0) & 0x10) == 0) ||
       (fVar15 = (float10)FUN_00448e90(), fVar15 < (float10)0.0)) {
      if ((*(char *)((int)param_1 + 0x5e40) != '\0') &&
         ((*(uint *)((int)param_1 + 0x61d0) & 0x10000000) != 0)) {
        cVar6 = FUN_004ad360(*(undefined4 *)((int)param_1 + 8));
        if ((((cVar6 != '\0') && (DAT_00dd8048 != 1)) && (*(int *)((int)param_1 + 0x28) == 0)) &&
           (*(int *)((int)param_1 + 0x114) == -1)) {
          cVar6 = FUN_0046c890();
          if (cVar6 != '\0') {
            FUN_0047d160();
            FUN_004828f0(local_460,(int *)((int)param_1 + 8));
            FUN_0048b710(local_460);
            if (*(int *)((int)param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) {
              uVar12 = 0xbfe66666;
            }
            else {
              uVar12 = 0xbfcccccc;
            }
            FUN_00448e50(uVar12);
          }
          if (*param_3 != '\0') goto LAB_004d04ed;
          FUN_0046d160();
          *(undefined4 *)((int)param_1 + 0x5e3c) = 1;
        }
      }
LAB_004d0472:
      if (*param_3 == '\0') {
        if (((*(byte *)((int)param_1 + 0x61d0) & 4) != 0) && (*(int *)((int)param_1 + 0x28) != 0)) {
          local_4a9 = 1;
          local_4a8 = 5.60519e-45;
          FUN_004b7570(&local_4a8,&local_4a9);
          local_4a8 = 7.83326e-43;
          local_490 = (double)((ulonglong)local_490 & 0xffffffff00000000);
          FUN_004abb90(&local_490,&local_4a8);
        }
        goto LAB_004d04cc;
      }
    }
    else if (*(int *)((int)param_1 + 0x28) == 0) {
      if (*(int *)((int)param_1 + 0x114) != -1) goto LAB_004d0472;
      *(uint *)((int)param_1 + 0x128) = *(uint *)((int)param_1 + 0x128) & 0xfffffffe;
      local_4a8 = -0.1;
      fVar15 = (float10)FUN_004176f0(&local_4a8,(int)param_1 + 0x2c0);
      local_470 = *(float *)((int)param_1 + 700) * *(float *)((int)param_1 + 0x84);
      local_46c = *(float *)((int)param_1 + 0x88) * *(float *)((int)param_1 + 700);
      fStack_4a4 = (float)fVar15 * *(float *)((int)param_1 + 0x98);
      fVar3 = (float)fVar15 * *(float *)((int)param_1 + 0x94) + local_470;
      fVar5 = fStack_4a4 + local_46c;
      local_490 = (double)CONCAT44(fVar5,fVar3);
      local_4a8 = fVar5 * fVar5 + fVar3 * fVar3;
      if (0.36 < local_4a8) {
        fVar15 = (float10)FUN_00623ff0();
        local_4a8 = 0.6 / (float)fVar15;
        local_490 = (double)CONCAT44(local_4a8 * local_490._4_4_,
                                     local_4a8 * (float)(float *)local_490);
      }
      *(float *)((int)param_1 + 0x5f58) =
           *(float *)((int)param_1 + 0x5f58) + (float)(float *)local_490;
      *(float *)((int)param_1 + 0x5f5c) = *(float *)((int)param_1 + 0x5f5c) + local_490._4_4_;
      *(float *)((int)param_1 + 0x5f60) = *(float *)((int)param_1 + 0x5f60) + 4.5;
      cVar6 = FUN_0046c890();
      if (cVar6 == '\0') {
LAB_004d00f1:
        uVar12 = 0xc0000000;
      }
      else {
        FUN_0047d160();
        FUN_00480c60(local_460,(int *)((int)param_1 + 8));
        FUN_0048b740(local_460,(int)param_1 + 0x38);
        if (*(int *)((int)param_1 + 8) == *(int *)(DAT_008b829c + 0x94)) goto LAB_004d00f1;
        uVar12 = 0xbfd9999a;
      }
      FUN_00448e50(uVar12);
      if (*param_3 == '\0') {
        local_4a8 = 4.2039e-45;
        local_490 = (double)((ulonglong)local_490 & 0xffffffff00000000);
        FUN_004abb90(&local_490,&local_4a8);
        if (DAT_00a6f2bc != 0) {
          *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
        }
        local_4a9 = 0;
        local_4a8 = 0.1;
        if (*(float *)(DAT_008b829c + 0xc5e4) <= *(float *)((int)param_1 + 0x48)) {
          local_498 = (float *)0x1d;
          goto LAB_004d0346;
        }
        local_490 = (double)CONCAT44(local_490._4_4_,0x1f);
        local_498 = (float *)0x1f;
        FUN_004b7730(&local_4a9,&local_498,&local_490,&local_4a8);
        goto LAB_004d0472;
      }
    }
    else {
      if (((*(uint *)(*(int *)((int)param_1 + 0x29c) * 0xc38 + 0xbd4 + DAT_008b8554) & 0x800000) !=
           0) || ((*(float *)((int)param_1 + 0x2c0) <= 3.5 &&
                  (((DAT_00dd8048 != 3 && (DAT_00dd8048 != 1)) ||
                   ((*(int *)((int)param_1 + 0x270) == 2 ||
                    (*(float *)((int)param_1 + 0x2c0) <= 3.0)))))))) goto LAB_004d0472;
      *(uint *)((int)param_1 + 0x128) = *(uint *)((int)param_1 + 0x128) & 0xfffffffe;
      *(float *)((int)param_1 + 0x5f58) = *(float *)((int)param_1 + 0x5f58) + 0.0;
      *(float *)((int)param_1 + 0x5f5c) = *(float *)((int)param_1 + 0x5f5c) + 0.0;
      *(float *)((int)param_1 + 0x5f60) = *(float *)((int)param_1 + 0x5f60) + 6.0;
      if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
        FUN_0047d160();
        FUN_00480c60(local_460,(int)param_1 + 8);
        iVar7 = DAT_008b829c;
        uVar13 = *(uint *)((int)param_1 + 0x118);
        iVar11 = FUN_00474f50(uVar13);
        if (iVar11 == 0) {
          iVar7 = (int)param_1 + 0x38;
        }
        else {
          iVar7 = *(int *)(*(int *)(iVar7 + 0x20) + (uVar13 >> 4) * 4) + 0x38 +
                  (uVar13 & 0xf) * 0x6200;
        }
        FUN_0048b740(local_460,iVar7);
        if (*(int *)((int)param_1 + 0x118) == *(int *)(DAT_008b829c + 0x94)) {
          uVar12 = 0xc0800000;
        }
        else {
          uVar12 = 0xc0666666;
        }
      }
      else {
        uVar12 = 0xc0800000;
      }
      FUN_00448e50(uVar12);
      if (*param_3 == '\0') {
        local_4a8 = 7.84727e-43;
        local_490 = (double)((ulonglong)local_490 & 0xffffffff00000000);
        FUN_004abb90(&local_490,&local_4a8);
        local_4a9 = 0;
        local_4a8 = 0.1;
        if (*(float *)(DAT_008b829c + 0xc5e4) <= *(float *)((int)param_1 + 0x48)) {
          local_490 = (double)CONCAT44(local_490._4_4_,0x21);
          local_498 = (float *)0x21;
          FUN_004b7730(&local_4a9,&local_498,&local_490,&local_4a8);
          goto LAB_004d0472;
        }
        local_498 = (float *)0x23;
LAB_004d0346:
        local_4a8 = 0.1;
        local_4a9 = 0;
        local_490 = (double)CONCAT44(local_490._4_4_,local_498);
        FUN_004b7730(&local_4a9,&local_498,&local_490,&local_4a8);
        goto LAB_004d0472;
      }
    }
  }
LAB_004d04ed:
  if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
    local_4a9 = 0;
    if (*(int *)((int)param_1 + 0x28) == 1) {
      local_4a8 = 2.8026e-45;
      pfVar18 = (float *)((int)param_1 + 0x2c0);
      pfVar17 = &local_4a8;
      ppfVar16 = (float **)&local_490;
      local_490 = (double)((ulonglong)(uint)local_490._4_4_ << 0x20);
    }
    else {
      local_4a8 = 0.0;
      local_490 = (double)CONCAT44(local_490._4_4_,2);
      pfVar18 = &local_4a8;
      pfVar17 = (float *)&local_490;
      ppfVar16 = &local_498;
      local_498 = (float *)0x0;
    }
    FUN_0047a150(ppfVar16,(int)param_1 + 8,pfVar17,pfVar18,&local_4a9);
  }
  if (*param_3 != '\0') {
    return;
  }
  if ((((*(byte *)((int)param_1 + 0x61d0) & 8) != 0) &&
      ((*(byte *)((int)param_1 + 0x2d0) & 0x10) != 0)) &&
     ((*(int *)((int)param_1 + 0x28) == 0 &&
      ((uVar13 = *(uint *)((int)param_1 + 0x114), -1 < (int)uVar13 &&
       (*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar13 >> 4) * 4) + 0x2c0 +
                  (uVar13 & 0xf) * 0x6200) < 5.2)))))) {
    local_4a8 = 1.89175e-43;
    local_490 = (double)((ulonglong)local_490 & 0xffffffff00000000);
    FUN_004abb90(&local_490,&local_4a8);
  }
  if ((*(int *)((int)param_1 + 0x30) == 1) && ((*(byte *)((int)param_1 + 0x61d0) & 1) != 0)) {
    uVar13 = *(uint *)((int)param_1 + 0x114);
    puVar2 = (uint *)((int)param_1 + 0x114);
    if ((-1 < (int)uVar13) &&
       ((local_4a8 = ABS(*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar13 >> 4) * 4) +
                                    0x2c0 + (uVar13 & 0xf) * 0x6200)), local_4a8 < 0.0001 &&
        (*(char *)((int)param_1 + 0x6040) == '\0')))) {
      *(undefined4 *)((int)param_1 + 0x5f90) = 0;
      *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
      *(undefined4 *)((int)param_1 + 0x5e00) = 0;
      FUN_0049f710(0x40000000);
      if (DAT_00dd8048 != 1) {
        DAT_00dd1080 = *(int *)((int)param_1 + 8);
        _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
        _DAT_00dd1088 = (float *)*puVar2;
        _DAT_00dd108c = (int)_DAT_00dd1088 >> 0x1f;
        FUN_00488620(0xffffffc8);
        local_4a8 = 1.97583e-43;
        local_490 = (double)((ulonglong)local_490 & 0xffffffff00000000);
        FUN_004abb90(&local_490,&local_4a8);
        local_4a8 = -1.7014085e+38;
        local_490 = (double)CONCAT44(local_490._4_4_,1);
        FUN_004abb90(&local_490,&local_4a8);
        iVar7 = (*puVar2 & 0xf) * 0x6200 +
                *(int *)(*(int *)(DAT_008b829c + 0x20) + (*puVar2 >> 4) * 4);
        *(undefined4 *)(iVar7 + 0x8e0) = 0x41200000;
        *(undefined4 *)(iVar7 + 0x61d4) = 0;
        *(undefined4 *)(iVar7 + 0x118) = 0xffffffff;
        *(undefined4 *)(iVar7 + 0x8ec) = 0;
        *(undefined4 *)(iVar7 + 0x8d8) = (&DAT_008b84c8)[*(int *)(iVar7 + 0x8d0) * 2];
        *(undefined4 *)(iVar7 + 0x8dc) = (&DAT_008b84cc)[*(int *)(iVar7 + 0x8d0) * 2];
        *(float *)(iVar7 + 0x61f0) = (float)((float10)_DAT_008b84d8 / (float10)100000.0);
        if ((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) {
          FUN_0047d160();
          local_4a8 = -NAN;
          FUN_00481270(local_460,(int)param_1 + 8,&local_4a8,(int)param_1 + 100,(int)param_1 + 0x68,
                       (int)param_1 + 0x6c);
          FUN_0048b710(local_460);
          FUN_0047d160();
          local_4a8 = -NAN;
          FUN_00481380(local_238,puVar2,&local_4a8);
          FUN_0048b710(local_238);
        }
        if (*(int *)((int)param_1 + 0x6b0) != 0) {
          if ((DAT_008b829c == 0) || (cVar6 = '\x01', *(int *)((int)param_1 + 0x270) != 1)) {
            cVar6 = '\0';
          }
          iVar11 = FUN_0073d1d0();
          FUN_004268a0(iVar11 + 0x10,cVar6 + '\x02');
          uVar12 = FUN_004265c0(&local_470,(undefined4 *)((int)param_1 + 0x40));
          FUN_0073d170(uVar12);
          FUN_00426940(*(undefined4 *)((int)param_1 + 0x6b0),*(undefined4 *)((int)param_1 + 0x40),
                       *(undefined4 *)((int)param_1 + 0x44),*(undefined4 *)((int)param_1 + 0x48),
                       *(undefined4 *)((int)param_1 + 0x4c),1);
          FUN_0073d1b0(&DAT_02dad250);
          uVar19 = 0;
          uVar12 = FUN_0073d1d0(0);
          FUN_006a9010(uVar12,uVar19);
        }
        local_470 = *(float *)((int)param_1 + 0x288);
        local_46c = *(float *)((int)param_1 + 0x288);
        local_468 = *(undefined4 *)((int)param_1 + 0x288);
        puVar8 = (undefined4 *)(iVar7 + 0x84);
        puVar14 = (undefined4 *)((int)param_1 + 0x84);
        for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar14 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar14 = puVar14 + 1;
        }
        puVar8 = (undefined4 *)(iVar7 + 0x84);
        puVar14 = (undefined4 *)((int)param_1 + 0xc4);
        for (iVar11 = 0x10; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar14 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar14 = puVar14 + 1;
        }
        FUN_00446cc0((undefined4 *)((int)param_1 + 0xc4),&local_470);
        *(undefined4 *)((int)param_1 + 0x114) = 0xffffffff;
        FUN_004b44d0();
        FUN_0049f750();
        return;
      }
      goto LAB_004d0cf4;
    }
  }
  if (((*(int *)((int)param_1 + 0x30) == 1) && ((*(byte *)((int)param_1 + 0x61d0) & 2) != 0)) &&
     (*(int *)((int)param_1 + 0x114) == -1)) {
    *(undefined4 *)((int)param_1 + 0x5dfc) = 0;
    *(undefined4 *)((int)param_1 + 0x5e00) = 0;
    if (DAT_00dd8048 != 1) {
      if (*(int *)((int)param_1 + 0x270) == 2) {
        local_498 = *(float **)((int)param_1 + 0x96c);
      }
      else {
        local_498 = (float *)FUN_004aed10();
      }
      if (-1 < (int)local_498) {
        iVar11 = ((uint)local_498 & 0xf) * 0x6200;
        iVar7 = ((uint)local_498 >> 4) * 4;
        iVar9 = *(int *)(*(int *)(DAT_008b829c + 0x20) + iVar7) + iVar11;
        if ((*(int *)(iVar9 + 0x118) == -1) && (*(int *)(iVar9 + 0x60dc) == 2)) {
          piVar1 = (int *)((int)param_1 + 8);
          *(undefined4 *)(iVar9 + 0x118) = *(undefined4 *)((int)param_1 + 8);
          iVar9 = *(int *)(*(int *)(DAT_008b829c + 0x20) + iVar7);
          if (0 < *(int *)(iVar9 + 0x60f0 + iVar11)) {
            *(undefined4 *)(iVar9 + 0x60f0 + iVar11) = 0;
            *(undefined4 *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + iVar7) + 0x8ec + iVar11) = 0;
          }
          *(uint *)((int)param_1 + 0x61d4) = *(uint *)((int)param_1 + 0x61d4) & 0xfffc01ff;
          pfVar18 = (float *)((int)param_1 + 0x114);
          *pfVar18 = (float)local_498;
          if ((DAT_00dd8048 == 3) || (DAT_00dd8048 == 2)) {
            FUN_0047d160();
            FUN_00481270(local_238,piVar1,pfVar18,(int)param_1 + 100,(int)param_1 + 0x68,
                         (int)param_1 + 0x6c);
            FUN_0048b710(local_238);
            FUN_0047d160();
            FUN_00481380(local_460,pfVar18,piVar1);
            FUN_0048b710(local_460);
          }
          DAT_00dd1080 = *piVar1;
          _DAT_00dd1084 = DAT_00dd1080 >> 0x1f;
          _DAT_00dd108c = (int)local_498 >> 0x1f;
          _DAT_00dd1088 = local_498;
          FUN_00488620(0xffffffc9);
          local_4a8 = 1.96182e-43;
          local_490 = (double)((ulonglong)local_490 & 0xffffffff00000000);
          FUN_004abb90(&local_490,&local_4a8);
          local_4a8 = -1.7014085e+38;
          local_490 = (double)CONCAT44(local_490._4_4_,1);
          FUN_004abb90(&local_490,&local_4a8);
          FUN_004b44d0();
          FUN_004a38d0(param_1,(int *)&local_4a8,0);
          if ((-1 < (int)local_4a8) &&
             ((*(uint *)((int)local_4a8 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x10000000) != 0)) {
            FUN_00479b00();
            local_4a8 = -NAN;
            local_490 = (double)((ulonglong)local_490 & 0xffffffff00000000);
            FUN_004a5230(&local_490,&local_4a8);
            FUN_004cec30();
          }
          FUN_004a38d0(param_1,(int *)&local_4a8,1);
          if (((-1 < (int)local_4a8) &&
              (*(char *)((int)local_4a8 * 0xc38 + 0xbd0 + DAT_008b8554) == '\a')) &&
             ((*(uint *)((int)local_4a8 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x10000000) != 0)) {
            local_4a8 = -NAN;
            local_490._0_4_ = (float *)0x1;
            FUN_004a5230(&local_490,&local_4a8);
            FUN_004cec30();
            local_4a8 = 2.38221e-43;
            local_490 = (double)CONCAT44(local_490._4_4_,1);
            FUN_004abb90(&local_490,&local_4a8);
          }
          if (*(int *)((int)param_1 + 0x6b0) != 0) {
            iVar7 = FUN_0073d1d0();
            FUN_004268a0(iVar7 + 0x10,10);
            FUN_0073d1b0(&DAT_02dad250);
            uVar19 = 0;
            uVar12 = FUN_0073d1d0(0);
            FUN_006a9010(uVar12,uVar19);
            FUN_0049f750();
            return;
          }
        }
      }
    }
  }
  else {
    uVar13 = *(uint *)((int)param_1 + 0x61d4) & 0x100000;
    if (((uVar13 != 0) && (uVar13 == 0x100000)) &&
       ((*(int *)((int)param_1 + 0x28) == 0 &&
        ((*(int *)((int)param_1 + 0x6e4) != 0x1ba && (*(int *)((int)param_1 + 0x6100) < 3)))))) {
      local_4a8 = 6.19374e-43;
      local_490 = (double)CONCAT44(local_490._4_4_,1);
      FUN_004abb90(&local_490,&local_4a8);
      *(int *)((int)param_1 + 0x6100) = *(int *)((int)param_1 + 0x6100) + 1;
      local_4a8 = 8.40779e-45;
      local_4a9 = 1;
      FUN_004b7860(&local_4a9,&local_4a8);
    }
  }
LAB_004d0cf4:
  FUN_0049f750();
  return;
}

