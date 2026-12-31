// Profile_window::check(float)  macOS 0x10095c40c

void FUN_10095c40c(long param_1)

{
  ulong uVar1;
  long *plVar2;
  code *pcVar3;
  void *pvVar4;
  undefined4 *puVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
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
  undefined4 *local_c0;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((DAT_103839b00 == '\0') && (iVar7 = ___cxa_guard_acquire(&DAT_103839b00), iVar7 != 0)) {
    DAT_103839b08 = DAT_10383ad98;
    ___cxa_guard_release(&DAT_103839b00);
  }
  if ((DAT_103839b10 == '\0') && (iVar7 = ___cxa_guard_acquire(&DAT_103839b10), iVar7 != 0)) {
    DAT_103839b18 = DAT_10383ad9c;
    ___cxa_guard_release(&DAT_103839b10);
  }
  if ((DAT_103839b08 != DAT_10383ad98) || (DAT_103839b18 != DAT_10383ad9c)) {
    FUN_10095dc9c(*(undefined8 *)(param_1 + 0x250),DAT_101846cb4);
    DAT_103839b08 = DAT_10383ad98;
    DAT_103839b18 = DAT_10383ad9c;
  }
  uVar12 = DAT_101846b18;
  switch(DAT_10145c200) {
  case 0:
    cVar6 = (**(code **)(**(long **)(param_1 + 0x188) + 0xb8))(*(long **)(param_1 + 0x188),0x10000);
    if (cVar6 != '\0') {
      DAT_101846dd0 = (**(code **)(**(long **)(param_1 + 0x188) + 0x90))();
      FUN_10095ddf8(param_1);
      goto LAB_10095ca49;
    }
    cVar6 = (**(code **)(**(long **)(param_1 + 0x160) + 0xb8))(*(long **)(param_1 + 0x160),0x10000);
    if (cVar6 != '\0') {
      *(undefined4 *)(param_1 + 0x1a0) = 0xffffffff;
      puVar10 = operator_new__(0x138);
      *puVar10 = 2;
      local_460 = puVar10 + 1;
      lVar11 = 0x20;
      do {
        *(long *)((long)puVar10 + lVar11 + -0x10) = (long)puVar10 + lVar11;
        *(undefined8 *)((long)puVar10 + lVar11 + -8) = 0x80;
        *(undefined1 *)((long)puVar10 + lVar11) = 0;
        *(undefined4 *)((long)puVar10 + lVar11 + -0x18) = 0;
        lVar11 = lVar11 + 0x98;
      } while (lVar11 != 0x150);
      FUN_100ab16ee(local_448,"ui_male");
      uVar12 = FUN_100919c3a(&DAT_1014652a0,local_448);
      FUN_100ab1816(local_460,uVar12);
      if (local_440 != local_430) {
        _free(local_440);
      }
      FUN_100ab16ee(local_448,"ui_female");
      uVar12 = FUN_100919c3a(&DAT_1014652a0,local_448);
      local_458 = param_1 + 0x1a0;
      FUN_100ab1816(puVar10 + 0x14,uVar12);
      if (local_440 != local_430) {
        _free(local_440);
      }
      FUN_100ab16ee(local_448,"New_Player");
      uVar12 = DAT_101846b18;
      FUN_100ab16ee(local_d0,"ui_new_profile");
      local_450 = FUN_100919c3a(&DAT_1014652a0,local_d0);
      FUN_100ab16ee(local_168,"ui_enter_username");
      FUN_100ab16ee(local_200,"ui_ok");
      uVar8 = FUN_100919c3a(&DAT_1014652a0,local_200);
      FUN_100ab16ee(local_298,"ui_cancel");
      uVar9 = FUN_100919c3a(&DAT_1014652a0,local_298);
      FUN_100ab16ee(local_330,"ui_gender");
      uVar13 = FUN_100919c3a(&DAT_1014652a0,local_330);
      local_474 = 2;
      FUN_10095e28c(uVar12,local_450,local_168,uVar8,uVar9,local_448,uVar13,local_460,&local_474,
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
    cVar6 = (**(code **)(**(long **)(param_1 + 0x178) + 0xb8))(*(long **)(param_1 + 0x178),0x10000);
    if (cVar6 == '\0') {
      cVar6 = (**(code **)(**(long **)(param_1 + 0x180) + 0xb8))
                        (*(long **)(param_1 + 0x180),0x10000);
      if (cVar6 != '\0') {
        *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
        uVar12 = DAT_101846b18;
        FUN_100ab16ee(local_448,"ui_confirmation");
        uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
        FUN_100ab16ee(local_d0,"ui_yes");
        uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
        FUN_100ab16ee(local_168,"ui_no");
        uVar13 = FUN_100919c3a(&DAT_1014652a0,local_168);
        FUN_100955a48(uVar12,uVar8,uVar9,uVar13,param_1 + 0x1a8);
        if (local_160 != local_150) {
          _free(local_160);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        if (local_440 != local_430) goto LAB_10095d04b;
        goto LAB_10095d050;
      }
      cVar6 = (**(code **)(**(long **)(param_1 + 0x168) + 0xb8))
                        (*(long **)(param_1 + 0x168),0x10000);
      if (cVar6 == '\0') {
        cVar6 = (**(code **)(**(long **)(param_1 + 0x170) + 0xb8))
                          (*(long **)(param_1 + 0x170),0x10000);
        if (cVar6 == '\0') {
          cVar6 = (**(code **)(**(long **)(param_1 + 0x158) + 0xb8))
                            (*(long **)(param_1 + 0x158),0x10000);
          lVar11 = DAT_101846dd8;
          if (cVar6 == '\0') {
            if (*(int *)(param_1 + 0x1a8) != 0) {
              if ((*(int *)(param_1 + 0x1a0) == 0) || (*(int *)(param_1 + 0x1a4) == 0)) {
                lVar11 = param_1 + 0x1b0;
                FUN_100ab2600(lVar11);
                if (0 < *(int *)(param_1 + 0x1c4)) {
                  cVar6 = FUN_100ab4040(lVar11);
                  if (cVar6 == '\0') {
                    FUN_100ab16ee(local_448,"ui_invalid_username");
                    uVar12 = FUN_100919c3a(&DAT_1014652a0,local_448);
                    local_d0[0] = 0xffffffff;
                    FUN_100a1fcde(uVar12,local_d0,0);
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
                      FUN_100ab1816(local_448,lVar11);
                      puVar20 = DAT_101846de0;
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
                        FUN_100ab1754(DAT_101846de0,(long)local_448);
                        *(undefined8 *)(puVar20 + 0x2e) = local_390;
                        *(undefined8 *)(puVar20 + 0x2c) = local_398;
                        *(undefined8 *)(puVar20 + 0x2a) = local_3a0;
                        *(undefined8 *)(puVar20 + 0x28) = local_3a8;
                        *(ulong *)(puVar20 + 0x26) = CONCAT44(uStack_3ac,local_3b0);
                        *(undefined8 *)(puVar20 + 0x34) = 0;
                        *(undefined8 *)(puVar20 + 0x32) = 0;
                        *(undefined8 *)(puVar20 + 0x30) = 0;
                        *(undefined8 *)(puVar20 + 0x30) = local_388;
                        *(undefined8 *)(puVar20 + 0x32) = uStack_380;
                        *(undefined8 *)(puVar20 + 0x34) = local_378;
                        local_378 = 0;
                        uStack_380 = 0;
                        local_388 = 0;
                        *(undefined8 *)(puVar20 + 0x3a) = 0;
                        *(undefined8 *)(puVar20 + 0x38) = 0;
                        *(undefined8 *)(puVar20 + 0x36) = 0;
                        puVar20[0x36] = (undefined4)local_370;
                        puVar20[0x37] = local_370._4_4_;
                        puVar20[0x38] = (undefined4)uStack_368;
                        puVar20[0x39] = uStack_368._4_4_;
                        *(undefined8 *)(puVar20 + 0x3a) = local_360;
                        local_360 = 0;
                        uStack_368 = 0;
                        local_370 = 0;
                        puVar20[0x44] = uStack_338;
                        *(ulong *)(puVar20 + 0x42) = CONCAT44(local_33c,uStack_340);
                        *(ulong *)(puVar20 + 0x40) = CONCAT44(local_344,uStack_348);
                        *(ulong *)(puVar20 + 0x3e) = CONCAT44(uStack_34c,uStack_350);
                        *(ulong *)(puVar20 + 0x3c) = CONCAT44(uStack_354,local_358);
                        DAT_101846de0 = DAT_101846de0 + 0x46;
                      }
                      else {
                        uVar15 = 0xea0ea0ea0ea0ea;
                        lVar11 = ((long)DAT_101846de0 - DAT_101846dd8 >> 3) * -0x5075075075075075;
                        uVar1 = lVar11 + 1;
                        if (0xea0ea0ea0ea0ea < uVar1) {
                    /* WARNING: Subroutine does not return */
                          std::__vector_base_common<true>::__throw_length_error();
                        }
                        lVar14 = (long)DAT_101846de8 - DAT_101846dd8 >> 3;
                        if (((ulong)(lVar14 * -0x5075075075075075) < 0x75075075075075) &&
                           (uVar15 = lVar14 * 0x5f15f15f15f15f16, uVar15 < uVar1)) {
                          uVar15 = uVar1;
                        }
                        FUN_10095e51e(local_d0,uVar15,lVar11,&DAT_101846de8);
                        puVar20 = local_c0;
                        FUN_100ab1754(local_c0,(long)local_448);
                        *(undefined8 *)(puVar20 + 0x2e) = local_390;
                        *(undefined8 *)(puVar20 + 0x2c) = local_398;
                        *(undefined8 *)(puVar20 + 0x2a) = local_3a0;
                        *(undefined8 *)(puVar20 + 0x28) = local_3a8;
                        *(ulong *)(puVar20 + 0x26) = CONCAT44(uStack_3ac,local_3b0);
                        *(undefined8 *)(puVar20 + 0x34) = 0;
                        *(undefined8 *)(puVar20 + 0x32) = 0;
                        *(undefined8 *)(puVar20 + 0x30) = 0;
                        *(undefined8 *)(puVar20 + 0x30) = local_388;
                        *(undefined8 *)(puVar20 + 0x32) = uStack_380;
                        *(undefined8 *)(puVar20 + 0x34) = local_378;
                        local_378 = 0;
                        uStack_380 = 0;
                        local_388 = 0;
                        *(undefined8 *)(puVar20 + 0x3a) = 0;
                        *(undefined8 *)(puVar20 + 0x38) = 0;
                        *(undefined8 *)(puVar20 + 0x36) = 0;
                        puVar20[0x36] = (undefined4)local_370;
                        puVar20[0x37] = local_370._4_4_;
                        puVar20[0x38] = (undefined4)uStack_368;
                        puVar20[0x39] = uStack_368._4_4_;
                        *(undefined8 *)(puVar20 + 0x3a) = local_360;
                        local_360 = 0;
                        uStack_368 = 0;
                        local_370 = 0;
                        puVar20[0x44] = uStack_338;
                        *(ulong *)(puVar20 + 0x42) = CONCAT44(local_33c,uStack_340);
                        *(ulong *)(puVar20 + 0x40) = CONCAT44(local_344,uStack_348);
                        *(ulong *)(puVar20 + 0x3e) = CONCAT44(uStack_34c,uStack_350);
                        *(ulong *)(puVar20 + 0x3c) = CONCAT44(uStack_354,local_358);
                        local_c0 = local_c0 + 0x46;
                        FUN_10095e5dc(&DAT_101846dd8,local_d0);
                        FUN_10095e734(local_d0);
                      }
                      FUN_10095e438(&local_370);
                      FUN_10095e438(&local_388);
                      if (local_440 != local_430) {
                        _free(local_440);
                      }
                      DAT_101846dd0 =
                           (int)((long)DAT_101846de0 - DAT_101846dd8 >> 3) * -0x75075075 + -1;
                      lVar14 = *(long *)((long)DAT_1018450c0 + 0x141a8);
                      iVar7 = *(int *)(param_1 + 0x248);
                      lVar16 = (long)DAT_101846dd0;
                      lVar11 = DAT_101846dd8 + 0xa0;
                      lVar17 = 0;
                      do {
                        *(undefined8 *)(lVar11 + lVar16 * 0x118 + lVar17 * 8) =
                             *(undefined8 *)(lVar14 + 0x1670 + (long)iVar7 * 0x1070 + lVar17 * 8);
                        lVar17 = lVar17 + 1;
                      } while (lVar17 != 4);
                    }
                    else {
                      FUN_100ab1816((long)DAT_101846dd0 * 0x118 + DAT_101846dd8,lVar11);
                      iVar7 = *(int *)(param_1 + 0x248);
                      *(int *)(DAT_101846dd8 + 0x98 + (long)DAT_101846dd0 * 0x118) = iVar7;
                    }
                    lVar11 = DAT_101846c10;
                    *(uint *)(DAT_101846c10 + 8) = 2 - (uint)(*(int *)(param_1 + 0x1a0) == 0);
                    *(int *)(lVar11 + 0x18) = iVar7 + 1;
                    *(undefined4 *)(lVar11 + 0x1c) = 0x19;
                    FUN_1009249b0(&DAT_101846b18,0x1f);
                  }
                }
                *(undefined8 *)(param_1 + 0x1a0) = 0xffffffffffffffff;
              }
              goto LAB_10095ca49;
            }
            iVar7 = (**(code **)(**(long **)(param_1 + 0x188) + 0x90))();
            puVar5 = DAT_101846de0;
            puVar19 = (undefined4 *)(lVar11 + (long)iVar7 * 0x118);
            puVar18 = (undefined4 *)(lVar11 + 0x118 + (long)iVar7 * 0x118);
            puVar20 = puVar19;
            if (puVar18 == DAT_101846de0) {
LAB_10095d485:
              do {
                FUN_10095e438(puVar18 + -0x10);
                FUN_10095e438(puVar18 + -0x16);
                puVar19 = puVar18 + -0x46;
                if (puVar18 + -0x40 != *(undefined4 **)(puVar18 + -0x44)) {
                  _free(*(undefined4 **)(puVar18 + -0x44));
                }
                puVar18 = puVar19;
              } while (puVar20 != puVar19);
            }
            else {
              do {
                puVar20 = puVar19 + 0x46;
                FUN_100ab1816(puVar19,puVar20);
                *(undefined8 *)(puVar19 + 0x2e) = *(undefined8 *)(puVar19 + 0x74);
                *(undefined8 *)(puVar19 + 0x2c) = *(undefined8 *)(puVar19 + 0x72);
                *(undefined8 *)(puVar19 + 0x2a) = *(undefined8 *)(puVar19 + 0x70);
                *(undefined8 *)(puVar19 + 0x28) = *(undefined8 *)(puVar19 + 0x6e);
                *(undefined8 *)(puVar19 + 0x26) = *(undefined8 *)(puVar19 + 0x6c);
                FUN_10095e34c(puVar19 + 0x30);
                puVar19[0x30] = puVar19[0x76];
                puVar19[0x31] = puVar19[0x77];
                puVar19[0x32] = puVar19[0x78];
                puVar19[0x33] = puVar19[0x79];
                *(undefined8 *)(puVar19 + 0x34) = *(undefined8 *)(puVar19 + 0x7a);
                *(undefined8 *)(puVar19 + 0x7a) = 0;
                *(undefined8 *)(puVar19 + 0x78) = 0;
                *(undefined8 *)(puVar19 + 0x76) = 0;
                FUN_10095e34c(puVar19 + 0x36);
                puVar19[0x36] = puVar19[0x7c];
                puVar19[0x37] = puVar19[0x7d];
                puVar19[0x38] = puVar19[0x7e];
                puVar19[0x39] = puVar19[0x7f];
                *(undefined8 *)(puVar19 + 0x3a) = *(undefined8 *)(puVar19 + 0x80);
                *(undefined8 *)(puVar19 + 0x80) = 0;
                *(undefined8 *)(puVar19 + 0x7e) = 0;
                *(undefined8 *)(puVar19 + 0x7c) = 0;
                *(undefined8 *)(puVar19 + 0x3c) = *(undefined8 *)(puVar19 + 0x82);
                *(undefined8 *)(puVar19 + 0x3e) = *(undefined8 *)(puVar19 + 0x84);
                *(undefined8 *)(puVar19 + 0x40) = *(undefined8 *)(puVar19 + 0x86);
                *(undefined8 *)(puVar19 + 0x42) = *(undefined8 *)(puVar19 + 0x88);
                puVar19[0x44] = puVar19[0x8a];
                puVar18 = puVar19 + 0x8c;
                puVar19 = puVar20;
              } while (puVar18 != puVar5);
              puVar18 = DAT_101846de0;
              if (DAT_101846de0 != puVar20) goto LAB_10095d485;
            }
            DAT_101846de0 = puVar20;
            FUN_100931160();
            plVar2 = *(long **)(param_1 + 0x188);
            pcVar3 = *(code **)(*plVar2 + 0x1f8);
            local_448[0] = (**(code **)(*plVar2 + 0x90))(plVar2);
            (*pcVar3)(plVar2);
            if (((ulong)(((long)DAT_101846de0 - DAT_101846dd8 >> 3) * -0x5075075075075075) <=
                 (ulong)(long)DAT_101846dd0) &&
               (DAT_101846dd0 = DAT_101846dd0 + -1, (long)DAT_101846de0 - DAT_101846dd8 == 0)) {
              (**(code **)(**(long **)(param_1 + 0x180) + 0x1c8))();
              (**(code **)(**(long **)(param_1 + 0x168) + 0x1c8))();
              (**(code **)(**(long **)(param_1 + 0x170) + 0x1c8))();
              (**(code **)(**(long **)(param_1 + 0x178) + 0x1c8))();
            }
            FUN_10095ddf8(param_1);
            *(undefined4 *)(param_1 + 0x1a8) = 0xffffffff;
            goto LAB_10095ca49;
          }
          lVar11 = 0;
          do {
            *(undefined8 *)(*(long *)((long)&DAT_101846b18 + lVar11) + 8) = 0x6300000000;
            pvVar4 = DAT_1018450c0;
            lVar11 = lVar11 + 8;
          } while (lVar11 != 0x100);
          if (DAT_1018450c0 != (void *)0x0) {
            FUN_10091f786(DAT_1018450c0);
            operator_delete(pvVar4);
            DAT_1018450c0 = (void *)0x0;
          }
          uVar12 = 4;
        }
        else {
          DAT_101464ca8 = 3;
          FUN_100931160();
          *(undefined4 *)(DAT_101846bf0 + 0x1c) = 0x19;
          uVar12 = 0x1b;
        }
      }
      else {
        DAT_101464ca8 = 1;
        FUN_100931160();
        *(undefined4 *)(DAT_101846be8 + 0x1c) = 0x19;
        uVar12 = 0x1a;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
      puVar10 = operator_new__(0x138);
      *puVar10 = 2;
      local_460 = puVar10 + 1;
      lVar11 = 0x20;
      do {
        *(long *)((long)puVar10 + lVar11 + -0x10) = (long)puVar10 + lVar11;
        *(undefined8 *)((long)puVar10 + lVar11 + -8) = 0x80;
        *(undefined1 *)((long)puVar10 + lVar11) = 0;
        *(undefined4 *)((long)puVar10 + lVar11 + -0x18) = 0;
        lVar11 = lVar11 + 0x98;
      } while (lVar11 != 0x150);
      FUN_100ab16ee(local_448,"ui_male");
      uVar12 = FUN_100919c3a(&DAT_1014652a0,local_448);
      FUN_100ab1816(local_460,uVar12);
      if (local_440 != local_430) {
        _free(local_440);
      }
      FUN_100ab16ee(local_448,"ui_female");
      uVar12 = FUN_100919c3a(&DAT_1014652a0,local_448);
      FUN_100ab1816(puVar10 + 0x14,uVar12);
      if (local_440 != local_430) {
        _free(local_440);
      }
      *(undefined4 *)(param_1 + 0x248) =
           *(undefined4 *)(DAT_101846dd8 + 0x98 + (long)DAT_101846dd0 * 0x118);
      uVar12 = DAT_101846b18;
      FUN_100ab16ee(local_448,"ui_edit_profile");
      uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
      local_458 = param_1 + 0x1a4;
      FUN_100ab16ee(local_d0,"ui_enter_username");
      FUN_100ab16ee(local_168,"ui_ok");
      local_450 = FUN_100919c3a(&DAT_1014652a0,local_168);
      local_470 = uVar12;
      local_468 = uVar8;
      FUN_100ab16ee(local_200,"ui_cancel");
      uVar12 = FUN_100919c3a(&DAT_1014652a0,local_200);
      iVar7 = (**(code **)(**(long **)(param_1 + 0x188) + 0x90))();
      lVar11 = DAT_101846dd8;
      FUN_100ab16ee(local_298,"ui_gender");
      uVar8 = FUN_100919c3a(&DAT_1014652a0,local_298);
      local_330[0] = 2;
      FUN_10095e28c(local_470,local_468,local_d0,local_450,uVar12,lVar11 + (long)iVar7 * 0x118,uVar8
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
      uVar12 = 0;
    }
    FUN_1009249b0(&DAT_101846b18,uVar12);
    goto LAB_10095ca49;
  default:
    goto switchD_10095c4f9_caseD_1;
  case 2:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_server_full");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
    break;
  case 3:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_server_full_for_non_private");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
    break;
  case 4:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_server_password_incorrect");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
    break;
  case 5:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_incorrect_authorization_key");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
    break;
  case 6:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_incorrect_serial");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
    break;
  case 7:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_username_taken");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
    break;
  case 8:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_unable_to_connect_to_server");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
    break;
  case 9:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_connection_to_server_is_lost");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
    break;
  case 10:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_unable_to_connect_to_server");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
    break;
  case 0xb:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_banned_from_server");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
    break;
  case 0xc:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_kicked_from_server");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
    break;
  case 0xd:
    FUN_100ab16ee(local_448,"ui_error");
    uVar8 = FUN_100919c3a(&DAT_1014652a0,local_448);
    FUN_100ab16ee(local_d0,"ui_error_incorrect_username_or_password");
    uVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
    FUN_100931110(uVar12,uVar8,uVar9);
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

