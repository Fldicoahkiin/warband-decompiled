// hkBindingClassNameRegistry::ClassAllocationsTracker::allocateMembers(hkInternalClassMember const*, int, hkInternalClassEnum const*, hkInternalClassEnum const*, int, hkPointerMap<hkInternalClassEnum*, unsigned int, hkContainerHeapAllocator>&, hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker&)  Linux 0x11ca2f0

/* hkBindingClassNameRegistry::ClassAllocationsTracker::allocateMembers(hkInternalClassMember
   const*, int, hkInternalClassEnum const*, hkInternalClassEnum const*, int,
   hkPointerMap<hkInternalClassEnum*, unsigned int, hkContainerHeapAllocator>&,
   hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker&) */

undefined8 * __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::allocateMembers
          (ClassAllocationsTracker *this,hkInternalClassMember *param_1,int param_2,
          hkInternalClassEnum *param_3,hkInternalClassEnum *param_4,int param_5,
          hkPointerMap *param_6,UnresolvedClassPointerTracker *param_7)

{
  undefined8 *puVar1;
  hkClass **pphVar2;
  hkInternalClassEnum *phVar3;
  int iVar4;
  undefined8 uVar5;
  byte *pbVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *in_FS_OFFSET;
  undefined8 *local_88;
  ulong local_58 [2];
  undefined8 local_48;
  undefined4 local_40;
  int local_3c;
  
  if (param_1 == (hkInternalClassMember *)0x0) {
    local_88 = (undefined8 *)0x0;
  }
  else {
    local_88 = (undefined8 *)
               hkMemoryRouter::easyAlloc
                         (*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_2 * 0x28);
    hkString::memCpy(local_88,param_1,param_2 * 0x28);
    local_40 = 0;
    local_48 = 0;
    local_3c = -1;
    if (0 < param_2) {
      puVar9 = local_88;
      do {
        while( true ) {
          uVar5 = hkString::strDup((char *)*puVar9);
          puVar9[4] = 0;
          *puVar9 = uVar5;
          if ((hkClass *)puVar9[1] != (hkClass *)0x0) break;
          phVar3 = (hkInternalClassEnum *)puVar9[2];
          if (phVar3 == (hkInternalClassEnum *)0x0) goto LAB_011ca3c8;
          if (param_5 < 1) {
LAB_011ca48a:
            iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)param_6,(ulong)phVar3);
            if (iVar4 <= *(int *)(param_6 + 0xc)) goto LAB_011ca3c8;
          }
          else {
            if (phVar3 != param_3) {
              lVar8 = 0x28;
              while (lVar8 != ((ulong)(param_5 - 1) * 5 + 5) * 8) {
                if (phVar3 == param_3 + lVar8) goto LAB_011ca510;
                lVar8 = lVar8 + 0x28;
              }
              goto LAB_011ca48a;
            }
            lVar8 = 0;
LAB_011ca510:
            puVar9[2] = param_4 + lVar8;
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       param_6,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (ulong)(param_4 + lVar8),0);
            iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)param_6,puVar9[2]);
            if (iVar4 <= *(int *)(param_6 + 0xc)) goto LAB_011ca3c8;
          }
          iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                              *)&local_48,puVar9[2]);
          if (local_3c < iVar4) {
            uVar7 = allocateEnums(this,(hkInternalClassEnum *)puVar9[2],1);
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       param_6,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar7,1);
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       &local_48,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,puVar9[2],
                       uVar7);
          }
          else {
            iVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::get
                              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                *)&local_48,(ulong)puVar9[2],local_58);
            uVar7 = 0;
            if (iVar4 == 0) {
              uVar7 = local_58[0];
            }
          }
          puVar9[2] = uVar7;
LAB_011ca3c8:
          puVar9 = puVar9 + 5;
          if (puVar9 == local_88 + (ulong)(param_2 - 1) * 5 + 5) goto LAB_011ca41f;
        }
        pbVar6 = (byte *)hkClass::getFlags((hkClass *)puVar9[1]);
        if ((*pbVar6 & 1) != 0) {
          puVar9[1] = 0;
          goto LAB_011ca3c8;
        }
        puVar1 = puVar9 + 1;
        pphVar2 = (hkClass **)(puVar9 + 1);
        puVar9 = puVar9 + 5;
        UnresolvedClassPointerTracker::classPointedBy(param_7,(hkClass *)*puVar1,pphVar2);
      } while (puVar9 != local_88 + (ulong)(param_2 - 1) * 5 + 5);
    }
LAB_011ca41f:
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48,
               (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
              ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)&local_48);
  }
  return local_88;
}

