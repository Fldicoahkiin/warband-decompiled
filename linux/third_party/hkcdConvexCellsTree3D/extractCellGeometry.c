// hkcdConvexCellsTree3D::extractCellGeometry(hkHandle<unsigned int, 4294967295u, hkcdNewCellsCollection::CellIdDiscriminant>, hkGeometry&) const  Linux 0x11594a0

/* hkcdConvexCellsTree3D::extractCellGeometry(hkHandle<unsigned int, 4294967295u,
   hkcdNewCellsCollection::CellIdDiscriminant>, hkGeometry&) const */

void __thiscall
hkcdConvexCellsTree3D::extractCellGeometry(hkcdConvexCellsTree3D *this,int param_2,long param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  float fVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  long lVar19;
  undefined4 *puVar20;
  int iVar21;
  double dVar22;
  double dVar24;
  undefined1 auVar23 [16];
  double dStack_110;
  undefined4 *local_e8;
  int local_e0;
  int *local_b8;
  int local_b0;
  uint local_ac;
  long local_a8;
  int local_a0;
  int local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  double local_88;
  double dStack_80;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_b0 = 0;
  local_ac = 0x80000000;
  local_b8 = (int *)0x0;
  local_68 = 0;
  lVar19 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)param_2 * 0x48;
  local_e8 = *(undefined4 **)(lVar19 + 8);
  local_60 = 0;
  local_5c = 0x80000000;
  iVar12 = *(int *)(lVar19 + 0x10);
  local_4c = 0xffffffff;
  lVar19 = *(long *)(this + 0x28);
  local_48 = 0;
  local_40 = 0;
  local_3c = 0x80000000;
  local_58 = 0;
  local_50 = 0;
  fVar10 = *(float *)(lVar19 + 0x18);
  dVar22 = (double)*(float *)(lVar19 + 0x10);
  dVar24 = (double)*(float *)(lVar19 + 0x14);
  local_78._8_4_ = SUB84((double)*(float *)(lVar19 + 0x1c),0);
  local_78._0_8_ = (double)fVar10;
  local_78._12_4_ = (int)((ulong)(double)*(float *)(lVar19 + 0x1c) >> 0x20);
  uVar6 = local_78._8_8_;
  fVar3 = *(float *)(lVar19 + 0x1c);
  auVar23._4_4_ = fVar3;
  auVar23._0_4_ = fVar3;
  auVar23._8_8_ = 0;
  auVar23 = rcpps(ZEXT416((uint)fVar3),auVar23);
  dVar8 = (double)(((float)0x40000000 - fVar3 * auVar23._0_4_) * auVar23._0_4_);
  dVar9 = (double)(((float)0x40000000 - fVar3 * auVar23._4_4_) * auVar23._4_4_);
  auVar7._8_4_ = SUB84(dVar9,0);
  auVar7._0_8_ = dVar8;
  auVar7._12_4_ = (int)((ulong)dVar9 >> 0x20);
  local_88 = dVar22;
  dStack_80 = dVar24;
  if (0 < iVar12) {
    puVar2 = local_e8 + (ulong)(iVar12 - 1) + 1;
    do {
      local_a8 = 0;
      local_a0 = 0;
      local_9c = -0x80000000;
      createPolygonFromFace(this,param_2,*local_e8,&local_a8);
      local_e0 = local_a0;
      if ((int)(local_ac & 0x3fffffff) < local_a0) {
        iVar12 = (local_ac & 0x3fffffff) * 2;
        iVar17 = local_a0;
        if (local_a0 <= iVar12) {
          iVar17 = iVar12;
        }
        hkArrayUtil::_reserve
                  ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b8,iVar17,4);
LAB_01159690:
        lVar19 = 0;
        local_b0 = local_e0;
        do {
          dStack_110 = auVar7._8_8_;
          puVar1 = (uint *)(local_a8 + lVar19);
          puVar20 = (undefined4 *)((long)local_b8 + lVar19);
          lVar19 = lVar19 + 4;
          lVar14 = (ulong)*puVar1 * 0x40 + *(long *)(*(long *)(this + 0x20) + 0x10);
          local_98 = (float)(dVar8 * *(double *)(lVar14 + 0x20) + dVar22);
          fStack_94 = (float)(dStack_110 * *(double *)(lVar14 + 0x28) + dVar24);
          fStack_90 = (float)(dVar8 * *(double *)(lVar14 + 0x30) + (double)fVar10);
          fStack_8c = (float)(dStack_110 * *(double *)(lVar14 + 0x38) + (double)uVar6);
          local_88 = (double)CONCAT44(fStack_94,local_98);
          dStack_80 = (double)CONCAT44(fStack_8c,fStack_90);
          uVar11 = hkFindUniquePositionsUtil::addPosition
                             ((hkFindUniquePositionsUtil *)&local_68,(hkVector4f *)&local_88);
          *puVar20 = uVar11;
        } while (lVar19 != (ulong)(local_e0 - 1) * 4 + 4);
        if (local_e0 < 2) goto LAB_0115997f;
        iVar12 = 1;
        iVar17 = 0;
        piVar18 = local_b8;
        do {
          piVar18 = piVar18 + 1;
          if (*piVar18 < local_b8[iVar17]) {
            iVar17 = iVar12;
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 != local_e0);
        iVar12 = iVar17 + 1;
        iVar15 = iVar17 + 2;
        if (local_e0 == iVar12) goto LAB_01159998;
      }
      else {
        local_b0 = local_a0;
        if (0 < local_a0) goto LAB_01159690;
LAB_0115997f:
        iVar12 = 1;
        iVar17 = 0;
        iVar15 = 2;
        if (local_e0 == 1) {
LAB_01159998:
          iVar15 = 1;
          iVar12 = 0;
        }
      }
      if (local_e0 == iVar15) {
        iVar15 = 0;
      }
      if (2 < local_e0) {
        iVar21 = 2;
        do {
          while( true ) {
            iVar15 = local_b8[iVar15];
            iVar13 = local_b8[iVar12];
            iVar4 = local_b8[iVar17];
            uVar16 = *(uint *)(param_3 + 0x28);
            if (uVar16 == (*(uint *)(param_3 + 0x2c) & 0x3fffffff)) {
              hkArrayUtil::_reserveMore
                        ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                         (void *)(param_3 + 0x20),0x10);
              uVar16 = *(uint *)(param_3 + 0x28);
            }
            *(uint *)(param_3 + 0x28) = uVar16 + 1;
            piVar18 = (int *)((long)(int)uVar16 * 0x10 + *(long *)(param_3 + 0x20));
            piVar18[1] = iVar13;
            iVar13 = iVar12 + 1;
            *piVar18 = iVar4;
            piVar18[2] = iVar15;
            piVar18[3] = param_2;
            if (local_e0 != iVar13) break;
            iVar15 = 1;
            iVar13 = 0;
LAB_011597d0:
            iVar21 = iVar21 + 1;
            iVar12 = iVar13;
            if (iVar21 == local_e0) goto LAB_01159856;
          }
          iVar15 = iVar12 + 2;
          if (local_e0 != iVar15) goto LAB_011597d0;
          iVar21 = iVar21 + 1;
          iVar15 = 0;
          iVar12 = iVar13;
        } while (iVar21 != local_e0);
      }
LAB_01159856:
      local_a0 = 0;
      if (-1 < local_9c) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,local_a8,local_9c << 2);
      }
      local_e8 = local_e8 + 1;
    } while (local_e8 != puVar2);
  }
  uVar6 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(param_3 + 0x10) = local_68;
  uVar11 = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(param_3 + 0x18) = local_60;
  uVar5 = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_3 + 0x1c) = local_5c;
  local_68 = uVar6;
  local_60 = uVar11;
  local_5c = uVar5;
  hkFindUniquePositionsUtil::~hkFindUniquePositionsUtil((hkFindUniquePositionsUtil *)&local_68);
  local_b0 = 0;
  if (-1 < (int)local_ac) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_b8,local_ac * 4);
  }
  return;
}

