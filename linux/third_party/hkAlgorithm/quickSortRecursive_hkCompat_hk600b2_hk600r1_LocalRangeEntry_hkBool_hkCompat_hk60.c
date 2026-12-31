// void hkAlgorithm::quickSortRecursive<hkCompat_hk600b2_hk600r1::LocalRangeEntry, hkBool (*)(hkCompat_hk600b2_hk600r1::LocalRangeEntry const&, hkCompat_hk600b2_hk600r1::LocalRangeEntry const&)>(hkCompat_hk600b2_hk600r1::LocalRangeEntry*, int, int, hkBool (*)(hkCompat_hk600b2_hk600r1::LocalRangeEntry const&, hkCompat_hk600b2_hk600r1::LocalRangeEntry const&))  Linux 0x1192660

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
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  LocalRangeEntry *pLVar8;
  int iVar9;
  LocalRangeEntry *pLVar10;
  int local_6c;
  int local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  local_60 = param_2;
LAB_01192686:
  pLVar8 = param_1 + (long)(local_60 + param_3 >> 1) * 0x14;
  local_58 = *(undefined8 *)pLVar8;
  local_50 = *(undefined8 *)(pLVar8 + 8);
  local_48 = *(undefined4 *)(pLVar8 + 0x10);
  pLVar8 = param_1 + (long)local_60 * 0x14;
  iVar7 = param_3;
  local_6c = local_60;
  do {
    iVar9 = local_6c + 1;
    cVar6 = (*param_4)(pLVar8,(LocalRangeEntry *)&local_58);
    if (cVar6 == '\0') {
      pLVar10 = param_1 + (long)iVar7 * 0x14;
      while( true ) {
        cVar6 = (*param_4)((LocalRangeEntry *)&local_58,pLVar10);
        if (cVar6 == '\0') break;
        iVar7 = iVar7 + -1;
        pLVar10 = pLVar10 + -0x14;
      }
      if (iVar7 < local_6c) break;
      if (iVar7 != local_6c) {
        uVar4 = *(undefined4 *)pLVar10;
        uVar5 = *(undefined4 *)(pLVar10 + 4);
        uVar1 = *(undefined4 *)(pLVar10 + 8);
        *(undefined8 *)pLVar10 = *(undefined8 *)pLVar8;
        uVar2 = *(undefined4 *)(pLVar10 + 0xc);
        uVar3 = *(undefined4 *)(pLVar10 + 0x10);
        *(undefined8 *)(pLVar10 + 8) = *(undefined8 *)(pLVar8 + 8);
        *(undefined4 *)(pLVar10 + 0x10) = *(undefined4 *)(pLVar8 + 0x10);
        *(undefined4 *)pLVar8 = uVar4;
        *(undefined4 *)(pLVar8 + 4) = uVar5;
        *(undefined4 *)(pLVar8 + 8) = uVar1;
        *(undefined4 *)(pLVar8 + 0xc) = uVar2;
        *(undefined4 *)(pLVar8 + 0x10) = uVar3;
      }
      iVar7 = iVar7 + -1;
      local_6c = iVar9;
      if (iVar7 < iVar9) break;
    }
    pLVar8 = pLVar8 + 0x14;
    local_6c = iVar9;
  } while( true );
  if (local_60 < iVar7) {
    quickSortRecursive<hkCompat_hk600b2_hk600r1::LocalRangeEntry,hkBool(*)(hkCompat_hk600b2_hk600r1::LocalRangeEntry_const&,hkCompat_hk600b2_hk600r1::LocalRangeEntry_const&)>
              (param_1,local_60,iVar7,param_4);
  }
  if (param_3 <= local_6c) {
    return;
  }
  local_60 = local_6c;
  goto LAB_01192686;
}

