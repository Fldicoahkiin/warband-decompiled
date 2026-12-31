// hkGeometryUtils::createGrid(hkGeometryUtils::GridInput const&, hkGeometry*, int)  Linux 0x13a34b0

/* hkGeometryUtils::createGrid(hkGeometryUtils::GridInput const&, hkGeometry*, int) */

void hkGeometryUtils::createGrid(GridInput *param_1,hkGeometry *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar5 = *(int *)param_1;
  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_2 + 0x18);
  fVar13 = *(float *)(param_1 + 0x10);
  fVar14 = *(float *)(param_1 + 0x14);
  fVar15 = *(float *)(param_1 + 0x18);
  fVar16 = *(float *)(param_1 + 0x1c);
  iVar6 = iVar5 * iVar2 + iVar1;
  if ((int)(*(uint *)(param_2 + 0x1c) & 0x3fffffff) < iVar6) {
    iVar5 = (*(uint *)(param_2 + 0x1c) & 0x3fffffff) * 2;
    if (iVar6 <= iVar5) {
      iVar6 = iVar5;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2 + 0x10,iVar6,0x10);
    iVar5 = *(int *)param_1;
    iVar2 = *(int *)(param_1 + 4);
  }
  iVar2 = (iVar5 * 2 + -2) * (iVar2 + -1) + *(int *)(param_2 + 0x28);
  if ((int)(*(uint *)(param_2 + 0x2c) & 0x3fffffff) < iVar2) {
    iVar5 = (*(uint *)(param_2 + 0x2c) & 0x3fffffff) * 2;
    if (iVar5 <= iVar2) {
      iVar5 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_2 + 0x20,iVar5,0x10);
    iVar5 = *(int *)param_1;
  }
  iVar2 = 0;
  if (0 < iVar5) {
    do {
      while (0 < *(int *)(param_1 + 4)) {
        iVar5 = 0;
        pfVar3 = (float *)((long)*(int *)(param_2 + 0x18) * 0x10 + *(long *)(param_2 + 0x10));
        *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
        *pfVar3 = fVar13;
        pfVar3[1] = fVar14;
        pfVar3[2] = fVar15;
        pfVar3[3] = fVar16;
        fVar9 = fVar13;
        fVar10 = fVar14;
        fVar11 = fVar15;
        fVar12 = fVar16;
        if (0 < iVar2) {
          while( true ) {
            iVar5 = iVar5 + 1;
            fVar9 = fVar9 + *(float *)(param_1 + 0x30);
            fVar10 = fVar10 + *(float *)(param_1 + 0x34);
            fVar11 = fVar11 + *(float *)(param_1 + 0x38);
            fVar12 = fVar12 + *(float *)(param_1 + 0x3c);
            if (*(int *)(param_1 + 4) <= iVar5) break;
            while( true ) {
              pfVar3 = (float *)((long)*(int *)(param_2 + 0x18) * 0x10 + *(long *)(param_2 + 0x10));
              *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
              *pfVar3 = fVar9;
              pfVar3[1] = fVar10;
              pfVar3[2] = fVar11;
              pfVar3[3] = fVar12;
              if (iVar5 < 1) break;
              iVar7 = iVar1 + iVar5;
              iVar5 = iVar5 + 1;
              iVar7 = iVar2 * *(int *)(param_1 + 4) + iVar7;
              iVar8 = iVar7 - *(int *)(param_1 + 4);
              iVar6 = iVar8 + -1;
              piVar4 = (int *)((long)*(int *)(param_2 + 0x28) * 0x10 + *(long *)(param_2 + 0x20));
              *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
              piVar4[1] = iVar7 + -1;
              *piVar4 = iVar7;
              piVar4[2] = iVar6;
              piVar4[3] = param_3;
              piVar4 = (int *)((long)*(int *)(param_2 + 0x28) * 0x10 + *(long *)(param_2 + 0x20));
              *(int *)(param_2 + 0x28) = *(int *)(param_2 + 0x28) + 1;
              *piVar4 = iVar6;
              piVar4[1] = iVar8;
              piVar4[2] = iVar7;
              piVar4[3] = param_3;
              fVar9 = fVar9 + *(float *)(param_1 + 0x30);
              fVar10 = fVar10 + *(float *)(param_1 + 0x34);
              fVar11 = fVar11 + *(float *)(param_1 + 0x38);
              fVar12 = fVar12 + *(float *)(param_1 + 0x3c);
              if (*(int *)(param_1 + 4) <= iVar5) goto LAB_013a3625;
            }
          }
          break;
        }
        while( true ) {
          iVar5 = iVar5 + 1;
          fVar9 = fVar9 + *(float *)(param_1 + 0x30);
          fVar10 = fVar10 + *(float *)(param_1 + 0x34);
          fVar11 = fVar11 + *(float *)(param_1 + 0x38);
          fVar12 = fVar12 + *(float *)(param_1 + 0x3c);
          if (*(int *)(param_1 + 4) <= iVar5) break;
          pfVar3 = (float *)((long)*(int *)(param_2 + 0x18) * 0x10 + *(long *)(param_2 + 0x10));
          *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + 1;
          *pfVar3 = fVar9;
          pfVar3[1] = fVar10;
          pfVar3[2] = fVar11;
          pfVar3[3] = fVar12;
        }
        iVar2 = iVar2 + 1;
        fVar13 = fVar13 + *(float *)(param_1 + 0x20);
        fVar14 = fVar14 + *(float *)(param_1 + 0x24);
        fVar15 = fVar15 + *(float *)(param_1 + 0x28);
        fVar16 = fVar16 + *(float *)(param_1 + 0x2c);
        if (*(int *)param_1 <= iVar2) {
          return;
        }
      }
LAB_013a3625:
      iVar2 = iVar2 + 1;
      fVar13 = fVar13 + *(float *)(param_1 + 0x20);
      fVar14 = fVar14 + *(float *)(param_1 + 0x24);
      fVar15 = fVar15 + *(float *)(param_1 + 0x28);
      fVar16 = fVar16 + *(float *)(param_1 + 0x2c);
    } while (iVar2 < *(int *)param_1);
  }
  return;
}

