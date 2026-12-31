// hkAlgorithm::quickSortRecursive<hkpConstraintInstance*,hkBool(*)(hkpConstraintInstance_const*,hkpConstraintInstance_const*)>  macOS 0x1007df9d0

/* void hkAlgorithm::quickSortRecursive<hkpConstraintInstance*, hkBool (*)(hkpConstraintInstance
   const*, hkpConstraintInstance const*)>(hkpConstraintInstance**, int, int, hkBool
   (*)(hkpConstraintInstance const*, hkpConstraintInstance const*)) */

void hkAlgorithm::
     quickSortRecursive<hkpConstraintInstance*,hkBool(*)(hkpConstraintInstance_const*,hkpConstraintInstance_const*)>
               (hkpConstraintInstance **param_1,int param_2,int param_3,
               _func_hkBool_hkpConstraintInstance_ptr_hkpConstraintInstance_ptr *param_4)

{
  hkpConstraintInstance **pphVar1;
  hkpConstraintInstance *phVar2;
  hkpConstraintInstance *phVar3;
  int iVar4;
  ulong uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  hkpConstraintInstance **pphVar11;
  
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
      quickSortRecursive<hkpConstraintInstance*,hkBool(*)(hkpConstraintInstance_const*,hkpConstraintInstance_const*)>
                (param_1,iVar4,iVar8,param_4);
    }
  } while ((int)uVar9 < param_3);
  return;
}

