// int hkgpMesh::floodFill<hkgpMesh::FloodFillDetachedOrMaterialBoundariesPartsPolicy>(hkgpMesh::FloodFillDetachedOrMaterialBoundariesPartsPolicy&)  Linux 0x13ec740

/* int 
   hkgpMesh::floodFill<hkgpMesh::FloodFillDetachedOrMaterialBoundariesPartsPolicy>(hkgpMesh::FloodFillDetachedOrMaterialBoundariesPartsPolicy&)
    */

int hkgpMesh::floodFill<hkgpMesh::FloodFillDetachedOrMaterialBoundariesPartsPolicy>
              (FloodFillDetachedOrMaterialBoundariesPartsPolicy *param_1)

{
  ulong uVar1;
  long *plVar2;
  undefined8 *puVar3;
  sbyte sVar4;
  long lVar5;
  long *plVar6;
  uint uVar7;
  ulong *puVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  long local_38;
  uint local_30;
  uint local_2c;
  
  plVar2 = *(long **)(param_1 + 0x30);
  if (plVar2 != (long *)0x0) {
    do {
      *(undefined4 *)(plVar2 + 10) = 0xffffffff;
      plVar2 = (long *)*plVar2;
    } while (plVar2 != (long *)0x0);
    plVar2 = *(long **)(param_1 + 0x30);
    local_38 = 0;
    local_2c = 0x80000000;
    if (plVar2 != (long *)0x0) {
      uVar7 = 0x80000000;
      iVar10 = 0;
      do {
        while ((int)plVar2[10] == -1) {
          lVar5 = 0;
          local_30 = 0;
          if ((uVar7 & 0x3fffffff) == 0) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,0x10);
            lVar5 = (long)(int)local_30 << 4;
          }
          *(undefined8 *)(lVar5 + local_38) = plVar2;
          *(undefined4 *)((undefined8 *)(lVar5 + local_38) + 1) = 0;
          local_30 = local_30 + 1;
          if (local_30 == (local_2c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,0x10);
          }
          puVar3 = (undefined8 *)((long)(int)local_30 * 0x10 + local_38);
          *puVar3 = plVar2;
          *(undefined4 *)(puVar3 + 1) = 1;
          local_30 = local_30 + 1;
          if (local_30 == (local_2c & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,0x10);
          }
          iVar11 = iVar10 + 1;
          puVar3 = (undefined8 *)((long)(int)local_30 * 0x10 + local_38);
          *puVar3 = plVar2;
          *(undefined4 *)(puVar3 + 1) = 2;
          *(int *)(plVar2 + 10) = iVar10;
          local_30 = local_30 + 1;
          do {
            while( true ) {
              lVar5 = (long)(int)local_30;
              local_30 = local_30 - 1;
              plVar6 = (long *)((lVar5 + -1) * 0x10 + local_38);
              lVar5 = *plVar6;
              uVar1 = *(ulong *)(lVar5 + 0x28 + (long)(int)plVar6[1] * 8);
              uVar9 = uVar1 & 0xfffffffffffffffc;
              if (((uVar9 == 0) || (*(int *)(uVar9 + 0x50) != -1)) ||
                 (*(int *)(lVar5 + 0x58) != *(int *)(uVar9 + 0x58))) break;
              sVar4 = ((byte)uVar1 & 3) * '\x02';
              *(int *)(uVar9 + 0x50) = iVar10;
              if (local_30 == (local_2c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,0x10);
              }
              puVar8 = (ulong *)((long)(int)local_30 * 0x10 + local_38);
              *(uint *)(puVar8 + 1) = 9 >> sVar4 & 3;
              *puVar8 = uVar9;
              local_30 = local_30 + 1;
              if (local_30 == (local_2c & 0x3fffffff)) {
                hkArrayUtil::_reserveMore
                          ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_38,0x10);
              }
              puVar8 = (ulong *)((long)(int)local_30 * 0x10 + local_38);
              *puVar8 = uVar9;
              *(uint *)(puVar8 + 1) = 0x12 >> sVar4 & 3;
              local_30 = local_30 + 1;
              if (local_30 == 0) goto LAB_013ec924;
            }
          } while (local_30 != 0);
LAB_013ec924:
          plVar2 = (long *)*plVar2;
          uVar7 = local_2c;
          iVar10 = iVar11;
          if (plVar2 == (long *)0x0) goto LAB_013ec940;
        }
        plVar2 = (long *)*plVar2;
        iVar11 = iVar10;
      } while (plVar2 != (long *)0x0);
LAB_013ec940:
      local_30 = 0;
      if ((int)uVar7 < 0) {
        return iVar11;
      }
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,local_38,uVar7 << 4);
      return iVar11;
    }
  }
  return 0;
}

