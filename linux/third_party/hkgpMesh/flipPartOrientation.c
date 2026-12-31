// hkgpMesh::flipPartOrientation(int)  Linux 0x13d9bf0

/* hkgpMesh::flipPartOrientation(int) */

void __thiscall hkgpMesh::flipPartOrientation(hkgpMesh *this,int param_1)

{
  ulong uVar1;
  long *plVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long *local_38;
  uint local_30;
  uint local_2c;
  
  plVar2 = *(long **)(this + 0x30);
  local_30 = 0;
  local_38 = (long *)0x0;
  local_2c = 0x80000000;
  if (plVar2 != (long *)0x0) {
    uVar3 = 0;
    do {
      while ((int)plVar2[10] == param_1) {
        *(uint *)(plVar2 + 8) = *(uint *)(plVar2 + 8) ^ 0x80000000;
        *(uint *)((long)plVar2 + 0x44) = *(uint *)((long)plVar2 + 0x44) ^ 0x80000000;
        *(uint *)(plVar2 + 9) = *(uint *)(plVar2 + 9) ^ 0x80000000;
        *(uint *)((long)plVar2 + 0x4c) = *(uint *)((long)plVar2 + 0x4c) ^ 0x80000000;
        if ((local_2c & 0x3fffffff) == uVar3) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,0x10);
          uVar3 = local_30;
        }
        local_38[(long)(int)uVar3 * 2] = (long)plVar2;
        *(undefined4 *)(local_38 + (long)(int)uVar3 * 2 + 1) = 0;
        local_30 = local_30 + 1;
        if (local_30 == (local_2c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,0x10);
        }
        local_38[(long)(int)local_30 * 2] = (long)plVar2;
        *(undefined4 *)(local_38 + (long)(int)local_30 * 2 + 1) = 1;
        local_30 = local_30 + 1;
        if (local_30 == (local_2c & 0x3fffffff)) {
          hkArrayUtil::_reserveMore
                    ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,0x10);
        }
        local_38[(long)(int)local_30 * 2] = (long)plVar2;
        *(undefined4 *)(local_38 + (long)(int)local_30 * 2 + 1) = 2;
        lVar4 = plVar2[2];
        uVar3 = local_30 + 1;
        plVar2[2] = plVar2[3];
        plVar2[3] = lVar4;
        plVar2 = (long *)*plVar2;
        local_30 = uVar3;
        if (plVar2 == (long *)0x0) goto LAB_013d9d1f;
      }
      plVar2 = (long *)*plVar2;
    } while (plVar2 != (long *)0x0);
LAB_013d9d1f:
    if (0 < (int)uVar3) {
      plVar2 = local_38;
      plVar5 = local_38 + 2;
      while( true ) {
        lVar4 = *plVar2;
        lVar6 = (long)(int)plVar2[1];
        uVar1 = *(ulong *)(lVar4 + 0x28 + lVar6 * 8);
        uVar7 = uVar1 & 0xfffffffffffffffc;
        if (uVar7 != 0) {
          *(undefined8 *)(uVar7 + 0x28 + (ulong)((uint)uVar1 & 3) * 8) = 0;
          lVar4 = *plVar2;
          lVar6 = (long)(int)plVar2[1];
        }
        *(undefined8 *)(lVar4 + 0x28 + lVar6 * 8) = 0;
        if (plVar5 == local_38 + 2 + (ulong)(uVar3 - 1) * 2) break;
        plVar2 = plVar5;
        plVar5 = plVar5 + 2;
      }
    }
  }
  bindEdgeList(this,(hkArray *)&local_38);
  this[0x89] = (hkgpMesh)0x0;
  local_30 = 0;
  if (-1 < (int)local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 4);
  }
  return;
}

