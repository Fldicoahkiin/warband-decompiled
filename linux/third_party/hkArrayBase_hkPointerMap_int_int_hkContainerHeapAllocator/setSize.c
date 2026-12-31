// hkArrayBase<hkPointerMap<int, int, hkContainerHeapAllocator>>::_setSize(hkMemoryAllocator&, int)  Linux 0x12ab890

/* hkArrayBase<hkPointerMap<int, int, hkContainerHeapAllocator> >::_setSize(hkMemoryAllocator&, int)
    */

void __thiscall
hkArrayBase<hkPointerMap<int,int,hkContainerHeapAllocator>>::_setSize
          (hkArrayBase<hkPointerMap<int,int,hkContainerHeapAllocator>> *this,
          hkMemoryAllocator *param_1,int param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar3 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar7 = param_2;
    if (param_2 <= iVar3) {
      iVar7 = iVar3;
    }
    hkArrayUtil::_reserve(param_1,this,iVar7,0x10);
  }
  iVar3 = *(int *)(this + 8);
  lVar4 = *(long *)this;
  iVar7 = (iVar3 - param_2) + -1;
  if (-1 < iVar7) {
    piVar6 = (int *)((long)param_2 * 0x10 + lVar4 + 0xc + (long)iVar7 * 0x10);
    do {
      iVar3 = *piVar6;
      if (-1 < iVar3) {
        lVar4 = 0;
        do {
          *(undefined8 *)(*(long *)(piVar6 + -3) + lVar4) = 0xffffffffffffffff;
          lVar4 = lVar4 + 0x10;
        } while (lVar4 != ((long)iVar3 + 1) * 0x10);
      }
      puVar1 = (uint *)(piVar6 + -1);
      *puVar1 = *puVar1 & 0x80000000;
      if (-1 < (int)*puVar1) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x18))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar6 + -3),
                   (*piVar6 + 1) * 0x10);
      }
      iVar7 = iVar7 + -1;
      piVar6[-3] = 0;
      piVar6[-2] = 0;
      piVar6[-1] = 0;
      *piVar6 = -1;
      piVar6 = piVar6 + -4;
    } while (iVar7 != -1);
    iVar3 = *(int *)(this + 8);
    lVar4 = *(long *)this;
  }
  puVar5 = (undefined8 *)((long)iVar3 * 0x10 + lVar4);
  if (0 < param_2 - iVar3) {
    puVar2 = puVar5 + (ulong)((param_2 - iVar3) - 1) * 2 + 2;
    do {
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      *(undefined4 *)((long)puVar5 + 0xc) = 0xffffffff;
      puVar5 = puVar5 + 2;
    } while (puVar5 != puVar2);
  }
  *(int *)(this + 8) = param_2;
  return;
}

