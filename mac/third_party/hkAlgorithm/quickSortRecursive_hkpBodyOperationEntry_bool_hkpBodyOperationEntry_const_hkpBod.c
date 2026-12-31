// hkAlgorithm::quickSortRecursive<hkpBodyOperationEntry,bool(*)(hkpBodyOperationEntry_const&,hkpBodyOperationEntry_const&)>  macOS 0x1007e6d30

/* void hkAlgorithm::quickSortRecursive<hkpBodyOperationEntry, bool (*)(hkpBodyOperationEntry
   const&, hkpBodyOperationEntry const&)>(hkpBodyOperationEntry*, int, int, bool
   (*)(hkpBodyOperationEntry const&, hkpBodyOperationEntry const&)) */

void hkAlgorithm::
     quickSortRecursive<hkpBodyOperationEntry,bool(*)(hkpBodyOperationEntry_const&,hkpBodyOperationEntry_const&)>
               (hkpBodyOperationEntry *param_1,int param_2,int param_3,
               _func_bool_hkpBodyOperationEntry_ptr_hkpBodyOperationEntry_ptr *param_4)

{
  hkpBodyOperationEntry *phVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  bool bVar8;
  long lVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  int iVar13;
  hkpBodyOperationEntry *phVar15;
  hkpBodyOperationEntry *phVar14;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar12 = (ulong)(uint)param_2;
  do {
    iVar6 = (int)uVar12;
    lVar9 = (long)(iVar6 + param_3 >> 1);
    local_38 = *(undefined8 *)(param_1 + lVar9 * 0x18 + 0x10);
    local_40 = *(undefined8 *)(param_1 + lVar9 * 0x18 + 8);
    local_48 = *(undefined8 *)(param_1 + lVar9 * 0x18);
    iVar11 = param_3;
    do {
      uVar7 = (long)(int)uVar12;
      iVar10 = ((int)uVar12 + -1) - iVar11;
      do {
        iVar13 = iVar10;
        uVar12 = uVar7;
        phVar1 = param_1 + uVar12 * 0x18;
        bVar8 = (*param_4)(phVar1,(hkpBodyOperationEntry *)&local_48);
        uVar7 = uVar12 + 1;
        iVar10 = iVar13 + 1;
      } while (bVar8);
      iVar10 = -iVar11;
      phVar14 = param_1 + (long)iVar11 * 0x18 + 0x18;
      do {
        phVar15 = phVar14;
        phVar14 = phVar15 + -0x18;
        bVar8 = (*param_4)((hkpBodyOperationEntry *)&local_48,phVar14);
        iVar13 = iVar13 + 1;
        iVar10 = iVar10 + 1;
      } while (bVar8);
      iVar11 = 1 - iVar10;
      if ((int)uVar12 <= iVar11) {
        if (iVar13 != 0) {
          uVar2 = *(undefined8 *)(phVar15 + -8);
          uVar3 = *(undefined8 *)phVar14;
          uVar4 = *(undefined8 *)(phVar15 + -0x10);
          *(undefined8 *)(phVar15 + -8) = *(undefined8 *)(phVar1 + 0x10);
          uVar5 = *(undefined8 *)phVar1;
          *(undefined8 *)(phVar15 + -0x10) = *(undefined8 *)(phVar1 + 8);
          *(undefined8 *)phVar14 = uVar5;
          *(undefined8 *)(phVar1 + 0x10) = uVar2;
          *(undefined8 *)(phVar1 + 8) = uVar4;
          *(undefined8 *)phVar1 = uVar3;
        }
        uVar12 = (ulong)((int)uVar12 + 1);
        iVar11 = -iVar10;
      }
    } while ((int)uVar12 <= iVar11);
    if (iVar6 < iVar11) {
      quickSortRecursive<hkpBodyOperationEntry,bool(*)(hkpBodyOperationEntry_const&,hkpBodyOperationEntry_const&)>
                (param_1,iVar6,iVar11,param_4);
    }
  } while ((int)uVar12 < param_3);
  return;
}

