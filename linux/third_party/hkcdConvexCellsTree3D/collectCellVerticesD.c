// hkcdConvexCellsTree3D::collectCellVerticesD(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant> const*, int, hkArray<hkVector4d, hkContainerHeapAllocator>&) const  Linux 0x11612e0

/* hkcdConvexCellsTree3D::collectCellVerticesD(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant> const*, int, hkArray<hkVector4d,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkcdConvexCellsTree3D::collectCellVerticesD
          (hkcdConvexCellsTree3D *this,hkHandle *param_1,int param_2,hkArray *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long local_38;
  int local_30;
  int local_2c;
  
  local_38 = 0;
  local_30 = 0;
  local_2c = -0x80000000;
  collectUniqueVertexIds(this,param_1,param_2,(hkArray *)&local_38);
  iVar5 = *(int *)(param_3 + 8) + local_30;
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar5) {
    iVar1 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar5 <= iVar1) {
      iVar5 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar5,0x20);
  }
  if (0 < local_30) {
    uVar4 = local_30 - 1;
    uVar2 = *(uint *)(param_3 + 8);
    lVar7 = 0;
    do {
      lVar6 = (ulong)*(uint *)(local_38 + lVar7) * 0x40 + *(long *)(*(long *)(this + 0x20) + 0x10);
      if ((*(uint *)(param_3 + 0xc) & 0x3fffffff) == uVar2) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x20);
        uVar2 = *(uint *)(param_3 + 8);
      }
      lVar7 = lVar7 + 4;
      puVar3 = (undefined8 *)((long)(int)uVar2 * 0x20 + *(long *)param_3);
      *puVar3 = *(undefined8 *)(lVar6 + 0x20);
      puVar3[1] = *(undefined8 *)(lVar6 + 0x28);
      puVar3[2] = *(undefined8 *)(lVar6 + 0x30);
      puVar3[3] = *(undefined8 *)(lVar6 + 0x38);
      uVar2 = *(int *)(param_3 + 8) + 1;
      *(uint *)(param_3 + 8) = uVar2;
    } while (lVar7 != (ulong)uVar4 * 4 + 4);
  }
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c << 2);
  }
  return;
}

