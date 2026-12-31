// hkpRemoveTerminalsMoppModifier::hkpRemoveTerminalsMoppModifier(hkpMoppCode const*, hkAabb const&, hkArray<unsigned int, hkContainerHeapAllocator> const&)  Linux 0x1237ad0

/* hkpRemoveTerminalsMoppModifier::hkpRemoveTerminalsMoppModifier(hkpMoppCode const*, hkAabb const&,
   hkArray<unsigned int, hkContainerHeapAllocator> const&) */

void __thiscall
hkpRemoveTerminalsMoppModifier::hkpRemoveTerminalsMoppModifier
          (hkpRemoveTerminalsMoppModifier *this,hkpMoppCode *param_1,hkAabb *param_2,
          hkArray *param_3)

{
  *(hkArray **)(this + 0x28) = param_3;
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkpRemoveTerminalsMoppModifier_019c48f0;
  *(undefined ***)(this + 0x10) = &PTR__hkpRemoveTerminalsMoppModifier_019c4938;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  hkMoppModifyVirtualMachine_queryAabb(param_1,param_2,this + 0x10);
  *(undefined8 *)(this + 0x28) = 0;
  return;
}

