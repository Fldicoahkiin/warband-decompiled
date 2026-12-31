// hkMonitorStreamAnalyzer::resetNumThreads(int, int)  Linux 0x1114e20

/* hkMonitorStreamAnalyzer::resetNumThreads(int, int) */

void __thiscall
hkMonitorStreamAnalyzer::resetNumThreads(hkMonitorStreamAnalyzer *this,int param_1,int param_2)

{
  hkStringPtr *this_00;
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  long lVar9;
  
  iVar3 = param_1 + param_2;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar3) {
    iVar2 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar8 = iVar3;
    if (iVar3 <= iVar2) {
      iVar8 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar8,0x10);
  }
  iVar2 = *(int *)(this + 8);
  lVar5 = *(long *)this;
  iVar8 = (iVar2 - iVar3) + -1;
  if (-1 < iVar8) {
    piVar7 = (int *)((long)iVar3 * 0x10 + lVar5 + 8 + (long)iVar8 * 0x10);
    do {
      lVar5 = *(long *)(piVar7 + -2);
      uVar6 = *piVar7 - 1;
      if (-1 < (int)uVar6) {
        lVar9 = 0;
        do {
          this_00 = (hkStringPtr *)(lVar9 + lVar5 + (long)(int)uVar6 * 0x28);
          lVar9 = lVar9 + -0x28;
          hkStringPtr::~hkStringPtr(this_00);
        } while (lVar9 != (ulong)uVar6 * -0x28 + -0x28);
      }
      *piVar7 = 0;
      if (-1 < piVar7[1]) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar7 + -2),piVar7[1] * 0x28)
        ;
      }
      piVar7[-2] = 0;
      piVar7[-1] = 0;
      iVar8 = iVar8 + -1;
      piVar7[1] = -0x80000000;
      piVar7 = piVar7 + -4;
    } while (iVar8 != -1);
    iVar2 = *(int *)(this + 8);
    lVar5 = *(long *)this;
  }
  puVar4 = (undefined8 *)((long)iVar2 * 0x10 + lVar5);
  if (0 < iVar3 - iVar2) {
    puVar1 = puVar4 + (ulong)((iVar3 - iVar2) - 1) * 2 + 2;
    do {
      *puVar4 = 0;
      *(undefined4 *)(puVar4 + 1) = 0;
      *(undefined4 *)((long)puVar4 + 0xc) = 0x80000000;
      puVar4 = puVar4 + 2;
    } while (puVar4 != puVar1);
  }
  *(int *)(this + 8) = iVar3;
  *(int *)(this + 0x24) = param_2;
  *(int *)(this + 0x20) = param_1;
  reset(this);
  return;
}

