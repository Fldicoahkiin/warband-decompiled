// hkpConstraintConstructionKit::setStrength(float)  Linux 0x129bf40

/* hkpConstraintConstructionKit::setStrength(float) */

uint __thiscall
hkpConstraintConstructionKit::setStrength(hkpConstraintConstructionKit *this,float param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  float *pfVar4;
  
  *(int *)(this + 0x10) = *(int *)(this + 0x10) + 1;
  lVar3 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar3 + 0x28);
  if (uVar1 == (*(uint *)(lVar3 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x20),4);
    uVar1 = *(uint *)(lVar3 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar3 + 0x20) + (long)(int)uVar1 * 4) = 0x16;
  *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + 1;
  lVar3 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar3 + 0x18);
  uVar2 = uVar1;
  if (uVar1 == (*(uint *)(lVar3 + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x10),0x10);
    uVar2 = *(uint *)(lVar3 + 0x18);
  }
  pfVar4 = (float *)((long)(int)uVar2 * 0x10 + *(long *)(lVar3 + 0x10));
  *pfVar4 = param_1;
  pfVar4[1] = 0.0;
  pfVar4[2] = 0.0;
  pfVar4[3] = 0.0;
  *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) + 1;
  return uVar1;
}

