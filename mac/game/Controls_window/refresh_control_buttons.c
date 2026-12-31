// Controls_window::refresh_control_buttons()  macOS 0x100984866

void FUN_100984866(long param_1)

{
  long *plVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  bool bVar5;
  float fVar6;
  int local_20e0 [2];
  float local_20d8;
  char local_20d1;
  undefined4 local_20d0 [2];
  undefined1 *local_20c8;
  undefined8 local_20c0;
  undefined1 local_20b8 [128];
  float local_2038;
  float local_2034;
  undefined1 *local_2030;
  undefined8 local_2028;
  undefined1 local_2020 [8168];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  uVar4 = 0;
  do {
    local_2028 = 0x80;
    local_2020[0] = 0;
    local_2038 = 0.0;
    local_2030 = local_2020;
    FUN_100984e52(uVar4 & 0xffffffff,&local_2038);
    plVar1 = *(long **)(param_1 + 0x5f0 + uVar4 * 8);
    (**(code **)(*plVar1 + 0x198))(plVar1,&local_2038);
    if (local_2030 != local_2020) {
      _free(local_2030);
    }
    bVar5 = uVar4 < 8;
    uVar4 = uVar4 + 1;
  } while (bVar5);
  uVar4 = 0xffffffffffffffff;
  piVar3 = &DAT_1018453ac;
  do {
    if (*(long *)(param_1 + 0x328 + uVar4 * 8) != 0) {
      local_20c0 = 0x80;
      local_20b8[0] = 0;
      local_20d0[0] = 0;
      local_20c8 = local_20b8;
      FUN_1009850c0(&DAT_1018453ac,*(undefined4 *)(param_1 + 0x4c4 + uVar4 * 4),local_20d0,
                    &local_20d1);
      plVar1 = *(long **)(param_1 + 0x328 + uVar4 * 8);
      local_20e0[1] = 0x800;
      FUN_10092a0d3(local_20d0,&local_2038,local_20e0 + 1,local_20e0);
      local_20d8 = 0.018849999;
      fVar6 = (float)local_20e0[0] * 0.018849999 * 0.39;
      if (0.07306389 < fVar6) {
        local_20d8 = (0.07306389 / fVar6) * 0.018849999;
      }
      local_2038 = local_20d8;
      local_2034 = local_20d8;
      (**(code **)(*plVar1 + 0x100))(plVar1,&local_2038);
      local_2034 = local_20d8 * -0.3 + 0.0145;
      local_2038 = 0.0;
      (**(code **)(*plVar1 + 0x108))(plVar1,&local_2038);
      (**(code **)(*plVar1 + 0x198))(plVar1,local_20d0);
      plVar1 = *(long **)(param_1 + 0x328 + uVar4 * 8);
      if (local_20d1 == '\0') {
        local_2038 = -1.7014118e+38;
        (**(code **)(*plVar1 + 0x180))(plVar1,&local_2038);
      }
      else {
        local_2038 = -NAN;
        (**(code **)(*plVar1 + 0x180))(plVar1,&local_2038);
      }
      plVar1 = *(long **)(param_1 + 0x328 + uVar4 * 8);
      (**(code **)(*plVar1 + 0x88))(plVar1,0);
      if (local_20c8 != local_20b8) {
        _free(local_20c8);
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x33);
  lVar2 = 0;
  bVar5 = false;
  do {
    if (((*piVar3 == -1) && (lVar2 != 0x31 || DAT_1014b36d8 != 0)) &&
       (((uint)lVar2 | 1) != 0x33 || DAT_1014b36dc != 0)) {
      bVar5 = true;
    }
    lVar2 = lVar2 + 1;
    piVar3 = piVar3 + 2;
  } while (lVar2 != 0x34);
  if (bVar5) {
    (**(code **)(**(long **)(param_1 + 0x168) + 0x1c8))();
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x168) + 0x1d0))();
  }
  if (*(char *)(param_1 + 0x658) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x170) + 0x1c8))();
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x170) + 0x1d0))();
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

