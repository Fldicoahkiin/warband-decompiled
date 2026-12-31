// hkpShapeCollection::getMaximumProjection(hkVector4f const&) const  macOS 0x1008b15d0

float FUN_1008b15d0(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  int iVar4;
  void *pvVar5;
  long *plVar6;
  long *plVar7;
  float fVar8;
  float local_23c;
  undefined1 local_238 [512];
  long local_38;
  
  puVar3 = PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TthkpShapeCollection::getMaximumProjection";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  plVar7 = (long *)(param_1 + 0x18);
  iVar4 = (**(code **)(*(long *)(param_1 + 0x18) + 0x18))(plVar7);
  if (iVar4 == -1) {
    local_23c = -3.40282e+38;
  }
  else {
    local_23c = -3.40282e+38;
    do {
      plVar6 = (long *)(**(code **)(*plVar7 + 0x30))(plVar7,iVar4,local_238);
      fVar8 = (float)(**(code **)(*plVar6 + 0x88))(plVar6,param_2);
      if (local_23c <= fVar8) {
        local_23c = fVar8;
      }
      iVar4 = (**(code **)(*plVar7 + 0x20))(plVar7,iVar4);
    } while (iVar4 != -1);
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  if (*(long *)puVar3 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return local_23c;
}

