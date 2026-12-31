// hkMemoryResourceHandle::addExternalLink(char const*, char const*)  Linux 0x137c1c0

/* hkMemoryResourceHandle::addExternalLink(char const*, char const*) */

void __thiscall
hkMemoryResourceHandle::addExternalLink(hkMemoryResourceHandle *this,char *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  hkStringPtr *phVar3;
  
  uVar1 = *(uint *)(this + 0x28);
  if (uVar1 == (*(uint *)(this + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,0x10);
    uVar1 = *(uint *)(this + 0x28);
  }
  phVar3 = (hkStringPtr *)((long)(int)uVar1 * 0x10 + *(long *)(this + 0x20));
  hkStringPtr::hkStringPtr(phVar3);
  hkStringPtr::hkStringPtr(phVar3 + 8);
  iVar2 = *(int *)(this + 0x28);
  *(int *)(this + 0x28) = iVar2 + 1;
  phVar3 = (hkStringPtr *)((long)iVar2 * 0x10 + *(long *)(this + 0x20));
  hkStringPtr::operator=(phVar3,param_1);
  hkStringPtr::operator=(phVar3 + 8,param_2);
  return;
}

