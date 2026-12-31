// FUN_011924f0  Linux 0x11924f0

void FUN_011924f0(hkVariant *param_1,hkVariant *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  LocalRangeEntry *pLVar6;
  int iVar7;
  LocalRangeEntry *pLVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  LocalRangeEntry *pLVar15;
  LocalRangeEntry *pLVar16;
  int iVar17;
  hkClassMemberAccessor ahStack_38 [16];
  hkClassMemberAccessor ahStack_28 [16];
  
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_38,param_1,"localConstraints");
  hkClassMemberAccessor::hkClassMemberAccessor(ahStack_28,param_2,"localConstraints");
  puVar9 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_38,0);
  puVar10 = (undefined8 *)hkClassMemberAccessor::asSimpleArray(ahStack_28,0);
  pLVar6 = (LocalRangeEntry *)*puVar9;
  *puVar10 = pLVar6;
  iVar17 = (int)puVar9[1];
  puVar10[1] = puVar9[1];
  if (iVar17 < 2) {
    return;
  }
  iVar17 = iVar17 + -1;
  iVar14 = 0;
LAB_01192558:
  uVar4 = *(uint *)(pLVar6 + (long)(iVar17 + iVar14 >> 1) * 0x14 + 4);
  pLVar16 = pLVar6 + (long)iVar14 * 0x14 + 4;
  iVar12 = iVar17;
  iVar13 = iVar14;
  do {
    iVar7 = iVar13 + 1;
    if (uVar4 <= *(uint *)pLVar16) {
      pLVar15 = pLVar6 + (long)iVar12 * 0x14;
      uVar11 = *(uint *)(pLVar15 + 4);
      if (uVar4 < uVar11) {
        pLVar8 = pLVar6 + (long)iVar12 * 0x14 + -0x14;
        do {
          pLVar15 = pLVar8;
          iVar12 = iVar12 + -1;
          uVar11 = *(uint *)(pLVar15 + 4);
          pLVar8 = pLVar15 + -0x14;
        } while (uVar4 < uVar11);
      }
      if (iVar12 < iVar13) break;
      if (iVar12 != iVar13) {
        uVar5 = *(uint *)pLVar15;
        uVar1 = *(uint *)(pLVar15 + 8);
        uVar2 = *(uint *)(pLVar15 + 0xc);
        *(undefined8 *)pLVar15 = *(undefined8 *)(pLVar16 + -4);
        uVar3 = *(uint *)(pLVar15 + 0x10);
        *(undefined8 *)(pLVar15 + 8) = *(undefined8 *)(pLVar16 + 4);
        *(uint *)(pLVar15 + 0x10) = *(uint *)(pLVar16 + 0xc);
        *(uint *)(pLVar16 + -4) = uVar5;
        *(uint *)pLVar16 = uVar11;
        *(uint *)(pLVar16 + 4) = uVar1;
        *(uint *)(pLVar16 + 8) = uVar2;
        *(uint *)(pLVar16 + 0xc) = uVar3;
      }
      iVar12 = iVar12 + -1;
      iVar13 = iVar7;
      if (iVar12 < iVar7) break;
    }
    pLVar16 = pLVar16 + 0x14;
    iVar13 = iVar7;
  } while( true );
  if (iVar14 < iVar12) {
    hkAlgorithm::
    quickSortRecursive<hkCompat_hk600b2_hk600r1::LocalRangeEntry,hkBool(*)(hkCompat_hk600b2_hk600r1::LocalRangeEntry_const&,hkCompat_hk600b2_hk600r1::LocalRangeEntry_const&)>
              (pLVar6,iVar14,iVar12,FUN_01191ff0);
  }
  if (iVar17 <= iVar13) {
    return;
  }
  iVar14 = iVar13;
  goto LAB_01192558;
}

