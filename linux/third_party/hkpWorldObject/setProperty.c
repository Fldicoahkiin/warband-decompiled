// hkpWorldObject::setProperty(unsigned int, hkSimplePropertyValue)  Linux 0x1276900

/* hkpWorldObject::setProperty(unsigned int, hkSimplePropertyValue) */

void __thiscall hkpWorldObject::setProperty(hkpWorldObject *this,int param_1,undefined8 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(this + 0xc0);
  if ((int)uVar4 < 1) {
LAB_01276949:
    if (uVar4 == (*(uint *)(this + 0xc4) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0xb8,0x10);
      uVar4 = *(uint *)(this + 0xc0);
    }
    *(uint *)(this + 0xc0) = uVar4 + 1;
    piVar3 = (int *)((long)(int)uVar4 * 0x10 + *(long *)(this + 0xb8));
    *(undefined8 *)(piVar3 + 2) = param_3;
    *piVar3 = param_1;
    return;
  }
  piVar3 = *(int **)(this + 0xb8);
  if (*piVar3 != param_1) {
    piVar1 = piVar3 + 4;
    piVar2 = piVar1;
    do {
      piVar3 = piVar2;
      if (piVar3 == piVar1 + (ulong)(uVar4 - 1) * 4) goto LAB_01276949;
      piVar2 = piVar3 + 4;
    } while (*piVar3 != param_1);
  }
  *(undefined8 *)(piVar3 + 2) = param_3;
  return;
}

