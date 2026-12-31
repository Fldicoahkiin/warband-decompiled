// hkAlgorithm::quickSortRecursive<hkCompat_hk600b2_hk600r1::LocalRangeEntry,hkBool(*)(hkCompat_hk600b2_hk600r1::LocalRangeEntry_const&,hkCompat_hk600b2_hk600r1::LocalRangeEntry_const&)>  macOS 0x100416570

/* void hkAlgorithm::quickSortRecursive<hkCompat_hk600b2_hk600r1::LocalRangeEntry, hkBool
   (*)(hkCompat_hk600b2_hk600r1::LocalRangeEntry const&, hkCompat_hk600b2_hk600r1::LocalRangeEntry
   const&)>(hkCompat_hk600b2_hk600r1::LocalRangeEntry*, int, int, hkBool
   (*)(hkCompat_hk600b2_hk600r1::LocalRangeEntry const&, hkCompat_hk600b2_hk600r1::LocalRangeEntry
   const&)) */

void hkAlgorithm::
     quickSortRecursive<hkCompat_hk600b2_hk600r1::LocalRangeEntry,hkBool(*)(hkCompat_hk600b2_hk600r1::LocalRangeEntry_const&,hkCompat_hk600b2_hk600r1::LocalRangeEntry_const&)>
               (LocalRangeEntry *param_1,int param_2,int param_3,
               _func_hkBool_LocalRangeEntry_ptr_LocalRangeEntry_ptr *param_4)

{
  LocalRangeEntry *pLVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  char cVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  LocalRangeEntry *pLVar15;
  LocalRangeEntry *pLVar14;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  uVar12 = (ulong)(uint)param_2;
  do {
    iVar6 = (int)uVar12;
    lVar9 = (long)(iVar6 + param_3 >> 1);
    local_38 = *(undefined4 *)(param_1 + lVar9 * 0x14 + 0x10);
    local_40 = *(undefined8 *)(param_1 + lVar9 * 0x14 + 8);
    local_48 = *(undefined8 *)(param_1 + lVar9 * 0x14);
    iVar11 = param_3;
    do {
      uVar7 = (long)(int)uVar12;
      iVar10 = ((int)uVar12 + -1) - iVar11;
      do {
        iVar13 = iVar10;
        uVar12 = uVar7;
        pLVar1 = param_1 + uVar12 * 0x14;
        cVar8 = (*param_4)(pLVar1,(LocalRangeEntry *)&local_48);
        uVar7 = uVar12 + 1;
        iVar10 = iVar13 + 1;
      } while (cVar8 != '\0');
      iVar10 = -iVar11;
      pLVar14 = param_1 + (long)iVar11 * 0x14 + 0x14;
      do {
        pLVar15 = pLVar14;
        pLVar14 = pLVar15 + -0x14;
        cVar8 = (*param_4)((LocalRangeEntry *)&local_48,pLVar14);
        iVar13 = iVar13 + 1;
        iVar10 = iVar10 + 1;
      } while (cVar8 != '\0');
      iVar11 = 1 - iVar10;
      if ((int)uVar12 <= iVar11) {
        if (iVar13 != 0) {
          uVar2 = *(undefined4 *)(pLVar15 + -4);
          uVar3 = *(undefined8 *)pLVar14;
          uVar4 = *(undefined8 *)(pLVar15 + -0xc);
          *(undefined4 *)(pLVar15 + -4) = *(undefined4 *)(pLVar1 + 0x10);
          uVar5 = *(undefined8 *)pLVar1;
          *(undefined8 *)(pLVar15 + -0xc) = *(undefined8 *)(pLVar1 + 8);
          *(undefined8 *)pLVar14 = uVar5;
          *(undefined4 *)(pLVar1 + 0x10) = uVar2;
          *(undefined8 *)(pLVar1 + 8) = uVar4;
          *(undefined8 *)pLVar1 = uVar3;
        }
        uVar12 = (ulong)((int)uVar12 + 1);
        iVar11 = -iVar10;
      }
    } while ((int)uVar12 <= iVar11);
    if (iVar6 < iVar11) {
      quickSortRecursive<hkCompat_hk600b2_hk600r1::LocalRangeEntry,hkBool(*)(hkCompat_hk600b2_hk600r1::LocalRangeEntry_const&,hkCompat_hk600b2_hk600r1::LocalRangeEntry_const&)>
                (param_1,iVar6,iVar11,param_4);
    }
  } while ((int)uVar12 < param_3);
  return;
}

