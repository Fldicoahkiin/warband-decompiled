// hkpBvTreeAgent::staticGetClosestPoints(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdPointCollector&)  macOS 0x1008a8100

void FUN_1008a8100(long *param_1,undefined8 *param_2,long *param_3,undefined8 param_4)

{
  byte bVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  void *pvVar7;
  undefined4 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  long local_2b8;
  undefined4 local_2b0;
  undefined8 local_2a8;
  undefined8 *local_2a0;
  undefined1 local_298 [32];
  float local_278 [16];
  undefined1 local_238 [512];
  long local_38;
  
  plVar9 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar10 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar10 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar10 = "LtBvTree";
    puVar10[2] = "StQueryTree";
    uVar4 = rdtsc();
    *(int *)(puVar10 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar7 + 8) = puVar10 + 3;
  }
  FUN_100804800(local_278,(float *)param_2[2],(float *)param_1[2]);
  (**(code **)(*(long *)*param_1 + 0x30))((int)param_3[2],(long *)*param_1,local_278,local_298);
  pvVar7 = _pthread_getspecific(DAT_103b88b88);
  if (*(int *)((long)pvVar7 + 0x10) < 0x2000) {
LAB_1008a81cc:
    puVar8 = (undefined4 *)FUN_1008137f0(pvVar7,0x2000);
  }
  else {
    puVar8 = *(undefined4 **)((long)pvVar7 + 0x18);
    if (*(undefined4 **)((long)pvVar7 + 0x20) < puVar8 + 0x800) goto LAB_1008a81cc;
    *(undefined4 **)((long)pvVar7 + 0x18) = puVar8 + 0x800;
  }
  plVar3 = (long *)*param_2;
  uVar6 = (**(code **)(*plVar3 + 0xa8))(plVar3,local_298,puVar8,0x800);
  if (uVar6 == 0) {
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    if (((*(int *)((long)pvVar7 + 0x10) < 0x2000) ||
        (puVar8 + 0x800 != *(undefined4 **)((long)pvVar7 + 0x18))) ||
       (*(undefined4 **)((long)pvVar7 + 0x28) == puVar8)) {
      FUN_100813ba0(pvVar7,puVar8,0x2000);
    }
    else {
      *(undefined4 **)((long)pvVar7 + 0x18) = puVar8;
    }
    pvVar7 = _pthread_getspecific(DAT_103b87b40);
    puVar10 = *(undefined8 **)((long)pvVar7 + 8);
    if (*(undefined8 **)((long)pvVar7 + 0x18) <= puVar10) goto LAB_1008a8412;
    *puVar10 = "lt";
    uVar4 = rdtsc();
    uVar2 = (undefined4)uVar4;
  }
  else {
    pvVar7 = _pthread_getspecific(DAT_103b87b40);
    puVar10 = *(undefined8 **)((long)pvVar7 + 8);
    if (puVar10 < *(undefined8 **)((long)pvVar7 + 0x18)) {
      *puVar10 = "StNarrowPhase";
      uVar4 = rdtsc();
      *(int *)(puVar10 + 1) = (int)uVar4;
      *(undefined8 **)((long)pvVar7 + 8) = puVar10 + 2;
    }
    plVar9 = (long *)(**(code **)(*plVar3 + 0x80))(plVar3);
    local_2a8 = param_2[2];
    local_2a0 = param_2;
    if (0 < (int)uVar6) {
      bVar1 = *(byte *)(*param_1 + 0xc);
      uVar12 = 0xfffff7ff;
      if (-0x802 < (int)~uVar6) {
        uVar12 = ~uVar6;
      }
      uVar12 = ~uVar12;
      puVar11 = puVar8;
      do {
        plVar3 = (long *)param_3[3];
        if (plVar3 != (long *)0x0) {
          uVar2 = *puVar11;
          cVar5 = (**(code **)(*plVar3 + 0x38))(plVar3,param_3,param_1,param_2,plVar9,uVar2);
          if (cVar5 != '\0') {
            local_2b8 = (**(code **)(*plVar9 + 0x30))(plVar9,uVar2,local_238);
            local_2b0 = uVar2;
            (**(code **)(*param_3 + 0xc58 +
                        (ulong)*(byte *)((ulong)*(byte *)(local_2b8 + 0xc) + 0x2b0 +
                                        *param_3 + (ulong)bVar1 * 0x23) * 0x28))
                      (param_1,&local_2b8,param_3,param_4);
          }
        }
        puVar11 = puVar11 + 1;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    pvVar7 = _pthread_getspecific(DAT_103b88b88);
    if (((*(int *)((long)pvVar7 + 0x10) < 0x2000) ||
        (puVar8 + 0x800 != *(undefined4 **)((long)pvVar7 + 0x18))) ||
       (*(undefined4 **)((long)pvVar7 + 0x28) == puVar8)) {
      FUN_100813ba0(pvVar7,puVar8,0x2000);
    }
    else {
      *(undefined4 **)((long)pvVar7 + 0x18) = puVar8;
    }
    plVar9 = (long *)PTR____stack_chk_guard_100c10798;
    pvVar7 = _pthread_getspecific(DAT_103b87b40);
    puVar10 = *(undefined8 **)((long)pvVar7 + 8);
    if (*(undefined8 **)((long)pvVar7 + 0x18) <= puVar10) goto LAB_1008a8412;
    *puVar10 = "lt";
    uVar4 = rdtsc();
    uVar2 = (undefined4)uVar4;
  }
  *(undefined4 *)(puVar10 + 1) = uVar2;
  *(undefined8 **)((long)pvVar7 + 8) = puVar10 + 2;
LAB_1008a8412:
  if (*plVar9 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

