// FUN_011acfd0  Linux 0x11acfd0

void FUN_011acfd0(long *param_1,long param_2,int param_3,long param_4,
                 hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  
  if (param_3 < 1) {
    return;
  }
  lVar2 = param_2 + 0x10 + (ulong)(param_3 - 1) * 0x10;
  do {
    while ((*(ulong *)(param_2 + 8) == 0 ||
           (iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                              (param_5,*(ulong *)(param_2 + 8)), iVar4 <= *(int *)(param_5 + 0xc))))
    {
LAB_011ad010:
      param_2 = param_2 + 0x10;
      if (param_2 == lVar2) {
        return;
      }
    }
    uVar5 = hkClass::getName(*(hkClass **)(param_2 + 8));
    uVar6 = hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::getWithDefault
                      ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)
                       (param_4 + 0x10),uVar5,uVar5);
    plVar3 = *(long **)(param_4 + 0x28);
    if ((plVar3 == (long *)0x0) || (uVar5 = (**(code **)(*plVar3 + 0x30))(plVar3,uVar6), uVar5 == 0)
       ) {
      (**(code **)(*param_1 + 0x40))(param_1,*(undefined8 *)(param_2 + 8),0,0);
      goto LAB_011ad010;
    }
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              (param_5,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar5,
               *(ulong *)(param_2 + 8));
    puVar1 = (undefined8 *)(param_2 + 8);
    param_2 = param_2 + 0x10;
    (**(code **)(*param_1 + 0x40))(param_1,*puVar1,uVar5);
    (**(code **)(*param_1 + 0x50))(param_1,uVar5);
    if (param_2 == lVar2) {
      return;
    }
  } while( true );
}

