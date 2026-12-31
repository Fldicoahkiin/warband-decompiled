// hkMoppBvTreeShapeBase::queryAabb(hkAabb const&, hkArray<unsigned int, hkContainerHeapAllocator>&) const  Linux 0x120c160

/* hkMoppBvTreeShapeBase::queryAabb(hkAabb const&, hkArray<unsigned int, hkContainerHeapAllocator>&)
   const */

void __thiscall
hkMoppBvTreeShapeBase::queryAabb(hkMoppBvTreeShapeBase *this,hkAabb *param_1,hkArray *param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined1 auVar3 [16];
  hkAabb local_78 [16];
  undefined1 local_68 [16];
  hkpMoppObbVirtualMachine local_58 [88];
  
  auVar1 = *(undefined1 (*) [16])(this + 0x40);
  fVar2 = 16777216.0 / *(float *)(this + 0x4c);
  auVar3._0_4_ = fVar2 + auVar1._0_4_;
  auVar3._4_4_ = fVar2 + auVar1._4_4_;
  auVar3._8_4_ = fVar2 + auVar1._8_4_;
  auVar3._12_4_ = fVar2 + auVar1._12_4_;
  local_78 = (hkAabb  [16])maxps(auVar1,*(undefined1 (*) [16])param_1);
  local_68 = minps(auVar3,*(undefined1 (*) [16])(param_1 + 0x10));
  hkpMoppObbVirtualMachine::queryAabb(local_58,*(hkpMoppCode **)(this + 0x20),local_78,param_2);
  return;
}

