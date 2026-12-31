// hkRefCountedProperties::addPropertyInternal(unsigned short, hkReferencedObject*, hkRefCountedProperties::ReferenceCountHandling)  Linux 0x111f680

/* hkRefCountedProperties::addPropertyInternal(unsigned short, hkReferencedObject*,
   hkRefCountedProperties::ReferenceCountHandling) */

long * __thiscall
hkRefCountedProperties::addPropertyInternal
          (hkRefCountedProperties *this,short param_1,long *param_2,int param_4)

{
  uint uVar1;
  uint uVar2;
  long *plVar3;
  short sVar4;
  uint uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  bool bVar10;
  
  uVar2 = *(uint *)(this + 8);
  iVar9 = uVar2 - 1;
  if (iVar9 < 0) {
LAB_0111f6e4:
    if (uVar2 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x10);
      uVar2 = *(uint *)(this + 8);
    }
    puVar6 = (undefined8 *)((long)(int)uVar2 * 0x10 + *(long *)this);
    *puVar6 = 0;
    *(undefined2 *)(puVar6 + 1) = 0xffff;
    *(undefined2 *)((long)puVar6 + 10) = 0;
    iVar9 = *(int *)(this + 8);
    uVar2 = iVar9 + 1;
    plVar3 = (long *)(ulong)uVar2;
    *(uint *)(this + 8) = uVar2;
    plVar7 = (long *)((long)iVar9 * 0x10 + *(long *)this);
    *(short *)(plVar7 + 1) = param_1;
    if (param_4 != 0) {
      plVar8 = (long *)*plVar7;
      if (((plVar8 == (long *)0x0) || (param_2 == plVar8)) || (*(short *)((long)plVar8 + 10) == 0))
      goto LAB_0111f778;
      do {
        uVar1 = *(uint *)(plVar8 + 1);
        uVar5 = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        LOCK();
        uVar2 = *(uint *)(plVar8 + 1);
        bVar10 = uVar1 == uVar2;
        if (bVar10) {
          *(uint *)(plVar8 + 1) = uVar5;
          uVar2 = uVar1;
        }
        plVar3 = (long *)(ulong)uVar2;
        UNLOCK();
      } while (!bVar10);
      goto LAB_0111f769;
    }
    if ((param_2 != (long *)0x0) && (*(short *)((long)param_2 + 10) != 0)) {
      do {
        uVar1 = *(uint *)(param_2 + 1);
        LOCK();
        uVar2 = *(uint *)(param_2 + 1);
        bVar10 = uVar1 == uVar2;
        if (bVar10) {
          *(uint *)(param_2 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
          uVar2 = uVar1;
        }
        plVar3 = (long *)(ulong)uVar2;
        UNLOCK();
      } while (!bVar10);
    }
    plVar8 = (long *)*plVar7;
    if ((plVar8 == (long *)0x0) || (*(short *)((long)plVar8 + 10) == 0)) goto LAB_0111f778;
    do {
      uVar1 = *(uint *)(plVar8 + 1);
      LOCK();
      uVar2 = *(uint *)(plVar8 + 1);
      bVar10 = uVar1 == uVar2;
      if (bVar10) {
        *(uint *)(plVar8 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        uVar2 = uVar1;
      }
      plVar3 = (long *)(ulong)uVar2;
      UNLOCK();
    } while (!bVar10);
    sVar4 = (short)(uVar1 - 1);
  }
  else {
    plVar7 = (long *)(*(long *)this + (long)iVar9 * 0x10);
    sVar4 = (short)plVar7[1];
    plVar3 = (long *)(*(long *)this + -0x10 + (long)iVar9 * 0x10);
    while (sVar4 != param_1) {
      iVar9 = iVar9 + -1;
      if (iVar9 == -1) goto LAB_0111f6e4;
      sVar4 = (short)plVar3[1];
      plVar7 = plVar3;
      plVar3 = plVar3 + -2;
    }
    if (param_4 == 0) {
      if ((param_2 != (long *)0x0) && (*(short *)((long)param_2 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(param_2 + 1);
          LOCK();
          uVar2 = *(uint *)(param_2 + 1);
          bVar10 = uVar1 == uVar2;
          if (bVar10) {
            *(uint *)(param_2 + 1) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
            uVar2 = uVar1;
          }
          plVar3 = (long *)(ulong)uVar2;
          UNLOCK();
        } while (!bVar10);
      }
      plVar8 = (long *)*plVar7;
      if ((plVar8 == (long *)0x0) || (*(short *)((long)plVar8 + 10) == 0)) goto LAB_0111f778;
      do {
        uVar1 = *(uint *)(plVar8 + 1);
        uVar5 = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        LOCK();
        uVar2 = *(uint *)(plVar8 + 1);
        bVar10 = uVar1 == uVar2;
        if (bVar10) {
          *(uint *)(plVar8 + 1) = uVar5;
          uVar2 = uVar1;
        }
        plVar3 = (long *)(ulong)uVar2;
        UNLOCK();
      } while (!bVar10);
    }
    else {
      plVar8 = (long *)*plVar7;
      if ((plVar8 == (long *)0x0) || (*(short *)((long)plVar8 + 10) == 0)) goto LAB_0111f778;
      do {
        uVar1 = *(uint *)(plVar8 + 1);
        uVar5 = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        LOCK();
        uVar2 = *(uint *)(plVar8 + 1);
        bVar10 = uVar1 == uVar2;
        if (bVar10) {
          *(uint *)(plVar8 + 1) = uVar5;
          uVar2 = uVar1;
        }
        plVar3 = (long *)(ulong)uVar2;
        UNLOCK();
      } while (!bVar10);
    }
LAB_0111f769:
    sVar4 = (short)uVar5;
  }
  if (sVar4 == 0) {
    plVar3 = (long *)(**(code **)(*plVar8 + 0x20))();
  }
LAB_0111f778:
  *plVar7 = (long)param_2;
  return plVar3;
}

