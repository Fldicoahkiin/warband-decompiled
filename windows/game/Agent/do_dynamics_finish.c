// Agent::do_dynamics_finish(float, rglVec3&, rglVec3 const&, float, float, bool, bool, bool, rglVec3 const&)  Windows 0x4bd270

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_004bd270(int param_1,float param_2,float *param_3,float *param_4,float param_5,float param_6,
            undefined4 param_7,char param_8,char param_9,float *param_10)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  int *piVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
  byte local_326;
  byte local_325;
  float local_324;
  float local_320;
  float fStack_31c;
  float local_318;
  undefined4 local_314;
  float local_30c;
  float local_308;
  float local_304;
  float local_300;
  float local_2fc;
  float local_2f8;
  float local_2f4;
  float local_2f0;
  undefined4 local_2ec;
  int local_2e8;
  float local_2e4;
  undefined **local_2e0;
  undefined4 local_2dc;
  undefined1 *local_2d8;
  undefined1 *local_2d4;
  undefined4 local_2d0;
  float local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  undefined4 local_2b4;
  undefined4 local_2b0;
  undefined4 local_2ac;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  int local_290;
  float local_288;
  undefined4 local_27c;
  undefined4 local_248;
  undefined1 local_240 [28];
  float afStack_224 [136];
  
  iVar11 = 0;
  local_2e8 = 0;
  do {
    FUN_0042a180(param_3,&local_2e4,&local_2e8);
    if (local_2e8 == 0) {
      local_320 = *param_3 - *(float *)(param_1 + 0x40);
      fStack_31c = param_3[1] - *(float *)(param_1 + 0x44);
      local_318 = param_3[2] - *(float *)(param_1 + 0x48);
      local_2f8 = local_320 * 0.95;
      local_2f4 = fStack_31c * 0.95;
      local_2f0 = local_318 * 0.95;
      local_308 = local_2f8 + *(float *)(param_1 + 0x40);
      local_304 = *(float *)(param_1 + 0x44) + local_2f4;
      local_300 = *(float *)(param_1 + 0x48);
      *param_3 = local_308;
      local_300 = local_300 + local_2f0;
      param_3[1] = local_304;
      param_3[2] = local_300;
      param_3[3] = local_2fc;
    }
    iVar11 = iVar11 + 1;
    if (0x1e < iVar11) {
      if (local_2e8 != 0) break;
      local_2e8 = *(int *)(param_1 + 0x334);
      if (local_2e8 == 0) {
        local_2e8 = FUN_004b5750();
      }
      *param_3 = *(float *)(local_2e8 + 0x44);
      param_3[1] = *(float *)(local_2e8 + 0x48);
      param_3[2] = *(float *)(local_2e8 + 0x4c);
      param_3[3] = *(float *)(local_2e8 + 0x50);
      local_2e4 = param_3[2];
      if (param_3[2] < 10.0) {
        param_3[2] = 10.0;
      }
    }
  } while (local_2e8 == 0);
  if (*(float *)(local_2e8 + 0xcc) < 0.1) {
    if (*(float *)(local_2e8 + 0x4c) <= *(float *)(local_2e8 + 0x5c)) {
      local_30c = *(float *)(local_2e8 + 0x5c);
    }
    else {
      local_30c = *(float *)(local_2e8 + 0x4c);
    }
    if ((*(int *)(local_2e8 + 0x114) != 4) ||
       (*(float *)(local_2e8 + 0x7c) < *(float *)(local_2e8 + 0x6c))) {
      local_2f8 = *(float *)(local_2e8 + 0x6c);
    }
    else {
      local_2f8 = *(float *)(local_2e8 + 0x7c);
    }
    if (local_30c <= local_2f8) {
      local_30c = local_2f8;
    }
    if (local_30c <= local_2e4) {
      local_2e4 = local_30c;
    }
  }
  if ((*(byte *)(param_1 + 0x128) & 1) == 0) {
    if (local_2e4 <= param_3[2]) {
      if (*(float *)(param_1 + 0x5f70) < 3.0) {
        local_2d8 = local_240;
        local_2dc = 0x7f7fffee;
        local_326 = 0;
        local_2e0 = hkpFixedBufferCdPointCollector::vftable;
        local_2d0 = 6;
        local_2cc = 0.0;
        local_2d4 = local_2d8;
        FUN_0066f600();
        piVar10 = (int *)FUN_0073d1d0();
        (**(code **)(*piVar10 + 0x40))(&local_2e0,0);
        local_2f8 = 0.0;
        local_325 = 0;
        local_324 = local_2cc;
        pfVar12 = afStack_224;
        do {
          if ((int)local_324 <= (int)local_2f8) {
            if ((local_326 == 0) &&
               ((((int)local_324 < 5 || (local_325 == 0)) ||
                (param_3[2] - *(float *)(param_1 + 0x48) < 0.0)))) goto LAB_004bdf12;
            break;
          }
          fVar1 = pfVar12[-1];
          local_325 = local_325 | (!NAN(fVar1) && 0.65 < fVar1 != (fVar1 == 0.65));
          if ((((((int *)pfVar12[3] == (int *)0x0) || (*(int *)(*(int *)pfVar12[3] + 0xc) != 10)) &&
               (fVar1 = *pfVar12, !NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0))) &&
              (*pfVar12 < 0.051)) &&
             ((0.6 < pfVar12[-1] || ((0.4 < pfVar12[-1] && (4 < (int)local_324)))))) {
            FUN_004265e0(&local_308,pfVar12 + -7);
            local_308 = local_308 - *param_3;
            local_304 = local_304 - param_3[1];
            local_300 = local_300 - param_3[2];
            local_320 = local_308 * local_308 + local_304 * local_304;
            if (local_320 < 0.05) {
              local_326 = 1;
            }
            else if ((pfVar12[-1] < 0.71) && (local_320 < 0.15)) {
              local_326 = 1;
            }
          }
          local_2f8 = (float)((int)local_2f8 + 1);
          pfVar12 = pfVar12 + 0xc;
        } while (local_326 == 0);
        goto LAB_004bdf0b;
      }
    }
    else {
      param_3[2] = local_2e4;
LAB_004bdf0b:
      *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) | 1;
    }
