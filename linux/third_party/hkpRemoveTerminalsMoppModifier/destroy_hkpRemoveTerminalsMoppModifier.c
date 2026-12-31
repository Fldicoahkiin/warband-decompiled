// hkpRemoveTerminalsMoppModifier::~hkpRemoveTerminalsMoppModifier()  Linux 0x12377e0

/* hkpRemoveTerminalsMoppModifier::~hkpRemoveTerminalsMoppModifier() */

void __thiscall
hkpRemoveTerminalsMoppModifier::~hkpRemoveTerminalsMoppModifier
          (hkpRemoveTerminalsMoppModifier *this)

{
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)this = &PTR__hkpRemoveTerminalsMoppModifier_019c48f0;
  *(undefined ***)(this + 0x10) = &PTR__hkpRemoveTerminalsMoppModifier_019c4938;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) << 2);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)(this + 0x10) = &PTR__hkpMoppModifier_019c18f0;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

