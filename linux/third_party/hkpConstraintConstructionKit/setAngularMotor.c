// hkpConstraintConstructionKit::setAngularMotor(int, hkpConstraintMotor*)  Linux 0x129b940

/* hkpConstraintConstructionKit::setAngularMotor(int, hkpConstraintMotor*) */

uint __thiscall
hkpConstraintConstructionKit::setAngularMotor
          (hkpConstraintConstructionKit *this,int param_1,hkpConstraintMotor *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  long lVar5;
  bool bVar6;
  
  lVar5 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar5 + 0x28);
  if (uVar1 == (*(uint *)(lVar5 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar5 + 0x20),4);
    uVar1 = *(uint *)(lVar5 + 0x28);
  }
  *(undefined4 *)(*(long *)(lVar5 + 0x20) + (long)(int)uVar1 * 4) = 0xe;
  *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + 1;
  lVar5 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar5 + 0x28);
  if (uVar1 == (*(uint *)(lVar5 + 0x2c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar5 + 0x20),4);
    uVar1 = *(uint *)(lVar5 + 0x28);
  }
  *(uint *)(*(long *)(lVar5 + 0x20) + (long)(int)uVar1 * 4) = param_1 & 0xff;
  *(int *)(lVar5 + 0x28) = *(int *)(lVar5 + 0x28) + 1;
  lVar5 = *(long *)(this + 8);
  uVar1 = *(uint *)(lVar5 + 0x18);
  iVar2 = *(int *)(lVar5 + 0x48);
  uVar3 = uVar1;
  if (*(short *)(param_2 + 10) != 0) {
    do {
      uVar3 = *(uint *)(param_2 + 8);
      LOCK();
      bVar6 = uVar3 == *(uint *)(param_2 + 8);
      if (bVar6) {
        *(uint *)(param_2 + 8) = uVar3 + 1 & 0xffff | uVar3 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar6);
    lVar5 = *(long *)(this + 8);
    uVar3 = *(uint *)(lVar5 + 0x18);
  }
  if ((*(uint *)(lVar5 + 0x1c) & 0x3fffffff) == uVar3) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar5 + 0x10),0x10);
    uVar3 = *(uint *)(lVar5 + 0x18);
  }
  pfVar4 = (float *)((long)(int)uVar3 * 0x10 + *(long *)(lVar5 + 0x10));
  *pfVar4 = (float)iVar2;
  pfVar4[1] = 0.0;
  pfVar4[2] = 0.0;
  pfVar4[3] = 0.0;
  *(int *)(lVar5 + 0x18) = *(int *)(lVar5 + 0x18) + 1;
  lVar5 = *(long *)(this + 8);
  uVar3 = *(uint *)(lVar5 + 0x48);
  if (uVar3 == (*(uint *)(lVar5 + 0x4c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar5 + 0x40),8);
    uVar3 = *(uint *)(lVar5 + 0x48);
  }
  *(hkpConstraintMotor **)(*(long *)(lVar5 + 0x40) + (long)(int)uVar3 * 8) = param_2;
  *(int *)(lVar5 + 0x48) = *(int *)(lVar5 + 0x48) + 1;
  lVar5 = *(long *)(this + 8);
  *(int *)(lVar5 + 4) = *(int *)(lVar5 + 4) + 0x40;
  *(int *)(lVar5 + 8) = *(int *)(lVar5 + 8) + 2;
  *(int *)(lVar5 + 0xc) = *(int *)(lVar5 + 0xc) + 2;
  return uVar1;
}

