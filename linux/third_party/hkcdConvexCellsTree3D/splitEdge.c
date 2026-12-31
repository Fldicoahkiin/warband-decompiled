// hkcdConvexCellsTree3D::splitEdge(unsigned int, bool, hkHandle<unsigned int, 268435455u, hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, unsigned int&, unsigned int&, unsigned int&)  Linux 0x1159d90

/* hkcdConvexCellsTree3D::splitEdge(unsigned int, bool, hkHandle<unsigned int, 268435455u,
   hkcdPlanarGeometryPrimitives::PlaneIdDiscriminant>, unsigned int&, unsigned int&, unsigned int&)
    */

void __thiscall
hkcdConvexCellsTree3D::splitEdge
          (hkcdConvexCellsTree3D *this,uint param_1,byte param_2,uint param_4,uint *param_5,
          int *param_6,int *param_7)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  long lVar11;
  Plane *pPVar12;
  ulong uVar13;
  uint *puVar14;
  uint uVar15;
  uint local_104;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  lVar5 = (ulong)param_1 * 0x24;
  lVar6 = *(long *)(this + 0x20);
  lVar11 = lVar5 + *(long *)(lVar6 + 0x20);
  if (*(int *)(lVar6 + 0x48) == 0) {
    *param_7 = *(int *)(lVar6 + 0x18);
    hkArray<hkcdConvexCellsTree3D::Vertex,hkContainerHeapAllocator>::expandOne
              ((hkArray<hkcdConvexCellsTree3D::Vertex,hkContainerHeapAllocator> *)(lVar6 + 0x10));
  }
  else {
    *param_7 = **(int **)(lVar6 + 0x40);
    iVar3 = *(int *)(lVar6 + 0x48) + -1;
    *(int *)(lVar6 + 0x48) = iVar3;
    if (iVar3 != 0) {
      **(undefined4 **)(lVar6 + 0x40) = (*(undefined4 **)(lVar6 + 0x40))[iVar3];
    }
  }
  puVar14 = (uint *)((long)*param_7 * 0x40 + *(long *)(lVar6 + 0x10));
  *puVar14 = *(uint *)((ulong)*(uint *)(lVar11 + 8) * 0x20 +
                      *(long *)(*(long *)(this + 0x20) + 0x30));
  uVar7 = *(uint *)(lVar11 + 0x10);
  if (uVar7 == 0xfffffff) {
    uVar7 = *(uint *)((ulong)*(uint *)(lVar11 + 0xc) * 0x20 +
                     *(long *)(*(long *)(this + 0x20) + 0x30));
  }
  puVar14[1] = uVar7;
  puVar14[2] = param_4;
  lVar6 = *(long *)(this + 0x28);
  pPVar12 = (Plane *)((long)(int)(*puVar14 & 0xefffffff) * 0x40 + *(long *)(lVar6 + 0x20));
  if ((*puVar14 & 0x10000000) == 0) {
    local_100 = *(undefined8 *)pPVar12;
    local_f8 = *(undefined8 *)(pPVar12 + 8);
    local_f0 = *(undefined8 *)(pPVar12 + 0x10);
    local_e8 = *(undefined8 *)(pPVar12 + 0x18);
    local_e0 = *(undefined8 *)(pPVar12 + 0x20);
    local_d8 = *(undefined8 *)(pPVar12 + 0x28);
    local_d0 = *(undefined8 *)(pPVar12 + 0x30);
    local_c8 = *(undefined8 *)(pPVar12 + 0x38);
  }
  else {
    hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_100,pPVar12);
    lVar6 = *(long *)(this + 0x28);
  }
  pPVar12 = (Plane *)((long)(int)(puVar14[1] & 0xefffffff) * 0x40 + *(long *)(lVar6 + 0x20));
  if ((puVar14[1] & 0x10000000) == 0) {
    local_c0 = *(undefined8 *)pPVar12;
    local_b8 = *(undefined8 *)(pPVar12 + 8);
    local_b0 = *(undefined8 *)(pPVar12 + 0x10);
    local_a8 = *(undefined8 *)(pPVar12 + 0x18);
    local_a0 = *(undefined8 *)(pPVar12 + 0x20);
    local_98 = *(undefined8 *)(pPVar12 + 0x28);
    local_90 = *(undefined8 *)(pPVar12 + 0x30);
    local_88 = *(undefined8 *)(pPVar12 + 0x38);
  }
  else {
    hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_c0,pPVar12);
    lVar6 = *(long *)(this + 0x28);
  }
  pPVar12 = (Plane *)((long)(int)(puVar14[2] & 0xefffffff) * 0x40 + *(long *)(lVar6 + 0x20));
  if ((puVar14[2] & 0x10000000) == 0) {
    local_80 = *(undefined8 *)pPVar12;
    local_78 = *(undefined8 *)(pPVar12 + 8);
    local_70 = *(undefined8 *)(pPVar12 + 0x10);
    local_68 = *(undefined8 *)(pPVar12 + 0x18);
    local_60 = *(undefined8 *)(pPVar12 + 0x20);
    local_58 = *(undefined8 *)(pPVar12 + 0x28);
    local_50 = *(undefined8 *)(pPVar12 + 0x30);
    local_48 = *(undefined8 *)(pPVar12 + 0x38);
  }
  else {
    hkcdPlanarGeometryPrimitives::Plane::setOpposite((Plane *)&local_80,pPVar12);
  }
  hkcdPlanarGeometryPredicates::approximateIntersectionFast
            ((Plane *)&local_100,(hkVector4d *)(puVar14 + 8));
  puVar14[0xe] = 0;
  puVar14[0xf] = 0x3ff00000;
  lVar6 = *(long *)(this + 0x20);
  if (*(int *)(lVar6 + 0x58) == 0) {
    *param_5 = *(uint *)(lVar6 + 0x28);
    hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator>::expandOne
              ((hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator> *)(lVar6 + 0x20));
  }
  else {
    *param_5 = **(uint **)(lVar6 + 0x50);
    iVar3 = *(int *)(lVar6 + 0x58) + -1;
    *(int *)(lVar6 + 0x58) = iVar3;
    if (iVar3 != 0) {
      **(undefined4 **)(lVar6 + 0x50) = (*(undefined4 **)(lVar6 + 0x50))[iVar3];
    }
  }
  lVar11 = *(long *)(lVar6 + 0x20) + (long)(int)*param_5 * 0x24;
  *(undefined4 *)(lVar11 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar11 + 0x14) = 0xffffffff;
  uVar7 = *param_5;
  *(undefined4 *)(lVar11 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar11 + 0x20) = 0xffffffff;
  *(uint *)(lVar11 + 0x18) = uVar7;
  piVar1 = (int *)(*(long *)(lVar6 + 0x20) + (long)(int)*param_5 * 0x24);
  piVar9 = (int *)(*(long *)(*(long *)(this + 0x20) + 0x20) + lVar5);
  if (param_2 == 0) {
    *piVar1 = *piVar9;
    iVar3 = *param_7;
  }
  else {
    *piVar1 = *param_7;
    iVar3 = piVar9[1];
  }
  piVar1[1] = iVar3;
  piVar1[2] = piVar9[2];
  piVar1[3] = piVar9[3];
  piVar1[4] = piVar9[4];
  piVar1[6] = *param_5;
  lVar6 = *(long *)(this + 0x20);
  if (*(int *)(lVar6 + 0x58) == 0) {
    *param_6 = *(int *)(lVar6 + 0x28);
    hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator>::expandOne
              ((hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator> *)(lVar6 + 0x20));
  }
  else {
    *param_6 = **(int **)(lVar6 + 0x50);
    iVar3 = *(int *)(lVar6 + 0x58) + -1;
    *(int *)(lVar6 + 0x58) = iVar3;
    if (iVar3 != 0) {
      **(undefined4 **)(lVar6 + 0x50) = (*(undefined4 **)(lVar6 + 0x50))[iVar3];
    }
  }
  lVar11 = *(long *)(lVar6 + 0x20) + (long)*param_6 * 0x24;
  *(undefined4 *)(lVar11 + 0x10) = 0xfffffff;
  *(undefined4 *)(lVar11 + 0x14) = 0xffffffff;
  iVar3 = *param_6;
  *(undefined4 *)(lVar11 + 0x1c) = 0xffffffff;
  *(undefined4 *)(lVar11 + 0x20) = 0xffffffff;
  *(int *)(lVar11 + 0x18) = iVar3;
  piVar1 = (int *)(*(long *)(lVar6 + 0x20) + (long)*param_6 * 0x24);
  piVar9 = (int *)(*(long *)(*(long *)(this + 0x20) + 0x20) + lVar5);
  if (param_2 == 0) {
    *piVar1 = *param_7;
    iVar3 = piVar9[1];
  }
  else {
    *piVar1 = *piVar9;
    iVar3 = *param_7;
  }
  piVar1[1] = iVar3;
  piVar1[2] = piVar9[2];
  piVar1[3] = piVar9[3];
  piVar1[4] = piVar9[4];
  piVar1[6] = *param_6;
  if (this[0x30] != (hkcdConvexCellsTree3D)0x0) {
    lVar11 = *(long *)(this + 0x20);
    uVar7 = *param_5;
    iVar3 = *param_6;
    lVar6 = *(long *)(lVar11 + 0x20);
    uVar15 = *(uint *)(lVar6 + 0x18 + lVar5);
    if (uVar15 != 0xffffffff) {
      while( true ) {
        if (uVar15 == param_1) {
          uVar15 = *(uint *)(lVar6 + 0x14 + (ulong)uVar15 * 0x24);
        }
        else {
          if (*(int *)(lVar11 + 0x58) == 0) {
            local_104 = *(uint *)(lVar11 + 0x28);
            hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator>::expandOne
                      ((hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator> *)
                       (lVar11 + 0x20));
            lVar6 = *(long *)(lVar11 + 0x20);
          }
          else {
            puVar14 = *(uint **)(lVar11 + 0x50);
            iVar4 = *(int *)(lVar11 + 0x58) + -1;
            local_104 = *puVar14;
            *(int *)(lVar11 + 0x58) = iVar4;
            if (iVar4 != 0) {
              *puVar14 = puVar14[iVar4];
              lVar6 = *(long *)(lVar11 + 0x20);
            }
          }
          lVar6 = lVar6 + (long)(int)local_104 * 0x24;
          *(undefined4 *)(lVar6 + 0x10) = 0xfffffff;
          *(undefined4 *)(lVar6 + 0x14) = 0xffffffff;
          *(uint *)(lVar6 + 0x18) = local_104;
          *(undefined4 *)(lVar6 + 0x1c) = 0xffffffff;
          *(undefined4 *)(lVar6 + 0x20) = 0xffffffff;
          lVar6 = *(long *)(this + 0x20);
          if (*(int *)(lVar6 + 0x58) == 0) {
            uVar8 = *(uint *)(lVar6 + 0x28);
            hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator>::expandOne
                      ((hkArray<hkcdConvexCellsTree3D::Edge,hkContainerHeapAllocator> *)
                       (lVar6 + 0x20));
            uVar13 = (ulong)uVar8;
          }
          else {
            puVar14 = *(uint **)(lVar6 + 0x50);
            iVar4 = *(int *)(lVar6 + 0x58) + -1;
            uVar13 = (ulong)*puVar14;
            *(int *)(lVar6 + 0x58) = iVar4;
            if (iVar4 != 0) {
              *puVar14 = puVar14[iVar4];
            }
          }
          iVar4 = (int)uVar13;
          lVar6 = *(long *)(lVar6 + 0x20) + (long)iVar4 * 0x24;
          *(undefined4 *)(lVar6 + 0x20) = 0xffffffff;
          *(undefined4 *)(lVar6 + 0x10) = 0xfffffff;
          *(undefined4 *)(lVar6 + 0x14) = 0xffffffff;
          *(int *)(lVar6 + 0x18) = iVar4;
          *(undefined4 *)(lVar6 + 0x1c) = 0xffffffff;
          lVar11 = *(long *)(*(long *)(this + 0x20) + 0x20);
          piVar9 = (int *)((ulong)uVar15 * 0x24 + lVar11);
          lVar6 = *(long *)(*(long *)(this + 0x18) + 0x10) + (long)piVar9[7] * 0x48;
          piVar1 = (int *)(lVar11 + (ulong)local_104 * 0x24);
          bVar2 = param_2;
          if (*(int *)(lVar11 + lVar5) != *piVar9) {
            bVar2 = param_2 ^ 1;
          }
          if (bVar2 == 0) {
            *piVar1 = *piVar9;
            iVar10 = *param_7;
          }
          else {
            *piVar1 = *param_7;
            iVar10 = piVar9[1];
          }
          piVar1[1] = iVar10;
          piVar1[2] = piVar9[2];
          piVar1[3] = piVar9[3];
          piVar1[4] = piVar9[4];
          piVar1[8] = piVar9[8];
          piVar1[7] = piVar9[7];
          if (this[0x30] != (hkcdConvexCellsTree3D)0x0) {
            FUN_01156f10(this,local_104,uVar7);
          }
          piVar1 = (int *)(*(long *)(*(long *)(this + 0x20) + 0x20) + uVar13 * 0x24);
          if (bVar2 == 0) {
            *piVar1 = *param_7;
            iVar10 = piVar9[1];
          }
          else {
            *piVar1 = *piVar9;
            iVar10 = *param_7;
          }
          piVar1[1] = iVar10;
          piVar1[2] = piVar9[2];
          piVar1[3] = piVar9[3];
          piVar1[4] = piVar9[4];
          piVar1[8] = *(int *)(lVar6 + 0x30);
          piVar1[7] = piVar9[7];
          if (this[0x30] != (hkcdConvexCellsTree3D)0x0) {
            FUN_01156f10(this,uVar13,iVar3);
          }
          iVar3 = *(int *)(lVar6 + 0x30) + 1;
          uVar7 = *(uint *)(lVar6 + 0x34) & 0x3fffffff;
          if ((int)uVar7 < iVar3) {
            iVar10 = uVar7 * 2;
            if (iVar10 <= iVar3) {
              iVar10 = iVar3;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar6 + 0x28),iVar10,4);
          }
          *(int *)(lVar6 + 0x30) = iVar3;
          lVar11 = *(long *)(lVar6 + 0x28);
          *(uint *)(lVar11 + (long)piVar9[8] * 4) = local_104;
          *(int *)(lVar11 + (ulong)(*(int *)(lVar6 + 0x30) - 1) * 4) = iVar4;
          uVar7 = *(uint *)(lVar6 + 0x20);
          iVar3 = uVar7 + 1;
          uVar8 = *(uint *)(lVar6 + 0x24) & 0x3fffffff;
          if ((int)uVar8 < iVar3) {
            iVar10 = uVar8 * 2;
            if (iVar10 <= iVar3) {
              iVar10 = iVar3;
            }
            hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar6 + 0x18),iVar10,4);
          }
          *(int *)(lVar6 + 0x20) = iVar3;
          *(int *)(*(long *)(lVar6 + 0x18) + (ulong)uVar7 * 4) = *param_7;
          uVar7 = piVar9[5];
          lVar6 = *(long *)(this + 0x20);
          uVar8 = *(uint *)(lVar6 + 0x58);
          if (uVar8 == (*(uint *)(lVar6 + 0x5c) & 0x3fffffff)) {
            hkArrayUtil::_reserveMore
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,
                       (void *)(lVar6 + 0x50),4);
            uVar8 = *(uint *)(lVar6 + 0x58);
          }
          *(uint *)(*(long *)(lVar6 + 0x50) + (long)(int)uVar8 * 4) = uVar15;
          *(int *)(lVar6 + 0x58) = *(int *)(lVar6 + 0x58) + 1;
          *(undefined4 *)(*(long *)(lVar6 + 0x20) + (long)(int)uVar15 * 0x24) = 0xffffffff;
          iVar3 = iVar4;
          uVar15 = uVar7;
          uVar7 = local_104;
        }
        if (uVar15 == 0xffffffff) break;
        lVar11 = *(long *)(this + 0x20);
        lVar6 = *(long *)(lVar11 + 0x20);
      }
    }
  }
  return;
}

