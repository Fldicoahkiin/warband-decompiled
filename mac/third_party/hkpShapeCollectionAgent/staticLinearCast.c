// hkpShapeCollectionAgent::staticLinearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x1008b2600

void FUN_1008b2600(undefined8 *param_1,long *param_2,long *param_3,undefined8 param_4,
                  undefined8 param_5)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  long *plVar7;
  long local_258;
  int local_250;
  undefined8 local_248;
  undefined8 *local_240;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "TtShapeCollection";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  plVar7 = (long *)(**(code **)(*(long *)*param_1 + 0x80))();
  local_248 = param_1[2];
  bVar1 = *(byte *)(*param_2 + 0xc);
  local_240 = param_1;
  iVar5 = (**(code **)(*plVar7 + 0x18))(plVar7);
  while( true ) {
    if (iVar5 == -1) break;
    cVar4 = (**(code **)(*(long *)param_3[3] + 0x38))
                      ((long *)param_3[3],param_3,param_2,param_1,plVar7,iVar5);
    if (cVar4 != '\0') {
      local_258 = (**(code **)(*plVar7 + 0x30))(plVar7,iVar5,local_238);
      local_250 = iVar5;
      (**(code **)(*param_3 + 0xc60 +
                  (ulong)*(byte *)((ulong)bVar1 + 0x2b0 +
                                  (ulong)*(byte *)(local_258 + 0xc) * 0x23 + *param_3) * 0x28))
                (&local_258,param_2,param_3,param_4,param_5);
    }
    iVar5 = (**(code **)(*plVar7 + 0x20))(plVar7,iVar5);
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "Et";
    uVar3 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

