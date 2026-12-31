// hkUnionFind::sortByGroupId(hkArray<int, hkContainerHeapAllocator> const&, hkArray<int, hkContainerHeapAllocator>&) const  Linux 0x1390bf0

/* hkUnionFind::sortByGroupId(hkArray<int, hkContainerHeapAllocator> const&, hkArray<int,
   hkContainerHeapAllocator>&) const */

undefined4 __thiscall
hkUnionFind::sortByGroupId(hkUnionFind *this,hkArray *param_1,hkArray *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  long local_38;
  undefined4 local_30;
  int local_2c;
  
  iVar3 = *(int *)(this + 8);
  if ((int)(*(uint *)(param_2 + 0xc) & 0x3fffffff) < iVar3) {
    iVar2 = (*(uint *)(param_2 + 0xc) & 0x3fffffff) * 2;
    iVar6 = iVar3;
    if (iVar3 <= iVar2) {
      iVar6 = iVar2;
    }
    iVar2 = hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2,iVar6,4);
    if (iVar2 != 0) {
      return 1;
    }
  }
  *(int *)(param_2 + 8) = iVar3;
  uVar4 = 0;
  iVar3 = *(int *)(param_1 + 8);
  if (0 < iVar3) {
    local_30 = 0;
    local_38 = 0;
    local_2c = -0x80000000;
    iVar2 = hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,&local_38,iVar3,4);
    uVar4 = 1;
    if (iVar2 == 0) {
      lVar5 = 0;
      iVar2 = 0;
      do {
        *(int *)(local_38 + lVar5) = iVar2;
        iVar2 = iVar2 + *(int *)(*(long *)param_1 + lVar5);
        lVar5 = lVar5 + 4;
      } while (lVar5 != (ulong)(iVar3 - 1) * 4 + 4);
      lVar5 = *(long *)param_2;
      piVar7 = (int *)**(undefined8 **)this;
      iVar3 = 0;
      if (0 < *(int *)(this + 8)) {
        do {
          iVar2 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar1 = (int *)(local_38 + (long)iVar2 * 4);
          iVar2 = *piVar1;
          *piVar1 = iVar2 + 1;
          *(int *)(lVar5 + (long)iVar2 * 4) = iVar3;
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(this + 8));
      }
      uVar4 = 0;
    }
    local_30 = 0;
    if (-1 < local_2c) {
      (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                (&hkContainerTempAllocator::s_alloc,local_38,local_2c << 2);
    }
  }
  return uVar4;
}

