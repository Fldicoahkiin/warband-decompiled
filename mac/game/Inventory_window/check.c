// Inventory_window::check(float)  macOS 0x1009ca992

void FUN_1009ca992(long param_1)

{
  int *piVar1;
  uint uVar2;
  long *plVar3;
  code *pcVar4;
  bool bVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  undefined8 ****ppppuVar15;
  ulong uVar16;
  long lVar17;
  undefined8 ****ppppuVar18;
  undefined1 local_408 [8];
  undefined8 ****local_400 [2];
  undefined8 ***local_3f0 [16];
  undefined1 local_370 [8];
  undefined8 ****local_368 [2];
  undefined8 ***local_358 [16];
  undefined4 *local_2d8;
  undefined8 *local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined4 local_d0 [2];
  undefined1 *local_c8;
  undefined1 local_b8 [128];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if ((DAT_103839b60 == '\0') && (iVar8 = ___cxa_guard_acquire(&DAT_103839b60), iVar8 != 0)) {
    DAT_103839b68 = DAT_10383ad98;
    ___cxa_guard_release(&DAT_103839b60);
  }
  if ((DAT_103839b70 == '\0') && (iVar8 = ___cxa_guard_acquire(&DAT_103839b70), iVar8 != 0)) {
    DAT_103839b78 = DAT_10383ad9c;
    ___cxa_guard_release(&DAT_103839b70);
  }
  uVar6 = DAT_101846ca8;
  if ((DAT_103839b68 != DAT_10383ad98) || (DAT_103839b78 != DAT_10383ad9c)) {
    FUN_1009cb810(*(undefined8 *)(param_1 + 0xf58),DAT_101846ca8);
    FUN_1009cb810(*(undefined8 *)(param_1 + 0xf60),uVar6);
    DAT_103839b68 = DAT_10383ad98;
    DAT_103839b78 = DAT_10383ad9c;
  }
  DAT_101464739 = 1;
  FUN_1009942ca();
  if (0.5 <= DAT_10383a180) {
    uVar16 = 0;
  }
  else {
    uVar16 = (ulong)(*(int *)(param_1 + 0xdc0) == 2);
  }
  if (DAT_10383f008 != 0) {
    FUN_100930c5a((float)DAT_10383f008,
                  *(undefined8 *)(*(long *)(param_1 + 0x160 + uVar16 * 8) + 0x820));
    plVar3 = *(long **)(*(long *)(param_1 + 0x160 + uVar16 * 8) + 0x820);
    (**(code **)(*plVar3 + 0xc0))(plVar3,0x10000);
  }
  if ((((DAT_1014a454c != 0 || DAT_1014a434c != 0) && (DAT_1014a438c != 0)) && (DAT_1014a478c == 0))
     && (DAT_101465210 != 0)) {
    FUN_1009cb96a(DAT_1018450c0,1000,*(undefined4 *)(DAT_1018450c0 + 0x74c));
    FUN_1009cbb80(param_1,0);
  }
  plVar3 = *(long **)(param_1 + 0xf58);
  if ((plVar3 != (long *)0x0) &&
     (cVar7 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000), cVar7 != '\0')) {
    iVar8 = *(int *)(param_1 + 0xfb4);
    *(uint *)(param_1 + 0xfb4) =
         (iVar8 + 1) - (iVar8 + 1 + ((uint)(iVar8 + 1 >> 0x1f) >> 0x1e) & 0xfffffffc);
    FUN_100ab16ee(&local_2d8,"inv_i_character");
    FUN_100ab16ee(local_d0,"inv_i_character_shadow");
    FUN_1009cbd32(param_1,param_1 + 0xf58,param_1 + 0xf68,&local_2d8,local_d0,
                  *(undefined4 *)(DAT_1018450c0 + 0x74c),*(undefined4 *)(param_1 + 0xfb4));
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (local_2d0 != &local_2c0) {
      _free(local_2d0);
    }
  }
  plVar3 = *(long **)(param_1 + 0xf60);
  if ((plVar3 != (long *)0x0) &&
     (cVar7 = (**(code **)(*plVar3 + 0xb8))(plVar3,0x10000), cVar7 != '\0')) {
    iVar8 = *(int *)(param_1 + 0xfb8);
    *(uint *)(param_1 + 0xfb8) =
         (iVar8 + 1) - (iVar8 + 1 + ((uint)(iVar8 + 1 >> 0x1f) >> 0x1e) & 0xfffffffc);
    FUN_100ab16ee(&local_2d8,"inv_i_character2");
    FUN_100ab16ee(local_d0,"inv_i_character_shadow2");
    FUN_1009cbd32(param_1,param_1 + 0xf60,param_1 + 0xf70,&local_2d8,local_d0,
                  *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xfb8));
    if (local_c8 != local_b8) {
      _free(local_c8);
    }
    if (local_2d0 != &local_2c0) {
      _free(local_2d0);
    }
  }
  FUN_1009cbffc(param_1);
  if (*(int *)(param_1 + 8) == 4) {
    FUN_1009cbffc(param_1);
  }
  cVar7 = (**(code **)(**(long **)(param_1 + 0xf80) + 0xb8))(*(long **)(param_1 + 0xf80),0x10000);
  if (cVar7 == '\0') {
    bVar5 = false;
    if ((DAT_1014a42dc == 0) && (DAT_1014a46dc != 0)) {
      if (*(int *)(param_1 + 0xf78) == 0) goto LAB_1009cad05;
      bVar5 = false;
    }
  }
  else {
LAB_1009cad05:
    bVar5 = false;
    iVar8 = 0;
    if (*(int *)(param_1 + 0xf8c) == 0) {
      if ((*(int *)(param_1 + 8) == 0) &&
         (*(int *)(param_1 + 0x18) == *(int *)(DAT_1018450c0 + 0x750))) {
        lVar14 = 0;
        iVar8 = 0;
        do {
          iVar8 = iVar8 + (*(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x2f0 +
                                     (long)*(int *)(param_1 + 0x18) * 0x1070 + lVar14 * 8) >> 0x1f ^
                          1);
          lVar14 = lVar14 + 1;
        } while (lVar14 != 9);
      }
      uVar2 = *(uint *)(param_1 + 0xf78);
      if ((int)uVar2 < 0) {
        if (*(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 +
                     (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070) < -uVar2) {
          FUN_100ab16ee(local_d0,"ui_you_dont_have_value");
          lVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
          lVar14 = *(long *)(lVar9 + 8);
          FUN_1009c730c(local_370,DAT_1018450c0,-*(int *)(param_1 + 0xf78));
          lVar9 = lVar9 + 8;
          if (lVar14 != 0) {
            lVar9 = lVar14;
          }
          ppppuVar15 = local_368[0];
          if (local_368[0] == (undefined8 ****)0x0) {
            ppppuVar15 = local_368;
          }
          FUN_1008ee48e(&local_2d8,0x200,lVar9,ppppuVar15);
          if (local_368[0] != local_358) {
            _free(local_368[0]);
          }
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          plVar3 = *(long **)(param_1 + 0xf10);
          pcVar4 = *(code **)(*plVar3 + 0x198);
          FUN_100ab16ee(local_d0,&local_2d8);
          (*pcVar4)(plVar3,local_d0);
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          bVar5 = false;
        }
        else {
          FUN_1009cc73e();
LAB_1009cafd4:
          piVar1 = (int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 +
                          (long)*(int *)(param_1 + 0x18) * 0x1070);
          *piVar1 = *piVar1 - *(int *)(param_1 + 0xf78);
LAB_1009caffb:
          bVar5 = true;
        }
      }
      else {
        if (uVar2 == 0) {
          if (iVar8 < 1) goto LAB_1009caffb;
          *(undefined4 *)(param_1 + 0xfa8) = 0xffffffff;
          if (iVar8 == 1) {
            FUN_100ab16ee(local_d0,"ui_dumping_value_item");
            lVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
            lVar14 = lVar9 + 8;
            if (*(long *)(lVar9 + 8) != 0) {
              lVar14 = *(long *)(lVar9 + 8);
            }
            FUN_1008ee48e(&local_2d8,0x200,lVar14,1);
          }
          else {
            FUN_100ab16ee(local_d0,"ui_dumping_value_items");
            lVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
            lVar14 = lVar9 + 8;
            if (*(long *)(lVar9 + 8) != 0) {
              lVar14 = *(long *)(lVar9 + 8);
            }
            FUN_1008ee48e(&local_2d8,0x200,lVar14,iVar8);
          }
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          lVar14 = DAT_101846b18;
          FUN_100ab16ee(local_d0,&local_2d8);
          FUN_100ab16ee(local_370,"ui_yes");
          uVar10 = FUN_100919c3a(&DAT_1014652a0,local_370);
          FUN_100ab16ee(local_408,"ui_no");
          uVar11 = FUN_100919c3a(&DAT_1014652a0,local_408);
          FUN_100955a48(lVar14,local_d0,uVar10,uVar11,param_1 + 0xfa8);
          if (local_400[0] != local_3f0) {
            _free(local_400[0]);
          }
          if (local_368[0] != local_358) {
            _free(local_368[0]);
          }
        }
        else {
          if (uVar2 <= *(uint *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 +
                                (long)*(int *)(param_1 + 0x18) * 0x1070)) {
            FUN_1009cb96a(DAT_1018450c0,uVar2,*(undefined4 *)(DAT_1018450c0 + 0x74c));
            goto LAB_1009cafd4;
          }
          *(undefined4 *)(param_1 + 0xfa4) = 0xffffffff;
          FUN_100ab16ee(local_d0,"ui_merchant_cant_afford_value");
          lVar9 = FUN_100919c3a(&DAT_1014652a0,local_d0);
          lVar14 = lVar9 + 8;
          if (*(long *)(lVar9 + 8) != 0) {
            lVar14 = *(long *)(lVar9 + 8);
          }
          lVar17 = *(long *)(DAT_1018450c0 + 0x141a8);
          lVar9 = (long)*(int *)(param_1 + 0x18) * 0x1070;
          if (*(char *)(lVar17 + lVar9) == '\0') {
            lVar12 = FUN_1009094bc(&DAT_1014652a0,lVar17 + 0x1d0 + lVar9);
            lVar9 = lVar17 + 8 + lVar9;
            if (lVar12 != 0) {
              lVar9 = lVar12;
            }
          }
          else {
            lVar9 = lVar17 + 8 + lVar9;
          }
          lVar17 = lVar9 + 8;
          if (*(long *)(lVar9 + 8) != 0) {
            lVar17 = *(long *)(lVar9 + 8);
          }
          FUN_1009c730c(local_370,DAT_1018450c0,*(undefined4 *)(param_1 + 0xf78));
          ppppuVar15 = local_368[0];
          FUN_1009c730c(local_408,DAT_1018450c0,
                        *(undefined4 *)
                         (*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 +
                         (long)*(int *)(param_1 + 0x18) * 0x1070));
          ppppuVar18 = local_368;
          if (ppppuVar15 != (undefined8 ****)0x0) {
            ppppuVar18 = ppppuVar15;
          }
          ppppuVar15 = local_400[0];
          if (local_400[0] == (undefined8 ****)0x0) {
            ppppuVar15 = local_400;
          }
          FUN_1008ee48e(&local_2d8,0x200,lVar14,lVar17,ppppuVar18,ppppuVar15);
          if (local_400[0] != local_3f0) {
            _free(local_400[0]);
          }
          if (local_368[0] != local_358) {
            _free(local_368[0]);
          }
          if (local_c8 != local_b8) {
            _free(local_c8);
          }
          lVar14 = DAT_101846b18;
          FUN_100ab16ee(local_d0,&local_2d8);
          FUN_100ab16ee(local_370,"ui_merchant_pay_whatever");
          uVar10 = FUN_100919c3a(&DAT_1014652a0,local_370);
          FUN_100ab16ee(local_408,"ui_merchant_think_of_something_else");
          uVar11 = FUN_100919c3a(&DAT_1014652a0,local_408);
          FUN_100955a48(lVar14,local_d0,uVar10,uVar11,param_1 + 0xfa4);
          if (local_400[0] != local_3f0) {
            _free(local_400[0]);
          }
          if (local_368[0] != local_358) {
            _free(local_368[0]);
          }
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        *(undefined4 *)(DAT_101846b18 + 8) = 2;
        bVar5 = false;
        FUN_1009249b0(&DAT_101846b18,0);
      }
      lVar14 = (long)*(int *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x1050);
      if ((-1 < lVar14) &&
         (lVar14 = lVar14 * 0xd28, *(char *)(DAT_1028261e8 + 0xcb0 + lVar14) == '\x01')) {
        *(undefined4 *)(param_1 + 0xfac) = 0xffffffff;
        FUN_100ab16ee(local_d0,"ui_question_slaughter_food_and_eat");
        lVar12 = FUN_100919c3a(&DAT_1014652a0,local_d0);
        lVar17 = DAT_1028261e8;
        lVar9 = *(long *)(lVar12 + 8);
        lVar13 = FUN_1009094bc(&DAT_1014652a0,DAT_1028261e8 + 0x130 + lVar14);
        lVar12 = lVar12 + 8;
        if (lVar9 != 0) {
          lVar12 = lVar9;
        }
        lVar14 = lVar17 + 0x98 + lVar14;
        if (lVar13 != 0) {
          lVar14 = lVar13;
        }
        lVar9 = lVar14 + 8;
        if (*(long *)(lVar14 + 8) != 0) {
          lVar9 = *(long *)(lVar14 + 8);
        }
        FUN_1008ee48e(&local_2d8,0x200,lVar12,lVar9);
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        lVar14 = DAT_101846b18;
        FUN_100ab16ee(local_d0,&local_2d8);
        FUN_100ab16ee(local_370,"ui_yes");
        uVar10 = FUN_100919c3a(&DAT_1014652a0,local_370);
        FUN_100ab16ee(local_408,"ui_no");
        uVar11 = FUN_100919c3a(&DAT_1014652a0,local_408);
        FUN_100955a48(lVar14,local_d0,uVar10,uVar11,param_1 + 0xfac);
        if (local_400[0] != local_3f0) {
          _free(local_400[0]);
        }
        if (local_368[0] != local_358) {
          _free(local_368[0]);
        }
        if (local_c8 != local_b8) {
          _free(local_c8);
        }
        bVar5 = false;
        FUN_1009249b0(&DAT_101846b18,0);
      }
    }
  }
  if (*(int *)(param_1 + 0xfac) == 0) {
    *(undefined4 *)(param_1 + 0xfac) = 0xffffffff;
    lVar14 = *(long *)(DAT_1018450c0 + 0x141a8);
    lVar9 = (long)*(int *)(DAT_1018450c0 + 0x74c) * 0x1070;
    *(undefined8 *)(lVar14 + 0x1050 + lVar9) = 1;
    if ((*(byte *)(DAT_1028261e8 + 0x19dc) & 4) == 0) {
      FUN_1008db4a0(lVar14 + 0x1050 + lVar9,0);
    }
    *(byte *)(param_1 + 0xe94) = *(byte *)(param_1 + 0xe94) | 2;
    local_2d8 = (undefined4 *)0x0;
    local_2d0 = (undefined8 *)0x1ffffffff;
    local_2c8 = 0;
    local_2c0 = 0;
    local_2b8 = 0x3f800000;
    local_d0[0] = 0;
    if (DAT_101465228 == 0) {
      FUN_100a451c0(DAT_102826400,&local_2d8,local_d0);
      local_d0[0] = 0;
      if (DAT_101465228 != 0) goto LAB_1009cb587;
      FUN_100a451c0(DAT_1028263ac,&local_2d8,local_d0);
    }
    else {
LAB_1009cb587:
      local_d0[0] = 0;
      if (local_2d8 != (undefined4 *)0x0) {
        *local_2d8 = 0xffffffff;
      }
    }
    FUN_1009cc954(param_1);
  }
  if (bVar5) {
    if (*(int *)(param_1 + 0xfa4) == 0) goto LAB_1009cb5e5;
LAB_1009cb5df:
    iVar8 = *(int *)(param_1 + 0x18);
  }
  else {
    if (*(int *)(param_1 + 0xfa4) != 0) {
      if (*(int *)(param_1 + 0xfa8) != 0) goto LAB_1009cb6a6;
      goto LAB_1009cb5df;
    }
LAB_1009cb5e5:
    FUN_1009cb96a(DAT_1018450c0,
                  *(undefined4 *)
                   (*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 +
                   (long)*(int *)(param_1 + 0x18) * 0x1070),*(undefined4 *)(DAT_1018450c0 + 0x74c));
    iVar8 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x5f0 + (long)iVar8 * 0x1070) = 0;
  }
  if (2 < iVar8) {
    if (((*(ulong *)(*(long *)(DAT_1018450c0 + 0x141a8) + 0x268 + (long)iVar8 * 0x1070) & 0x1010) !=
         0x1010) && (*(int *)(param_1 + 8) == 4)) {
      FUN_100946dd8(*(long *)(DAT_1018450c0 + 0x141a8) + (long)iVar8 * 0x1070,0xffffffff,0x100e,0,0)
      ;
    }
  }
  if (*(int *)(param_1 + 0x1c) == 100) {
    FUN_100939e46(&local_2d8);
  }
  else {
    FUN_1009249b0(&DAT_101846b18);
  }
LAB_1009cb6a6:
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

