// FUN_10086a600  macOS 0x10086a600

void FUN_10086a600(undefined8 *param_1)

{
  int *piVar1;
  long *plVar2;
  undefined *puVar3;
  ulonglong uVar4;
  long lVar5;
  int iVar6;
  
  puVar3 = PTR_vtable_100c10458 + 0x10;
  *param_1 = puVar3;
  if (0 < *(int *)(param_1 + 3)) {
    iVar6 = 0;
    lVar5 = 8;
    do {
      plVar2 = *(long **)(param_1[2] + lVar5);
      piVar1 = (int *)((long)plVar2 + 0xc);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (plVar2 != (long *)0x0)) {
        (**(code **)(*plVar2 + 8))();
      }
      lVar5 = lVar5 + 0x10;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 3));
    puVar3 = (undefined *)*param_1;
  }
  lVar5 = *(long *)(param_1[7] + 0x10);
  uVar4 = (**(code **)(puVar3 + 0x38))(param_1);
  uVar4 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          getWithDefault(lVar5 + 0xa8,uVar4);
  hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::remove
            (uVar4);
  plVar2 = *(long **)(param_1[7] + 0x18);
  *(undefined4 *)(param_1 + 3) = 0;
  if (-1 < *(int *)((long)param_1 + 0x1c)) {
    (**(code **)(*plVar2 + 0x28))(plVar2,param_1[2],*(int *)((long)param_1 + 0x1c) << 4);
  }
  param_1[2] = 0;
  *(undefined4 *)((long)param_1 + 0x1c) = 0x80000000;
  plVar2 = (long *)param_1[4];
  if (plVar2 != (long *)0x0) {
    piVar1 = (int *)((long)plVar2 + 0xc);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(*plVar2 + 8))();
    }
  }
  param_1[4] = 0;
  *param_1 = PTR_vtable_100c10258 + 0x10;
  return;
}

