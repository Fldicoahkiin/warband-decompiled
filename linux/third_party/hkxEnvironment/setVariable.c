// hkxEnvironment::setVariable(char const*, char const*)  Linux 0x1345f80

/* hkxEnvironment::setVariable(char const*, char const*) */

undefined8 __thiscall hkxEnvironment::setVariable(hkxEnvironment *this,char *param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  hkStringPtr *phVar5;
  undefined8 *puVar6;
  hkStringPtr local_38 [8];
  hkStringPtr local_30 [16];
  
  iVar2 = findVariableByName(this,param_1);
  if (param_2 == (char *)0x0) {
    if (iVar2 == -1) {
      return 1;
    }
    phVar5 = (hkStringPtr *)(*(long *)(this + 0x10) + (long)iVar2 * 0x10);
    hkStringPtr::~hkStringPtr(phVar5 + 8);
    hkStringPtr::~hkStringPtr(phVar5);
    iVar3 = *(int *)(this + 0x18) + -1;
    *(int *)(this + 0x18) = iVar3;
    if (iVar2 != iVar3) {
      puVar4 = (undefined8 *)((long)iVar3 * 0x10 + *(long *)(this + 0x10));
      puVar6 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)(this + 0x10));
      *puVar6 = *puVar4;
      puVar6[1] = puVar4[1];
    }
  }
  else if (iVar2 == -1) {
    hkStringPtr::hkStringPtr(local_38);
    hkStringPtr::hkStringPtr(local_30);
    hkStringPtr::operator=(local_38,param_1);
    hkStringPtr::operator=(local_30,param_2);
    uVar1 = *(uint *)(this + 0x18);
    if (uVar1 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,0x10);
      uVar1 = *(uint *)(this + 0x18);
    }
    phVar5 = (hkStringPtr *)((long)(int)uVar1 * 0x10 + *(long *)(this + 0x10));
    hkStringPtr::hkStringPtr(phVar5,local_38);
    hkStringPtr::hkStringPtr(phVar5 + 8,local_30);
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
    hkStringPtr::~hkStringPtr(local_30);
    hkStringPtr::~hkStringPtr(local_38);
  }
  else {
    hkStringPtr::operator=((hkStringPtr *)((long)iVar2 * 0x10 + *(long *)(this + 0x10) + 8),param_2)
    ;
  }
  return 0;
}

