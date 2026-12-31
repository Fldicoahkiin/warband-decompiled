// void hkAlgorithm::quickSortRecursive<hkMonitorStreamAnalyzerPrintByTypeInfo*, bool (*)(hkMonitorStreamAnalyzerPrintByTypeInfo const*, hkMonitorStreamAnalyzerPrintByTypeInfo const*)>(hkMonitorStreamAnalyzerPrintByTypeInfo**, int, int, bool (*)(hkMonitorStreamAnalyzerPrintByTypeInfo const*, hkMonitorStreamAnalyzerPrintByTypeInfo const*))  Linux 0x111ccd0

/* void hkAlgorithm::quickSortRecursive<hkMonitorStreamAnalyzerPrintByTypeInfo*, bool
   (*)(hkMonitorStreamAnalyzerPrintByTypeInfo const*, hkMonitorStreamAnalyzerPrintByTypeInfo
   const*)>(hkMonitorStreamAnalyzerPrintByTypeInfo**, int, int, bool
   (*)(hkMonitorStreamAnalyzerPrintByTypeInfo const*, hkMonitorStreamAnalyzerPrintByTypeInfo
   const*)) */

void hkAlgorithm::
     quickSortRecursive<hkMonitorStreamAnalyzerPrintByTypeInfo*,bool(*)(hkMonitorStreamAnalyzerPrintByTypeInfo_const*,hkMonitorStreamAnalyzerPrintByTypeInfo_const*)>
               (hkMonitorStreamAnalyzerPrintByTypeInfo **param_1,int param_2,int param_3,
               _func_bool_hkMonitorStreamAnalyzerPrintByTypeInfo_ptr_hkMonitorStreamAnalyzerPrintByTypeInfo_ptr
               *param_4)

{
  hkMonitorStreamAnalyzerPrintByTypeInfo *phVar1;
  hkMonitorStreamAnalyzerPrintByTypeInfo *phVar2;
  bool bVar3;
  int iVar4;
  hkMonitorStreamAnalyzerPrintByTypeInfo **pphVar5;
  hkMonitorStreamAnalyzerPrintByTypeInfo **pphVar6;
  int local_50;
  int local_4c;
  int local_40;
  
  local_40 = param_2;
LAB_0111ccf3:
  phVar1 = param_1[local_40 + param_3 >> 1];
  pphVar6 = param_1 + local_40;
  iVar4 = param_3;
  local_4c = local_40;
  do {
    local_50 = local_4c + 1;
    bVar3 = (*param_4)(*pphVar6,phVar1);
    if (!bVar3) {
      pphVar5 = param_1 + iVar4;
      while( true ) {
        bVar3 = (*param_4)(phVar1,*pphVar5);
        if (!bVar3) break;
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
    quickSortRecursive<hkMonitorStreamAnalyzerPrintByTypeInfo*,bool(*)(hkMonitorStreamAnalyzerPrintByTypeInfo_const*,hkMonitorStreamAnalyzerPrintByTypeInfo_const*)>
              (param_1,local_40,iVar4,param_4);
  }
  if (param_3 <= local_4c) {
    return;
  }
  local_40 = local_4c;
  goto LAB_0111ccf3;
}

