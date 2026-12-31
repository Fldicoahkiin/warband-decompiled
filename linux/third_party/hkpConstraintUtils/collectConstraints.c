// hkpConstraintUtils::collectConstraints(hkArray<hkpEntity*, hkContainerHeapAllocator> const&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&, hkpConstraintUtils::CollectConstraintsFilter*)  Linux 0x1332870

/* hkpConstraintUtils::collectConstraints(hkArray<hkpEntity*, hkContainerHeapAllocator> const&,
   hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&,
   hkpConstraintUtils::CollectConstraintsFilter*) */

void hkpConstraintUtils::collectConstraints
               (hkArray *param_1,hkArray *param_2,CollectConstraintsFilter *param_3)

{
  uint uVar1;
  hkpEntity *this;
  char cVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  int iVar6;
  long local_60;
  int local_54;
  undefined8 local_48;
  undefined4 local_40;
  int local_3c;
  
  local_48 = 0;
  local_40 = 0;
  local_3c = -1;
  if (0 < *(int *)(param_1 + 8)) {
    local_54 = 0;
    local_60 = 0;
    do {
      iVar6 = 0;
      this = *(hkpEntity **)(*(long *)param_1 + local_60);
      iVar3 = hkpEntity::getNumConstraints(this);
      if (0 < iVar3) {
        if (param_3 == (CollectConstraintsFilter *)0x0) {
          do {
            uVar5 = hkpEntity::getConstraint(this,iVar6);
            iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)&local_48,uVar5);
            if (local_3c < iVar4) {
              hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         &local_48,(hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,uVar5,1);
              uVar1 = *(uint *)(param_2 + 8);
              if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
                uVar1 = *(uint *)(param_2 + 8);
              }
              *(ulong *)(*(long *)param_2 + (long)(int)uVar1 * 8) = uVar5;
              *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != iVar3);
        }
        else {
          do {
            while( true ) {
              uVar5 = hkpEntity::getConstraint(this,iVar6);
              cVar2 = (**(code **)(*(long *)param_3 + 0x10))(param_3,uVar5);
              if ((cVar2 != '\0') &&
                 (iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                          findKey((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                   *)&local_48,uVar5), local_3c < iVar4)) break;
              iVar6 = iVar6 + 1;
              if (iVar6 == iVar3) goto LAB_0133298a;
            }
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_48,(hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,uVar5,1);
            uVar1 = *(uint *)(param_2 + 8);
            if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,8);
              uVar1 = *(uint *)(param_2 + 8);
            }
            iVar6 = iVar6 + 1;
            *(ulong *)(*(long *)param_2 + (long)(int)uVar1 * 8) = uVar5;
            *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
          } while (iVar6 != iVar3);
        }
      }
LAB_0133298a:
      local_54 = local_54 + 1;
      local_60 = local_60 + 8;
    } while (local_54 < *(int *)(param_1 + 8));
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
             (hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48);
  return;
}

