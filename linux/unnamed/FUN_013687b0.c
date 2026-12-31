// FUN_013687b0  Linux 0x13687b0

void FUN_013687b0(long *param_1)

{
  hkStringPtr *phVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  hkStringPtr *this;
  int iVar6;
  bool bVar7;
  
  lVar3 = *param_1;
  iVar6 = (int)param_1[1] + -1;
  if (-1 < iVar6) {
    lVar5 = (long)iVar6;
    this = (hkStringPtr *)(lVar3 + lVar5 * 0x18);
    phVar1 = this + 0x10;
    do {
      plVar4 = *(long **)(this + (lVar5 * -0x18 - lVar3) + (long)phVar1);
      if ((plVar4 != (long *)0x0) && (*(short *)((long)plVar4 + 10) != 0)) {
        do {
          uVar2 = *(uint *)(plVar4 + 1);
          LOCK();
          bVar7 = uVar2 == *(uint *)(plVar4 + 1);
          if (bVar7) {
            *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar7);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar4 + 0x20))();
        }
      }
      *(undefined8 *)(this + (lVar5 * -0x18 - lVar3) + (long)phVar1) = 0;
      iVar6 = iVar6 + -1;
      hkStringPtr::~hkStringPtr(this + 8);
      hkStringPtr::~hkStringPtr(this);
      this = this + -0x18;
    } while (iVar6 != -1);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  if (-1 < *(int *)((long)param_1 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*param_1,*(int *)((long)param_1 + 0xc) * 0x18);
  }
  *param_1 = 0;
  *(undefined4 *)((long)param_1 + 0xc) = 0x80000000;
  return;
}

