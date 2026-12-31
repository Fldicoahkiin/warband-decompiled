// hkpShapeCollectionAgent::linearCast(hkpCdBody const&, hkpCdBody const&, hkpLinearCastCollisionInput const&, hkpCdPointCollector&, hkpCdPointCollector*)  macOS 0x1008b2d20

void FUN_1008b2d20(long param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  void *pvVar3;
  long *plVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined8 local_258;
  undefined4 local_250;
  undefined8 local_248;
  undefined8 *local_240;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "TtShapeCollection";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  plVar4 = (long *)(**(code **)(*(long *)*param_2 + 0x80))();
  local_248 = param_2[2];
  iVar5 = *(int *)(param_1 + 0x20);
  local_240 = param_2;
  if (0 < iVar5) {
    puVar6 = *(undefined4 **)(param_1 + 0x18);
    do {
      iVar5 = iVar5 + -1;
      local_258 = (**(code **)(*plVar4 + 0x30))(plVar4,*puVar6,local_238);
      local_250 = *puVar6;
      (**(code **)(**(long **)(puVar6 + 2) + 0x38))
                (*(long **)(puVar6 + 2),&local_258,param_3,param_4,param_5,param_6);
      puVar6 = puVar6 + 4;
    } while (0 < iVar5);
  }
  pvVar3 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar3 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar3 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar3 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

