// void hkAlgorithm::quickSortRecursive<hkpSimulationIsland*, hkBool (*)(hkpSimulationIsland const*, hkpSimulationIsland const*)>(hkpSimulationIsland**, int, int, hkBool (*)(hkpSimulationIsland const*, hkpSimulationIsland const*))  Linux 0x125b570

/* void hkAlgorithm::quickSortRecursive<hkpSimulationIsland*, hkBool (*)(hkpSimulationIsland const*,
   hkpSimulationIsland const*)>(hkpSimulationIsland**, int, int, hkBool (*)(hkpSimulationIsland
   const*, hkpSimulationIsland const*)) */

void hkAlgorithm::
     quickSortRecursive<hkpSimulationIsland*,hkBool(*)(hkpSimulationIsland_const*,hkpSimulationIsland_const*)>
               (hkpSimulationIsland **param_1,int param_2,int param_3,
               _func_hkBool_hkpSimulationIsland_ptr_hkpSimulationIsland_ptr *param_4)

{
  hkpSimulationIsland *phVar1;
  hkpSimulationIsland *phVar2;
  char cVar3;
  int iVar4;
  hkpSimulationIsland **pphVar5;
  hkpSimulationIsland **pphVar6;
  int local_50;
  int local_4c;
  int local_40;
  
  local_40 = param_2;
LAB_0125b593:
  phVar1 = param_1[local_40 + param_3 >> 1];
  pphVar6 = param_1 + local_40;
  iVar4 = param_3;
  local_4c = local_40;
  do {
    local_50 = local_4c + 1;
    cVar3 = (*param_4)(*pphVar6,phVar1);
    if (cVar3 == '\0') {
      pphVar5 = param_1 + iVar4;
      while( true ) {
        cVar3 = (*param_4)(phVar1,*pphVar5);
        if (cVar3 == '\0') break;
        iVar4 = iVar4 + -1;
        pphVar5 = pphVar5 + -1;
      }
      if (iVar4 < local_4c) break;
      if (iVar4 != local_4c) {
        phVar2 = *pphVar5;
        *pphVar5 = *pphVar6;
        *pphVar6 = phVar2;
      }
      iVar4 = iVar4 + -1;
      local_4c = local_50;
      if (iVar4 < local_50) break;
    }
    pphVar6 = pphVar6 + 1;
    local_4c = local_50;
  } while( true );
  if (local_40 < iVar4) {
    quickSortRecursive<hkpSimulationIsland*,hkBool(*)(hkpSimulationIsland_const*,hkpSimulationIsland_const*)>
              (param_1,local_40,iVar4,param_4);
  }
  if (param_3 <= local_4c) {
    return;
  }
  local_40 = local_4c;
  goto LAB_0125b593;
}

