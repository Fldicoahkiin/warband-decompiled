// hkpRemoveTerminalsMoppModifier::addTerminalRemoveInfo(int)  Linux 0x12378b0

/* hkpRemoveTerminalsMoppModifier::addTerminalRemoveInfo(int) */

void __thiscall
hkpRemoveTerminalsMoppModifier::addTerminalRemoveInfo
          (hkpRemoveTerminalsMoppModifier *this,int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 0x20);
  if (uVar1 == (*(uint *)(this + 0x24) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,4)
    ;
    uVar1 = *(uint *)(this + 0x20);
  }
  *(uint *)(this + 0x20) = uVar1 + 1;
  *(int *)(*(long *)(this + 0x18) + (long)(int)uVar1 * 4) = param_1 << 8;
  return;
}

