// hkpContinuousSimulation::processAgentNnEntries(hkpAgentNnEntry* const*, int, hkpProcessCollisionInput const&, hkpSimulationIsland*, hkpContinuousSimulation::CollisionQualityOverride)  macOS 0x1007de2d0

void FUN_1007de2d0(undefined8 param_1,long *param_2,int param_3,long *param_4,undefined8 param_5,
                  int param_6)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  void *pvVar4;
  long lVar5;
  int local_30dc;
  undefined1 *local_30d8;
  undefined8 local_30d0;
  undefined1 local_30c8 [12320];
  float local_a8;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_48;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtNarrowPhaseTOI";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  if (0 < param_3) {
    lVar5 = 0;
    if (param_6 == 1) {
      do {
        lVar2 = param_2[lVar5];
        local_88 = 0;
        local_84 = 0;
        local_a8 = 3.40282e+38;
        local_48 = 0;
        param_4[0xe] = *param_4 + 0x2760;
        *(undefined4 *)(param_4 + 5) =
             *(undefined4 *)(*param_4 + 0x2730 + (long)*(char *)(lVar2 + 0x10) * 0x40);
        local_30d8 = local_30c8;
        local_30d0 = param_5;
        FUN_1008bd090(lVar2,param_4,&local_30d8,*(undefined8 *)(lVar2 + 8));
        if (local_30d8 != local_30c8) {
          (**(code **)(**(long **)(lVar2 + 8) + 0x40))
                    (*(long **)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x18),
                     *(undefined8 *)(lVar2 + 0x20),param_4,&local_30d8);
        }
        if ((local_a8 != 3.40282e+38) || (NAN(local_a8))) {
          FUN_1007dbbf0(param_1,&local_30d8,lVar2);
        }
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < param_3);
    }
    else if (param_6 == 0) {
      local_30dc = param_3;
      do {
        lVar5 = *param_2;
        local_88 = 0;
        local_84 = 0;
        local_a8 = 3.40282e+38;
        local_48 = 0;
        param_4[0xe] = *param_4 + 0x2720 + (long)*(char *)(lVar5 + 0x10) * 0x40;
        *(undefined4 *)(param_4 + 5) =
             *(undefined4 *)(*param_4 + 0x2730 + (long)*(char *)(lVar5 + 0x10) * 0x40);
        local_30d8 = local_30c8;
        local_30d0 = param_5;
        FUN_1008bd090(lVar5,param_4,&local_30d8,*(undefined8 *)(lVar5 + 8));
        if (local_30d8 != local_30c8) {
          (**(code **)(**(long **)(lVar5 + 8) + 0x40))
                    (*(long **)(lVar5 + 8),*(undefined8 *)(lVar5 + 0x18),
                     *(undefined8 *)(lVar5 + 0x20),param_4,&local_30d8);
        }
        if ((local_a8 != 3.40282e+38) || (NAN(local_a8))) {
          FUN_1007dbbf0(param_1,&local_30d8,lVar5);
        }
        param_2 = param_2 + 1;
        local_30dc = local_30dc + -1;
      } while (local_30dc != 0);
    }
    else {
      do {
        lVar2 = param_2[lVar5];
        local_88 = 0;
        local_84 = 0;
        local_a8 = 3.40282e+38;
        local_48 = 0;
        if (param_6 == 2) {
          param_4[0xe] = *param_4 + 0x28e0;
          if (*(char *)(lVar2 + 0x10) == '\x06') {
            param_4[0xe] = *param_4 + 0x28a0;
          }
        }
        *(undefined4 *)(param_4 + 5) =
             *(undefined4 *)(*param_4 + 0x2730 + (long)*(char *)(lVar2 + 0x10) * 0x40);
        local_30d8 = local_30c8;
        local_30d0 = param_5;
        FUN_1008bd090(lVar2,param_4,&local_30d8,*(undefined8 *)(lVar2 + 8));
        if (local_30d8 != local_30c8) {
          (**(code **)(**(long **)(lVar2 + 8) + 0x40))
                    (*(long **)(lVar2 + 8),*(undefined8 *)(lVar2 + 0x18),
                     *(undefined8 *)(lVar2 + 0x20),param_4,&local_30d8);
        }
        if ((local_a8 != 3.40282e+38) || (NAN(local_a8))) {
          FUN_1007dbbf0(param_1,&local_30d8,lVar2);
        }
        lVar5 = lVar5 + 1;
      } while ((int)lVar5 < param_3);
    }
  }
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

