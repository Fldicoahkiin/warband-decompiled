// hkpMultiThreadedSimulation::addToiEventWithCriticalSectionLock(hkpProcessCollisionOutput const&, hkpAgentNnEntry const&, hkCriticalSection*)  macOS 0x1007cc130

void FUN_1007cc130(long param_1,long param_2,long param_3,pthread_mutex_t *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *pvVar9;
  long lVar10;
  long *plVar11;
  undefined1 local_250 [24];
  undefined1 local_238 [512];
  long local_38;
  
  plVar11 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar9 = _pthread_getspecific(DAT_103b87b40);
  puVar3 = *(undefined8 **)((long)pvVar9 + 8);
  if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
    *puVar3 = "TtAgentJob.addToi";
    uVar5 = rdtsc();
    *(int *)(puVar3 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
  }
  _pthread_mutex_lock(param_4);
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 < (int)(*(uint *)(param_1 + 0x4c) & 0x3fffffff)) {
    *(int *)(param_1 + 0x48) = iVar2 + 1;
    lVar4 = *(long *)(param_1 + 0x40);
    _pthread_mutex_unlock(param_4);
    pvVar9 = _pthread_getspecific(DAT_103b87b40);
    puVar3 = *(undefined8 **)((long)pvVar9 + 8);
    if (puVar3 < *(undefined8 **)((long)pvVar9 + 0x18)) {
      *puVar3 = "Et";
      uVar5 = rdtsc();
      *(int *)(puVar3 + 1) = (int)uVar5;
      *(undefined8 **)((long)pvVar9 + 8) = puVar3 + 2;
    }
    lVar10 = (long)iVar2 * 0x80;
    *(undefined4 *)(lVar4 + lVar10) = *(undefined4 *)(param_2 + 0x3030);
    *(undefined1 *)(lVar4 + 8 + lVar10) =
         *(undefined1 *)
          (*(long *)(*(long *)(param_1 + 0x10) + 200) + 0x2734 +
          (long)*(char *)(param_3 + 0x10) * 0x40);
    *(undefined4 *)(lVar4 + 4 + lVar10) = *(undefined4 *)(param_2 + 0x3034);
    uVar5 = *(undefined8 *)(param_2 + 0x3018);
    puVar3 = (undefined8 *)(lVar4 + 0x60 + lVar10);
    *puVar3 = *(undefined8 *)(param_2 + 0x3010);
    puVar3[1] = uVar5;
    uVar6 = *(undefined4 *)(param_2 + 0x3024);
    uVar7 = *(undefined4 *)(param_2 + 0x3028);
    uVar8 = *(undefined4 *)(param_2 + 0x302c);
    puVar1 = (undefined4 *)(lVar4 + 0x70 + lVar10);
    *puVar1 = *(undefined4 *)(param_2 + 0x3020);
    puVar1[1] = uVar6;
    puVar1[2] = uVar7;
    puVar1[3] = uVar8;
    *(long *)(lVar4 + 0x10 + lVar10) =
         (long)*(char *)(*(long *)(param_3 + 0x18) + 0x20) + *(long *)(param_3 + 0x18);
    *(long *)(lVar4 + 0x18 + lVar10) =
         (long)*(char *)(*(long *)(param_3 + 0x20) + 0x20) + *(long *)(param_3 + 0x20);
    *(undefined8 *)(lVar4 + 0x38 + lVar10) = *(undefined8 *)(param_2 + 0x3060);
    uVar5 = *(undefined8 *)(param_2 + 0x3050);
    *(undefined8 *)(lVar4 + 0x30 + lVar10) = *(undefined8 *)(param_2 + 0x3058);
    *(undefined8 *)(lVar4 + 0x28 + lVar10) = uVar5;
    *(undefined8 *)(lVar4 + 0x20 + lVar10) = *(undefined8 *)(param_3 + 8);
    *(undefined4 *)(lVar4 + 0x40 + lVar10) = *(undefined4 *)(param_2 + 0x3068);
    *(undefined4 *)(lVar4 + 0x44 + lVar10) = *(undefined4 *)(param_2 + 0x306c);
    *(undefined4 *)(lVar4 + 0x48 + lVar10) = *(undefined4 *)(param_2 + 0x3070);
    *(undefined4 *)(lVar4 + 0x4c + lVar10) = *(undefined4 *)(param_2 + 0x3074);
    *(undefined4 *)(lVar4 + 0x50 + lVar10) = *(undefined4 *)(param_2 + 0x3078);
    *(undefined4 *)(lVar4 + 0x54 + lVar10) = *(undefined4 *)(param_2 + 0x307c);
    *(undefined4 *)(lVar4 + 0x58 + lVar10) = *(undefined4 *)(param_2 + 0x3080);
    plVar11 = (long *)PTR____stack_chk_guard_100c10798;
  }
  else {
    FUN_1007f0e10(local_250,local_238,0x200);
    FUN_1008177c0(local_250,
                  "TOI event queue full, consider using HK_COLLIDABLE_QUALITY_DEBRIS for some objects or increase hkpWorldCinfo::m_sizeOfToiEventQueue"
                 );
    FUN_1008121e0(0xf0323454,local_238,
                  "/Users/buildmaster/NightlyJobs/20141121-02/Source/Physics2012/Dynamics/World/Simulation/Multithreaded/hkpMultithreadedSimulation.cpp"
                  ,0x41d);
    FUN_1007f0eb0(local_250);
    _pthread_mutex_unlock(param_4);
  }
  if (*plVar11 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

