// hkpConstraintConstructionKit::setAngularLimit(int, float, float)  Linux 0x129b150

/* hkpConstraintConstructionKit::setAngularLimit(int, float, float) */

uint __thiscall
hkpConstraintConstructionKit::setAngularLimit
          (hkpConstraintConstructionKit *this,int param_1,float param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  float *pfVar4;
  
  lVar3 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar3 + 0x28);
  if (uVar1 == (*(uint *)(lVar3 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x20),4);
    uVar1 = *(uint *)(lVar3 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar3 + 0x20) + (long)(int)uVar1 * 4) = 0x11;
  *(int *)(lVar3 + 0x28) = *(int *)(lVar3 + 0x28) + 1;
  lVar3 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar3 + 0x28);
  if (uVar1 == (*(uint *)(lVar3 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar3 + 0x20),4);
    uVar1 = *(uint *)(lVar3 + 0x28);
  }
  *(uint *)(*(long *)(lVar3 + 0x20) + (long)(int)uVar1 * 4) = param_1 & 0xff;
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
  *pfVar4 = param_2;
  pfVar4[1] = param_3;
  pfVar4[2] = 0.0;
  pfVar4[3] = 0.0;
  *(int *)(lVar3 + 0x18) = *(int *)(lVar3 + 0x18) + 1;
  lVar3 = *(long *)(this + 8);
  *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 0x30;
  *(int *)(lVar3 + 8) = *(int *)(lVar3 + 8) + 1;
  *(int *)(lVar3 + 0xc) = *(int *)(lVar3 + 0xc) + 1;
  return uVar1;
}

