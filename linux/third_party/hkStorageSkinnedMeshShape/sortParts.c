// hkStorageSkinnedMeshShape::sortParts()  Linux 0x11dbf70

/* hkStorageSkinnedMeshShape::sortParts() */

void __thiscall hkStorageSkinnedMeshShape::sortParts(hkStorageSkinnedMeshShape *this)

{
  Part *pPVar1;
  Part *pPVar2;
  Part *pPVar3;
  ushort uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  Part *pPVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  Part *pPVar14;
  ushort uVar15;
  int iVar16;
  Part *pPVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  Part *pPVar21;
  int iVar22;
  long lVar23;
  int local_40;
  
  pPVar10 = *(Part **)(this + 0x40);
  if (*(int *)(this + 0x48) < 2) {
    return;
  }
  local_40 = 0;
  iVar16 = *(int *)(this + 0x48) + -1;
LAB_011dbfa2:
  uVar4 = *(ushort *)(pPVar10 + (long)(iVar16 + local_40 >> 1) * 0x30 + 0x10);
  pPVar21 = pPVar10 + (long)local_40 * 0x30;
  pPVar1 = pPVar21 + 0x10;
  pPVar2 = pPVar21 + 0x20;
  iVar18 = iVar16;
  iVar19 = local_40;
  do {
    iVar22 = iVar19 + 1;
    pPVar3 = pPVar21 + ((long)local_40 * -0x30 - (long)pPVar10);
    if (uVar4 <= *(ushort *)(pPVar3 + (long)pPVar1)) {
      lVar23 = (long)iVar18;
      lVar20 = lVar23 * 0x30;
      pPVar17 = pPVar10 + lVar20;
      uVar15 = *(ushort *)(pPVar17 + 0x10);
      if (uVar4 < uVar15) {
        pPVar14 = pPVar10 + lVar20 + -0x30;
        do {
          pPVar17 = pPVar14;
          iVar18 = iVar18 + -1;
          uVar15 = *(ushort *)
                    (pPVar17 + -0x30 + (lVar23 * -0x30 - (long)pPVar10) +
                    (long)(pPVar10 + lVar20 + -0x30 + 0x70));
          pPVar14 = pPVar17 + -0x30;
        } while (uVar4 < uVar15);
      }
      if (iVar18 < iVar19) break;
      if (iVar18 != iVar19) {
        uVar6 = *(undefined4 *)(pPVar17 + 0xc);
        uVar7 = *(undefined4 *)pPVar17;
        uVar8 = *(undefined4 *)(pPVar17 + 4);
        uVar9 = *(undefined4 *)(pPVar17 + 8);
        uVar11 = *(undefined8 *)(pPVar17 + 0x20);
        uVar12 = *(undefined8 *)(pPVar17 + 0x28);
        uVar5 = *(undefined2 *)(pPVar17 + 0x12);
        *(undefined4 *)pPVar17 = *(undefined4 *)pPVar21;
        *(undefined4 *)(pPVar17 + 4) = *(undefined4 *)(pPVar21 + 4);
        *(undefined4 *)(pPVar17 + 8) = *(undefined4 *)(pPVar21 + 8);
        *(undefined4 *)(pPVar17 + 0xc) = *(undefined4 *)(pPVar21 + 0xc);
        *(undefined2 *)(pPVar17 + 0x10) = *(undefined2 *)(pPVar3 + (long)pPVar1);
        *(undefined2 *)(pPVar17 + 0x12) = *(undefined2 *)(pPVar21 + 0x12);
        uVar13 = *(undefined8 *)(pPVar3 + (long)pPVar2 + 8);
        *(undefined8 *)(pPVar17 + 0x20) = *(undefined8 *)(pPVar3 + (long)pPVar2);
        *(undefined8 *)(pPVar17 + 0x28) = uVar13;
        *(undefined4 *)pPVar21 = uVar7;
        *(undefined4 *)(pPVar21 + 4) = uVar8;
        *(undefined4 *)(pPVar21 + 0xc) = uVar6;
        *(undefined4 *)(pPVar21 + 8) = uVar9;
        *(ushort *)(pPVar3 + (long)pPVar1) = uVar15;
        *(undefined2 *)(pPVar21 + 0x12) = uVar5;
        *(undefined8 *)(pPVar3 + (long)pPVar2) = uVar11;
        *(undefined8 *)(pPVar3 + (long)pPVar2 + 8) = uVar12;
      }
      iVar18 = iVar18 + -1;
      iVar19 = iVar22;
      if (iVar18 < iVar22) break;
    }
    pPVar21 = pPVar21 + 0x30;
    iVar19 = iVar22;
  } while( true );
  if (local_40 < iVar18) {
    hkAlgorithm::
    quickSortRecursive<hkSkinnedMeshShape::Part,bool(*)(hkSkinnedMeshShape::Part_const&,hkSkinnedMeshShape::Part_const&)>
              (pPVar10,local_40,iVar18,hkSkinnedMeshShape::Part::less);
  }
  if (iVar16 <= iVar19) {
    return;
  }
  local_40 = iVar19;
  goto LAB_011dbfa2;
}

