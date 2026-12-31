// hkpConvexPieceShape::castRay(hkpShapeRayCastInput const&, hkpShapeRayCastOutput&) const  macOS 0x1008a54e0

undefined8 FUN_1008a54e0(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  long *plVar6;
  undefined1 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined1 local_238 [512];
  long local_38;
  
  plVar6 = (long *)PTR____stack_chk_guard_100c10798;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar5 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar5 + 0x18)) {
    *puVar1 = "TtrcConvxPiece";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar5 + 8) = puVar1 + 2;
  }
  iVar4 = *(int *)(param_3 + 0x40);
  *(int *)(param_3 + 0x40) = iVar4 + 1;
  if (*(int *)(param_1 + 0x48) < 1) {
    *(int *)(param_3 + 0x40) = iVar4;
    uVar7 = 0;
  }
  else {
    uVar9 = 0xffffffff;
    uVar8 = 0;
    do {
      puVar1 = *(undefined8 **)(param_2 + 0x28);
      if (puVar1 == (undefined8 *)0x0) {
LAB_1008a5594:
        plVar6 = (long *)(**(code **)(*(long *)(*(long *)(param_1 + 0x38) + 0x18) + 0x30))
                                   (*(long *)(param_1 + 0x38) + 0x18,
                                    *(undefined4 *)(*(long *)(param_1 + 0x40) + uVar8 * 4),local_238
                                   );
        cVar3 = (**(code **)(*plVar6 + 0x38))(plVar6,param_2,param_3);
        if (cVar3 != '\0') {
          uVar9 = uVar8 & 0xffffffff;
        }
      }
      else {
        cVar3 = (**(code **)*puVar1)
                          (puVar1,param_2,*(long *)(param_1 + 0x38) + 0x18,
                           *(undefined4 *)(*(long *)(param_1 + 0x40) + uVar8 * 4));
        if (cVar3 != '\0') goto LAB_1008a5594;
      }
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < *(int *)(param_1 + 0x48));
    iVar4 = *(int *)(param_3 + 0x40) + -1;
    *(int *)(param_3 + 0x40) = iVar4;
    plVar6 = (long *)PTR____stack_chk_guard_100c10798;
    if ((int)uVar9 == -1) {
      uVar7 = 0;
    }
    else {
      *(int *)(param_3 + 0x20 + (long)iVar4 * 4) = (int)uVar9;
      uVar7 = 1;
    }
  }
  pvVar5 = _pthread_getspecific(DAT_103b87b40);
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
  return CONCAT71((int7)((ulong)*plVar6 >> 8),uVar7);
}

