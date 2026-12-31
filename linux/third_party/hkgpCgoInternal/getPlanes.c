// hkgpCgoInternal::getPlanes(int, int, hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x13fa660

/* hkgpCgoInternal::getPlanes(int, int, hkArray<hkVector4f, hkContainerHeapAllocator>&) const */

void __thiscall
hkgpCgoInternal::getPlanes(hkgpCgoInternal *this,int param_1,int param_2,hkArray *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  long **local_68 [2];
  long local_58;
  int local_50;
  int local_4c;
  long *local_48;
  int local_40;
  int local_3c;
  
  local_50 = 0;
  local_58 = 0;
  local_4c = -0x80000000;
  lVar8 = *(long *)(this + 0xf0) + (long)param_1 * 0x40;
  lVar10 = *(long *)(this + 0xf0) + (long)param_2 * 0x40;
  iVar7 = *(int *)(lVar8 + 0x18) + *(int *)(lVar10 + 0x18);
  if (0 < iVar7) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_58,iVar7,8)
    ;
  }
  local_48 = &local_58;
  FUN_013f77c0(lVar8 + 0x10,lVar10 + 0x10,&local_48);
  local_48 = (long *)0x0;
  local_40 = 0;
  local_3c = -0x80000000;
  lVar8 = (long)param_1 * 0x40 + *(long *)(this + 0xf0);
  lVar10 = (long)param_2 * 0x40 + *(long *)(this + 0xf0);
  iVar7 = *(int *)(lVar8 + 8) + *(int *)(lVar10 + 8);
  if (0 < iVar7) {
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_48,iVar7,4)
    ;
  }
  local_68[0] = &local_48;
  FUN_013f7aa0(lVar8,lVar10,local_68);
  *(undefined4 *)(param_3 + 8) = 0;
  iVar7 = local_40 + local_50;
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar7) {
    iVar1 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar7 <= iVar1) {
      iVar7 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar7,0x10);
  }
  if (0 < local_50) {
    uVar5 = *(uint *)(param_3 + 8);
    lVar8 = 0;
    do {
      puVar9 = (undefined4 *)
               ((long)*(int *)(*(long *)(local_58 + lVar8 * 8) + 0x40) * 0x40 +
               *(long *)(this + 0x100));
      if ((*(uint *)(param_3 + 0xc) & 0x3fffffff) == uVar5) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x10);
        uVar5 = *(uint *)(param_3 + 8);
      }
      uVar2 = puVar9[1];
      uVar3 = puVar9[2];
      uVar4 = puVar9[3];
      iVar7 = (int)lVar8;
      lVar8 = lVar8 + 1;
      puVar6 = (undefined4 *)((long)(int)uVar5 * 0x10 + *(long *)param_3);
      *puVar6 = *puVar9;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      uVar5 = *(int *)(param_3 + 8) + 1;
      *(uint *)(param_3 + 8) = uVar5;
    } while (iVar7 + 1 < local_50);
  }
  if (0 < local_40) {
    uVar5 = *(uint *)(param_3 + 8);
    lVar8 = 0;
    do {
      puVar9 = (undefined4 *)
               ((long)*(int *)((long)local_48 + lVar8 * 4) * 0x40 + *(long *)(this + 0x100));
      if ((*(uint *)(param_3 + 0xc) & 0x3fffffff) == uVar5) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x10);
        uVar5 = *(uint *)(param_3 + 8);
      }
      uVar2 = puVar9[1];
      uVar3 = puVar9[2];
      uVar4 = puVar9[3];
      iVar7 = (int)lVar8;
      lVar8 = lVar8 + 1;
      puVar6 = (undefined4 *)((long)(int)uVar5 * 0x10 + *(long *)param_3);
      *puVar6 = *puVar9;
      puVar6[1] = uVar2;
      puVar6[2] = uVar3;
      puVar6[3] = uVar4;
      uVar5 = *(int *)(param_3 + 8) + 1;
      *(uint *)(param_3 + 8) = uVar5;
    } while (iVar7 + 1 < local_40);
  }
  local_40 = 0;
  if (-1 < local_3c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_48,local_3c << 2);
  }
  local_3c = 0x80000000;
  local_48 = (long *)0x0;
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 3);
  }
  return;
}

