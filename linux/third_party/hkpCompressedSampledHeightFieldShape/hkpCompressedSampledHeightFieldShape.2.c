// hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape(hkpSampledHeightFieldShape const*)  Linux 0x122d320

/* hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape(hkpSampledHeightFieldShape
   const*) */

void __thiscall
hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape
          (hkpCompressedSampledHeightFieldShape *this,hkpSampledHeightFieldShape *param_1)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  float fVar7;
  hkpCompressedSampledHeightFieldShape hVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long *plVar15;
  uint uVar16;
  int *piVar17;
  long *plVar18;
  long lVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  int local_3c [3];
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  this[0xc] = (hkpCompressedSampledHeightFieldShape)0xc;
  this[0xd] = (hkpCompressedSampledHeightFieldShape)0x4;
  this[0xe] = (hkpCompressedSampledHeightFieldShape)0x0;
  this[0xf] = (hkpCompressedSampledHeightFieldShape)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkpCompressedSampledHeightFieldShape_019c3a70;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0x80000000;
  this[0x41] = (hkpCompressedSampledHeightFieldShape)0x1;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = *(uint *)(param_1 + 0x20);
    if ((int)uVar2 < 1) {
      lVar10 = (long)(int)uVar2 * 0x18;
      lVar9 = 0;
      lVar19 = lVar10;
      uVar16 = 0;
    }
    else {
      lVar19 = 0;
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,uVar2,0x18);
      lVar9 = *(long *)(this + 0x18);
      lVar10 = (long)(int)uVar2 * 0x18;
      uVar16 = uVar2;
    }
    if (-1 < (int)(uVar2 ^ 0xffffffff)) {
      piVar17 = (int *)(lVar10 + lVar9 + 0xc + (long)(int)(uVar2 ^ 0xffffffff) * 0x18);
      do {
        piVar17[-1] = 0;
        if (-1 < *piVar17) {
          (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                    (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar17 + -3),*piVar17 << 4)
          ;
        }
        piVar17[-3] = 0;
        piVar17[-2] = 0;
        *piVar17 = -0x80000000;
        piVar17 = piVar17 + -6;
      } while (piVar17 != (int *)(lVar10 + lVar9 + -0xc));
      lVar9 = *(long *)(this + 0x18);
    }
    plVar15 = (long *)(lVar9 + lVar19);
    plVar18 = (long *)(*(long *)(param_1 + 0x18) + lVar19);
    if (uVar16 != 0) {
      plVar1 = plVar15 + (ulong)(uVar16 - 1) * 3 + 3;
      do {
        while( true ) {
          *plVar15 = 0;
          *(undefined4 *)(plVar15 + 1) = 0;
          *(undefined4 *)((long)plVar15 + 0xc) = 0x80000000;
          *(int *)(plVar15 + 2) = (int)plVar18[2];
          *(undefined4 *)((long)plVar15 + 0x14) = *(undefined4 *)((long)plVar18 + 0x14);
          iVar12 = (int)plVar18[1];
          if (iVar12 < 1) break;
          local_3c[0] = iVar12 << 4;
          lVar9 = (**(code **)(hkContainerHeapAllocator::s_alloc + 0x20))
                            (&hkContainerHeapAllocator::s_alloc,local_3c);
          *plVar15 = lVar9;
          iVar12 = local_3c[0];
          if (local_3c[0] < 0) {
            iVar12 = local_3c[0] + 0xf;
          }
          *(int *)((long)plVar15 + 0xc) = iVar12 >> 4;
          iVar12 = (int)plVar18[1];
          *(int *)(plVar15 + 1) = iVar12;
          lVar19 = *plVar18;
          if (0 < iVar12) {
            lVar10 = 0;
            do {
              uVar6 = ((undefined8 *)(lVar19 + lVar10))[1];
              *(undefined8 *)(lVar9 + lVar10) = *(undefined8 *)(lVar19 + lVar10);
              ((undefined8 *)(lVar9 + lVar10))[1] = uVar6;
              lVar10 = lVar10 + 0x10;
            } while (lVar10 != ((ulong)(iVar12 - 1) + 1) * 0x10);
          }
          plVar15 = plVar15 + 3;
          plVar18 = plVar18 + 3;
          if (plVar15 == plVar1) goto LAB_0122d6ba;
        }
        *(int *)(plVar15 + 1) = iVar12;
        plVar15 = plVar15 + 3;
        plVar18 = plVar18 + 3;
      } while (plVar15 != plVar1);
    }
