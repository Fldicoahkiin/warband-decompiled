// hkgpIndexedMesh::growStrip(hkgpIndexedMeshDefinitions::Edge, hkArray<hkgpIndexedMeshDefinitions::Edge, hkContainerHeapAllocator>&, hkgpIndexedMesh::StripConfig const&) const  Linux 0x13d64a0

/* hkgpIndexedMesh::growStrip(hkgpIndexedMeshDefinitions::Edge,
   hkArray<hkgpIndexedMeshDefinitions::Edge, hkContainerHeapAllocator>&,
   hkgpIndexedMesh::StripConfig const&) const */

void hkgpIndexedMesh::growStrip
               (undefined8 param_1,ulong param_2,ulong param_3,long *param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  ulong *puVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 local_40;
  
  lVar6 = 0;
  uVar9 = param_3 & 0xffffffff;
  iVar1 = *(int *)(param_2 + 0x4c);
  *(undefined4 *)(param_4 + 1) = 0;
  if ((*(uint *)((long)param_4 + 0xc) & 0x3fffffff) == 0) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,0x10);
    lVar6 = (long)(int)param_4[1] << 4;
  }
  lVar3 = *param_4;
  *(ulong *)(lVar3 + lVar6) = param_2;
  *(ulong *)(lVar3 + 8 + lVar6) = param_3;
  *(int *)(param_4 + 1) = (int)param_4[1] + 1;
  *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x10;
  uVar2 = *(uint *)(param_4 + 1);
  local_40 = param_3;
  if ((int)(uVar2 + 2) < *(int *)(param_5 + 4)) {
    while( true ) {
      uVar4 = (ulong)(int)uVar2;
      iVar7 = 9;
      if ((uVar4 & 1) == 0) {
        iVar7 = 0x12;
      }
      uVar9 = *(ulong *)(param_2 + 0x28 + (ulong)(iVar7 >> ((char)uVar9 * '\x02' & 0x1fU) & 3) * 8);
      param_2 = uVar9 & 0xfffffffffffffffc;
      uVar8 = (uint)uVar9;
      uVar9 = (ulong)(uVar8 & 3);
      if (((param_2 == 0) || ((*(byte *)(param_2 + 0x50) & 0x10) != 0)) ||
         (*(int *)(param_2 + 0x4c) != iVar1)) break;
      if ((*(uint *)((long)param_4 + 0xc) & 0x3fffffff) == uVar2) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_4,0x10);
        uVar4 = (ulong)(int)param_4[1];
      }
      local_40 = CONCAT44(local_40._4_4_,uVar8) & 0xffffffff00000003;
      puVar5 = (ulong *)(uVar4 * 0x10 + *param_4);
      *puVar5 = param_2;
      puVar5[1] = local_40;
      *(int *)(param_4 + 1) = (int)param_4[1] + 1;
      *(uint *)(param_2 + 0x50) = *(uint *)(param_2 + 0x50) | 0x10;
      uVar2 = *(uint *)(param_4 + 1);
      if (*(int *)(param_5 + 4) <= (int)(uVar2 + 2)) {
        return;
      }
    }
  }
  return;
}

