// hkpConstraintChainUtil::getAdjointEntities(hkArray<hkpConstraintInstance*, hkContainerHeapAllocator> const&, hkpEntity const*, hkArray<hkpEntity*, hkContainerHeapAllocator>&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&)  Linux 0x1330a70

/* hkpConstraintChainUtil::getAdjointEntities(hkArray<hkpConstraintInstance*,
   hkContainerHeapAllocator> const&, hkpEntity const*, hkArray<hkpEntity*,
   hkContainerHeapAllocator>&, hkArray<hkpConstraintInstance*, hkContainerHeapAllocator>&) */

void hkpConstraintChainUtil::getAdjointEntities
               (hkArray *param_1,hkpEntity *param_2,hkArray *param_3,hkArray *param_4)

{
  uint uVar1;
  long lVar2;
  hkpEntity *phVar3;
  hkpEntity *phVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  
  lVar7 = 0;
  iVar6 = *(int *)(param_1 + 8);
  if (0 < iVar6) {
    do {
      while( true ) {
        lVar2 = *(long *)(*(long *)param_1 + lVar7 * 8);
        phVar3 = *(hkpEntity **)(lVar2 + 0x28);
        phVar4 = *(hkpEntity **)(lVar2 + 0x30);
        iVar5 = (int)lVar7;
        if ((phVar3 != param_2) && (param_2 != phVar4)) break;
        uVar1 = *(uint *)(param_3 + 8);
        if (uVar1 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,8);
          uVar1 = *(uint *)(param_3 + 8);
        }
        *(ulong *)(*(long *)param_3 + (long)(int)uVar1 * 8) =
             (ulong)phVar3 ^ (ulong)param_2 ^ (ulong)phVar4;
        *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
        uVar1 = *(uint *)(param_4 + 8);
        if (uVar1 == (*(uint *)(param_4 + 0xc) & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,8);
          uVar1 = *(uint *)(param_4 + 8);
        }
        *(long *)(*(long *)param_4 + (long)(int)uVar1 * 8) = lVar2;
        lVar7 = lVar7 + 1;
        *(int *)(param_4 + 8) = *(int *)(param_4 + 8) + 1;
        iVar6 = *(int *)(param_1 + 8);
        if (iVar6 <= iVar5 + 1) {
          return;
        }
      }
      lVar7 = lVar7 + 1;
    } while (iVar5 + 1 < iVar6);
  }
  return;
}

