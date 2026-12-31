// hkpBvTreeAgent::staticGetPenetrations(hkpCdBody const&, hkpCdBody const&, hkpCollisionInput const&, hkpCdBodyPairCollector&)  macOS 0x1008a7e80

void FUN_1008a7e80(long *param_1,undefined8 *param_2,long *param_3,long param_4)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char cVar4;
  void *pvVar5;
  long *plVar6;
  undefined4 *puVar7;
  long lVar8;
  long local_488;
  undefined4 local_480;
  undefined8 local_478;
  undefined8 *local_470;
  undefined4 *local_468;
  int local_460;
  int local_45c;
  undefined4 local_458 [128];
  undefined1 local_258 [32];
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar2 = "LtBvTree";
    puVar2[2] = "StQueryTree";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar2 + 3;
  }
  FUN_100804800((float *)&local_468,(float *)param_2[2],(float *)param_1[2]);
  (**(code **)(*(long *)*param_1 + 0x30))((int)param_3[2],(long *)*param_1,&local_468,local_258);
  plVar6 = (long *)*param_2;
  local_468 = local_458;
  local_460 = 0;
  local_45c = -0x7fffff80;
  (**(code **)(*plVar6 + 0x98))(plVar6,local_258,&local_468);
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar7 = local_468;
  puVar2 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar2 = "StNarrowPhase";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar2 + 2;
  }
  bVar1 = *(byte *)(*param_1 + 0xc);
  lVar8 = (long)local_460;
  local_478 = param_2[2];
  local_470 = param_2;
  plVar6 = (long *)(**(code **)(*plVar6 + 0x80))(plVar6);
  if (lVar8 != 0) {
    lVar8 = lVar8 << 2;
    do {
      cVar4 = (**(code **)(*(long *)param_3[3] + 0x38))
                        ((long *)param_3[3],param_3,param_1,param_2,plVar6,*puVar7);
      if (cVar4 != '\0') {
        local_488 = (**(code **)(*plVar6 + 0x30))(plVar6,*puVar7,local_238);
        local_480 = *puVar7;
        (**(code **)(*param_3 + 0xc50 +
                    (ulong)*(byte *)((ulong)*(byte *)(local_488 + 0xc) + 0x2b0 +
                                    *param_3 + (ulong)bVar1 * 0x23) * 0x28))
                  (param_1,&local_488,param_3,param_4);
        if (*(char *)(param_4 + 8) != '\0') break;
      }
      puVar7 = puVar7 + 1;
      lVar8 = lVar8 + -4;
    } while (lVar8 != 0);
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar2 = "lt";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar5 + 8) = puVar2 + 2;
  }
  local_460 = 0;
  if (-1 < local_45c) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_468,local_45c << 2);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

