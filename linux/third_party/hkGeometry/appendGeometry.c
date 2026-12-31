// hkGeometry::appendGeometry(hkGeometry const&, hkMatrix4f const*)  Linux 0x110d850

/* hkGeometry::appendGeometry(hkGeometry const&, hkMatrix4f const*) */

undefined8 __thiscall
hkGeometry::appendGeometry(hkGeometry *this,hkGeometry *param_1,hkMatrix4f *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  uint uVar16;
  long lVar17;
  long lVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  long lVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  
  iVar3 = *(int *)(this + 0x18);
  iVar24 = *(int *)(this + 0x28);
  iVar20 = *(int *)(param_1 + 0x18) + iVar3;
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < iVar20) {
    iVar25 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    if (iVar20 <= iVar25) {
      iVar20 = iVar25;
    }
    iVar20 = hkArrayUtil::_reserve
                       ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,iVar20,
                        0x10);
    if (iVar20 != 0) {
      return 1;
    }
  }
  iVar20 = *(int *)(param_1 + 0x28) + iVar24;
  if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < iVar20) {
    iVar25 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
    if (iVar20 <= iVar25) {
      iVar20 = iVar25;
    }
    iVar20 = hkArrayUtil::_reserve
                       ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar20,
                        0x10);
    if (iVar20 != 0) {
      return 1;
    }
  }
  iVar20 = *(int *)(param_1 + 0x18);
  iVar25 = *(int *)(this + 0x18);
  lVar18 = *(long *)(param_1 + 0x10);
  iVar23 = iVar20 + iVar25;
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < iVar23) {
    iVar25 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    iVar21 = iVar23;
    if (iVar23 <= iVar25) {
      iVar21 = iVar25;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,iVar21,0x10);
    iVar25 = *(int *)(this + 0x18);
  }
  lVar22 = *(long *)(this + 0x10);
  if (iVar20 < 1) {
    *(int *)(this + 0x18) = iVar23;
    lVar22 = (long)*(int *)(this + 0x28);
    iVar20 = *(int *)(param_1 + 0x28);
    lVar18 = *(long *)(param_1 + 0x20);
    iVar25 = iVar20 + *(int *)(this + 0x28);
    uVar16 = *(uint *)(this + 0x2c) & 0x3fffffff;
    if (iVar25 <= (int)uVar16) goto LAB_0110d987;
  }
  else {
    lVar17 = 0;
    do {
      uVar15 = ((undefined8 *)(lVar18 + lVar17))[1];
      puVar2 = (undefined8 *)((long)iVar25 * 0x10 + lVar22 + lVar17);
      *puVar2 = *(undefined8 *)(lVar18 + lVar17);
      puVar2[1] = uVar15;
      lVar17 = lVar17 + 0x10;
    } while (lVar17 != ((ulong)(iVar20 - 1) + 1) * 0x10);
    *(int *)(this + 0x18) = iVar23;
    lVar22 = (long)*(int *)(this + 0x28);
    iVar20 = *(int *)(param_1 + 0x28);
    lVar18 = *(long *)(param_1 + 0x20);
    iVar25 = iVar20 + *(int *)(this + 0x28);
    uVar16 = *(uint *)(this + 0x2c) & 0x3fffffff;
    if (iVar25 <= (int)uVar16) goto LAB_0110d987;
  }
  iVar23 = iVar25;
  if (iVar25 <= (int)(uVar16 * 2)) {
    iVar23 = uVar16 * 2;
  }
  hkArrayUtil::_reserve
            ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,iVar23,0x10);
  lVar22 = (long)*(int *)(this + 0x28);
LAB_0110d987:
  lVar22 = lVar22 * 0x10 + *(long *)(this + 0x20);
  if (0 < iVar20) {
    lVar17 = 0;
    do {
      *(undefined8 *)(lVar22 + lVar17) = *(undefined8 *)(lVar18 + lVar17);
      *(undefined8 *)(lVar22 + 8 + lVar17) = *(undefined8 *)(lVar18 + 8 + lVar17);
      lVar17 = lVar17 + 0x10;
    } while (lVar17 != ((ulong)(iVar20 - 1) + 1) * 0x10);
  }
  *(int *)(this + 0x28) = iVar25;
  if ((param_2 != (hkMatrix4f *)0x0) && (iVar3 < *(int *)(this + 0x18))) {
    lVar18 = (long)iVar3 << 4;
    iVar20 = iVar3;
    do {
      iVar20 = iVar20 + 1;
      pfVar19 = (float *)(*(long *)(this + 0x10) + lVar18);
      lVar18 = lVar18 + 0x10;
      fVar4 = *pfVar19;
      fVar5 = pfVar19[1];
      fVar6 = pfVar19[2];
      fVar7 = *(float *)(param_2 + 4);
      fVar8 = *(float *)(param_2 + 8);
      fVar9 = *(float *)(param_2 + 0x14);
      fVar10 = *(float *)(param_2 + 0x18);
      fVar11 = *(float *)(param_2 + 0x24);
      fVar12 = *(float *)(param_2 + 0x28);
      fVar13 = *(float *)(param_2 + 0x34);
      fVar14 = *(float *)(param_2 + 0x38);
      *pfVar19 = fVar4 * *(float *)param_2 + *(float *)(param_2 + 0x30) +
                 fVar5 * *(float *)(param_2 + 0x10) + fVar6 * *(float *)(param_2 + 0x20);
      pfVar19[1] = fVar4 * fVar7 + fVar13 + fVar5 * fVar9 + fVar6 * fVar11;
      pfVar19[2] = fVar4 * fVar8 + fVar14 + fVar5 * fVar10 + fVar6 * fVar12;
      pfVar19[3] = pfVar19[3];
    } while (iVar20 < *(int *)(this + 0x18));
  }
  if ((0 < iVar3) && (iVar24 < *(int *)(this + 0x28))) {
    lVar18 = (long)iVar24 << 4;
    do {
      iVar24 = iVar24 + 1;
      *(int *)(*(long *)(this + 0x20) + lVar18) = *(int *)(*(long *)(this + 0x20) + lVar18) + iVar3;
      piVar1 = (int *)(*(long *)(this + 0x20) + lVar18 + 4);
      *piVar1 = *piVar1 + iVar3;
      lVar22 = *(long *)(this + 0x20) + lVar18;
      lVar18 = lVar18 + 0x10;
      piVar1 = (int *)(lVar22 + 8);
      *piVar1 = *piVar1 + iVar3;
    } while (iVar24 < *(int *)(this + 0x28));
  }
  return 0;
}

