// Agent::handle_aiming_error()  Windows 0x4b09e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004b09e0(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float local_74;
  double local_70;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined8 local_50;
  double local_48;
  float local_3c;
  undefined8 local_38;
  int local_30;
  uint local_2c;
  undefined8 local_28;
  float local_20;
  float local_18;
  float local_14;
  
  local_74 = 0.0;
  local_70 = (double)((ulonglong)local_70 & 0xffffffff00000000);
  iVar7 = *(int *)(param_1 + 0x830);
  piVar6 = (int *)0x0;
  if ((-1 < iVar7) && (-1 < *(int *)(param_1 + 0x7d4 + iVar7 * 8))) {
    piVar6 = (int *)(param_1 + 0x7d4 + iVar7 * 8);
  }
  if (piVar6 == (int *)0x0) goto LAB_004b192b;
  local_30 = *piVar6;
  local_2c = piVar6[1];
  if (local_30 < 0) goto LAB_004b192b;
  if ((*(int *)(param_1 + 0x844 + iVar7 * 4) != 0) &&
     ((*(uint *)(local_30 * 0xc38 + 0xbd0 + DAT_008b8554) & 0x20000000) != 0)) {
    local_30 = local_30 + 1;
  }
  if ((local_30 < 0) ||
     ((((uVar4 = *(uint *)(local_30 * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff, uVar4 != 8 &&
        (uVar4 != 9)) && (uVar4 != 10)) && ((uVar4 != 0x10 && (uVar4 != 0x11))))))
  goto LAB_004b192b;
  local_28 = (double)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x6058) * 2] -
                              *(int *)(param_1 + 0x6064)) -
                              (uint)((uint)(&DAT_008b84c8)[*(int *)(param_1 + 0x6058) * 2] <
                                    *(uint *)(param_1 + 0x6060)),
                              (&DAT_008b84c8)[*(int *)(param_1 + 0x6058) * 2] -
                              *(uint *)(param_1 + 0x6060));
  local_54 = (float)((float10)(longlong)local_28 / (float10)100000.0);
  local_28 = (double)CONCAT44(local_54 + 3.0,local_54);
  local_20 = local_54 * 1.5;
  local_48 = (double)CONCAT44(local_48._4_4_,local_20);
  local_50._0_4_ = local_54 + 3.0;
  FUN_00425e80(0x3f333333,&local_28,&local_18);
  local_64 = (local_14 + local_18) * 1.9;
  iVar7 = local_30 * 0xc38 + DAT_008b8554;
  bVar8 = (*(uint *)(iVar7 + 0xbd8) & 0x70000) == 0;
  local_58 = ABS(*(float *)(param_1 + 0x5f88)) - 1.0;
  local_5c = local_58;
  if (local_58 < 0.0) {
    local_5c = 0.0;
  }
  *(undefined4 *)(param_1 + 0x5e48) = *(undefined4 *)(param_1 + 0x61b8);
  *(undefined4 *)(param_1 + 0x5e4c) = *(undefined4 *)(param_1 + 0x61bc);
  *(undefined4 *)(param_1 + 0x5e50) = *(undefined4 *)(param_1 + 0x61c0);
  *(undefined4 *)(param_1 + 0x5e54) = *(undefined4 *)(param_1 + 0x61c4);
  uVar4 = *(uint *)(iVar7 + 0xbd0) & 0xff;
  if (uVar4 == 8) {
    iVar7 = param_1 + 0x298;
    local_58 = 4.62428e-44;
    local_60 = (float)FUN_00624870();
    local_58 = (float)FUN_0048b5d0(iVar7,&local_58,1);
    local_60 = (float)(int)local_58 * 20.0 + (float)(int)local_60;
    local_58 = (float)FUN_004e1270(1);
    local_28 = (double)(int)local_58 * 8.0 + 70.0;
    iVar5 = FUN_0048b3e0();
    local_58 = (float)iVar5 * 10.0 + (float)local_28;
    iVar5 = FUN_004e10f0();
    local_38 = (double)CONCAT44(local_38._4_4_,(float)iVar5 * 0.01 * *(float *)(param_1 + 0x5f48));
    local_68 = ((local_58 + 50.0) - local_60) * 6e-05;
    if ((local_68 < 0.0) || (local_68 < 0.0)) {
      local_68 = 0.0;
    }
    fVar9 = (float10)0;
    if (*(int *)(param_1 + 0x5dfc) != 0) {
      uVar4 = *(uint *)(param_1 + 0x114);
      if ((int)uVar4 < 0) {
        fVar9 = (float10)FUN_004320d0();
        local_74 = (float)fVar9;
        if ((*(byte *)(param_1 + 0x128) & 1) == 0) {
          local_74 = local_74 + 2.0;
        }
        if (0.0 < local_74) {
          local_3c = ((local_74 + 3.0) / (local_60 + 1000.0)) * 50.0 * 1.4;
          local_68 = local_3c + local_68;
          local_70 = (double)CONCAT44(local_70._4_4_,local_3c * local_64 + 0.0);
        }
      }
      else {
        local_74 = ABS(*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar4 >> 4) * 4) + 0x2c0
                                 + (uVar4 & 0xf) * 0x6200));
        if ((*(byte *)(param_1 + 0x128) & 1) == 0) {
          local_74 = local_74 + 6.0;
        }
        if (1.0 < local_74) {
          local_70 = (double)CONCAT44(local_70._4_4_,0x17);
          local_3c = 3.36312e-44;
          iVar5 = FUN_0048b5d0(iVar7,&local_70,1);
          local_28 = (double)((local_60 + 200.0) * (float)iVar5);
          local_70 = (double)(local_74 + 3.0);
          iVar5 = FUN_0048b5d0(iVar7,&local_3c,1);
          local_3c = 3.22299e-44;
          local_74 = 0.0;
          local_70._0_4_ =
               ((float)local_70 - ((float)iVar5 + 5.0) * (float)local_28 * 0.0004) * 0.008;
          local_3c = (float)FUN_0048b5d0(iVar7,&local_3c,1);
          local_28 = 4.0 / ((double)(int)local_3c + 4.0);
          fVar9 = (float10)FUN_004176f0(&local_74,&local_70);
          local_3c = (float)(fVar9 * (float10)local_28 * (float10)1.399999976158142);
          local_68 = local_3c + local_68;
          local_70 = (double)CONCAT44(local_70._4_4_,local_3c * local_64 + 0.0);
        }
      }
      fVar9 = (float10)FUN_004a9080(0,0);
      local_74 = (float)((float10)1.25 / fVar9);
      local_3c = (local_60 - local_58 * 0.5) * 0.01;
      local_64 = 0.3;
      fVar9 = (float10)FUN_004176f0(&local_64,&local_3c);
      fVar10 = (float10)local_74;
      local_74 = local_68;
      fVar11 = (float10)local_54;
      if (fVar10 <= fVar11) {
        if ((float10)(float)(fVar10 + fVar9) < fVar11) {
          local_3c = 1.0;
          local_64 = (float)((fVar11 - (float10)(float)(fVar10 + fVar9)) *
                            (float10)0.4000000059604645);
          fVar9 = (float10)FUN_0041ea60(&local_64,&local_3c);
          local_58 = (float)((float10)local_58 * (float10)0.0006000000284984708 * fVar9);
          local_74 = local_58 * 0.5 + local_68;
          local_28 = (double)CONCAT44((float)local_50,local_54);
          local_20 = local_48._0_4_;
          FUN_00425e80(0x3ecccccd,&local_28,&local_18);
          local_3c = (local_14 + local_18) * 0.5;
          local_48 = (double)CONCAT44(local_48._4_4_,0xbf000000);
          fVar9 = (float10)FUN_004176f0(&local_48,&local_3c);
          local_70 = (double)CONCAT44(local_70._4_4_,
                                      (float)(fVar9 * (float10)local_58 + (float10)local_70._0_4_));
        }
      }
      else {
        local_3c = (float)((fVar10 - fVar11) / fVar10 -
                          (float10)local_60 * (float10)0.0010000000474974513);
        local_48 = (double)((ulonglong)local_48 & 0xffffffff00000000);
        fVar9 = (float10)FUN_004176f0(&local_48,&local_3c);
        local_74 = (float)(fVar9 + (float10)local_68);
      }
      local_3c = (100.0 / (local_60 + 100.0)) * local_5c;
      local_48 = (double)((ulonglong)local_48 & 0xffffffff00000000);
      fVar9 = (float10)FUN_004176f0(&local_48,&local_3c);
      local_3c = (float)(fVar9 * (float10)0.5 + (float10)local_74);
      local_74 = (1.0 - (float)local_38) * 0.08 + local_3c;
      local_38 = (double)((ulonglong)local_38 & 0xffffffff00000000);
      fVar9 = (float10)FUN_004176f0(&local_38,&local_74);
    }
  }
  else {
    if (((uVar4 == 9) || (uVar4 == 0x10)) || (uVar4 == 0x11)) {
      local_38._0_4_ = (float)FUN_004e10f0();
      uVar4 = *(uint *)(iVar7 + 0xbd0) & 0xff;
      local_58 = (float)(int)(float)local_38 * 0.01 * *(float *)(param_1 + 0x5f48);
      if (uVar4 == 9) {
        local_38._0_4_ = (float)FUN_00624870();
        local_68 = (float)(int)(float)local_38;
        local_38._0_4_ = (float)FUN_004e1270(1);
LAB_004b14ba:
        local_48 = (double)CONCAT44(local_48._4_4_,(float)(int)(float)local_38);
      }
      else if ((uVar4 == 0x10) || (uVar4 == 0x11)) {
        local_38._0_4_ = (float)FUN_00624870();
        local_68 = (float)(int)(float)local_38;
        local_38._0_4_ = (float)FUN_004e1270(1);
        goto LAB_004b14ba;
      }
      if (local_68 <= 1.0) {
        local_68 = 1.0;
      }
      if ((*(int *)(param_1 + 0x5dfc) != 0) && (uVar4 = FUN_004a1250(), uVar4 != (local_2c & 0xff)))
      {
        local_38._0_4_ = ((local_48._0_4_ + local_48._0_4_ + 100.0) - local_68) * 0.0001;
        local_3c = 0.0;
        local_28 = (double)(local_68 + 100.0);
        fVar9 = (float10)FUN_00448e90();
        local_48 = (double)CONCAT44(local_48._4_4_,
                                    (float)((float10)0.6000000238418579 -
                                           (float10)local_28 * (float10)0.009999999776482582 * fVar9
                                           ));
        local_50 = (double)((ulonglong)local_50._4_4_ << 0x20);
        fVar9 = (float10)FUN_004176f0(&local_3c,&local_38);
        local_38._0_4_ = (float)fVar9;
        fVar9 = (float10)FUN_004176f0(&local_50,&local_48);
        uVar4 = *(uint *)(param_1 + 0x114);
        local_74 = (float)(fVar9 + (float10)(float)local_38);
        if ((int)uVar4 < 0) {
          fVar9 = (float10)FUN_004320d0();
          local_60 = (float)fVar9;
          if ((*(byte *)(param_1 + 0x128) & 1) == 0) {
            local_60 = local_60 + 2.0;
          }
          if (DAT_00a6f270 == 0) {
            if (0.01 < local_60) {
              fVar1 = ((local_60 + 3.0) / (float)local_28) * 3.0 * 1.4;
              local_74 = fVar1 + local_74;
              local_70 = (double)CONCAT44(local_70._4_4_,fVar1 * local_64);
            }
          }
          else if (0.01 < local_60) {
            local_50 = (double)CONCAT44(local_50._4_4_,0x3f800000);
            local_54 = 0.0;
            if (bVar8) {
              uVar2 = 0x40c00000;
            }
            else {
              uVar2 = 0x40000000;
            }
            local_48 = (double)CONCAT44(local_48._4_4_,uVar2);
            local_38._0_4_ = local_60 - local_68 * 0.01;
            local_3c = 0.0;
            fVar9 = (float10)FUN_004176f0(&local_3c,&local_38);
            local_38._0_4_ =
                 (float)(((fVar9 * (float10)local_48._0_4_) / (float10)local_68) *
                        (float10)1.399999976158142);
            fVar9 = (float10)FUN_00416670(&local_38,&local_54,&local_50);
            local_74 = (float)fVar9 + local_74;
            local_70 = (double)CONCAT44(local_70._4_4_,(float)fVar9 * local_64);
          }
        }
        else {
          local_54 = ABS(*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar4 >> 4) * 4) +
                                    0x2c0 + (uVar4 & 0xf) * 0x6200));
          if (1.0 < local_54) {
            if ((*(byte *)(param_1 + 0x128) & 1) == 0) {
              local_54 = local_54 + 6.0;
            }
            iVar7 = param_1 + 0x298;
            local_38._0_4_ = 3.22299e-44;
            local_3c = 3.36312e-44;
            local_38._0_4_ = (float)FUN_0048b5d0(iVar7,&local_38,1);
            local_48 = ((double)local_68 + 150.0) * ((double)(int)(float)local_38 + 2.0);
            local_50 = (double)(local_54 + 5.0);
            iVar5 = FUN_0048b5d0(iVar7,&local_3c,1);
            local_38 = (double)CONCAT44(local_38._4_4_,0x17);
            local_3c = ((float)local_50 - ((float)iVar5 + 5.0) * (float)local_48 * 0.0004) * 0.005;
            local_48 = (double)((ulonglong)local_48 & 0xffffffff00000000);
            iVar7 = FUN_0048b5d0(iVar7,&local_38,1);
            local_38 = 4.0 / ((double)iVar7 + 4.0);
            fVar9 = (float10)FUN_004176f0(&local_48,&local_3c);
            fVar1 = (float)(fVar9 * (float10)local_38 * (float10)1.399999976158142);
            local_74 = fVar1 + local_74;
            local_70 = (double)CONCAT44(local_70._4_4_,fVar1 * local_64 + 0.0);
          }
        }
        local_54 = 0.08;
        if (DAT_00a6f270 == 0) {
          local_38 = (double)CONCAT44(local_38._4_4_,
                                      (float)(((float10)100.0 / (float10)local_28) *
                                             (float10)local_5c));
          local_3c = 0.0;
          fVar9 = (float10)FUN_004176f0(&local_3c,&local_38);
          local_74 = (float)(fVar9 * (float10)0.3499999940395355 + (float10)local_74);
        }
        else {
          if (bVar8) {
            uVar2 = 0x3f266666;
          }
          else {
            uVar2 = 0x3e4ccccd;
          }
          local_48 = (double)CONCAT44(local_48._4_4_,uVar2);
          local_38 = (double)CONCAT44(local_38._4_4_,(100.0 / local_68) * local_5c);
          local_3c = 0.0;
          fVar9 = (float10)FUN_004176f0(&local_3c,&local_38);
          local_74 = (float)(fVar9 * (float10)local_48._0_4_ + (float10)local_74);
          if (DAT_00dd8048 == 0) {
            uVar4 = *(uint *)(param_1 + 8);
            if (uVar4 == *(uint *)(DAT_008b829c + 0x94)) {
              local_54 = 0.064;
            }
            else {
              cVar3 = FUN_004adcc0((uVar4 & 0xf) * 0x6200 +
                                   *(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar4 >> 4) * 4));
              if (cVar3 != '\0') {
                local_54 = (float)DAT_00861928 * 0.15 * 0.08 + 0.08;
              }
            }
          }
        }
        local_74 = (1.0 - local_58) * local_54 + local_74;
        local_38 = (double)((ulonglong)local_38 & 0xffffffff00000000);
        fVar9 = (float10)FUN_004176f0(&local_38,&local_74);
        goto LAB_004b1927;
      }
    }
    else {
      iVar7 = param_1 + 0x298;
      local_38._0_4_ = 4.76441e-44;
      local_3c = (float)FUN_00624870();
      local_38._0_4_ = (float)FUN_0048b5d0(iVar7,&local_38,1);
      local_60 = (float)(int)(float)local_38 * 20.0 + (float)(int)local_3c;
      local_38._0_4_ = (float)FUN_004e1270(1);
      local_28 = (double)(int)(float)local_38 + 30.0;
      local_38._0_4_ = (float)FUN_0048b3e0();
      local_3c = ((float)(int)(float)local_38 * 5.0 + (float)local_28) * 8.0;
      iVar5 = FUN_004e10f0();
      local_50 = (double)CONCAT44(local_50._4_4_,(float)iVar5 * 0.01 * *(float *)(param_1 + 0x5f48))
      ;
      if (*(int *)(param_1 + 0x5dfc) != 0) {
        local_38._0_4_ = (local_3c - local_60) * 0.00012;
        local_3c = 0.0;
        fVar9 = (float10)FUN_004176f0(&local_3c,&local_38);
        local_74 = (float)fVar9;
        uVar4 = *(uint *)(param_1 + 0x114);
        if ((int)uVar4 < 0) {
          fVar9 = (float10)FUN_004320d0();
          local_54 = (float)fVar9;
          if ((*(byte *)(param_1 + 0x128) & 1) == 0) {
            local_54 = local_54 + 2.0;
          }
          if (0.0 < local_54) {
            fVar1 = ((local_54 + 3.0) / (local_60 + 50.0)) * 0.8 * 1.4;
            local_74 = fVar1 + local_74;
            local_70 = (double)CONCAT44(local_70._4_4_,fVar1 * local_64 + 0.0);
          }
        }
        else {
          local_54 = ABS(*(float *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar4 >> 4) * 4) +
                                    0x2c0 + (uVar4 & 0xf) * 0x6200));
          if (1.0 < local_54) {
            if ((*(byte *)(param_1 + 0x128) & 1) == 0) {
              local_54 = local_54 + 6.0;
            }
            local_38._0_4_ = 3.22299e-44;
            local_3c = 3.36312e-44;
            local_38._0_4_ = (float)FUN_0048b5d0(iVar7,&local_38,1);
            local_28 = (double)((local_60 + 200.0) * (float)(int)(float)local_38);
            local_48 = (double)(local_54 + 5.0);
            iVar5 = FUN_0048b5d0(iVar7,&local_3c,1);
            local_38._0_4_ = 3.22299e-44;
            local_3c = ((float)local_48 - ((float)iVar5 + 5.0) * (float)local_28 * 0.0004) * 0.004;
            local_48 = (double)((ulonglong)local_48 & 0xffffffff00000000);
            local_38._0_4_ = (float)FUN_0048b5d0(iVar7,&local_38,1);
            local_28 = 4.0 / ((double)(int)(float)local_38 + 4.0);
            fVar9 = (float10)FUN_004176f0(&local_48,&local_3c);
            fVar1 = (float)(fVar9 * (float10)local_28 * (float10)1.399999976158142);
            local_74 = fVar1 + local_74;
            local_70 = (double)CONCAT44(local_70._4_4_,fVar1 * local_64 + 0.0);
          }
        }
        local_38._0_4_ = (100.0 / (local_60 + 100.0)) * local_5c;
        local_3c = 0.0;
        fVar9 = (float10)FUN_004176f0(&local_3c,&local_38);
        local_74 = (1.0 - (float)local_50) * 0.08 +
                   (float)(fVar9 * (float10)0.30000001192092896 + (float10)local_74);
        local_38 = (double)((ulonglong)local_38._4_4_ << 0x20);
        fVar9 = (float10)FUN_004176f0(&local_38,&local_74);
        goto LAB_004b1927;
      }
    }
    fVar9 = (float10)0;
  }
LAB_004b1927:
  local_74 = (float)fVar9;
LAB_004b192b:
  local_60 = _DAT_008613b0 * 5.0;
  if (*(int *)(param_1 + 0x5dfc) == 0) {
    local_60 = _DAT_008613b0;
  }
  if (*(float *)(param_1 + 0x5e58) < local_74) {
    local_60 = local_60 + local_60;
  }
  if (1.0 < local_60) {
    local_60 = 1.0;
  }
  *(float *)(param_1 + 0x5e58) =
       *(float *)(param_1 + 0x5e58) * (1.0 - local_60) + local_60 * local_74;
  *(float *)(param_1 + 0x5e5c) =
       local_60 * local_70._0_4_ + *(float *)(param_1 + 0x5e5c) * (1.0 - local_60);
  return;
}

