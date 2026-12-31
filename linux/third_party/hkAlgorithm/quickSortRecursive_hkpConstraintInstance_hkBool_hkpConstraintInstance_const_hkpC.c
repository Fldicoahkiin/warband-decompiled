// void hkAlgorithm::quickSortRecursive<hkpConstraintInstance*, hkBool (*)(hkpConstraintInstance const*, hkpConstraintInstance const*)>(hkpConstraintInstance**, int, int, hkBool (*)(hkpConstraintInstance const*, hkpConstraintInstance const*))  Linux 0x1252660

/* void hkAlgorithm::quickSortRecursive<hkpConstraintInstance*, hkBool (*)(hkpConstraintInstance
   const*, hkpConstraintInstance const*)>(hkpConstraintInstance**, int, int, hkBool
   (*)(hkpConstraintInstance const*, hkpConstraintInstance const*)) */

void hkAlgorithm::
     quickSortRecursive<hkpConstraintInstance*,hkBool(*)(hkpConstraintInstance_const*,hkpConstraintInstance_const*)>
               (hkpConstraintInstance **param_1,int param_2,int param_3,
               _func_hkBool_hkpConstraintInstance_ptr_hkpConstraintInstance_ptr *param_4)

{
  hkpConstraintInstance *phVar1;
  hkpConstraintInstance *phVar2;
  char cVar3;
  int iVar4;
  hkpConstraintInstance **pphVar5;
  hkpConstraintInstance **pphVar6;
  int local_50;
  int local_4c;
  int local_40;
  
  local_40 = param_2;
LAB_01252683:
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
    quickSortRecursive<hkpConstraintInstance*,hkBool(*)(hkpConstraintInstance_const*,hkpConstraintInstance_const*)>
              (param_1,local_40,iVar4,param_4);
  }
  if (param_3 <= local_4c) {
    return;
  }
  local_40 = local_4c;
  goto LAB_01252683;
}

