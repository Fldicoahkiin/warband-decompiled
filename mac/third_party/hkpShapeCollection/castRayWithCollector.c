// hkpShapeCollection::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x1008b1700

void FUN_1008b1700(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  long *plVar7;
  long *local_278;
  int local_270;
  undefined8 local_268;
  long local_260;
  long *local_258;
  int local_250;
  undefined8 local_248;
  long local_240;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "TtrcShpCollect";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  lVar2 = *(long *)(param_2 + 0x28);
  plVar7 = (long *)(param_1 + 0x18);
  iVar5 = (**(code **)(*(long *)(param_1 + 0x18) + 0x18))(plVar7);
  if (lVar2 == 0) {
    if (iVar5 != -1) {
      do {
        local_258 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,iVar5,local_238);
        local_248 = *(undefined8 *)(param_3 + 0x10);
        local_250 = iVar5;
        local_240 = param_3;
        (**(code **)(*local_258 + 0x40))(local_258,param_2,&local_258,param_4);
        iVar5 = (**(code **)(*plVar7 + 0x20))(plVar7,iVar5);
      } while (iVar5 != -1);
    }
  }
  else {
    for (; iVar5 != -1; iVar5 = (**(code **)(*plVar7 + 0x20))(plVar7,iVar5)) {
      cVar4 = (**(code **)**(undefined8 **)(param_2 + 0x28))
                        (*(undefined8 **)(param_2 + 0x28),param_2,plVar7,iVar5);
      if (cVar4 != '\0') {
        local_278 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,iVar5,local_238);
        local_268 = *(undefined8 *)(param_3 + 0x10);
        local_270 = iVar5;
        local_260 = param_3;
        (**(code **)(*local_278 + 0x40))(local_278,param_2,&local_278,param_4);
      }
    }
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "Et";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