LAB_004bdf12:
    if ((*(byte *)(param_1 + 0x128) & 1) != 0) {
      local_308 = *(float *)(param_1 + 0x5f68);
      local_304 = *(float *)(param_1 + 0x5f6c);
      local_300 = *(float *)(param_1 + 0x5f70);
      local_2fc = *(float *)(param_1 + 0x5f74);
      local_30c = FUN_0040f340(&local_308);
      if (50.0 < local_30c) {
        local_30c = 50.0;
      }
      if (param_9 == '\0') {
        local_324 = 0.0;
        if (*(int *)(param_1 + 0x28) == 1) {
          local_320 = 7.86128e-43;
          FUN_004abb90(&local_324,&local_320);
          if (*(float *)(DAT_008b829c + 0xc5e4) <= local_2e4) {
            local_2f8 = 4.76441e-44;
          }
          else {
            local_2f8 = 5.04467e-44;
          }
        }
        else {
          if (local_30c <= 10.0) {
            local_320 = 7.00649e-45;
          }
          else {
            local_320 = 8.40779e-45;
          }
          FUN_004abb90(&local_324,&local_320);
          if (local_2e4 < *(float *)(DAT_008b829c + 0xc5e4)) {
            local_2f8 = 4.48416e-44;
          }
          else {
            local_2f8 = 4.2039e-44;
          }
        }
        local_320 = 0.1;
        local_326 = 0;
        local_324 = local_2f8;
        FUN_004b7730(&local_326,&local_2f8,&local_324,&local_320);
      }
      iVar11 = local_2e8;
      if ((DAT_00dd8048 != 1) &&
         ((((*(int *)(param_1 + 0x28) == 0 && (10.5 < local_30c)) &&
           (*(float *)(param_1 + 0x5f80) < -7.5)) ||
          (((*(int *)(param_1 + 0x28) == 1 && (9.0 < local_30c)) &&
           (*(float *)(param_1 + 0x5f80) < -6.5)))))) {
        local_2f8 = -*(float *)(local_2e8 + 0xc4);
        local_2f4 = -*(float *)(local_2e8 + 200);
        local_2f0 = -*(float *)(local_2e8 + 0xcc);
        FUN_00455cf0();
        local_2c8 = 0;
        local_27c = 3;
        local_2c0 = *param_3 + 0.0;
        fStack_31c = param_3[1] + 0.0;
        local_2b4 = local_314;
        local_2a8 = *(undefined4 *)(iVar11 + 0xcc);
        local_318 = param_3[2] + 0.01;
        local_2b0 = *(undefined4 *)(iVar11 + 0xc4);
        local_2a4 = *(undefined4 *)(iVar11 + 0xd0);
        local_29c = *(undefined4 *)(iVar11 + 200);
        local_298 = *(undefined4 *)(iVar11 + 0xcc);
        local_2ac = *(undefined4 *)(iVar11 + 200);
        local_2a0 = *(undefined4 *)(iVar11 + 0xc4);
        local_320 = local_300 * local_2f0 + local_2f8 * local_308 + local_304 * local_2f4 + 1.0;
        local_294 = *(undefined4 *)(iVar11 + 0xd0);
        local_290 = (-(uint)(*(int *)(param_1 + 0x28) != 1) & 0xfffffff9) + 9;
        local_288 = (local_30c - 6.0) * (local_30c - 7.0) * 0.35 * local_320 * _DAT_00a6f248;
        local_2bc = fStack_31c;
        local_2b8 = local_318;
        if (*(int *)(param_1 + 0x28) == 1) {
          uVar5 = *(undefined4 *)(param_1 + 0x118);
          iVar11 = FUN_00474f50(uVar5);
          if (iVar11 == 0) goto LAB_004be2af;
          local_2c4 = uVar5;
        }
        else {
LAB_004be2af:
          local_2c4 = *(undefined4 *)(param_1 + 8);
        }
        uVar5 = *(undefined4 *)(param_1 + 0x140);
        local_248 = 0;
        iVar11 = FUN_00474f50(uVar5);
        if (iVar11 != 0) {
          local_2c4 = uVar5;
        }
        local_326 = 1;
        local_320 = 7.00649e-45;
        FUN_004b7570(&local_320,&local_326);
        if (((*(int *)(param_1 + 0x28) != 0) || (*(int *)(param_1 + 0x114) != -1)) &&
           (*(int *)(param_1 + 0x28) == 1)) {
          local_288 = local_288 * 1.5;
        }
        local_326 = 1;
        FUN_004bb290(&local_2c8,&local_326);
      }
    }
  }
  else {
    local_325 = 0;
    local_30c = *(float *)(param_1 + 0x48) - local_2e4;
    if (0.0 < local_30c) {
      local_320 = *param_3 - *(float *)(param_1 + 0x40);
      fStack_31c = param_3[1] - *(float *)(param_1 + 0x44);
      local_318 = param_3[2] - *(float *)(param_1 + 0x48);
      if (((local_320 == 0.0) && (fStack_31c == 0.0)) && (local_318 == 0.0)) {
        local_320 = *(float *)(param_1 + 0x10);
        fStack_31c = *(float *)(param_1 + 0x14);
        local_318 = *(float *)(param_1 + 0x18);
        local_314 = *(undefined4 *)(param_1 + 0x1c);
      }
      else {
        FUN_0040f340(&local_320);
      }
      local_308 = local_320 * 0.4;
      local_304 = fStack_31c * 0.4;
      local_300 = local_318 * 0.4;
      local_320 = local_308 + *(float *)(param_1 + 0x40);
      fStack_31c = *(float *)(param_1 + 0x44) + local_304;
      local_318 = *(float *)(param_1 + 0x48) + local_300;
      FUN_0042a180(&local_320,&local_324,(int *)&local_2f8);
      local_324 = *(float *)(param_1 + 0x48) - local_324;
      if (((local_2f8 == *(float *)(param_1 + 0x334)) || (local_324 < -0.25)) || (0.75 <= local_324)
         ) {
        local_2d8 = local_240;
        local_2dc = 0x7f7fffee;
        local_2e0 = hkpFixedBufferCdPointCollector::vftable;
        local_2d0 = 6;
        local_2cc = 0.0;
        local_2d4 = local_2d8;
        FUN_0066f600();
        piVar10 = (int *)FUN_0073d1d0();
        (**(code **)(*piVar10 + 0x40))(&local_2e0,0);
        local_2f8 = 0.0;
        local_326 = 0;
        local_324 = local_2cc;
        pfVar12 = afStack_224;
        do {
          if ((int)local_324 <= (int)local_2f8) {
            if (((local_325 == 0) && (local_324 == 5.60519e-45)) &&
               ((local_326 != 0 && (0.0 <= param_3[2] - *(float *)(param_1 + 0x48))))) {
              local_30c = 0.0;
              goto LAB_004bd72d;
            }
            break;
          }
          fVar1 = pfVar12[-1];
          local_326 = local_326 | (!NAN(fVar1) && 0.65 < fVar1 != (fVar1 == 0.65));
          if ((((((int *)pfVar12[3] == (int *)0x0) || (*(int *)(*(int *)pfVar12[3] + 0xc) != 10)) &&
               (fVar1 = *pfVar12, !NAN(fVar1) && 0.0 < fVar1 != (fVar1 == 0.0))) && (*pfVar12 < 0.1)
              ) && ((0.6 < pfVar12[-1] || ((0.4 < pfVar12[-1] && (local_324 == 5.60519e-45)))))) {
            FUN_004265e0(&local_308,pfVar12 + -7);
            local_308 = local_308 - *param_3;
            local_304 = local_304 - param_3[1];
            local_300 = local_300 - param_3[2];
            local_320 = local_304 * local_304 + local_308 * local_308;
            if (local_320 < 0.035) {
              local_325 = 1;
              local_30c = 0.0;
            }
            else if ((0.71 < pfVar12[-1]) && (local_320 < 0.15)) {
              local_325 = 1;
              local_30c = 0.0;
            }
          }
          local_2f8 = (float)((int)local_2f8 + 1);
          pfVar12 = pfVar12 + 0xc;
        } while (local_325 == 0);
      }
      else {
LAB_004bd72d:
        local_325 = 1;
      }
    }
    if ((*(uint *)(local_2e8 + 8) & 0x80000) != 0) {
      if (*(int *)(param_1 + 0x28) == 0) {
        local_2f4 = *(float *)(param_1 + 0x2c0);
        local_2f8 = *(float *)(param_1 + 700);
        fVar13 = (float10)FUN_00433480();
        local_320 = (float)fVar13;
        if (local_30c <= 0.0) {
          local_324 = 0.6;
        }
        else {
          local_324 = 2.0;
        }
        local_324 = *(float *)(local_2e8 + 0xcc) * 1.6 + local_324;
        if (local_324 < local_320) {
          local_320 = local_2f8 * local_324;
          fStack_31c = local_324 * local_2f4;
          *(float *)(param_1 + 700) = local_320;
          *(float *)(param_1 + 0x6198) =
               *(float *)(param_1 + 0x6198) + (*(float *)(param_1 + 0x2c0) - fStack_31c);
          *(float *)(param_1 + 0x2c0) = fStack_31c;
        }
      }
      else if ((*(float *)(local_2e8 + 0xcc) < 0.8) &&
              ((local_30c < 0.0 || ((*(uint *)(*(int *)(param_1 + 0x334) + 8) & 0x80000) == 0)))) {
        local_320 = *param_3 - *(float *)(param_1 + 0x40);
        fStack_31c = param_3[1] - *(float *)(param_1 + 0x44);
        local_318 = param_3[2] - *(float *)(param_1 + 0x48);
        if ((local_320 == 0.0) && ((fStack_31c == 0.0 && (local_318 == 0.0)))) {
          local_320 = *(float *)(param_1 + 0x10);
          fStack_31c = *(float *)(param_1 + 0x14);
          local_318 = *(float *)(param_1 + 0x18);
          local_314 = *(undefined4 *)(param_1 + 0x1c);
        }
        else {
          FUN_0040f340(&local_320);
        }
        local_308 = local_320 * 0.8;
        local_304 = fStack_31c * 0.8;
        local_300 = local_318 * 0.8;
        local_2f8 = local_308 + *(float *)(param_1 + 0x40);
        local_2f4 = *(float *)(param_1 + 0x44) + local_304;
        local_2f0 = *(float *)(param_1 + 0x48) + local_300;
        FUN_0042a180(&local_2f8,&local_320,(int *)&local_324);
        local_320 = local_2e4 - local_320;
        if ((local_320 < -0.2) || (0.25 <= local_320)) {
          local_30c = 0.0;
          local_2e4 = *(float *)(param_1 + 0x48);
          *param_3 = *(float *)(param_1 + 0x40);
          param_3[1] = *(float *)(param_1 + 0x44);
          param_3[2] = *(float *)(param_1 + 0x48);
          param_3[3] = *(float *)(param_1 + 0x4c);
          local_2e8 = *(int *)(param_1 + 0x334);
        }
      }
    }
    if (local_30c <= param_2 * *(float *)(param_1 + 0x2c0) + 0.5) {
      if (-1.5 <= local_30c) {
        if ((local_325 == 0) && ((param_3[2] = local_2e4, local_30c < -0.06 || (0.06 < local_30c))))
        {
          *(float *)(param_1 + 0x2b4) = local_30c + *(float *)(param_1 + 0x2b4);
        }
      }
      else {
        *param_3 = *(float *)(param_1 + 0x40);
        param_3[1] = *(float *)(param_1 + 0x44);
        param_3[2] = *(float *)(param_1 + 0x48);
        param_3[3] = *(float *)(param_1 + 0x4c);
        local_2e8 = *(int *)(param_1 + 0x334);
      }
    }
    else if (local_325 == 0) {
      if ((*(int *)(param_1 + 0x270) != 1) ||
         (((local_30c <= 2.5 && (*(float *)(DAT_008b829c + 0xc5e4) - 1.5 <= local_2e4)) ||
          (5.0 <= *(float *)(param_1 + 0x2c0))))) {
        if (((DAT_00dd8048 != 1) ||
            (uVar4 = *(uint *)(DAT_008b829c + 0x94), *(uint *)(param_1 + 8) == uVar4)) ||
           ((iVar11 = FUN_00474f50(uVar4), iVar11 != 0 &&
            (*(int *)(param_1 + 8) ==
             *(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar4 >> 4) * 4) + 0x114 +
                     (uVar4 & 0xf) * 0x6200))))) {
          *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) & 0xfffffffe;
          if ((1.5 < local_30c) && (*(int *)(param_1 + 0x28) == 0)) {
            local_320 = 5.60519e-45;
            local_324 = 0.0;
            FUN_004abb90(&local_324,&local_320);
          }
          if ((DAT_00dd8048 == 2) || (DAT_00dd8048 == 3)) {
            FUN_0047d160();
            if ((local_30c <= 1.5) || (local_324 = 1.4013e-45, *(int *)(param_1 + 0x28) != 0)) {
              local_324 = 0.0;
            }
            FUN_00480d00(local_240,param_1 + 8,&local_324);
            FUN_0048b740(local_240,param_1 + 0x38);
          }
        }
      }
      else {
        *param_3 = *(float *)(param_1 + 0x40);
        param_3[1] = *(float *)(param_1 + 0x44);
        param_3[2] = *(float *)(param_1 + 0x48);
        param_3[3] = *(float *)(param_1 + 0x4c);
        local_2e8 = *(int *)(param_1 + 0x334);
      }
    }
  }
  fVar1 = *param_3 - *(float *)(param_1 + 0x40);
  fVar6 = param_3[1] - *(float *)(param_1 + 0x44);
  fVar7 = param_3[2] - *(float *)(param_1 + 0x48);
  local_308 = fVar1;
  local_304 = fVar6;
  local_300 = fVar7;
  if (1e-05 < param_2) {
    local_324 = param_2 * 5.0;
    if ((0.0 <= (float)((float10)CONCAT44(((&DAT_008b84cc)[*(int *)(param_1 + 0x130) * 2] -
                                          *(int *)(param_1 + 0x13c)) -
                                          (uint)((uint)(&DAT_008b84c8)
                                                       [*(int *)(param_1 + 0x130) * 2] <
                                                *(uint *)(param_1 + 0x138)),
                                          (&DAT_008b84c8)[*(int *)(param_1 + 0x130) * 2] -
                                          *(uint *)(param_1 + 0x138)) / (float10)100000.0)) ||
       ((*(byte *)(param_1 + 0x128) & 1) != 0)) {
      fVar2 = 1.0 / param_2;
      *(float *)(param_1 + 0x5f68) = fVar2 * fVar1;
      *(float *)(param_1 + 0x5f6c) = fVar6 * fVar2;
      *(float *)(param_1 + 0x5f70) = fVar7 * fVar2;
      *(undefined4 *)(param_1 + 0x5f74) = local_314;
    }
    else {
      fVar2 = param_10[1];
      local_2ec = local_314;
      fVar3 = param_10[2];
      fVar8 = 1.0 / param_2;
      *(float *)(param_1 + 0x5f68) = fVar8 * (*param_10 * param_2 - fVar1);
      *(float *)(param_1 + 0x5f6c) = (fVar2 * param_2 - fVar6) * fVar8;
      *(float *)(param_1 + 0x5f70) = fVar8 * (fVar3 * param_2 - fVar7);
      *(float *)(param_1 + 0x5f74) = local_2fc;
    }
    fVar2 = 1.0 - local_324;
    local_2f8 = *(float *)(param_1 + 0x5f68) * local_324;
    local_2f4 = *(float *)(param_1 + 0x5f6c) * local_324;
    local_2f0 = *(float *)(param_1 + 0x5f70) * local_324;
    fStack_31c = *(float *)(param_1 + 0x5f7c) * fVar2;
    local_318 = fVar2 * *(float *)(param_1 + 0x5f80);
    local_308 = fVar2 * *(float *)(param_1 + 0x5f78) + local_2f8;
    *(float *)(param_1 + 0x5f78) = local_308;
    local_304 = fStack_31c + local_2f4;
    *(float *)(param_1 + 0x5f7c) = local_304;
    local_300 = local_318 + local_2f0;
    *(float *)(param_1 + 0x5f80) = local_300;
    *(float *)(param_1 + 0x5f84) = local_2fc;
    if (((fVar1 == 0.0) && (fVar6 == 0.0)) && (fVar7 == 0.0)) {
      bVar9 = false;
    }
    else {
      bVar9 = true;
    }
    local_326 = !bVar9;
    if ((*param_4 == 0.0) && (param_4[1] == 0.0)) {
      if (!(bool)local_326) goto LAB_004be60f;
      local_30c = 0.0;
    }
    else if ((bool)local_326) {
      local_30c = 0.0;
    }
    else {
      local_320 = fVar7 * fVar7 + fVar1 * fVar1 + fVar6 * fVar6;
      fVar13 = (float10)FUN_00623ff0();
      local_30c = (float)fVar13 / param_2;
    }
    if (local_30c < *(float *)(param_1 + 0x2c0)) {
      fVar1 = (*(float *)(param_1 + 0x2c0) - local_30c) + *(float *)(param_1 + 0x6198);
      *(float *)(param_1 + 0x6198) = fVar1;
      if (((*(int *)(param_1 + 0x28) == 1) && (3.0 < *(float *)(param_1 + 0x2c0))) &&
         ((local_30c < 4.1 &&
          ((((5.2 < fVar1 && (param_8 != '\0')) && (local_30c = 0.0, param_9 == '\0')) &&
           (DAT_00dd8048 != 1)))))) {
        local_320 = 7.83326e-43;
        local_324 = 0.0;
        FUN_004abb90(&local_324,&local_320);
        local_325 = 1;
        local_320 = 5.60519e-45;
        FUN_004b7570(&local_320,&local_325);
      }
      fVar1 = local_30c;
      if (*(int *)(param_1 + 0x28) == 0) {
        fVar1 = *(float *)(param_1 + 0x2c0) -
                (*(float *)(param_1 + 0x2c0) - local_30c) * 9.9 * param_2;
      }
      *(float *)(param_1 + 0x2c0) = fVar1;
    }
    if (local_326 != 0) {
      *(undefined4 *)(param_1 + 700) = 0;
      *(undefined4 *)(param_1 + 0x2c0) = 0;
    }
  }
LAB_004be60f:
  local_320 = ABS(param_6);
  if ((0.0 < local_320) && (param_5 == 0.0)) {
    local_320 = *(float *)(param_1 + 0x20) - param_6;
    FUN_004a17a0(&local_320);
  }
  if ((-9000.0 < param_3[2]) && (param_3[2] < 9000.0)) {
    *(float *)(param_1 + 0x40) = *param_3;
    *(float *)(param_1 + 0x44) = param_3[1];
    *(float *)(param_1 + 0x48) = param_3[2];
    *(float *)(param_1 + 0x4c) = param_3[3];
    FUN_004a4a30();
    *(int *)(param_1 + 0x334) = local_2e8;
  }
  return;
}

