// hkpShapeCollection::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x1008b12b0

undefined8 FUN_1008b12b0(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  char cVar4;
  int iVar5;
  void *pvVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  bool bVar10;
  undefined1 local_238 [512];
  long local_38;
  
  plVar7 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "TtrcShpCollect";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + 1;
  lVar2 = *(long *)(param_2 + 0x28);
  plVar8 = (long *)(param_1 + 0x18);
  iVar5 = (**(code **)(*(long *)(param_1 + 0x18) + 0x18))(plVar8);
  if (lVar2 == 0) {
    if (iVar5 == -1) goto LAB_1008b1400;
    iVar9 = -1;
    do {
      plVar7 = (long *)(**(code **)(*plVar8 + 0x30))(plVar8,iVar5,local_238);
      cVar4 = (**(code **)(*plVar7 + 0x38))(plVar7,param_2,param_3);
      if (cVar4 != '\0') {
        iVar9 = iVar5;
      }
      iVar5 = (**(code **)(*plVar8 + 0x20))(plVar8,iVar5);
    } while (iVar5 != -1);
  }
  else {
    if (iVar5 == -1) {
LAB_1008b1400:
      *(int *)(param_3 + 0x40) = *(int *)(param_3 + 0x40) + -1;
      bVar10 = false;
      goto LAB_1008b1411;
    }
    iVar9 = -1;
    do {
      cVar4 = (**(code **)**(undefined8 **)(param_2 + 0x28))
                        (*(undefined8 **)(param_2 + 0x28),param_2,plVar8,iVar5);
      if (cVar4 != '\0') {
        plVar7 = (long *)(**(code **)(*plVar8 + 0x30))(plVar8,iVar5,local_238);
        cVar4 = (**(code **)(*plVar7 + 0x38))(plVar7,param_2,param_3);
        if (cVar4 != '\0') {
          iVar9 = iVar5;
        }
      }
      iVar5 = (**(code **)(*plVar8 + 0x20))(plVar8,iVar5);
    } while (iVar5 != -1);
  }
  iVar5 = *(int *)(param_3 + 0x40) + -1;
  *(int *)(param_3 + 0x40) = iVar5;
  bVar10 = iVar9 != -1;
  if (bVar10) {
    *(int *)(param_3 + 0x20 + (long)iVar5 * 4) = iVar9;
  }
  plVar7 = (long *)PTR____stack_chk_guard_100c10798;
LAB_1008b1411:
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar1 = "Et";
    uVar3 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar3;
    *(undefined8 **)((long)pvVar6 + 8) = puVar1 + 2;
  }
  if (*plVar7 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return CONCAT71((int7)((ulong)*plVar7 >> 8),bVar10);
}