LAB_0122d6ba:
    *(uint *)(this + 0x20) = uVar2;
  }
  hVar8 = (hkpCompressedSampledHeightFieldShape)(**(code **)(*(long *)param_1 + 0xb8))(param_1);
  this[0xa0] = hVar8;
  iVar12 = *(int *)(this + 0x38);
  *(undefined4 *)(this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  uVar6 = *(undefined8 *)(param_1 + 0x58);
  iVar11 = *(int *)(this + 0x34) * iVar12;
  *(undefined8 *)(this + 0x50) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(this + 0x58) = uVar6;
  uVar6 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(this + 0x60) = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(this + 0x68) = uVar6;
  uVar6 = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(this + 0x70) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(this + 0x78) = uVar6;
  uVar3 = *(undefined4 *)(param_1 + 0x84);
  uVar4 = *(undefined4 *)(param_1 + 0x88);
  uVar5 = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)(this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)(this + 0x84) = uVar3;
  *(undefined4 *)(this + 0x88) = uVar4;
  *(undefined4 *)(this + 0x8c) = uVar5;
  if ((int)(*(uint *)(this + 0x9c) & 0x3fffffff) < iVar11) {
    iVar12 = (*(uint *)(this + 0x9c) & 0x3fffffff) * 2;
    if (iVar12 < iVar11) {
      iVar12 = iVar11;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x90,iVar12,2);
    iVar12 = *(int *)(this + 0x38);
  }
  *(int *)(this + 0x98) = iVar11;
  if (iVar12 < 1) {
    *(undefined4 *)(this + 0xa4) = 0x7f7fffee;
    *(undefined4 *)(this + 0xa8) = 0xff800000;
    return;
  }
  fVar21 = -3.40282e+38;
  iVar11 = 0;
  fVar20 = 3.40282e+38;
  do {
    fVar22 = fVar21;
    iVar13 = 0;
    if (0 < *(int *)(this + 0x34)) {
      do {
        iVar12 = iVar13 + 1;
        fVar21 = (float)(**(code **)(*(long *)param_1 + 0xb0))(param_1,iVar13,iVar11);
        fVar7 = fVar21;
        if (fVar20 <= fVar21) {
          fVar7 = fVar20;
        }
        fVar20 = fVar7;
        if (fVar21 <= fVar22) {
          fVar21 = fVar22;
        }
        fVar22 = fVar21;
        iVar13 = iVar12;
      } while (iVar12 < *(int *)(this + 0x34));
      iVar12 = *(int *)(this + 0x38);
    }
    iVar11 = iVar11 + 1;
  } while (iVar11 < iVar12);
  *(float *)(this + 0xa4) = fVar20;
  *(float *)(this + 0xa8) = (fVar21 - fVar20) * 1.5259022e-05;
  if (0 < iVar12) {
    iVar12 = *(int *)(this + 0x34);
    iVar11 = 0;
    do {
      iVar13 = 0;
      if (0 < iVar12) {
        do {
          lVar9 = *(long *)(this + 0x90);
          iVar14 = iVar13 + 1;
          fVar21 = (float)(**(code **)(*(long *)param_1 + 0xb0))(param_1,iVar13,iVar11);
          *(short *)(lVar9 + (long)(iVar12 * iVar11 + iVar13) * 2) =
               (short)(int)((fVar21 - *(float *)(this + 0xa4)) / *(float *)(this + 0xa8));
          iVar12 = *(int *)(this + 0x34);
          iVar13 = iVar14;
        } while (iVar14 < iVar12);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(this + 0x38));
  }
  return;
}

