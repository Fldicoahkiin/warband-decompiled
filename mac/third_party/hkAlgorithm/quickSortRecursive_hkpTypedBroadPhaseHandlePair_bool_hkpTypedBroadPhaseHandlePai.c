// hkAlgorithm::quickSortRecursive<hkpTypedBroadPhaseHandlePair,bool(*)(hkpTypedBroadPhaseHandlePair_const&,hkpTypedBroadPhaseHandlePair_const&)>  macOS 0x1007cdbd0

/* void hkAlgorithm::quickSortRecursive<hkpTypedBroadPhaseHandlePair, bool
   (*)(hkpTypedBroadPhaseHandlePair const&, hkpTypedBroadPhaseHandlePair
   const&)>(hkpTypedBroadPhaseHandlePair*, int, int, bool (*)(hkpTypedBroadPhaseHandlePair const&,
   hkpTypedBroadPhaseHandlePair const&)) */

void hkAlgorithm::
     quickSortRecursive<hkpTypedBroadPhaseHandlePair,bool(*)(hkpTypedBroadPhaseHandlePair_const&,hkpTypedBroadPhaseHandlePair_const&)>
               (hkpTypedBroadPhaseHandlePair *param_1,int param_2,int param_3,
               _func_bool_hkpTypedBroadPhaseHandlePair_ptr_hkpTypedBroadPhaseHandlePair_ptr *param_4
               )

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  ulong uVar5;
  bool bVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  hkpTypedBroadPhaseHandlePair *phVar12;
  hkpTypedBroadPhaseHandlePair *phVar11;
  hkpTypedBroadPhaseHandlePair *phVar13;
  int iVar14;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar10 = (ulong)(uint)param_2;
  do {
    iVar4 = (int)uVar10;
    lVar8 = (long)(iVar4 + param_3 >> 1) * 0x10;
    local_48 = *(undefined8 *)(param_1 + lVar8);
    local_40 = *(undefined8 *)(param_1 + lVar8 + 8);
    iVar9 = param_3;
    do {
      uVar5 = (long)(int)uVar10;
      iVar7 = ((int)uVar10 + -1) - iVar9;
      do {
        iVar14 = iVar7;
        uVar10 = uVar5;
        phVar13 = param_1 + uVar10 * 0x10;
        bVar6 = (*param_4)(phVar13,(hkpTypedBroadPhaseHandlePair *)&local_48);
        uVar5 = uVar10 + 1;
        iVar7 = iVar14 + 1;
      } while (bVar6);
      iVar7 = -iVar9;
      phVar11 = param_1 + (long)iVar9 * 0x10 + 0x10;
      do {
        phVar12 = phVar11;
        phVar11 = phVar12 + -0x10;
        bVar6 = (*param_4)((hkpTypedBroadPhaseHandlePair *)&local_48,phVar11);
        iVar14 = iVar14 + 1;
        iVar7 = iVar7 + 1;
      } while (bVar6);
      iVar9 = 1 - iVar7;
      if ((int)uVar10 <= iVar9) {
        if (iVar14 != 0) {
          uVar1 = *(undefined8 *)phVar11;
          uVar2 = *(undefined8 *)(phVar12 + -8);
          uVar3 = *(undefined8 *)phVar13;
          *(undefined8 *)(phVar12 + -8) = *(undefined8 *)(phVar13 + 8);
          *(undefined8 *)phVar11 = uVar3;
          *(undefined8 *)(phVar13 + 8) = uVar2;
          *(undefined8 *)phVar13 = uVar1;
        }
        uVar10 = (ulong)((int)uVar10 + 1);
        iVar9 = -iVar7;
      }
    } while ((int)uVar10 <= iVar9);
    if (iVar4 < iVar9) {
      quickSortRecursive<hkpTypedBroadPhaseHandlePair,bool(*)(hkpTypedBroadPhaseHandlePair_const&,hkpTypedBroadPhaseHandlePair_const&)>
                (param_1,iVar4,iVar9,param_4);
    }
  } while ((int)uVar10 < param_3);
  return;
}

