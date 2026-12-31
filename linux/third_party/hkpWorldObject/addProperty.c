// hkpWorldObject::addProperty(unsigned int, hkSimplePropertyValue)  Linux 0x1276860

/* hkpWorldObject::addProperty(unsigned int, hkSimplePropertyValue) */

void __thiscall hkpWorldObject::addProperty(hkpWorldObject *this,int param_1,undefined8 param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(this + 0xc0);
  if ((int)uVar3 < 1) {
LAB_012768a0:
    if (uVar3 == (*(uint *)(this + 0xc4) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xb8,0x10);
      uVar3 = *(uint *)(this + 0xc0);
    }
    *(uint *)(this + 0xc0) = uVar3 + 1;
    piVar2 = (int *)((long)(int)uVar3 * 0x10 + *(long *)(this + 0xb8));
    *(undefined8 *)(piVar2 + 2) = param_3;
    *piVar2 = param_1;
  }
  else {
    piVar2 = *(int **)(this + 0xb8);
    if (*piVar2 != param_1) {
      uVar1 = 0;
      do {
        uVar1 = uVar1 + 1;
        if (uVar1 == uVar3) goto LAB_012768a0;
        piVar2 = piVar2 + 4;
      } while (*piVar2 != param_1);
    }
  }
  return;
}

