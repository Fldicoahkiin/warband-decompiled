// hkAlgorithm::quickSortRecursive<hkWorldOperation::BiggestOperation,hkBool(*)(hkWorldOperation::BiggestOperation_const&,hkWorldOperation::BiggestOperation_const&)>  macOS 0x1007e6ae0

/* void hkAlgorithm::quickSortRecursive<hkWorldOperation::BiggestOperation, hkBool
   (*)(hkWorldOperation::BiggestOperation const&, hkWorldOperation::BiggestOperation
   const&)>(hkWorldOperation::BiggestOperation*, int, int, hkBool
   (*)(hkWorldOperation::BiggestOperation const&, hkWorldOperation::BiggestOperation const&)) */

void hkAlgorithm::
     quickSortRecursive<hkWorldOperation::BiggestOperation,hkBool(*)(hkWorldOperation::BiggestOperation_const&,hkWorldOperation::BiggestOperation_const&)>
               (BiggestOperation *param_1,int param_2,int param_3,
               _func_hkBool_BiggestOperation_ptr_BiggestOperation_ptr *param_4)

{
  BiggestOperation BVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  char cVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  BiggestOperation *pBVar11;
  ulong uVar12;
  int iVar13;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined1 local_77 [63];
  long local_38;
  
  uVar12 = (ulong)(uint)param_2;
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  do {
    iVar3 = (int)uVar12;
    lVar6 = (long)(iVar3 + param_3 >> 1) * 0x40;
    local_80 = *(undefined8 *)(param_1 + lVar6 + 0x38);
    local_88 = *(undefined8 *)(param_1 + lVar6 + 0x30);
    local_90 = *(undefined8 *)(param_1 + lVar6 + 0x28);
    local_98 = *(undefined8 *)(param_1 + lVar6 + 0x20);
    local_a0 = *(undefined8 *)(param_1 + lVar6 + 0x18);
    local_a8 = *(undefined8 *)(param_1 + lVar6 + 0x10);
    local_b8 = *(undefined8 *)(param_1 + lVar6);
    local_b0 = *(undefined8 *)(param_1 + lVar6 + 8);
    iVar8 = param_3;
    do {
      uVar4 = (long)(int)uVar12;
      iVar7 = ((int)uVar12 + -1) - iVar8;
      do {
        iVar13 = iVar7;
        uVar12 = uVar4;
        pBVar11 = param_1 + uVar12 * 0x40;
        cVar5 = (*param_4)(pBVar11,(BiggestOperation *)&local_b8);
        uVar4 = uVar12 + 1;
        iVar7 = iVar13 + 1;
      } while (cVar5 != '\0');
      iVar7 = -iVar8;
      lVar6 = 0;
      do {
        lVar10 = lVar6;
        cVar5 = (*param_4)((BiggestOperation *)&local_b8,param_1 + lVar10 + (long)iVar8 * 0x40);
        iVar13 = iVar13 + 1;
        iVar7 = iVar7 + 1;
        lVar6 = lVar10 + -0x40;
      } while (cVar5 != '\0');
      iVar9 = 1 - iVar7;
      if ((int)uVar12 <= iVar9) {
        if (iVar13 != 0) {
          BVar1 = param_1[lVar10 + (long)iVar8 * 0x40];
          _memcpy(local_77,param_1 + lVar10 + 1 + (long)iVar8 * 0x40,0x3f);
          *(undefined8 *)(param_1 + lVar10 + 0x38 + (long)iVar8 * 0x40) =
               *(undefined8 *)(pBVar11 + 0x38);
          *(undefined8 *)(param_1 + lVar10 + 0x30 + (long)iVar8 * 0x40) =
               *(undefined8 *)(pBVar11 + 0x30);
          *(undefined8 *)(param_1 + lVar10 + 0x28 + (long)iVar8 * 0x40) =
               *(undefined8 *)(pBVar11 + 0x28);
          *(undefined8 *)(param_1 + lVar10 + 0x20 + (long)iVar8 * 0x40) =
               *(undefined8 *)(pBVar11 + 0x20);
          *(undefined8 *)(param_1 + lVar10 + 0x18 + (long)iVar8 * 0x40) =
               *(undefined8 *)(pBVar11 + 0x18);
          *(undefined8 *)(param_1 + lVar10 + 0x10 + (long)iVar8 * 0x40) =
               *(undefined8 *)(pBVar11 + 0x10);
          uVar2 = *(undefined8 *)pBVar11;
          *(undefined8 *)(param_1 + lVar10 + 8 + (long)iVar8 * 0x40) = *(undefined8 *)(pBVar11 + 8);
          *(undefined8 *)(param_1 + lVar10 + (long)iVar8 * 0x40) = uVar2;
          *pBVar11 = BVar1;
          _memcpy(pBVar11 + 1,local_77,0x3f);
        }
        uVar12 = (ulong)((int)uVar12 + 1);
        iVar9 = -iVar7;
      }
      iVar8 = iVar9;
    } while ((int)uVar12 <= iVar9);
    if (iVar3 < iVar9) {
      quickSortRecursive<hkWorldOperation::BiggestOperation,hkBool(*)(hkWorldOperation::BiggestOperation_const&,hkWorldOperation::BiggestOperation_const&)>
                (param_1,iVar3,iVar9,param_4);
    }
  } while ((int)uVar12 < param_3);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

