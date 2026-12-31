// hkDataWorldDict::findObjectsByExactClass(char const*, hkArray<hkDataObjectImpl*, hkContainerTempAllocator>&) const  Linux 0x134c400

/* hkDataWorldDict::findObjectsByExactClass(char const*, hkArray<hkDataObjectImpl*,
   hkContainerTempAllocator>&) const */

void __thiscall
hkDataWorldDict::findObjectsByExactClass(hkDataWorldDict *this,char *param_1,hkArray *param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  long *plVar9;
  uint uVar10;
  int iVar11;
  
  lVar6 = *(long *)(this + 0x10);
  *(undefined4 *)(param_2 + 8) = 0;
  if ((param_1 != (char *)0x0) &&
     (uVar3 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                        ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                         (lVar6 + 8),(ulong)param_1,0), uVar3 != 0)) {
    iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       (lVar6 + 0x60),uVar3,0xffffffffffffffff);
    if (iVar1 != -1) {
      lVar4 = *(long *)(lVar6 + 0x50);
      uVar10 = *(uint *)(param_2 + 8);
      do {
        uVar7 = *(undefined8 *)(lVar4 + (long)iVar1 * 0x10);
        if ((*(uint *)(param_2 + 0xc) & 0x3fffffff) == uVar10) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_2,8);
          uVar10 = *(uint *)(param_2 + 8);
        }
        *(undefined8 *)(*(long *)param_2 + (long)(int)uVar10 * 8) = uVar7;
        uVar10 = *(int *)(param_2 + 8) + 1;
        *(uint *)(param_2 + 8) = uVar10;
        lVar4 = *(long *)(lVar6 + 0x50);
        iVar1 = *(int *)(lVar4 + 8 + (long)iVar1 * 0x10);
      } while (iVar1 != -1);
    }
    puVar5 = (undefined8 *)
             hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                       ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                        (lVar6 + 0xa8),uVar3,0);
    if ((puVar5 != (undefined8 *)0x0) && ((*(uint *)(puVar5 + 1) & 0x7fffffff) != 0)) {
      plVar9 = (long *)*puVar5;
      if (-1 < *(int *)((long)puVar5 + 0xc)) {
        if (*plVar9 != -1) {
          iVar1 = 0;
          lVar6 = 0;
          goto LAB_0134c523;
        }
        iVar1 = 0;
        plVar8 = plVar9;
        while (iVar1 = iVar1 + 1, iVar1 <= *(int *)((long)puVar5 + 0xc)) {
          plVar8 = plVar8 + 2;
          if (*plVar8 != -1) {
            do {
              lVar6 = (long)iVar1;
LAB_0134c523:
              do {
                plVar9 = (long *)plVar9[lVar6 * 2];
                for (iVar11 = 0; iVar2 = (**(code **)(*plVar9 + 0x30))(plVar9), iVar11 < iVar2;
                    iVar11 = iVar11 + 1) {
                  uVar7 = (**(code **)(*plVar9 + 0xb0))(plVar9,iVar11);
                  uVar10 = *(uint *)(param_2 + 8);
                  if (uVar10 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
                    hkArrayUtil::_reserveMore
                              ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_2,8);
                    uVar10 = *(uint *)(param_2 + 8);
                  }
                  *(undefined8 *)(*(long *)param_2 + (long)(int)uVar10 * 8) = uVar7;
                  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
                }
                iVar1 = iVar1 + 1;
                plVar9 = (long *)*puVar5;
                if (*(int *)((long)puVar5 + 0xc) < iVar1) {
                  return;
                }
                lVar6 = (long)iVar1;
              } while (plVar9[lVar6 * 2] != -1);
              plVar8 = plVar9 + (lVar6 + 1) * 2;
              do {
                iVar1 = iVar1 + 1;
                if (*(int *)((long)puVar5 + 0xc) < iVar1) {
                  return;
                }
                lVar6 = *plVar8;
                plVar8 = plVar8 + 2;
              } while (lVar6 == -1);
            } while( true );
          }
        }
      }
    }
  }
  return;
}

