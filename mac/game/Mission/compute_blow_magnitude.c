// Mission::compute_blow_magnitude(Item const&, Missile*, float&, int&, int const&, int const&, Attack_rec&, float const&, bool const&) const  macOS 0x100a3c222

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_100a3c222(long param_1,uint *param_2,long param_3,float *param_4,uint *param_5,
                  uint *param_6,uint *param_7,int *param_8,char *param_9)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float *pfVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  undefined7 uVar17;
  undefined8 uVar13;
  undefined1 *puVar14;
  long lVar15;
  ulong uVar16;
  long lVar18;
  long lVar19;
  byte bVar20;
  uint uVar21;
  bool bVar22;
  uint *puVar23;
  bool bVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  undefined4 local_36c;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined1 local_358 [16];
  float local_348;
  undefined8 local_338;
  undefined8 uStack_330;
  float local_324;
  uint *local_320;
  undefined8 local_318;
  undefined8 uStack_310;
  float local_304;
  long local_300;
  undefined1 local_2f8 [16];
  float *local_2e0;
  uint *local_2d8;
  undefined4 local_2d0 [2];
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined4 local_238 [6];
  undefined1 local_220 [488];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  *param_4 = 0.0;
  uVar7 = *param_7;
  if ((int)uVar7 < 0) {
    fVar32 = 0.0;
    fVar33 = 0.0;
    auVar31 = ZEXT816(0);
  }
  else {
    lVar12 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar7 >> 4) * 8);
    lVar18 = (ulong)(uVar7 & 0xf) * 0x94a0;
    uVar7 = *(uint *)(lVar12 + 0x120 + lVar18);
    if ((int)uVar7 < 0) {
      fVar25 = *(float *)(lVar12 + 0x2f4 + lVar18);
      fVar27 = *(float *)(lVar12 + 0x2f8 + lVar18);
      uVar13 = *(undefined8 *)(lVar12 + 0x88 + lVar18);
      uVar3 = *(undefined8 *)(lVar12 + 0x98 + lVar18);
      uVar4 = *(undefined8 *)(lVar12 + 0xa8 + lVar18);
      fVar32 = (float)uVar4 * 0.0 + fVar27 * (float)uVar3 + fVar25 * (float)uVar13;
      fVar33 = (float)((ulong)uVar4 >> 0x20) * 0.0 +
               fVar27 * (float)((ulong)uVar3 >> 0x20) + fVar25 * (float)((ulong)uVar13 >> 0x20);
      auVar31 = ZEXT416((uint)(*(float *)(lVar12 + 0xb0 + lVar18) * 0.0 +
                              fVar27 * *(float *)(lVar12 + 0xa0 + lVar18) +
                              fVar25 * *(float *)(lVar12 + 0x90 + lVar18)));
    }
    else {
      lVar12 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar7 >> 4) * 8);
      lVar18 = (ulong)(uVar7 & 0xf) * 0x94a0;
      fVar25 = *(float *)(lVar12 + 0x2f8 + lVar18);
      uVar13 = *(undefined8 *)(lVar12 + 0x98 + lVar18);
      fVar32 = fVar25 * (float)uVar13;
      fVar33 = fVar25 * (float)((ulong)uVar13 >> 0x20);
      auVar31 = ZEXT416((uint)(fVar25 * *(float *)(lVar12 + 0xa0 + lVar18)));
    }
  }
  fVar25 = 0.0;
  fVar27 = 0.0;
  uVar7 = *param_6;
  local_320 = param_2;
  local_2d8 = param_6;
  if ((int)uVar7 < 0) {
    local_318 = 0;
    uStack_310 = 0;
    cVar6 = '\0';
    local_358 = ZEXT816(0);
  }
  else {
    lVar12 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar7 >> 4) * 8);
    lVar18 = (ulong)(uVar7 & 0xf) * 0x94a0;
    uVar7 = *(uint *)(lVar12 + 0x120 + lVar18);
    local_338 = CONCAT44(fVar33,fVar32);
    uStack_330 = 0;
    if ((int)uVar7 < 0) {
      fVar32 = *(float *)(lVar12 + 0x2f4 + lVar18);
      fVar33 = *(float *)(lVar12 + 0x2f8 + lVar18);
      uVar13 = *(undefined8 *)(lVar12 + 0x88 + lVar18);
      uVar3 = *(undefined8 *)(lVar12 + 0x98 + lVar18);
      uVar4 = *(undefined8 *)(lVar12 + 0xa8 + lVar18);
      local_318 = CONCAT44((float)((ulong)uVar4 >> 0x20) * 0.0 +
                           fVar33 * (float)((ulong)uVar3 >> 0x20) +
                           fVar32 * (float)((ulong)uVar13 >> 0x20),
                           (float)uVar4 * 0.0 + fVar33 * (float)uVar3 + fVar32 * (float)uVar13);
      fVar32 = *(float *)(lVar12 + 0xb0 + lVar18) * 0.0 +
               fVar33 * *(float *)(lVar12 + 0xa0 + lVar18) +
               fVar32 * *(float *)(lVar12 + 0x90 + lVar18);
    }
    else {
      lVar15 = *(long *)(*(long *)(param_1 + 0x28) + (ulong)(uVar7 >> 4) * 8);
      lVar19 = (ulong)(uVar7 & 0xf) * 0x94a0;
      fVar32 = *(float *)(lVar15 + 0x2f8 + lVar19);
      uVar13 = *(undefined8 *)(lVar15 + 0x98 + lVar19);
      local_318 = CONCAT44(fVar32 * (float)((ulong)uVar13 >> 0x20),fVar32 * (float)uVar13);
      fVar32 = fVar32 * *(float *)(lVar15 + 0xa0 + lVar19);
    }
    local_358 = ZEXT416((uint)fVar32);
    uStack_310 = 0;
    local_2f8 = auVar31;
    cVar6 = FUN_100a7c200(lVar12 + lVar18);
    auVar31 = local_2f8;
    fVar32 = (float)local_338;
    fVar33 = local_338._4_4_;
    fVar25 = (float)uStack_330;
    fVar27 = uStack_330._4_4_;
  }
  puVar23 = local_2d8;
  local_300 = param_1;
  local_2e0 = param_4;
  if (param_3 == 0) {
    iVar11 = *param_8;
    bVar24 = iVar11 == 0;
    *param_5 = (uint)bVar24;
    if ((long)(int)*local_320 < 0) {
      uVar7 = *local_2d8;
      if ((int)uVar7 < 0) {
        fVar29 = 10.0;
      }
      else {
        fVar29 = ((float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x290 +
                                 (long)*(int *)(*(long *)(*(long *)(param_1 + 0x28) +
                                                         (ulong)(uVar7 >> 4) * 8) + 0x2d0 +
                                               (ulong)(uVar7 & 0xf) * 0x94a0) * 0x1070) * 0.3 + 2.0)
                 * (float)param_8[4];
      }
      local_348 = 0.0;
LAB_100a3c7d0:
      *param_4 = fVar29;
      fVar26 = (float)local_318;
      fVar30 = local_318._4_4_;
      fVar28 = (float)uStack_310;
      fVar34 = uStack_310._4_4_;
    }
    else {
      lVar12 = (long)(int)*local_320 * 0xd28;
      bVar22 = false;
      local_348 = 0.0;
      if ((*(byte *)(DAT_1028261e8 + 0xcbe + lVar12) & 0x20) == 0) {
LAB_100a3c63c:
        if (iVar11 == 0) goto LAB_100a3c643;
      }
      else {
        uVar17 = (undefined7)((ulong)lVar12 >> 8);
        local_348 = (float)CONCAT71(uVar17,1);
        if (iVar11 != 3) goto LAB_100a3c63c;
        *param_5 = 1;
        bVar24 = true;
        local_348 = (float)CONCAT71(uVar17,1);
LAB_100a3c643:
        bVar22 = bVar24;
      }
      local_2f8 = auVar31;
      local_338._0_4_ = fVar32;
      local_338._4_4_ = fVar33;
      uStack_330._0_4_ = fVar25;
      uStack_330._4_4_ = fVar27;
      iVar9 = FUN_1008db6c4(local_320,bVar22);
      fVar29 = (float)iVar9;
      *param_4 = fVar29;
      auVar31 = local_2f8;
      fVar32 = (float)local_338;
      fVar33 = local_338._4_4_;
      fVar25 = (float)uStack_330;
      fVar27 = uStack_330._4_4_;
      if (cVar6 == '\0') {
        fVar26 = (float)param_8[4];
        *param_4 = fVar29 * fVar26;
        fVar30 = (float)param_8[5];
        if (0.5 <= fVar30) {
          if (0.6 <= fVar30) {
            if (fVar30 < 1.1) {
              fVar30 = (1.1 - fVar30) * 0.6 + 1.2;
              goto LAB_100a3c74d;
            }
            fVar30 = 1.2;
          }
          else {
            fVar30 = 1.5;
          }
LAB_100a3c7b8:
          fVar28 = 2.0;
          if (fVar30 <= 2.0) {
            fVar28 = fVar30;
          }
        }
        else {
          fVar30 = fVar30 + 1.0;
LAB_100a3c74d:
          fVar28 = 1.0;
          if (1.0 <= fVar30) goto LAB_100a3c7b8;
        }
        fVar29 = fVar29 * fVar26 * (fVar28 * 0.5 + 0.5);
        goto LAB_100a3c7d0;
      }
      fVar26 = (float)local_318;
      fVar30 = local_318._4_4_;
      fVar28 = (float)uStack_310;
      fVar34 = uStack_310._4_4_;
    }
    fVar32 = fVar32 - fVar26;
    fVar33 = fVar33 - fVar30;
    local_2f8._4_12_ = auVar31._4_12_;
    fVar30 = auVar31._0_4_ - (float)local_358._0_4_;
    fVar26 = SQRT(fVar30 * fVar30 + fVar33 * fVar33 + fVar32 * fVar32);
    local_358._0_4_ = fVar26;
    if (fVar26 <= 1e-10) {
      local_2f8 = ZEXT816(0);
      fVar32 = 0.0;
      fVar33 = 1.0;
      fVar25 = 0.0;
      fVar27 = 0.0;
    }
    else {
      fVar26 = 1.0 / fVar26;
      fVar32 = fVar32 * fVar26;
      fVar33 = fVar33 * fVar26;
      fVar25 = (fVar25 - fVar28) * 0.0;
      fVar27 = (fVar27 - fVar34) * 0.0;
      local_2f8._0_4_ = fVar30 * fVar26;
    }
    uVar7 = *local_2d8;
    local_338 = CONCAT44(fVar33,fVar32);
    uStack_330 = CONCAT44(fVar27,fVar25);
    if ((int)uVar7 < 0) {
LAB_100a3c9c5:
      pfVar5 = local_2e0;
      lVar12 = local_300;
      if ((iVar11 == 3) && (local_348._0_1_ == '\0')) {
        fVar29 = fVar29 * 1.1;
        *local_2e0 = fVar29;
      }
      fVar32 = (float)*(undefined8 *)(param_8 + 0x1c);
      fVar33 = (float)((ulong)*(undefined8 *)(param_8 + 0x1c) >> 0x20);
      fVar27 = (float)*(undefined8 *)(param_8 + 0x1e);
      fVar25 = SQRT(fVar27 * fVar27 + fVar33 * fVar33 + fVar32 * fVar32);
      if (fVar25 <= 1e-10) {
        fVar25 = 0.0;
        fVar32 = 0.0;
        fVar33 = 1.0;
      }
      else {
        fVar25 = 1.0 / fVar25;
        fVar32 = fVar32 * fVar25;
        fVar33 = fVar33 * fVar25;
        fVar25 = fVar25 * fVar27;
      }
      if (bVar24 == false) {
        if (iVar11 == 1) {
          fVar27 = fVar25 * 0.0 - fVar32;
          fVar26 = fVar32 * 0.0;
          fVar32 = -(fVar33 - fVar25 * 0.0);
          fVar27 = -fVar27;
          fVar25 = -(fVar26 - fVar33 * 0.0);
        }
        else if (iVar11 == 2) {
          fVar26 = fVar25 * 0.0;
          fVar27 = fVar26 - fVar32;
          fVar25 = fVar32 * 0.0 - fVar33 * 0.0;
          fVar32 = fVar33 - fVar26;
        }
        else {
          fVar30 = fVar25 * 0.0 - fVar32;
          fVar34 = 0.0;
          fVar28 = fVar32 * 0.0 - fVar33 * 0.0;
          fVar26 = fVar33 - fVar25 * 0.0;
          fVar27 = SQRT(fVar26 * fVar26 + fVar30 * fVar30 + fVar28 * fVar28);
          if (fVar27 <= 1e-10) {
            fVar26 = 0.0;
            fVar30 = 1.0;
          }
          else {
            fVar27 = 1.0 / fVar27;
            fVar26 = fVar26 * fVar27;
            fVar30 = fVar30 * fVar27;
            fVar34 = fVar27 * fVar28;
          }
          fVar28 = fVar30 * fVar32;
          fVar27 = fVar32 * fVar34;
          fVar32 = fVar34 * fVar33 - fVar30 * fVar25;
          fVar27 = fVar25 * fVar26 - fVar27;
          fVar25 = fVar28 - fVar26 * fVar33;
        }
      }
      else {
        fVar27 = fVar33;
      }
      local_324 = SQRT(fVar25 * fVar25 + fVar27 * fVar27 + fVar32 * fVar32);
      local_318 = CONCAT44(local_318._4_4_,fVar29);
      if (local_324 <= 1e-10) {
        local_324 = 0.0;
        local_368 = 0x3f80000000000000;
        uStack_360 = 0;
      }
      else {
        local_324 = 1.0 / local_324;
        local_368 = CONCAT44(fVar27 * local_324,fVar32 * local_324);
        uStack_360 = CONCAT44(fVar27,fVar27);
        local_324 = local_324 * fVar25;
      }
      uVar21 = *param_7;
      local_348 = FUN_100a3c05c(local_300,uVar7,(ulong)uVar21,local_348._0_1_);
      if ((((int)uVar7 < 0) ||
          (*(int *)(*(long *)(*(long *)(lVar12 + 0x28) + (ulong)(uVar7 >> 4) * 8) + 0x120 +
                   (ulong)(uVar7 & 0xf) * 0x94a0) < 0)) &&
         (((int)uVar21 < 0 ||
          (*(int *)(*(long *)(*(long *)(lVar12 + 0x28) + (ulong)(uVar21 >> 4) * 8) + 0x120 +
                   (ulong)(uVar21 & 0xf) * 0x94a0) < 0)))) {
        local_304 = 19.5;
      }
      else {
        local_304 = 15.5;
      }
      iVar11 = FUN_1008db726(local_320);
      fVar32 = (float)iVar11 * 0.01 * local_304;
      if (*param_8 == 0) {
        fVar32 = fVar32 * 0.93;
      }
      if (1e-06 <= local_348) {
        fVar33 = 1.2;
        if (local_348 <= 1.2) {
          fVar33 = local_348;
        }
        fVar32 = ((float)(~-(uint)(local_348 < 0.0) & (uint)fVar33) * fVar32 -
                 (float)local_358._0_4_ *
                 (local_2f8._0_4_ * local_324 +
                 local_338._4_4_ * local_368._4_4_ + (float)local_338 * (float)local_368)) / fVar32;
        fVar33 = 0.0;
        if ((0.0 <= fVar32) && (fVar33 = fVar32, 3.0 < fVar32)) {
          fVar33 = 3.0;
        }
        fVar32 = (float)_powf(fVar33,DAT_1014b36a4);
        *pfVar5 = (float)local_318 * fVar32;
        local_2f8._0_4_ = (fVar32 + -1.0) * 100.0;
        fVar32 = (float)_floorf();
        iVar11 = (uint)(0.5 < (float)local_2f8._0_4_ - fVar32) + (int)fVar32;
        if ((((iVar11 != 0) && (*param_9 != '\0')) && (DAT_1014651a0 != 0)) &&
           ((uVar7 == DAT_1018450c8[0x34] && (DAT_101464ca8 == 0)))) {
          if (iVar11 < 1) {
            FUN_100ab16ee(local_2d0,"ui_speed_bonus");
            lVar18 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
            lVar12 = lVar18 + 8;
            if (*(long *)(lVar18 + 8) != 0) {
              lVar12 = *(long *)(lVar18 + 8);
            }
            FUN_1008ee48e(local_238,0x200,lVar12,iVar11);
          }
          else {
            FUN_100ab16ee(local_2d0,"ui_speed_bonus_plus");
            lVar18 = FUN_100919c3a(&DAT_1014652a0,local_2d0);
            lVar12 = lVar18 + 8;
            if (*(long *)(lVar18 + 8) != 0) {
              lVar12 = *(long *)(lVar18 + 8);
            }
            FUN_1008ee48e(local_238,0x200,lVar12,iVar11);
          }
          if (local_2c8 != local_2b8) {
            _free(local_2c8);
          }
          FUN_100ab16ee(local_2d0,local_238);
          local_36c = 0xffffffff;
          FUN_100a1fcde(local_2d0,&local_36c,0);
          puVar14 = local_2b8;
          goto LAB_100a3d05b;
        }
      }
      else {
        *pfVar5 = 0.0;
      }
    }
    else {
      lVar12 = *(long *)(*(long *)(local_300 + 0x28) + (ulong)(uVar7 >> 4) * 8);
      lVar18 = (ulong)(uVar7 & 0xf) * 0x94a0;
      local_318 = CONCAT44(local_318._4_4_,fVar29);
      cVar6 = FUN_100a7c200(lVar12 + lVar18);
      fVar29 = (float)local_318;
      if (cVar6 == '\0') goto LAB_100a3c9c5;
      local_318 = CONCAT44(local_318._4_4_,(float)local_318 + 5.0);
      fVar32 = (float)_powf(local_358._0_4_,0x3fe66666);
      *local_2e0 = fVar32 * (float)local_318;
      puVar1 = (undefined8 *)(lVar12 + 0x88 + lVar18);
      lVar15 = *(long *)(puVar1[0x136] + 0x338);
      if (*(char *)(lVar15 + 0x8c) == '\0') {
        FUN_1008e1a3c(lVar15);
      }
      lVar15 = *(long *)(lVar15 + 8);
      fVar32 = *(float *)(lVar15 + 0x2bf0);
      fVar33 = *(float *)(lVar15 + 0x2bf4);
      fVar25 = *(float *)(lVar15 + 0x2bf8);
      uVar13 = *puVar1;
      uVar3 = *(undefined8 *)(lVar12 + 0x98 + lVar18);
      uVar4 = *(undefined8 *)(lVar12 + 0xa8 + lVar18);
      fVar27 = fVar25 * (float)uVar4 + fVar33 * (float)uVar3 + fVar32 * (float)uVar13;
      fVar29 = fVar25 * (float)((ulong)uVar4 >> 0x20) +
               fVar33 * (float)((ulong)uVar3 >> 0x20) + fVar32 * (float)((ulong)uVar13 >> 0x20);
      fVar32 = fVar25 * *(float *)(lVar12 + 0xb0 + lVar18) +
               fVar33 * *(float *)(lVar12 + 0xa0 + lVar18) +
               fVar32 * *(float *)(lVar12 + 0x90 + lVar18);
      fVar33 = SQRT(fVar32 * fVar32 + fVar29 * fVar29 + fVar27 * fVar27);
      if (fVar33 <= 1e-10) {
        fVar32 = 0.0;
        fVar27 = 0.0;
        fVar29 = 1.0;
      }
      else {
        fVar33 = 1.0 / fVar33;
        fVar27 = fVar27 * fVar33;
        fVar29 = fVar29 * fVar33;
        fVar32 = fVar32 * fVar33;
      }
      *local_2e0 = (0.2 - ((float)local_2f8._0_4_ * fVar32 +
                          fVar29 * local_338._4_4_ + (float)local_338 * fVar27)) * 0.2 *
                   _DAT_1014b36b4 * *local_2e0;
      if (((DAT_1014651a0 != 0) && (*param_9 != '\0')) &&
         ((DAT_101464ca8 == 0 && (-1 < *(int *)(lVar12 + 0x120 + lVar18))))) {
        if (*local_2d8 == DAT_1018450c8[0x34]) {
          FUN_100ab16ee(local_238,"ui_delivered_couched_lance_damage");
          uVar13 = FUN_100919c3a(&DAT_1014652a0,local_238);
          local_2d0[0] = 0xffd03030;
          FUN_100a1fcde(uVar13,local_2d0,0);
        }
        else {
          if (*param_7 != DAT_1018450c8[0x34]) goto LAB_100a3d069;
          FUN_100ab16ee(local_238,"ui_received_couched_lance_damage");
          uVar13 = FUN_100919c3a(&DAT_1014652a0,local_238);
          local_2d0[0] = 0xffd03030;
          FUN_100a1fcde(uVar13,local_2d0,0);
        }
        puVar14 = local_220;
LAB_100a3d05b:
        if (*(undefined1 **)(puVar14 + -0x10) != puVar14) {
          _free(*(undefined1 **)(puVar14 + -0x10));
        }
      }
    }
LAB_100a3d069:
    uVar7 = *local_2d8;
    puVar23 = DAT_1018450c8;
    param_4 = local_2e0;
    if ((-1 < (int)uVar7) && ((int)uVar7 < (int)DAT_1018450c8[3])) {
      lVar12 = *(long *)(*(long *)(DAT_1018450c8 + 10) + (ulong)(uVar7 >> 4) * 8);
      lVar18 = (ulong)(uVar7 & 0xf) * 0x94a0;
      if (*(int *)(lVar12 + 8 + lVar18) != 0) {
        fVar32 = *(float *)(lVar12 + 0x91c8 + lVar18) * *local_2e0;
        goto LAB_100a3d0b7;
      }
    }
  }
  else {
    *param_5 = 1;
    lVar12 = (long)*(int *)(param_3 + 0x18) * 0x10;
    lVar18 = (long)*(int *)(param_3 + 0x14) * 0x10;
    uVar13 = *(undefined8 *)(param_3 + 0xe0 + lVar12);
    uVar3 = *(undefined8 *)(param_3 + 0xe0 + lVar18);
    fVar27 = ((float)uVar13 - (float)uVar3) * 50.0;
    fVar29 = ((float)((ulong)uVar13 >> 0x20) - (float)((ulong)uVar3 >> 0x20)) * 50.0;
    fVar25 = (*(float *)(param_3 + 0xe8 + lVar12) - *(float *)(param_3 + 0xe8 + lVar18)) * 50.0;
    if ((int)*param_7 < 0) {
      fVar32 = fVar29 * fVar29 + fVar27 * fVar27;
      fVar25 = fVar25 * fVar25;
    }
    else {
      fVar25 = auVar31._0_4_ - fVar25;
      fVar32 = (fVar33 - fVar29) * (fVar33 - fVar29) + (fVar32 - fVar27) * (fVar32 - fVar27);
      fVar25 = fVar25 * fVar25;
    }
    fVar32 = (float)_powf(SQRT(fVar25 + fVar32) / *(float *)(param_3 + 0x2030));
    fVar32 = fVar32 * *(float *)(param_3 + 0x2034) * (float)param_8[4];
    *param_4 = fVar32;
    uVar7 = *puVar23;
    puVar23 = DAT_1018450c8;
    if ((-1 < (int)uVar7) && ((int)uVar7 < (int)DAT_1018450c8[3])) {
      lVar12 = *(long *)(*(long *)(DAT_1018450c8 + 10) + (ulong)(uVar7 >> 4) * 8);
      lVar18 = (ulong)(uVar7 & 0xf) * 0x94a0;
      if (*(int *)(lVar12 + 8 + lVar18) != 0) {
        fVar32 = fVar32 * *(float *)(lVar12 + 0x91cc + lVar18);
LAB_100a3d0b7:
        puVar23 = DAT_1018450c8;
        *param_4 = fVar32;
      }
    }
  }
  uVar21 = *local_320;
  if (-1 < (int)(uVar21 | uVar7)) {
    lVar12 = *(long *)(*(long *)(local_300 + 0x28) + (ulong)(uVar7 >> 4) * 8);
    lVar15 = (ulong)(uVar7 & 0xf) * 0x94a0;
    local_338 = lVar12 + lVar15;
    local_318 = DAT_1018450c0;
    lVar18 = *(long *)(DAT_1018450c0 + 0x141a8);
    local_2f8._0_8_ = lVar15;
    local_300 = (long)*(int *)(lVar12 + 0x2d0 + lVar15);
    local_2d8 = puVar23;
    uVar8 = FUN_100a6fa64(local_338,1);
    param_4 = local_2e0;
    uVar13 = *(undefined8 *)(DAT_1028261e8 + 0xcb0 + (long)(int)uVar21 * 0xd28);
    uVar7 = (uint)uVar13;
    cVar6 = (char)uVar13;
    bVar20 = cVar6 - 2;
    if ((bVar20 < 0x10) && ((0xc1c5U >> (bVar20 & 0x1f) & 1) != 0)) {
      uVar16 = *(ulong *)(&DAT_100b4f8c0 + (long)(char)bVar20 * 8);
    }
    else {
      uVar16 = (ulong)(uVar8 >> 0x1f);
    }
    if ((uVar7 & 0xff) == 9) {
      if (local_2d8[0x3633] == 1) {
        fVar32 = *local_2e0 * 0.75;
        goto LAB_100a3d428;
      }
      lVar18 = DAT_1028261e8;
    }
    else {
      piVar2 = (int *)(lVar12 + 0x2d0 + local_2f8._0_8_);
      fVar32 = ((float)(int)*(float *)(lVar18 + local_300 * 0x1070 + 0x2b8 + uVar16 * 4) * 0.01 *
                0.15 + 0.85) * *local_2e0;
      *local_2e0 = fVar32;
      if (cVar6 == '\n') {
        local_238[0] = 0x22;
        iVar11 = FUN_1009098b0(local_318,piVar2,local_238,1);
        fVar32 = ((float)iVar11 * 0.1 + 1.0) * *param_4;
        *param_4 = fVar32;
        if (*(int *)(lVar12 + 0x120 + local_2f8._0_8_) != -1) {
          local_238[0] = 0x17;
          iVar11 = FUN_1009098b0(DAT_1018450c0,piVar2,local_238,1);
          fVar32 = (float)iVar11 * 0.019 + 0.8;
LAB_100a3d3d0:
          fVar32 = fVar32 * *param_4;
LAB_100a3d3d5:
          *param_4 = fVar32;
        }
      }
      else if (cVar6 == '\b') {
        iVar9 = FUN_100909850(local_320);
        local_238[0] = 0x21;
        iVar10 = FUN_1009098b0(DAT_1018450c0,piVar2,local_238,1);
        iVar11 = iVar9 + 4;
        if (iVar10 < iVar9 + 4) {
          iVar11 = iVar10;
        }
        fVar32 = ((float)iVar11 * 0.14 + 1.0) * *param_4;
        *param_4 = fVar32;
        if (*(int *)(lVar12 + 0x120 + local_2f8._0_8_) != -1) {
          local_238[0] = 0x17;
          iVar11 = FUN_1009098b0(DAT_1018450c0,piVar2,local_238,1);
          fVar32 = ((float)iVar11 * 0.019 + 0.8) * *param_4;
          *param_4 = fVar32;
        }
        if (DAT_1018450c8[0x3633] == 1) {
          fVar32 = fVar32 * 0.9;
          goto LAB_100a3d3d5;
        }
      }
      else if ((uVar7 & 0xff) - 2 < 3) {
        local_238[0] = 0x23;
        iVar11 = FUN_1009098b0(local_318,piVar2,local_238,1);
        fVar32 = (float)iVar11 * 0.08 + 1.0;
        goto LAB_100a3d3d0;
      }
      fVar32 = (float)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x290 + (long)*piVar2 * 0x1070)
               / 5.0 + fVar32;
      uVar21 = *local_320;
      uVar7 = (uint)*(undefined8 *)(DAT_1028261e8 + 0xcb0 + (long)(int)uVar21 * 0xd28);
LAB_100a3d428:
      lVar18 = DAT_1028261e8;
      *param_4 = fVar32;
    }
    if (((uVar7 & 0xff) - 3 < 2) &&
       ((iVar11 = FUN_100a6fa64(local_338,1), -1 < iVar11 ||
        (-1 < *(int *)(lVar12 + 0x120 + local_2f8._0_8_))))) {
      fVar32 = *param_4 * 0.85;
      *param_4 = fVar32;
      uVar16 = *(ulong *)(lVar18 + 0xcb0 + (long)(int)uVar21 * 0xd28);
      if ((char)uVar16 == '\x04') {
        fVar32 = fVar32 * 0.85;
        *param_4 = fVar32;
      }
      if ((uVar16 & 0x200000) != 0) {
        fVar32 = fVar32 * 0.9;
        *param_4 = fVar32;
        goto LAB_100a3d4a0;
      }
    }
  }
  fVar32 = *param_4;
LAB_100a3d4a0:
  fVar33 = 0.0;
  if ((fVar32 < 0.0) || (fVar33 = 500.0, 500.0 < fVar32)) {
    *param_4 = fVar33;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

