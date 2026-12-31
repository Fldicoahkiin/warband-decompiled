// hkMoppBvTreeShapeBase::queryObb(hkTransformf const&, hkVector4f const&, float, hkArray<unsigned int, hkContainerHeapAllocator>&) const  Linux 0x120c2a0

/* hkMoppBvTreeShapeBase::queryObb(hkTransformf const&, hkVector4f const&, float, hkArray<unsigned
   int, hkContainerHeapAllocator>&) const */

void __thiscall
hkMoppBvTreeShapeBase::queryObb
          (hkMoppBvTreeShapeBase *this,hkTransformf *param_1,hkVector4f *param_2,float param_3,
          hkArray *param_4)

{
  hkpMoppObbVirtualMachine ahStack_58 [88];
  
  hkpMoppObbVirtualMachine::queryObb
            (ahStack_58,*(hkpMoppCode **)(this + 0x20),param_1,param_2,param_3,param_4);
  return;
}

