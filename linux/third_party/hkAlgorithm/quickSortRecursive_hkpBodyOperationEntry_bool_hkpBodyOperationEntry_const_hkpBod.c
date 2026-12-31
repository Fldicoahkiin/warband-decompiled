// void hkAlgorithm::quickSortRecursive<hkpBodyOperationEntry, bool (*)(hkpBodyOperationEntry const&, hkpBodyOperationEntry const&)>(hkpBodyOperationEntry*, int, int, bool (*)(hkpBodyOperationEntry const&, hkpBodyOperationEntry const&))  Linux 0x1278f20

/* void hkAlgorithm::quickSortRecursive<hkpBodyOperationEntry, bool (*)(hkpBodyOperationEntry
   const&, hkpBodyOperationEntry const&)>(hkpBodyOperationEntry*, int, int, bool
   (*)(hkpBodyOperationEntry const&, hkpBodyOperationEntry const&)) */

void hkAlgorithm::
     quickSortRecursive<hkpBodyOperationEntry,bool(*)(hkpBodyOperationEntry_const&,hkpBodyOperationEntry_const&)>
               (hkpBodyOperationEntry *param_1,int param_2,int param_3,
               _func_bool_hkpBodyOperationEntry_ptr_hkpBodyOperationEntry_ptr *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  int iVar6;
  hkpBodyOperationEntry *phVar7;
  int iVar8;
  hkpBodyOperationEntry *phVar9;
  int local_6c;
  int local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_60 = param_2;
LAB_01278f46:
  phVar7 = param_1 + (long)(local_60 + param_3 >> 1) * 0x18;
  local_58 = *(undefined8 *)phVar7;
  local_50 = *(undefined8 *)(phVar7 + 8);
  local_48 = *(undefined8 *)(phVar7 + 0x10);
  phVar7 = param_1 + (long)local_60 * 0x18;
  iVar6 = param_3;
  local_6c = local_60;
  do {
    iVar8 = local_6c + 1;
    bVar5 = (*param_4)(phVar7,(hkpBodyOperationEntry *)&local_58);
    if (!bVar5) {
      phVar9 = param_1 + (long)iVar6 * 0x18;
      while( true ) {
        bVar5 = (*param_4)((hkpBodyOperationEntry *)&local_58,phVar9);
        if (!bVar5) break;
        iVar6 = iVar6 + -1;
        phVar9 = phVar9 + -0x18;
      }
      if (iVar6 < local_6c) break;
      if (iVar6 != local_6c) {
        uVar3 = *(undefined8 *)phVar9;
        uVar4 = *(undefined8 *)(phVar9 + 8);
        uVar1 = *(undefined4 *)(phVar9 + 0x10);
        *(undefined8 *)phVar9 = *(undefined8 *)phVar7;
        uVar2 = *(undefined4 *)(phVar9 + 0x14);
        *(undefined8 *)(phVar9 + 8) = *(undefined8 *)(phVar7 + 8);
        *(undefined8 *)(phVar9 + 0x10) = *(undefined8 *)(phVar7 + 0x10);
        *(undefined8 *)phVar7 = uVar3;
        *(undefined8 *)(phVar7 + 8) = uVar4;
        *(undefined4 *)(phVar7 + 0x10) = uVar1;
        *(undefined4 *)(phVar7 + 0x14) = uVar2;
      }
      iVar6 = iVar6 + -1;
      local_6c = iVar8;
      if (iVar6 < iVar8) break;
    }
    phVar7 = phVar7 + 0x18;
    local_6c = iVar8;
  } while( true );
  if (local_60 < iVar6) {
    quickSortRecursive<hkpBodyOperationEntry,bool(*)(hkpBodyOperationEntry_const&,hkpBodyOperationEntry_const&)>
              (param_1,local_60,iVar6,param_4);
  }
  if (param_3 <= local_6c) {
    return;
  }
  local_60 = local_6c;
  goto LAB_01278f46;
}

