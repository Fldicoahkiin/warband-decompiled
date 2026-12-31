// Group_window::check(float)  macOS 0x100929220

void FUN_100929220(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  int iVar12;
  ulong uVar13;
  undefined4 local_49c;
  undefined1 local_498 [8];
  undefined1 *local_490;
  undefined1 local_480 [128];
  undefined1 local_400 [8];
  undefined1 *local_3f8;
  undefined1 local_3e8 [128];
  undefined1 local_368 [8];
  undefined1 *local_360;
  undefined1 local_350 [128];
  undefined4 local_2d0;
  undefined1 *local_2c8;
  undefined8 local_2c0;
  undefined1 local_2b8 [128];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  iVar4 = *(int *)(param_1 + 0x1c8);
  uVar13 = 0xffffffff;
  iVar12 = -1;
  if (0 < iVar4) {
    uVar10 = 0;
    do {
      plVar1 = *(long **)(param_1 + 0x168 + uVar10 * 8);
      if (plVar1 != (long *)0x0) {
        cVar3 = (**(code **)(*plVar1 + 0xb8))(plVar1,0x10000);
        if (cVar3 != '\0') {
          uVar13 = uVar10 & 0xffffffff;
        }
        iVar4 = *(int *)(param_1 + 0x1c8);
      }
      iVar12 = (int)uVar13;
      uVar10 = uVar10 + 1;
    } while ((long)uVar10 < (long)iVar4);
  }
  iVar4 = *(int *)(*(long *)(param_1 + 0x198) + 0x2f8);
  if (iVar4 != *(int *)(param_1 + 0x1b8)) {
    FUN_1009295b2(param_1);
    lVar9 = DAT_1018450c0;
    lVar8 = 8 - (long)*(int *)(*(long *)(param_1 + 0x198) + 0x2f8);
    uVar7 = (undefined4)lVar8;
    if (-1 < (long)*(int *)(param_1 + 0x1bc)) {
      *(undefined4 *)
       (*(long *)(DAT_1018450c0 + 0x141a8) + 0x2ec + (long)*(int *)(param_1 + 0x1bc) * 0x1070) =
           uVar7;
    }
    *(undefined4 *)(param_1 + 0x1c0) = uVar7;
    plVar1 = (long *)(lVar9 + 0x1e8 + lVar8 * 0x98);
    plVar11 = (long *)*plVar1;
    if (plVar11 == (long *)0x0) {
      plVar11 = plVar1;
    }
    FUN_100ab186c(param_1 + 0x1d0,plVar11);
    iVar4 = *(int *)(*(long *)(param_1 + 0x198) + 0x2f8);
  }
  *(int *)(param_1 + 0x1b8) = iVar4;
  if (iVar12 != -1) {
    *(int *)(param_1 + 0x1c4) = iVar12;
    FUN_10092978e();
  }
  cVar3 = (**(code **)(**(long **)(param_1 + 0x1a8) + 0xb8))(*(long **)(param_1 + 0x1a8),0x10000);
  if (cVar3 != '\0') {
    local_2c8 = local_2b8;
    local_2c0 = 0x80;
    local_2b8[0] = 0;
    local_2d0 = 0;
    local_49c = 0xffffffff;
    FUN_100ab16ee(local_368,"ui_enter_new_name");
    lVar8 = FUN_100919c3a(&DAT_1014652a0,local_368);
    lVar9 = lVar8 + 8;
    if (*(long *)(lVar8 + 8) != 0) {
      lVar9 = *(long *)(lVar8 + 8);
    }
    FUN_1008ee48e(local_238,0x200,lVar9);
    if (local_360 != local_350) {
      _free(local_360);
    }
    uVar2 = DAT_101846b18;
    FUN_100ab16ee(local_368,local_238);
    FUN_100ab16ee(local_400,"ui_ok");
    uVar5 = FUN_100919c3a(&DAT_1014652a0,local_400);
    FUN_100ab16ee(local_498,"ui_cancel");
    uVar6 = FUN_100919c3a(&DAT_1014652a0,local_498);
    FUN_100929894(uVar2,local_368,uVar5,uVar6,param_1 + 0x1d0,&local_49c,
                  DAT_1018450c0 + 0x1e0 + (long)*(int *)(param_1 + 0x1c0) * 0x98);
    if (local_490 != local_480) {
      _free(local_490);
    }
    if (local_3f8 != local_3e8) {
      _free(local_3f8);
    }
    if (local_360 != local_350) {
      _free(local_360);
    }
    FUN_1009249b0(&DAT_101846b18,0);
    if (local_2c8 != local_2b8) {
      _free(local_2c8);
    }
  }
  cVar3 = (**(code **)(**(long **)(param_1 + 0x1b0) + 0xb8))(*(long **)(param_1 + 0x1b0),0x10000);
  if (cVar3 != '\0') {
    FUN_10092978e();
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

