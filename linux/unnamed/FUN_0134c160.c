// FUN_0134c160  Linux 0x134c160

void FUN_0134c160(long param_1,ulong param_2,int param_3,long *param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  int iVar10;
  
  if ((param_2 != 0) &&
     (uVar4 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                         (param_1 + 8),param_2,0), uVar4 != 0)) {
    iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (param_1 + 0x60),uVar4,0xffffffffffffffff);
    if (iVar1 != -1) {
      lVar7 = *(long *)(param_1 + 0x50);
      uVar2 = *(uint *)(param_4 + 1);
      do {
        uVar6 = *(undefined8 *)(lVar7 + (long)iVar1 * 0x10);
        if ((*(uint *)((long)param_4 + 0xc) & 0x3fffffff) == uVar2) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_4,8);
          uVar2 = *(uint *)(param_4 + 1);
        }
        *(undefined8 *)(*param_4 + (long)(int)uVar2 * 8) = uVar6;
        uVar2 = (int)param_4[1] + 1;
        *(uint *)(param_4 + 1) = uVar2;
        lVar7 = *(long *)(param_1 + 0x50);
        iVar1 = *(int *)(lVar7 + 8 + (long)iVar1 * 0x10);
      } while (iVar1 != -1);
    }
    puVar5 = (undefined8 *)
             hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                       ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                        (param_1 + 0xa8),uVar4,0);
    if ((puVar5 != (undefined8 *)0x0) && ((*(uint *)(puVar5 + 1) & 0x7fffffff) != 0)) {
      plVar9 = (long *)*puVar5;
      if (-1 < *(int *)((long)puVar5 + 0xc)) {
        if (*plVar9 != -1) {
          iVar1 = 0;
          lVar7 = 0;
          goto LAB_0134c303;
        }
        iVar1 = 0;
        plVar8 = plVar9;
        while (iVar1 = iVar1 + 1, iVar1 <= *(int *)((long)puVar5 + 0xc)) {
          plVar8 = plVar8 + 2;
          if (*plVar8 != -1) {
            do {
              lVar7 = (long)iVar1;
LAB_0134c303:
              do {
                plVar9 = (long *)plVar9[lVar7 * 2];
                for (iVar10 = 0; iVar3 = (**(code **)(*plVar9 + 0x30))(plVar9), iVar10 < iVar3;
                    iVar10 = iVar10 + 1) {
                  uVar6 = (**(code **)(*plVar9 + 0xb0))(plVar9,iVar10);
                  uVar2 = *(uint *)(param_4 + 1);
                  if (uVar2 == (*(uint *)((long)param_4 + 0xc) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_4,8);
                    uVar2 = *(uint *)(param_4 + 1);
                  }
                  *(undefined8 *)(*param_4 + (long)(int)uVar2 * 8) = uVar6;
                  *(int *)(param_4 + 1) = (int)param_4[1] + 1;
                }
                iVar1 = iVar1 + 1;
                plVar9 = (long *)*puVar5;
                if (*(int *)((long)puVar5 + 0xc) < iVar1) goto joined_r0x0134c3c4;
                lVar7 = (long)iVar1;
              } while (plVar9[lVar7 * 2] != -1);
              plVar8 = plVar9 + (lVar7 + 1) * 2;
              do {
                iVar1 = iVar1 + 1;
                if (*(int *)((long)puVar5 + 0xc) < iVar1) goto joined_r0x0134c3c4;
                lVar7 = *plVar8;
                plVar8 = plVar8 + 2;
              } while (lVar7 == -1);
            } while( true );
          }
        }
      }
    }
joined_r0x0134c3c4:
    if ((param_3 != 0) &&
       (iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)(param_1 + 0x30),uVar4,0xffffffffffffffff), iVar1 != -1)) {
      lVar7 = *(long *)(param_1 + 0x20);
      do {
        uVar6 = (**(code **)(**(long **)(lVar7 + (long)iVar1 * 0x10) + 0x18))();
        FUN_0134c160(param_1,uVar6,param_3,param_4);
        lVar7 = *(long *)(param_1 + 0x20);
        iVar1 = *(int *)(lVar7 + 8 + (long)iVar1 * 0x10);
      } while (iVar1 != -1);
      return;
    }
  }
  return;
}

