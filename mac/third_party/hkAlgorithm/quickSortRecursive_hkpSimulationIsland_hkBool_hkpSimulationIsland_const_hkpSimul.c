// hkAlgorithm::quickSortRecursive<hkpSimulationIsland*,hkBool(*)(hkpSimulationIsland_const*,hkpSimulationIsland_const*)>  macOS 0x1007cdab0

/* void hkAlgorithm::quickSortRecursive<hkpSimulationIsland*, hkBool (*)(hkpSimulationIsland const*,
   hkpSimulationIsland const*)>(hkpSimulationIsland**, int, int, hkBool (*)(hkpSimulationIsland
   const*, hkpSimulationIsland const*)) */

void hkAlgorithm::
     quickSortRecursive<hkpSimulationIsland*,hkBool(*)(hkpSimulationIsland_const*,hkpSimulationIsland_const*)>
               (hkpSimulationIsland **param_1,int param_2,int param_3,
               _func_hkBool_hkpSimulationIsland_ptr_hkpSimulationIsland_ptr *param_4)

{
  hkpSimulationIsland **pphVar1;
  hkpSimulationIsland *phVar2;
  hkpSimulationIsland *phVar3;
  int iVar4;
  ulong uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  hkpSimulationIsland **pphVar11;
  
  uVar9 = (ulong)(uint)param_2;
  do {
    iVar4 = (int)uVar9;
    phVar2 = param_1[iVar4 + param_3 >> 1];
    iVar8 = param_3;
    do {
      uVar5 = (long)(int)uVar9;
      iVar7 = ((int)uVar9 + -1) - iVar8;
      do {
        iVar10 = iVar7;
        uVar9 = uVar5;
        cVar6 = (*param_4)(param_1[uVar9],phVar2);
        uVar5 = uVar9 + 1;
        iVar7 = iVar10 + 1;
      } while (cVar6 != '\0');
      iVar7 = -iVar8;
      pphVar11 = param_1 + (long)iVar8 + 1;
      do {
        pphVar1 = pphVar11 + -1;
        pphVar11 = pphVar11 + -1;
        cVar6 = (*param_4)(phVar2,*pphVar1);
        iVar10 = iVar10 + 1;
        iVar7 = iVar7 + 1;
      } while (cVar6 != '\0');
      iVar8 = 1 - iVar7;
      if ((int)uVar9 <= iVar8) {
        if (iVar10 != 0) {
          phVar3 = *pphVar11;
          *pphVar11 = param_1[uVar9];
          param_1[uVar9] = phVar3;
        }
        uVar9 = (ulong)((int)uVar9 + 1);
        iVar8 = -iVar7;
      }
    } while ((int)uVar9 <= iVar8);
    if (iVar4 < iVar8) {
      quickSortRecursive<hkpSimulationIsland*,hkBool(*)(hkpSimulationIsland_const*,hkpSimulationIsland_const*)>
                (param_1,iVar4,iVar8,param_4);
    }
  } while ((int)uVar9 < param_3);
  return;
}

