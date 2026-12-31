// hkcdConvexCellsTree3D::collectCellVerticesWorld(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant> const*, int, hkArray<hkVector4f, hkContainerHeapAllocator>&) const  Linux 0x11610f0

/* hkcdConvexCellsTree3D::collectCellVerticesWorld(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant> const*, int, hkArray<hkVector4f,
   hkContainerHeapAllocator>&) const */

void __thiscall
hkcdConvexCellsTree3D::collectCellVerticesWorld
          (hkcdConvexCellsTree3D *this,hkHandle *param_1,int param_2,hkArray *param_3)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  int iVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  long lVar13;
  double dVar14;
  double dVar16;
  undefined1 auVar15 [16];
  double dStack_80;
  long local_58;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [24];
  
  local_50 = 0;
  local_58 = 0;
  local_4c = -0x80000000;
  collectUniqueVertexIds(this,param_1,param_2,(hkArray *)&local_58);
  lVar13 = *(long *)(this + 0x28);
  fVar6 = *(float *)(lVar13 + 0x18);
  dVar14 = (double)*(float *)(lVar13 + 0x10);
  dVar16 = (double)*(float *)(lVar13 + 0x14);
  local_38._8_4_ = SUB84((double)*(float *)(lVar13 + 0x1c),0);
  local_38._0_8_ = (double)fVar6;
  local_38._12_4_ = (int)((ulong)(double)*(float *)(lVar13 + 0x1c) >> 0x20);
  fVar1 = *(float *)(lVar13 + 0x1c);
  iVar11 = *(int *)(param_3 + 8) + local_50;
  auVar15._4_4_ = fVar1;
  auVar15._0_4_ = fVar1;
  auVar15._8_8_ = 0;
  auVar15 = rcpps(ZEXT416((uint)fVar1),auVar15);
  uVar7 = local_38._8_8_;
  dVar4 = (double)(((float)0x40000000 - fVar1 * auVar15._0_4_) * auVar15._0_4_);
  dStack_80 = (double)(((float)0x40000000 - fVar1 * auVar15._4_4_) * auVar15._4_4_);
  local_48 = dVar14;
  uStack_40 = dVar16;
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar11) {
    iVar5 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    auVar2._8_4_ = SUB84(dStack_80,0);
    auVar2._0_8_ = dVar4;
    auVar2._12_4_ = (int)((ulong)dStack_80 >> 0x20);
    if (iVar11 <= iVar5) {
      iVar11 = iVar5;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar11,0x10);
    dStack_80 = auVar2._8_8_;
  }
  if (0 < local_50) {
    uVar10 = local_50 - 1;
    lVar13 = 0;
    do {
      lVar9 = (ulong)*(uint *)(local_58 + lVar13) * 0x40 + *(long *)(*(long *)(this + 0x20) + 0x10);
      uVar12 = *(uint *)(param_3 + 8);
      local_48 = (double)CONCAT44((float)(*(double *)(lVar9 + 0x28) * dStack_80 + dVar16),
                                  (float)(*(double *)(lVar9 + 0x20) * dVar4 + dVar14));
      uStack_40 = (double)CONCAT44((float)(*(double *)(lVar9 + 0x38) * dStack_80 + (double)uVar7),
                                   (float)(*(double *)(lVar9 + 0x30) * dVar4 + (double)fVar6));
      if (uVar12 == (*(uint *)(param_3 + 0xc) & 0x3fffffff)) {
        auVar3._8_4_ = SUB84(dStack_80,0);
        auVar3._0_8_ = dVar4;
        auVar3._12_4_ = (int)((ulong)dStack_80 >> 0x20);
        hkArrayUtil::_reserveMore
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,0x10);
        uVar12 = *(uint *)(param_3 + 8);
        dStack_80 = auVar3._8_8_;
      }
      lVar13 = lVar13 + 4;
      puVar8 = (undefined4 *)((long)(int)uVar12 * 0x10 + *(long *)param_3);
      *(uint *)(param_3 + 8) = uVar12 + 1;
      *puVar8 = (undefined4)local_48;
      puVar8[1] = local_48._4_4_;
      puVar8[2] = (undefined4)uStack_40;
      puVar8[3] = uStack_40._4_4_;
    } while (lVar13 != (ulong)uVar10 * 4 + 4);
  }
  local_50 = 0;
  if (-1 < local_4c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_58,local_4c << 2);
  }
  return;
}

