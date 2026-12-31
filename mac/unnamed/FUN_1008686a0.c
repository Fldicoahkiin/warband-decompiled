// FUN_1008686a0  macOS 0x1008686a0

void FUN_1008686a0(long param_1,ulong param_2,int param_3,int param_4,long *param_5)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  long *plVar4;
  undefined8 uVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  
  if ((param_2 != 0) &&
     (uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        (param_1 + 8,param_2), uVar3 != 0)) {
    iVar1 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
            getWithDefault(param_1 + 0x60,uVar3);
    if (iVar1 != -1) {
      lVar8 = *(long *)(param_1 + 0x50);
      uVar6 = *(uint *)(param_5 + 1);
      do {
        uVar5 = *(undefined8 *)(lVar8 + (long)iVar1 * 0x10);
        if (uVar6 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f50,param_5,8);
          uVar6 = *(uint *)(param_5 + 1);
        }
        *(undefined8 *)(*param_5 + (long)(int)uVar6 * 8) = uVar5;
        uVar6 = (int)param_5[1] + 1;
        *(uint *)(param_5 + 1) = uVar6;
        lVar8 = *(long *)(param_1 + 0x50);
        iVar1 = *(int *)(lVar8 + 8 + (long)iVar1 * 0x10);
      } while (iVar1 != -1);
    }
    if (((param_4 != 0) &&
        (plVar4 = (long *)hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                          ::getWithDefault(param_1 + 0xa8,uVar3), plVar4 != (long *)0x0)) &&
       ((*(uint *)(plVar4 + 1) & 0x7fffffff) != 0)) {
      iVar1 = *(int *)((long)plVar4 + 0xc);
      uVar11 = 0;
      if (-1 < iVar1) {
        plVar7 = (long *)*plVar4;
        uVar9 = 0;
        do {
          uVar11 = uVar9;
          if (*plVar7 != -1) break;
          uVar11 = uVar9 + 1;
          iVar10 = (int)uVar9;
          plVar7 = plVar7 + 2;
          uVar9 = uVar11;
        } while (iVar10 < iVar1);
      }
LAB_10086889c:
      iVar10 = (int)uVar11;
      if (iVar10 <= iVar1) {
        plVar7 = *(long **)(*plVar4 + (long)iVar10 * 0x10);
        iVar1 = (**(code **)(*plVar7 + 0x30))(plVar7);
        if (0 < iVar1) {
          iVar1 = 0;
          do {
            uVar5 = (**(code **)(*plVar7 + 0xb0))(plVar7,iVar1);
            uVar6 = *(uint *)(param_5 + 1);
            if (uVar6 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
              FUN_1007fb310(&DAT_103b87f50,param_5,8);
              uVar6 = *(uint *)(param_5 + 1);
            }
            *(undefined8 *)(*param_5 + (long)(int)uVar6 * 8) = uVar5;
            *(int *)(param_5 + 1) = (int)param_5[1] + 1;
            iVar1 = iVar1 + 1;
            iVar2 = (**(code **)(*plVar7 + 0x30))(plVar7);
          } while (iVar1 < iVar2);
        }
        iVar1 = *(int *)((long)plVar4 + 0xc);
        lVar8 = (long)iVar10 * 0x10;
        uVar9 = uVar11 & 0xffffffff;
        uVar11 = (long)iVar10;
        do {
          uVar11 = uVar11 + 1;
          lVar8 = lVar8 + 0x10;
          if (iVar1 <= (int)uVar9) break;
          uVar9 = (ulong)((int)uVar9 + 1);
        } while (*(long *)(*plVar4 + lVar8) == -1);
        goto LAB_10086889c;
      }
    }
    if ((param_3 != 0) &&
       (iVar1 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>
                ::getWithDefault(param_1 + 0x30,uVar3), iVar1 != -1)) {
      lVar8 = *(long *)(param_1 + 0x20);
      do {
        uVar5 = (**(code **)(**(long **)(lVar8 + (long)iVar1 * 0x10) + 0x18))();
        FUN_1008686a0(param_1,uVar5,param_3,param_4,param_5);
        lVar8 = *(long *)(param_1 + 0x20);
        iVar1 = *(int *)(lVar8 + 8 + (long)iVar1 * 0x10);
      } while (iVar1 != -1);
    }
  }
  return;
}

