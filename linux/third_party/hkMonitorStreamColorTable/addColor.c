// hkMonitorStreamColorTable::addColor(char const*, unsigned int)  Linux 0x1115f00

/* hkMonitorStreamColorTable::addColor(char const*, unsigned int) */

void __thiscall
hkMonitorStreamColorTable::addColor(hkMonitorStreamColorTable *this,char *param_1,uint param_2)

{
  uint uVar1;
  hkStringPtr *this_00;
  hkStringPtr ahStack_28 [8];
  uint local_20;
  
  hkStringPtr::hkStringPtr(ahStack_28,param_1);
  uVar1 = *(uint *)(this + 0x18);
  local_20 = param_2;
  if (uVar1 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,0x10);
    uVar1 = *(uint *)(this + 0x18);
  }
  this_00 = (hkStringPtr *)((long)(int)uVar1 * 0x10 + *(long *)(this + 0x10));
  hkStringPtr::hkStringPtr(this_00,ahStack_28);
  *(uint *)(this_00 + 8) = local_20;
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
  hkStringPtr::~hkStringPtr(ahStack_28);
  return;
}

