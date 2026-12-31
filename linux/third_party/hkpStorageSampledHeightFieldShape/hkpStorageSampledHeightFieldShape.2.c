// hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape(hkpSampledHeightFieldShape const*)  Linux 0x121f180

/* hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape(hkpSampledHeightFieldShape
   const*) */

void __thiscall
hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape
          (hkpStorageSampledHeightFieldShape *this,hkpSampledHeightFieldShape *param_1)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  hkpStorageSampledHeightFieldShape hVar6;
  long lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  long *plVar12;
  uint uVar13;
  int *piVar14;
  long *plVar15;
  long lVar16;
  long lVar17;
  undefined4 uVar18;
  int local_3c [3];
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpStorageSampledHeightFieldShape)0xc;
  this[0xd] = (hkpStorageSampledHeightFieldShape)0x4;
  this[0xe] = (hkpStorageSampledHeightFieldShape)0x0;
  this[0xf] = (hkpStorageSampledHeightFieldShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkpStorageSampledHeightFieldShape_019c2d70;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  this[0x41] = (hkpStorageSampledHeightFieldShape)0x0;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = *(uint *)(param_1 + 0x20);
    if ((int)uVar2 < 1) {
      lVar16 = (long)(int)uVar2 * 0x18;
      lVar7 = 0;
      lVar17 = lVar16;
      uVar13 = 0;
    }
    else {
      lVar17 = 0;
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,uVar2,0x18);
      lVar7 = *(long *)(this + 0x18);
      lVar16 = (long)(int)uVar2 * 0x18;
      uVar13 = uVar2;
    }
    if (-1 < (int)(uVar2 ^ 0xffffffff)) {
      piVar14 = (int *)(lVar16 + lVar7 + 0xc + (long)(int)(uVar2 ^ 0xffffffff) * 0x18);
      do {
        piVar14[-1] = 0;
        if (-1 < *piVar14) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar14 + -3),*piVar14 << 4)
          ;
        }
        piVar14[-3] = 0;
        piVar14[-2] = 0;
        *piVar14 = -0x80000000;
        piVar14 = piVar14 + -6;
      } while (piVar14 != (int *)(lVar16 + lVar7 + -0xc));
      lVar7 = *(long *)(this + 0x18);
    }
    plVar12 = (long *)(lVar7 + lVar17);
    plVar15 = (long *)(*(long *)(param_1 + 0x18) + lVar17);
    if (uVar13 != 0) {
      plVar1 = plVar12 + (ulong)(uVar13 - 1) * 3 + 3;
      do {
        while( true ) {
          *plVar12 = 0;
          *(undefined4 *)(plVar12 + 1) = 0;
          *(undefined4 *)((long)plVar12 + 0xc) = 0x80000000;
          *(int *)(plVar12 + 2) = (int)plVar15[2];
          *(undefined4 *)((long)plVar12 + 0x14) = *(undefined4 *)((long)plVar15 + 0x14);
          iVar8 = (int)plVar15[1];
          if (iVar8 < 1) break;
          local_3c[0] = iVar8 << 4;
          lVar7 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                            (&hkContainerHeapAllocator::s_alloc,local_3c);
          *plVar12 = lVar7;
          iVar8 = local_3c[0];
          if (local_3c[0] < 0) {
            iVar8 = local_3c[0] + 0xf;
          }
          *(int *)((long)plVar12 + 0xc) = iVar8 >> 4;
          iVar8 = (int)plVar15[1];
          *(int *)(plVar12 + 1) = iVar8;
          lVar17 = *plVar15;
          if (0 < iVar8) {
            lVar16 = 0;
            do {
              uVar5 = ((undefined8 *)(lVar17 + lVar16))[1];
              *(undefined8 *)(lVar7 + lVar16) = *(undefined8 *)(lVar17 + lVar16);
              ((undefined8 *)(lVar7 + lVar16))[1] = uVar5;
              lVar16 = lVar16 + 0x10;
            } while (lVar16 != ((ulong)(iVar8 - 1) + 1) * 0x10);
          }
          plVar12 = plVar12 + 3;
          plVar15 = plVar15 + 3;
          if (plVar12 == plVar1) goto LAB_0121f452;
        }
        *(int *)(plVar12 + 1) = iVar8;
        plVar12 = plVar12 + 3;
        plVar15 = plVar15 + 3;
      } while (plVar12 != plVar1);
    }
LAB_0121f452:
    *(uint *)(this + 0x20) = uVar2;
  }
  hVar6 = (hkpStorageSampledHeightFieldShape)(**(code **)(*(long *)param_1 + 0xb8))(param_1);
  iVar8 = *(int *)(this + 0x38);
  this[0xa0] = hVar6;
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  uVar5 = *(undefined8 *)(param_1 + 0x58);
  iVar9 = *(int *)(this + 0x34) * iVar8;
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 0x58) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(this + 0x68) = uVar5;
  uVar5 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(this + 0x78) = uVar5;
  uVar18 = *(undefined4 *)(param_1 + 0x84);
  uVar3 = *(undefined4 *)(param_1 + 0x88);
  uVar4 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x84) = uVar18;
  *(undefined4 *)(this + 0x88) = uVar3;
  *(undefined4 *)(this + 0x8c) = uVar4;
  if ((int)(*(uint *)(this + 0x9c) & 0x3fffffff) < iVar9) {
    iVar8 = (*(uint *)(this + 0x9c) & 0x3fffffff) * 2;
    iVar10 = iVar9;
    if (iVar9 <= iVar8) {
      iVar10 = iVar8;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x90,iVar10,4);
    iVar8 = *(int *)(this + 0x38);
  }
  *(int *)(this + 0x98) = iVar9;
  if (0 < iVar8) {
    iVar8 = *(int *)(this + 0x34);
    iVar9 = 0;
    do {
      iVar10 = 0;
      if (0 < iVar8) {
        do {
          lVar7 = *(long *)(this + 0x90);
          iVar11 = iVar10 + 1;
          uVar18 = (**(code **)(*(long *)param_1 + 0xb0))(param_1,iVar10,iVar9);
          *(undefined4 *)(lVar7 + (long)(iVar8 * iVar9 + iVar10) * 4) = uVar18;
          iVar8 = *(int *)(this + 0x34);
          iVar10 = iVar11;
        } while (iVar11 < iVar8);
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(this + 0x38));
  }
  return;
}

