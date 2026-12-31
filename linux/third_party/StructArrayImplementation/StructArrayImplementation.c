// StructArrayImplementation::StructArrayImplementation(hkDataWorldDict*, hkTypeManager::Type*, hkDataClassDict const*, int)  Linux 0x1355ea0

/* StructArrayImplementation::StructArrayImplementation(hkDataWorldDict*, hkTypeManager::Type*,
   hkDataClassDict const*, int) */

void __thiscall
StructArrayImplementation::StructArrayImplementation
          (StructArrayImplementation *this,hkDataWorldDict *param_1,Type *param_2,
          hkDataClassDict *param_3,int param_4)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long *plVar4;
  ulong uVar5;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  MemberInfo *pMVar6;
  int iVar7;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_01;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0000;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__StructArrayImplementation_019d7770;
  if (param_3 != (hkDataClassDict *)0x0) {
    *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + 1;
  }
  *(hkDataClassDict **)(this + 0x20) = param_3;
  iVar7 = 0;
  *(Type **)(this + 0x28) = param_2;
  *(int *)(this + 0x30) = param_4;
  *(hkDataWorldDict **)(this + 0x38) = param_1;
  iVar2 = (**(code **)(*(long *)param_3 + 0x50))();
  if (0 < iVar2) {
    do {
      plVar1 = *(long **)(this + 0x20);
      iVar2 = *(int *)(this + 0x30);
      iVar3 = (**(code **)(*plVar1 + 0x50))(plVar1);
      iVar3 = iVar7 - iVar3;
      plVar4 = plVar1;
      do {
        iVar3 = iVar3 + (int)plVar4[9];
        if (-1 < iVar3) {
          pMVar6 = (MemberInfo *)((long)iVar3 * 0x20 + plVar4[8]);
          goto LAB_01355f4a;
        }
        plVar4 = (long *)plVar4[5];
      } while (plVar4 != (long *)0x0);
      pMVar6 = (MemberInfo *)(plVar1[8] + -0x20);
LAB_01355f4a:
      iVar7 = iVar7 + 1;
      _addMember(this,pMVar6,iVar2);
      iVar2 = (**(code **)(**(long **)(this + 0x20) + 0x50))();
    } while (iVar7 < iVar2);
  }
  this_01 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
            (*(long *)(*(long *)(this + 0x38) + 0x10) + 0xa8);
  uVar5 = (**(code **)(*(long *)this + 0x38))(this);
  this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                      (this_01,uVar5,0);
  if (this_00 == (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)0x0) {
    this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x10);
    *(undefined8 *)this_00 = 0;
    *(undefined4 *)(this_00 + 8) = 0;
    *(undefined4 *)(this_00 + 0xc) = 0xffffffff;
    hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
              (this_01,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar5,(ulong)this_00)
    ;
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)this,0);
  return;
}

