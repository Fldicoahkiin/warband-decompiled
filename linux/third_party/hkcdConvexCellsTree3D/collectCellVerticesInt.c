// hkcdConvexCellsTree3D::collectCellVerticesInt(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant> const*, int, hkArray<hkIntVector, hkContainerHeapAllocator>&) const  Linux 0x1161420

/* hkcdConvexCellsTree3D::collectCellVerticesInt(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant> const*, int, hkArray<hkIntVector,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkcdConvexCellsTree3D::collectCellVerticesInt
          (hkcdConvexCellsTree3D *this,hkHandle *param_1,int param_2,hkArray *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined6 uVar3;
  undefined8 *puVar4;
  undefined6 *puVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  ulong in_XMM0_Qb;
  long local_38;
  int local_30;
  int local_2c;
  
  local_38 = 0;
  local_30 = 0;
  local_2c = -0x80000000;
  collectUniqueVertexIds(this,param_1,param_2,(hkArray *)&local_38);
  iVar7 = *(int *)(param_3 + 8) + local_30;
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar7) {
    iVar2 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    if (iVar7 <= iVar2) {
      iVar7 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar7,0x10);
  }
  if (0 < local_30) {
    uVar6 = local_30 - 1;
    uVar8 = *(uint *)(param_3 + 8);
    lVar9 = 0;
    do {
      puVar5 = (undefined6 *)
               ((ulong)*(uint *)(local_38 + lVar9) * 0x40 + *(long *)(*(long *)(this + 0x20) + 0x10)
               );
      uVar1 = *(undefined4 *)((long)puVar5 + 4);
      uVar3 = *puVar5;
      in_XMM0_Qb = in_XMM0_Qb & 0xffffffff00000000 | (ulong)(ushort)*(undefined4 *)(puVar5 + 1) |
                   (ulong)(ushort)((uint)*(undefined4 *)(puVar5 + 1) >> 0x10) << 0x10;
      if (uVar8 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x10);
        uVar8 = *(uint *)(param_3 + 8);
      }
      lVar9 = lVar9 + 4;
      puVar4 = (undefined8 *)((long)(int)uVar8 * 0x10 + *(long *)param_3);
      *puVar4 = CONCAT26((short)((uint)uVar1 >> 0x10),uVar3);
      puVar4[1] = in_XMM0_Qb;
      uVar8 = *(int *)(param_3 + 8) + 1;
      *(uint *)(param_3 + 8) = uVar8;
    } while (lVar9 != (ulong)uVar6 * 4 + 4);
  }
  local_30 = 0;
  if (-1 < local_2c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_38,local_2c * 4);
  }
  return;
}

