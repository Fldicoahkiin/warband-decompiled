// hkpConvexPieceShape::castRayWithCollector(hkpShapeRayCastInput const&, hkpCdBody const&, hkpRayHitCollector&) const  macOS 0x1008a5660

void FUN_1008a5660(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  void *pvVar4;
  long lVar5;
  long *local_258;
  undefined4 local_250;
  undefined8 local_248;
  long local_240;
  undefined1 local_238 [512];
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "TtrcConvxPiece";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  if (0 < *(int *)(param_1 + 0x48)) {
    lVar5 = 0;
    do {
      puVar1 = *(undefined8 **)(param_2 + 0x28);
      if (puVar1 == (undefined8 *)0x0) {
LAB_1008a56f6:
        local_258 = (long *)(**(code **)(*(long *)(*(long *)(param_1 + 0x38) + 0x18) + 0x30))
                                      (*(long *)(param_1 + 0x38) + 0x18,
                                       *(undefined4 *)(*(long *)(param_1 + 0x40) + lVar5 * 4),
                                       local_238);
        local_248 = *(undefined8 *)(param_3 + 0x10);
        local_250 = (undefined4)lVar5;
        local_240 = param_3;
        (**(code **)(*local_258 + 0x40))(local_258,param_2,&local_258,param_4);
      }
      else {
        cVar3 = (**(code **)*puVar1)
                          (puVar1,param_2,*(long *)(param_1 + 0x38) + 0x18,
                           *(undefined4 *)(*(long *)(param_1 + 0x40) + lVar5 * 4));
        if (cVar3 != '\0') goto LAB_1008a56f6;
      }
      lVar5 = lVar5 + 1;
    } while ((int)lVar5 < *(int *)(param_1 + 0x48));
  }
  pvVar4 = _pthread_getspecific(DAT_103b87b40);
  puVar1 = *(undefined8 **)((long)pvVar4 + 8);
  if (puVar1 < *(undefined8 **)((long)pvVar4 + 0x18)) {
    *puVar1 = "Et";
    uVar2 = rdtsc();
    *(int *)(puVar1 + 1) = (int)uVar2;
    *(undefined8 **)((long)pvVar4 + 8) = puVar1 + 2;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

