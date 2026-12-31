// hkDataWorldDict::ObjectTracker::retrackDerivedClass(hkDataClassDict*, hkDataClassDict*)  Linux 0x1355c30

/* hkDataWorldDict::ObjectTracker::retrackDerivedClass(hkDataClassDict*, hkDataClassDict*) */

void __thiscall
hkDataWorldDict::ObjectTracker::retrackDerivedClass
          (ObjectTracker *this,hkDataClassDict *param_1,hkDataClassDict *param_2)

{
  uint uVar1;
  hkDataClassDict *phVar2;
  int iVar3;
  undefined4 uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  undefined8 *puVar9;
  
  if ((param_1 != (hkDataClassDict *)0x0) &&
     (iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                        ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                         (this + 0x30),(ulong)param_1,0xffffffffffffffff), iVar3 != -1)) {
    plVar5 = (long *)((long)iVar3 * 0x10 + *(long *)(this + 0x20));
    phVar2 = (hkDataClassDict *)*plVar5;
    while (phVar2 != param_2) {
      iVar3 = (int)plVar5[1];
      if (iVar3 == -1) goto LAB_01355cab;
      plVar5 = (long *)((long)iVar3 * 0x10 + *(long *)(this + 0x20));
      phVar2 = (hkDataClassDict *)*plVar5;
    }
    hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
    ::removeByIndex((hkSerializeMultiMap<hkDataClassDict*,hkDataClassDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
                     *)(this + 0x20),param_1,iVar3);
  }
LAB_01355cab:
  uVar6 = (**(code **)(*(long *)param_2 + 0x28))(param_2);
  if (uVar6 == 0) {
    return;
  }
  uVar4 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x30),uVar6,0xffffffffffffffff);
  uVar7 = (ulong)*(int *)(this + 0x40);
  if (*(int *)(this + 0x40) == -1) {
    uVar1 = *(uint *)(this + 0x28);
    if (uVar1 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,0x10);
      uVar8 = *(uint *)(this + 0x28);
    }
    else {
      uVar8 = uVar1;
    }
    uVar7 = (ulong)(int)uVar1;
    *(uint *)(this + 0x28) = uVar8 + 1;
    puVar9 = (undefined8 *)(uVar7 * 0x10 + *(long *)(this + 0x20));
  }
  else {
    puVar9 = (undefined8 *)(uVar7 * 0x10 + *(long *)(this + 0x20));
    *(undefined4 *)(this + 0x40) = *(undefined4 *)(puVar9 + 1);
  }
  *puVar9 = param_2;
  *(undefined4 *)(puVar9 + 1) = uVar4;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x30),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,uVar6,uVar7);
  return;
}

