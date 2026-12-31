// hkgpIndexedMesh::getReachableRing(hkgpIndexedMeshDefinitions::Edge, hkArray<hkgpIndexedMeshDefinitions::Triangle*, hkContainerHeapAllocator>&) const  Linux 0x13d59d0

/* hkgpIndexedMesh::getReachableRing(hkgpIndexedMeshDefinitions::Edge,
   hkArray<hkgpIndexedMeshDefinitions::Triangle*, hkContainerHeapAllocator>&) const */

int hkgpIndexedMesh::getReachableRing(undefined8 param_1,ulong param_2,uint param_3,long *param_4)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  
  lVar6 = (long)(int)param_3;
  uVar8 = (ulong)param_3;
  uVar5 = *(uint *)(param_4 + 1);
  uVar4 = param_2;
  iVar3 = 1;
  while( true ) {
    iVar7 = iVar3;
    if ((*(uint *)((long)param_4 + 0xc) & 0x3fffffff) == uVar5) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,8);
      uVar5 = *(uint *)(param_4 + 1);
      lVar6 = (long)(int)lVar6;
    }
    *(ulong *)(*param_4 + (long)(int)uVar5 * 8) = uVar4;
    uVar5 = (int)param_4[1] + 1;
    *(uint *)(param_4 + 1) = uVar5;
    uVar1 = *(ulong *)(uVar4 + 0x28 + (ulong)(0x12 >> ((char)param_3 * '\x02' & 0x1fU) & 3) * 8);
    param_3 = (uint)uVar1 & 3;
    uVar4 = uVar1 & 0xfffffffffffffffc;
    if (uVar4 == 0) break;
    iVar3 = iVar7 + 1;
    if (uVar1 == uVar8 + param_2) {
      return iVar7;
    }
  }
  uVar4 = *(ulong *)(param_2 + 0x28 + lVar6 * 8);
  bVar2 = (byte)uVar4;
  uVar4 = uVar4 & 0xfffffffffffffffc;
  if (uVar4 == 0) {
    return iVar7;
  }
  do {
    iVar7 = iVar7 + 1;
    if ((*(uint *)((long)param_4 + 0xc) & 0x3fffffff) == uVar5) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,8);
      uVar5 = *(uint *)(param_4 + 1);
    }
    *(ulong *)(*param_4 + (long)(int)uVar5 * 8) = uVar4;
    uVar5 = (int)param_4[1] + 1;
    *(uint *)(param_4 + 1) = uVar5;
    uVar4 = *(ulong *)(uVar4 + 0x28 + (long)(int)(9 >> (bVar2 & 3) * '\x02' & 3) * 8);
    bVar2 = (byte)uVar4;
    uVar4 = uVar4 & 0xfffffffffffffffc;
  } while (uVar4 != 0);
  return iVar7;
}

