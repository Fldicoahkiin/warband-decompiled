// hkSkinnedRefMeshShape::hkSkinnedRefMeshShape(hkSkinnedMeshShape*, short const*, hkQTransformf const*, int)  macOS 0x1008507b0

long * FUN_1008507b0(long *param_1,undefined8 param_2)

{
  uint *puVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  long *plVar5;
  void *pvVar6;
  uint uVar7;
  long *plVar8;
  
  plVar5 = (long *)(**(code **)(*param_1 + 0x78))(param_1,param_2,0);
  if (plVar5 == (long *)0x0) {
    pvVar6 = _pthread_getspecific(DAT_103b88b88);
    plVar5 = (long *)(**(code **)(**(long **)((long)pvVar6 + 0x58) + 0x10))
                               (*(long **)((long)pvVar6 + 0x58),0x40);
    puVar1 = (uint *)(plVar5 + 1);
    *(undefined4 *)(plVar5 + 1) = 0xffff0001;
    *plVar5 = (long)&PTR_thunk_FUN_10084ffe0_100dc82b0;
    FUN_100816bb0(plVar5 + 2,param_2);
    *(undefined4 *)(plVar5 + 5) = 0;
    plVar5[4] = 0;
    plVar5[3] = 0;
    *(undefined4 *)((long)plVar5 + 0x2c) = 0x80000000;
    plVar5[6] = 0;
    plVar5[7] = -0x8000000000000000;
    if ((plVar5 != (long *)0x0) && (0xffff < *puVar1)) {
      do {
        uVar4 = *puVar1;
        cVar3 = _OSAtomicCompareAndSwap32(uVar4,uVar4 + 1 & 0xffff | uVar4 & 0xffff0000,puVar1);
      } while (cVar3 == '\0');
    }
    uVar4 = *(uint *)(param_1 + 7);
    if (uVar4 == (*(uint *)((long)param_1 + 0x3c) & 0x3fffffff)) {
      FUN_1007fb310(&DAT_103b87f60,param_1 + 6,8);
      uVar4 = *(uint *)(param_1 + 7);
    }
    lVar2 = param_1[6];
    if (plVar5 == (long *)0x0) {
      *(undefined8 *)(lVar2 + (long)(int)uVar4 * 8) = 0;
      *(int *)(param_1 + 7) = (int)param_1[7] + 1;
      plVar8 = (long *)0x0;
    }
    else {
      if (0xffff < *puVar1) {
        do {
          uVar7 = *puVar1;
          cVar3 = _OSAtomicCompareAndSwap32(uVar7,uVar7 + 1 & 0xffff | uVar7 & 0xffff0000,puVar1);
        } while (cVar3 == '\0');
      }
      *(long **)(lVar2 + (long)(int)uVar4 * 8) = plVar5;
      *(int *)(param_1 + 7) = (int)param_1[7] + 1;
      plVar8 = plVar5;
      if (0xffff < *(uint *)(plVar5 + 1)) {
        do {
          uVar4 = *puVar1;
          uVar7 = uVar4 + 0xffff & 0xffff;
          cVar3 = _OSAtomicCompareAndSwap32(uVar4,uVar4 & 0xffff0000 | uVar7,puVar1);
        } while (cVar3 == '\0');
        if (uVar7 == 0) {
          (**(code **)(*plVar5 + 0x20))(plVar5);
        }
      }
    }
    plVar5[3] = (long)param_1;
    if (0xffff < *puVar1) {
      do {
        uVar4 = *puVar1;
        uVar7 = uVar4 + 0xffff & 0xffff;
        cVar3 = _OSAtomicCompareAndSwap32(uVar4,uVar4 & 0xffff0000 | uVar7,puVar1);
      } while (cVar3 == '\0');
      if (uVar7 == 0) {
        (**(code **)(*plVar5 + 0x20))(plVar8);
      }
    }
  }
  return plVar5;
}

