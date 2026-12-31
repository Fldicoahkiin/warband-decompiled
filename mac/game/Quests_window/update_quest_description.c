// Quests_window::update_quest_description()  macOS 0x1009bb8c8

void FUN_1009bb8c8(long param_1)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  undefined8 ****ppppuVar4;
  long lVar5;
  undefined4 uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  undefined8 local_368;
  undefined8 ****local_360 [2];
  undefined8 ***local_350 [16];
  undefined8 local_2d0;
  undefined1 *local_2c8;
  undefined1 local_2b8 [128];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  if (DAT_10383f008 != 0) {
    FUN_100930c5a((float)DAT_10383f008,*(undefined8 *)(*(long *)(param_1 + 0x170) + 0x820));
    plVar7 = *(long **)(*(long *)(param_1 + 0x170) + 0x820);
    (**(code **)(*plVar7 + 0xc0))(plVar7,0x10000);
  }
  if (0 < *(int *)(param_1 + 0x390)) {
    lVar9 = 0;
    lVar8 = 0;
    do {
      plVar7 = *(long **)(param_1 + 0x398 + lVar8 * 8);
      cVar2 = (**(code **)(*plVar7 + 0xb8))(plVar7,0x10000);
      if (cVar2 != '\0') {
        *(int *)(param_1 + 0x394) = (int)lVar8;
        (**(code **)(**(long **)(param_1 + 0x180) + 0x198))
                  (*(long **)(param_1 + 0x180),
                   *(long *)(DAT_1018450c0 + 0x14218) + 0x1c8 +
                   (long)*(int *)(param_1 + 400 + (lVar9 >> 0x1e)) * 0xda0);
        local_2d0 = 0x3edccccd80000000;
        (**(code **)(**(long **)(param_1 + 0x180) + 0x1b0))
                  (*(long **)(param_1 + 0x180),
                   *(long *)(DAT_1018450c0 + 0x14218) + 0x260 +
                   (long)*(int *)(param_1 + 400 + (long)*(int *)(param_1 + 0x394) * 4) * 0xda0,
                   &local_2d0);
        FUN_100ab16ee(&local_2d0,"ui_given_on_date");
        lVar3 = FUN_100919c3a(&DAT_1014652a0,&local_2d0);
        lVar5 = *(long *)(lVar3 + 8);
        FUN_1009bbfd2(&local_368,DAT_1018450c0,
                      (int)*(float *)(*(long *)(DAT_1018450c0 + 0x14218) + 0xd78 +
                                     (long)*(int *)(param_1 + 400 +
                                                   (long)*(int *)(param_1 + 0x394) * 4) * 0xda0));
        lVar3 = lVar3 + 8;
        if (lVar5 != 0) {
          lVar3 = lVar5;
        }
        ppppuVar4 = local_360[0];
        if (local_360[0] == (undefined8 ****)0x0) {
          ppppuVar4 = local_360;
        }
        FUN_1008ee48e(local_238,0x200,lVar3,ppppuVar4);
        if (local_360[0] != local_350) {
          _free(local_360[0]);
        }
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        plVar7 = *(long **)(param_1 + 0x180);
        pcVar1 = *(code **)(*plVar7 + 0x1b0);
        FUN_100ab16ee(&local_2d0,local_238);
        local_368 = 0x3ec3333300000000;
        (*pcVar1)(plVar7,&local_2d0,&local_368);
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        FUN_100ab16ee(&local_2d0,"ui_days_since_given");
        lVar3 = FUN_100919c3a(&DAT_1014652a0,&local_2d0);
        lVar5 = lVar3 + 8;
        if (*(long *)(lVar3 + 8) != 0) {
          lVar5 = *(long *)(lVar3 + 8);
        }
        FUN_1008ee48e(local_238,0x200,lVar5,
                      (int)(((float)DAT_101843d98 / 100000.0) / 24.0) -
                      (int)(*(float *)(*(long *)(DAT_1018450c0 + 0x14218) + 0xd78 +
                                      (long)*(int *)(param_1 + 400 +
                                                    (long)*(int *)(param_1 + 0x394) * 4) * 0xda0) /
                           24.0));
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        plVar7 = *(long **)(param_1 + 0x180);
        pcVar1 = *(code **)(*plVar7 + 0x1b0);
        FUN_100ab16ee(&local_2d0,local_238);
        local_368 = 0x3eb3333300000000;
        (*pcVar1)(plVar7,&local_2d0,&local_368);
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        plVar7 = *(long **)(param_1 + 0x180);
        pcVar1 = *(code **)(*plVar7 + 0x1b0);
        FUN_100ab1754((undefined4 *)&local_2d0,
                      *(long *)(DAT_1018450c0 + 0x14218) + 0x130 +
                      (long)*(int *)(param_1 + 400 + (long)*(int *)(param_1 + 0x394) * 4) * 0xda0);
        local_368 = 0x3ea3333300000000;
        (*pcVar1)(plVar7,&local_2d0,&local_368);
        if (local_2c8 != local_2b8) {
          _free(local_2c8);
        }
        if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x14218) + 0x2f8 +
                      (long)*(int *)(param_1 + 400 + (long)*(int *)(param_1 + 0x394) * 4) * 0xda0) &
            1) == 0) {
          (**(code **)(**(long **)(param_1 + 0x188) + 0x1b8))();
        }
        else {
          FUN_100ab16ee(&local_2d0,"ui_quest_progression_number");
          lVar3 = FUN_100919c3a(&DAT_1014652a0,&local_2d0);
          lVar5 = lVar3 + 8;
          if (*(long *)(lVar3 + 8) != 0) {
            lVar5 = *(long *)(lVar3 + 8);
          }
          FUN_1008ee48e(local_238,0x200,lVar5,
                        *(undefined1 *)
                         (*(long *)(DAT_1018450c0 + 0x14218) + 0x398 +
                         (long)*(int *)(param_1 + 400 + (long)*(int *)(param_1 + 0x394) * 4) * 0xda0
                         ));
          if (local_2c8 != local_2b8) {
            _free(local_2c8);
          }
          plVar7 = *(long **)(param_1 + 0x188);
          pcVar1 = *(code **)(*plVar7 + 0x198);
          FUN_100ab16ee(&local_2d0,local_238);
          (*pcVar1)(plVar7,&local_2d0);
          if (local_2c8 != local_2b8) {
            _free(local_2c8);
          }
          (**(code **)(**(long **)(param_1 + 0x188) + 0x1c0))();
        }
      }
      lVar8 = lVar8 + 1;
      lVar9 = lVar9 + 0x100000000;
    } while (lVar8 < *(int *)(param_1 + 0x390));
  }
  cVar2 = (**(code **)(**(long **)(param_1 + 0x160) + 0xb8))(*(long **)(param_1 + 0x160),0x10000);
  if (cVar2 == '\0') {
    cVar2 = (**(code **)(**(long **)(param_1 + 0x168) + 0xb8))(*(long **)(param_1 + 0x168),0x10000);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(**(long **)(param_1 + 0x158) + 0xb8))
                        (*(long **)(param_1 + 0x158),0x10000);
      if ((cVar2 != '\0') || ((DAT_1014a42dc == 0 && (DAT_1014a46dc != 0)))) {
        uVar6 = *(undefined4 *)(param_1 + 0x1c);
        if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) goto LAB_1009bbf77;
        goto LAB_1009bbf3f;
      }
      if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
        return;
      }
      goto LAB_1009bbf77;
    }
    if (*(int *)(param_1 + 8) == 1) {
      plVar7 = *(long **)(param_1 + 0x168);
      goto LAB_1009bbee9;
    }
    *(undefined4 *)(param_1 + 8) = 1;
  }
  else {
    if (*(int *)(param_1 + 8) == 0) {
      plVar7 = *(long **)(param_1 + 0x160);
LAB_1009bbee9:
      if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
                    /* WARNING: Could not recover jumptable at 0x0001009bbf19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar7 + 0x88))(plVar7,1);
        return;
      }
      goto LAB_1009bbf77;
    }
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 == local_38) {
    uVar6 = 9;
LAB_1009bbf3f:
    FUN_1009249b0(&DAT_101846b18,uVar6);
    return;
  }
LAB_1009bbf77:
                    /* WARNING: Subroutine does not return */
  ___stack_chk_fail();
}

