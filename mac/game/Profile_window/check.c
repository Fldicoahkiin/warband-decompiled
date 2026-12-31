// Profile_window::check(float)  macOS 0x10095c40c

void FUN_10095c40c(long param_1)

{
  long *plVar1;
  code *pcVar2;
  void *pvVar3;
  ulong uVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  undefined4 local_474;
  undefined8 local_470;
  undefined8 local_468;
  undefined8 *local_460;
  long local_458;
  undefined8 local_450;
  undefined4 local_448 [2];
  undefined1 *local_440;
  undefined8 local_438;
  undefined1 local_430 [128];
  undefined4 local_3b0;
  undefined4 uStack_3ac;
  undefined8 local_3a8;
  undefined8 local_3a0;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 local_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 local_344;
  undefined4 uStack_340;
  undefined4 local_33c;
  undefined4 uStack_338;
  undefined4 local_330 [2];
  undefined1 *local_328;
  undefined1 local_318 [128];
  undefined1 local_298 [8];
  undefined1 *local_290;
  undefined1 local_280 [128];
  undefined1 local_200 [8];
  undefined1 *local_1f8;
  undefined1 local_1e8 [128];
  undefined1 local_168 [8];
  undefined1 *local_160;
  undefined1 local_150 [128];
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  long local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((DAT_103839b00 == '\0') && (iVar6 = ___cxa_guard_acquire(&DAT_103839b00), iVar6 != 0)) {
    DAT_103839b08 = DAT_10383ad98;
    ___cxa_guard_release(&DAT_103839b00);
  }
  if ((DAT_103839b10 == '\0') && (iVar6 = ___cxa_guard_acquire(&DAT_103839b10), iVar6 != 0)) {
    DAT_103839b18 = DAT_10383ad9c;
    ___cxa_guard_release(&DAT_103839b10);
  }
  if ((DAT_103839b08 != DAT_10383ad98) || (DAT_103839b18 != DAT_10383ad9c)) {
    FUN_10095dc9c(*(undefined8 *)(param_1 + 0x250),DAT_101846cb4);
    DAT_103839b08 = DAT_10383ad98;
    DAT_103839b18 = DAT_10383ad9c;
  }
  uVar11 = DAT_101846b18;
  switch(DAT_10145c200) {
  case 0:
    cVar5 = (**(code **)(**(long **)(param_1 + 0x188) + 0xb8))(*(long **)(param_1 + 0x188),0x10000);
    if (cVar5 != '\0') {
      DAT_101846dd0 = (**(code **)(**(long **)(param_1 + 0x188) + 0x90))();
      FUN_10095ddf8(param_1);
      goto LAB_10095ca49;
    }
    cVar5 = (**(code **)(**(long **)(param_1 + 0x160) + 0xb8))(*(long **)(param_1 + 0x160),0x10000);
    if (cVar5 != '\0') {
      *(undefined4 *)(param_1 + 0x1a0) = 0xffffffff;
      puVar9 = operator_new__(0x138);
      *puVar9 = 2;
      local_460 = puVar9 + 1;
      lVar10 = 0x20;
      do {
        *(long *)((long)puVar9 + lVar10 + -0x10) = (long)puVar9 + lVar10;
        *(undefined8 *)((long)puVar9 + lVar10 + -8) = 0x80;
        *(undefined1 *)((long)puVar9 + lVar10) = 0;
        *(undefined4 *)((long)puVar9 + lVar10 + -0x18) = 0;
        lVar10 = lVar10 + 0x98;
      } while (lVar10 != 0x150);
      FUN_100ab16ee(local_448,"ui_male");
      uVar11 = FUN_100919c3a(&DAT_1014652a0,local_448);
      FUN_100ab1816(local_460,uVar11);
      if (local_440 != local_430) {
        _free(local_440);
      }
      FUN_100ab16ee(local_448,"ui_female");
      uVar11 = FUN_100919c3a(&DAT_1014652a0,local_448);
      local_458 = param_1 + 0x1a0;
      FUN_100ab1816(puVar9 + 0x14,uVar11);
      if (local_440 != local_430) {
        _free(local_440);
      }
      FUN_100ab16ee(local_448,"New_Player");
      uVar11 = DAT_101846b18;
      FUN_100ab16ee(local_d0,"ui_new_profile");
      local_450 = FUN_100919c3a(&DAT_1014652a0,local_d0);
      FUN_100ab16ee(local_168,"ui_enter_username");
      FUN_100ab16ee(local_200,"ui_ok");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,local_200);
      FUN_100ab16ee(local_298,"ui_cancel");
      uVar8 = FUN_100919c3a(&DAT_1014652a0,local_298);
      FUN_100ab16ee(local_330,"ui_gender");
      uVar12 = FUN_100919c3a(&DAT_1014652a0,local_330);
      local_474 = 2;
      FUN_10095e28c(uVar11,local_450,local_168,uVar7,uVar8,local_448,uVar12,local_460,&local_474,
                    local_458,param_1 + 0x1b0,param_1 + 0x248);
      if (local_328 != local_318) {
        _free(local_328);
      }
      if (local_290 != local_280) {
        _free(local_290);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      FUN_1009249b0(&DAT_101846b18,0);
      if (local_440 != local_430) {
        _free(local_440);
      }
      goto LAB_10095ca49;
    }
    cVar5 = (**(code **)(**(long **)(param_1 + 0x178) + 0xb8))(*(long **)(param_1 + 0x178),0x10000);
    if (cVar5 == '\0') {
      cVar5 = (**(code **)(**(long **)(param_1 + 0x180) + 0xb8))
                        (*(long **)(param_1 + 0x180),0x10000);
      if (cVar5 != '\0') {
        *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
        uVar11 = DAT_101846b18;
        FUN_100ab16ee(local_448,"ui_confirmation");
        uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
        FUN_100ab16ee(local_d0,"ui_yes");
        uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
        FUN_100ab16ee(local_168,"ui_no");
        uVar12 = FUN_100919c3a(&DAT_1014652a0,local_168);
        FUN_100955a48(uVar11,uVar7,uVar8,uVar12,param_1 + 0x1a8);
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        if (local_440 != local_430) goto LAB_10095d04b;
        goto LAB_10095d050;
      }
      cVar5 = (**(code **)(**(long **)(param_1 + 0x168) + 0xb8))
                        (*(long **)(param_1 + 0x168),0x10000);
      if (cVar5 == '\0') {
        cVar5 = (**(code **)(**(long **)(param_1 + 0x170) + 0xb8))
                          (*(long **)(param_1 + 0x170),0x10000);
        if (cVar5 == '\0') {
          cVar5 = (**(code **)(**(long **)(param_1 + 0x158) + 0xb8))
                            (*(long **)(param_1 + 0x158),0x10000);
          lVar10 = DAT_101846dd8;
          if (cVar5 == '\0') {
            if (*(int *)(param_1 + 0x1a8) != 0) {
              if ((*(int *)(param_1 + 0x1a0) == 0) || (*(int *)(param_1 + 0x1a4) == 0)) {
                lVar10 = param_1 + 0x1b0;
                FUN_100ab2600(lVar10);
                if (0 < *(int *)(param_1 + 0x1c4)) {
                  cVar5 = FUN_100ab4040(lVar10);
                  if (cVar5 == '\0') {
                    FUN_100ab16ee(local_448,"ui_invalid_username");
                    uVar11 = FUN_100919c3a(&DAT_1014652a0,local_448);
                    local_d0[0] = 0xffffffff;
                    FUN_100a1fcde(uVar11,local_d0,0);
                    if (local_440 != local_430) {
                      _free(local_440);
                    }
                  }
                  else {
                    if (*(int *)(param_1 + 0x1a0) == 0) {
                      local_438 = 0x80;
                      local_430[0] = 0;
                      local_448[0] = 0;
                      local_360 = 0;
                      uStack_368 = 0;
                      local_370 = 0;
                      local_378 = 0;
                      uStack_380 = 0;
                      local_388 = 0;
                      uStack_3ac = 0xffffffff;
                      local_358 = 0;
                      local_440 = local_430;
                      FUN_100ab1816(local_448,lVar10);
                      uVar18 = DAT_101846de0;
                      local_3b0 = *(undefined4 *)(param_1 + 0x248);
                      local_33c = 0;
                      uStack_338 = 0;
                      local_344 = 0;
                      uStack_340 = 0;
                      uStack_34c = 0;
                      uStack_348 = 0;
                      uStack_354 = 0;
                      uStack_350 = 0;
                      if (DAT_101846de0 < DAT_101846de8) {
                        FUN_100ab1754(DAT_101846de0,local_448);
                        *(undefined8 *)(uVar18 + 0xb8) = local_390;
                        *(undefined8 *)(uVar18 + 0xb0) = local_398;
                        *(undefined8 *)(uVar18 + 0xa8) = local_3a0;
                        *(undefined8 *)(uVar18 + 0xa0) = local_3a8;
                        *(ulong *)(uVar18 + 0x98) = CONCAT44(uStack_3ac,local_3b0);
                        *(undefined8 *)(uVar18 + 0xd0) = 0;
                        *(undefined8 *)(uVar18 + 200) = 0;
                        *(undefined8 *)(uVar18 + 0xc0) = 0;
                        *(undefined8 *)(uVar18 + 0xc0) = local_388;
                        *(undefined8 *)(uVar18 + 200) = uStack_380;
                        *(undefined8 *)(uVar18 + 0xd0) = local_378;
                        local_378 = 0;
                        uStack_380 = 0;
                        local_388 = 0;
                        *(undefined8 *)(uVar18 + 0xe8) = 0;
                        *(undefined8 *)(uVar18 + 0xe0) = 0;
                        *(undefined8 *)(uVar18 + 0xd8) = 0;
                        *(undefined4 *)(uVar18 + 0xd8) = (undefined4)local_370;
                        *(undefined4 *)(uVar18 + 0xdc) = local_370._4_4_;
                        *(undefined4 *)(uVar18 + 0xe0) = (undefined4)uStack_368;
                        *(undefined4 *)(uVar18 + 0xe4) = uStack_368._4_4_;
                        *(undefined8 *)(uVar18 + 0xe8) = local_360;
                        local_360 = 0;
                        uStack_368 = 0;
                        local_370 = 0;
                        *(undefined4 *)(uVar18 + 0x110) = uStack_338;
                        *(ulong *)(uVar18 + 0x108) = CONCAT44(local_33c,uStack_340);
                        *(ulong *)(uVar18 + 0x100) = CONCAT44(local_344,uStack_348);
                        *(ulong *)(uVar18 + 0xf8) = CONCAT44(uStack_34c,uStack_350);
                        *(ulong *)(uVar18 + 0xf0) = CONCAT44(uStack_354,local_358);
                        DAT_101846de0 = DAT_101846de0 + 0x118;
                      }
                      else {
                        uVar15 = 0xea0ea0ea0ea0ea;
                        lVar10 = ((long)(DAT_101846de0 - DAT_101846dd8) >> 3) * -0x5075075075075075;
                        uVar18 = lVar10 + 1;
                        if (0xea0ea0ea0ea0ea < uVar18) {
                    /* WARNING: Subroutine does not return */
                          std::__vector_base_common<true>::__throw_length_error();
                        }
                        lVar13 = (long)(DAT_101846de8 - DAT_101846dd8) >> 3;
                        if (((ulong)(lVar13 * -0x5075075075075075) < 0x75075075075075) &&
                           (uVar15 = lVar13 * 0x5f15f15f15f15f16, uVar15 < uVar18)) {
                          uVar15 = uVar18;
                        }
                        FUN_10095e51e(local_d0,uVar15,lVar10,&DAT_101846de8);
                        lVar10 = local_c0;
                        FUN_100ab1754(local_c0,local_448);
                        *(undefined8 *)(lVar10 + 0xb8) = local_390;
                        *(undefined8 *)(lVar10 + 0xb0) = local_398;
                        *(undefined8 *)(lVar10 + 0xa8) = local_3a0;
                        *(undefined8 *)(lVar10 + 0xa0) = local_3a8;
                        *(ulong *)(lVar10 + 0x98) = CONCAT44(uStack_3ac,local_3b0);
                        *(undefined8 *)(lVar10 + 0xd0) = 0;
                        *(undefined8 *)(lVar10 + 200) = 0;
                        *(undefined8 *)(lVar10 + 0xc0) = 0;
                        *(undefined8 *)(lVar10 + 0xc0) = local_388;
                        *(undefined8 *)(lVar10 + 200) = uStack_380;
                        *(undefined8 *)(lVar10 + 0xd0) = local_378;
                        local_378 = 0;
                        uStack_380 = 0;
                        local_388 = 0;
                        *(undefined8 *)(lVar10 + 0xe8) = 0;
                        *(undefined8 *)(lVar10 + 0xe0) = 0;
                        *(undefined8 *)(lVar10 + 0xd8) = 0;
                        *(undefined4 *)(lVar10 + 0xd8) = (undefined4)local_370;
                        *(undefined4 *)(lVar10 + 0xdc) = local_370._4_4_;
                        *(undefined4 *)(lVar10 + 0xe0) = (undefined4)uStack_368;
                        *(undefined4 *)(lVar10 + 0xe4) = uStack_368._4_4_;
                        *(undefined8 *)(lVar10 + 0xe8) = local_360;
                        local_360 = 0;
                        uStack_368 = 0;
                        local_370 = 0;
                        *(undefined4 *)(lVar10 + 0x110) = uStack_338;
                        *(ulong *)(lVar10 + 0x108) = CONCAT44(local_33c,uStack_340);
                        *(ulong *)(lVar10 + 0x100) = CONCAT44(local_344,uStack_348);
                        *(ulong *)(lVar10 + 0xf8) = CONCAT44(uStack_34c,uStack_350);
                        *(ulong *)(lVar10 + 0xf0) = CONCAT44(uStack_354,local_358);
                        local_c0 = local_c0 + 0x118;
                        FUN_10095e5dc(&DAT_101846dd8,local_d0);
                        FUN_10095e734(local_d0);
                      }
                      FUN_10095e438(&local_370);
                      FUN_10095e438(&local_388);
                      if (local_440 != local_430) {
                        _free(local_440);
                      }
                      DAT_101846dd0 =
                           (int)((long)(DAT_101846de0 - DAT_101846dd8) >> 3) * -0x75075075 + -1;
                      lVar13 = *(long *)((long)DAT_1018450c0 + 0x141a8);
                      iVar6 = *(int *)(param_1 + 0x248);
                      lVar16 = (long)DAT_101846dd0;
                      lVar10 = DAT_101846dd8 + 0xa0;
                      lVar17 = 0;
                      do {
                        *(undefined8 *)(lVar10 + lVar16 * 0x118 + lVar17 * 8) =
                             *(undefined8 *)(lVar13 + 0x1670 + (long)iVar6 * 0x1070 + lVar17 * 8);
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 4);
                    }
                    else {
                      FUN_100ab1816((long)DAT_101846dd0 * 0x118 + DAT_101846dd8,lVar10);
                      iVar6 = *(int *)(param_1 + 0x248);
                      *(int *)(DAT_101846dd8 + 0x98 + (long)DAT_101846dd0 * 0x118) = iVar6;
                    }
                    lVar10 = DAT_101846c10;
                    *(uint *)(DAT_101846c10 + 8) = 2 - (uint)(*(int *)(param_1 + 0x1a0) == 0);
                    *(int *)(lVar10 + 0x18) = iVar6 + 1;
                    *(undefined4 *)(lVar10 + 0x1c) = 0x19;
                    FUN_1009249b0(&DAT_101846b18,0x1f);
                  }
                }
                *(undefined8 *)(param_1 + 0x1a0) = 0xffffffffffffffff;
              }
              goto LAB_10095ca49;
            }
            iVar6 = (**(code **)(**(long **)(param_1 + 0x188) + 0x90))();
            uVar4 = DAT_101846de0;
            uVar15 = lVar10 + (long)iVar6 * 0x118;
            uVar14 = lVar10 + 0x118 + (long)iVar6 * 0x118;
            uVar18 = uVar15;
            if (uVar14 == DAT_101846de0) {
LAB_10095d485:
              do {
                FUN_10095e438(uVar14 - 0x40);
                FUN_10095e438(uVar14 - 0x58);
                uVar15 = uVar14 - 0x118;
                if ((void *)(uVar14 - 0x100) != *(void **)(uVar14 - 0x110)) {
                  _free(*(void **)(uVar14 - 0x110));
                }
                uVar14 = uVar15;
              } while (uVar18 != uVar15);
            }
            else {
              do {
                uVar18 = uVar15 + 0x118;
                FUN_100ab1816(uVar15,uVar18);
                *(undefined8 *)(uVar15 + 0xb8) = *(undefined8 *)(uVar15 + 0x1d0);
                *(undefined8 *)(uVar15 + 0xb0) = *(undefined8 *)(uVar15 + 0x1c8);
                *(undefined8 *)(uVar15 + 0xa8) = *(undefined8 *)(uVar15 + 0x1c0);
                *(undefined8 *)(uVar15 + 0xa0) = *(undefined8 *)(uVar15 + 0x1b8);
                *(undefined8 *)(uVar15 + 0x98) = *(undefined8 *)(uVar15 + 0x1b0);
                FUN_10095e34c(uVar15 + 0xc0);
                *(undefined4 *)(uVar15 + 0xc0) = *(undefined4 *)(uVar15 + 0x1d8);
                *(undefined4 *)(uVar15 + 0xc4) = *(undefined4 *)(uVar15 + 0x1dc);
                *(undefined4 *)(uVar15 + 200) = *(undefined4 *)(uVar15 + 0x1e0);
                *(undefined4 *)(uVar15 + 0xcc) = *(undefined4 *)(uVar15 + 0x1e4);
                *(undefined8 *)(uVar15 + 0xd0) = *(undefined8 *)(uVar15 + 0x1e8);
                *(undefined8 *)(uVar15 + 0x1e8) = 0;
                *(undefined8 *)(uVar15 + 0x1e0) = 0;
                *(undefined8 *)(uVar15 + 0x1d8) = 0;
                FUN_10095e34c(uVar15 + 0xd8);
                *(undefined4 *)(uVar15 + 0xd8) = *(undefined4 *)(uVar15 + 0x1f0);
                *(undefined4 *)(uVar15 + 0xdc) = *(undefined4 *)(uVar15 + 500);
                *(undefined4 *)(uVar15 + 0xe0) = *(undefined4 *)(uVar15 + 0x1f8);
                *(undefined4 *)(uVar15 + 0xe4) = *(undefined4 *)(uVar15 + 0x1fc);
                *(undefined8 *)(uVar15 + 0xe8) = *(undefined8 *)(uVar15 + 0x200);
                *(undefined8 *)(uVar15 + 0x200) = 0;
                *(undefined8 *)(uVar15 + 0x1f8) = 0;
                *(undefined8 *)(uVar15 + 0x1f0) = 0;
                *(undefined8 *)(uVar15 + 0xf0) = *(undefined8 *)(uVar15 + 0x208);
                *(undefined8 *)(uVar15 + 0xf8) = *(undefined8 *)(uVar15 + 0x210);
                *(undefined8 *)(uVar15 + 0x100) = *(undefined8 *)(uVar15 + 0x218);
                *(undefined8 *)(uVar15 + 0x108) = *(undefined8 *)(uVar15 + 0x220);
                *(undefined4 *)(uVar15 + 0x110) = *(undefined4 *)(uVar15 + 0x228);
                uVar14 = uVar15 + 0x230;
                uVar15 = uVar18;
              } while (uVar14 != uVar4);
              uVar14 = DAT_101846de0;
              if (DAT_101846de0 != uVar18) goto LAB_10095d485;
            }
            DAT_101846de0 = uVar18;
            FUN_100931160();
            plVar1 = *(long **)(param_1 + 0x188);
            pcVar2 = *(code **)(*plVar1 + 0x1f8);
            local_448[0] = (**(code **)(*plVar1 + 0x90))(plVar1);
            (*pcVar2)(plVar1);
            if (((ulong)(((long)(DAT_101846de0 - DAT_101846dd8) >> 3) * -0x5075075075075075) <=
                 (ulong)(long)DAT_101846dd0) &&
               (DAT_101846dd0 = DAT_101846dd0 + -1, DAT_101846de0 - DAT_101846dd8 == 0)) {
              (**(code **)(**(long **)(param_1 + 0x180) + 0x1c8))();
              (**(code **)(**(long **)(param_1 + 0x168) + 0x1c8))();
              (**(code **)(**(long **)(param_1 + 0x170) + 0x1c8))();
              (**(code **)(**(long **)(param_1 + 0x178) + 0x1c8))();
            }
            FUN_10095ddf8(param_1);
            *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
            goto LAB_10095ca49;
          }
          lVar10 = 0;
          do {
            *(undefined8 *)(*(long *)((long)&DAT_101846b18 + lVar10) + 8) = 0x6300000000;
            pvVar3 = DAT_1018450c0;
            lVar10 = lVar10 + 8;
          } while (lVar10 != 0x100);
          if (DAT_1018450c0 != (void *)0x0) {
            FUN_10091f786(DAT_1018450c0);
            operator_delete(pvVar3);
            DAT_1018450c0 = (void *)0x0;
          }
          uVar11 = 4;
        }
        else {
          DAT_101464ca8 = 3;
          FUN_100931160();
          *(undefined4 *)(DAT_101846bf0 + 0x1c) = 0x19;
          uVar11 = 0x1b;
        }
      }
      else {
        DAT_101464ca8 = 1;
        FUN_100931160();
        *(undefined4 *)(DAT_101846be8 + 0x1c) = 0x19;
        uVar11 = 0x1a;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
      puVar9 = operator_new__(0x138);
      *puVar9 = 2;
      local_460 = puVar9 + 1;
      lVar10 = 0x20;
      do {
        *(long *)((long)puVar9 + lVar10 + -0x10) = (long)puVar9 + lVar10;
        *(undefined8 *)((long)puVar9 + lVar10 + -8) = 0x80;
        *(undefined1 *)((long)puVar9 + lVar10) = 0;
        *(undefined4 *)((long)puVar9 + lVar10 + -0x18) = 0;
        lVar10 = lVar10 + 0x98;
      } while (lVar10 != 0x150);
      FUN_100ab16ee(local_448,"ui_male");
      uVar11 = FUN_100919c3a(&DAT_1014652a0,local_448);
      FUN_100ab1816(local_460,uVar11);
      if (local_440 != local_430) {
        _free(local_440);
      }
      FUN_100ab16ee(local_448,"ui_female");
      uVar11 = FUN_100919c3a(&DAT_1014652a0,local_448);
      FUN_100ab1816(puVar9 + 0x14,uVar11);
      if (local_440 != local_430) {
        _free(local_440);
      }
      *(undefined4 *)(param_1 + 0x248) =
           *(undefined4 *)(DAT_101846dd8 + 0x98 + (long)DAT_101846dd0 * 0x118);
      uVar11 = DAT_101846b18;
      FUN_100ab16ee(local_448,"ui_edit_profile");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
      local_458 = param_1 + 0x1a4;
      FUN_100ab16ee(local_d0,"ui_enter_username");
      FUN_100ab16ee(local_168,"ui_ok");
      local_450 = FUN_100919c3a(&DAT_1014652a0,local_168);
      local_470 = uVar11;
      local_468 = uVar7;
      FUN_100ab16ee(local_200,"ui_cancel");
      uVar11 = FUN_100919c3a(&DAT_1014652a0,local_200);
      iVar6 = (**(code **)(**(long **)(param_1 + 0x188) + 0x90))();
      lVar10 = DAT_101846dd8;
      FUN_100ab16ee(local_298,"ui_gender");
      uVar7 = FUN_100919c3a(&DAT_1014652a0,local_298);
      local_330[0] = 2;
      FUN_10095e28c(local_470,local_468,local_d0,local_450,uVar11,lVar10 + (long)iVar6 * 0x118,uVar7
                    ,local_460,local_330,local_458,param_1 + 0x1b0,param_1 + 0x248);
      if (local_290 != local_280) {
        _free(local_290);
      }
      if (local_1f8 != local_1e8) {
        _free(local_1f8);
      }
      if (local_160 != local_150) {
        _free(local_160);
      }
      if (local_c8 != local_b8) {
        _free(local_c8);
      }
      if (local_440 != local_430) {
LAB_10095d04b:
        _free(local_440);
      }
LAB_10095d050:
      uVar11 = 0;
    }
    FUN_1009249b0(&DAT_101846b18,uVar11);
    goto LAB_10095ca49;
  default:
    goto switchD_10095c4f9_caseD_1;
  case 2:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_server_full");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
    break;
  case 3:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_server_full_for_non_private");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
    break;
  case 4:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_server_password_incorrect");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
    break;
  case 5:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_incorrect_authorization_key");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
    break;
  case 6:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_incorrect_serial");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
    break;
  case 7:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_username_taken");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
    break;
  case 8:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_unable_to_connect_to_server");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
    break;
  case 9:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_connection_to_server_is_lost");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
    break;
  case 10:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_unable_to_connect_to_server");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
    break;
  case 0xb:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_banned_from_server");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
    break;
  case 0xc:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_kicked_from_server");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
    break;
  case 0xd:
    FUN_100ab16ee(local_448,"ui_error");
    uVar7 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_incorrect_username_or_password");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar11,uVar7,uVar8);
  }
  if (local_c8 != local_b8) {
    _free(local_c8);
  }
  if (local_440 != local_430) {
    _free(local_440);
  }
  FUN_100924b96(&DAT_101846b18,0);
switchD_10095c4f9_caseD_1:
  DAT_10145c200 = 0;
LAB_10095ca49:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

