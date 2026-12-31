// FUN_01340ee0  Linux 0x1340ee0

void FUN_01340ee0(hkStringPtr *param_1)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = *(int *)(param_1 + 0x10) + -1;
  if (-1 < iVar4) {
    plVar3 = (long *)(*(long *)(param_1 + 8) + 8 + (long)iVar4 * 0x10);
    do {
      plVar2 = (long *)*plVar3;
      if ((plVar2 != (long *)0x0) && (*(short *)((long)plVar2 + 10) != 0)) {
        do {
          uVar1 = *(uint *)(plVar2 + 1);
          LOCK();
          bVar5 = uVar1 == *(uint *)(plVar2 + 1);
          if (bVar5) {
            *(uint *)(plVar2 + 1) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar5);
        if ((short)(uVar1 - 1) == 0) {
          (**(code **)(*plVar2 + 0x20))();
        }
      }
      *plVar3 = 0;
      iVar4 = iVar4 + -1;
      hkStringPtr::~hkStringPtr((hkStringPtr *)(plVar3 + -1));
      plVar3 = plVar3 + -2;
    } while (iVar4 != -1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (-1 < *(int *)(param_1 + 0x14)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(param_1 + 8),
               *(int *)(param_1 + 0x14) << 4);
  }
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x80000000;
  hkStringPtr::~hkStringPtr(param_1);
  return;
}

