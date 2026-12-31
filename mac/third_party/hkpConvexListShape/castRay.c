// hkpConvexListShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x1008b3b60

undefined8 FUN_1008b3b60(long *param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  long *plVar6;
  int iVar7;
  bool bVar8;
  undefined1 local_238 [512];
  long local_38;
  
  plVar6 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtrcCxList";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  iVar4 = (**(code **)(*param_1 + 0xb0))(param_1);
  if (iVar4 == -1) {
    *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
    bVar8 = false;
  }
  else {
    iVar7 = -1;
    do {
      plVar6 = (long *)(**(code **)(*param_1 + 200))(param_1,iVar4,local_238);
      cVar3 = (**(code **)(*plVar6 + 0x38))(plVar6,param_2,param_3);
      if (cVar3 != '\0') {
        iVar7 = iVar4;
      }
      iVar4 = (**(code **)(*param_1 + 0xb8))(param_1,iVar4);
    } while (iVar4 != -1);
    iVar4 = *(int *)(param_3 + 0x40) + -1;
    *(int *)(param_3 + 0x40) = iVar4;
    bVar8 = iVar7 != -1;
    if (bVar8) {
      *(int *)(param_3 + 0x20 + (long)iVar4 * 4) = iVar7;
    }
    plVar6 = (long *)PTR____stack_chk_guard_100c10798;
  }
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  if (*plVar6 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)*plVar6 >> 8),bVar8);
}

