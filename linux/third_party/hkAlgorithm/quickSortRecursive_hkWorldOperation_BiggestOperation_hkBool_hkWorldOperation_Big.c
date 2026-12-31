// void hkAlgorithm::quickSortRecursive<hkWorldOperation::BiggestOperation, hkBool (*)(hkWorldOperation::BiggestOperation const&, hkWorldOperation::BiggestOperation const&)>(hkWorldOperation::BiggestOperation*, int, int, hkBool (*)(hkWorldOperation::BiggestOperation const&, hkWorldOperation::BiggestOperation const&))  Linux 0x1279090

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
  char cVar3;
  BiggestOperation *pBVar4;
  int iVar5;
  BiggestOperation *pBVar6;
  int iVar7;
  int local_cc;
  int local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  local_c0 = param_2;
LAB_012790b8:
  pBVar6 = param_1 + (long)local_c0 * 0x40;
  pBVar4 = param_1 + (long)(local_c0 + param_3 >> 1) * 0x40;
  local_b8 = *(undefined8 *)pBVar4;
  local_b0 = *(undefined8 *)(pBVar4 + 8);
  local_a8 = *(undefined8 *)(pBVar4 + 0x10);
  local_a0 = *(undefined8 *)(pBVar4 + 0x18);
  local_98 = *(undefined8 *)(pBVar4 + 0x20);
  local_90 = *(undefined8 *)(pBVar4 + 0x28);
  local_88 = *(undefined8 *)(pBVar4 + 0x30);
  local_80 = *(undefined8 *)(pBVar4 + 0x38);
  iVar5 = param_3;
  local_cc = local_c0;
  do {
    iVar7 = local_cc + 1;
    cVar3 = (*param_4)(pBVar6,(BiggestOperation *)&local_b8);
    if (cVar3 == '\0') {
      pBVar4 = param_1 + (long)iVar5 * 0x40;
      while( true ) {
        cVar3 = (*param_4)((BiggestOperation *)&local_b8,pBVar4);
        if (cVar3 == '\0') break;
        iVar5 = iVar5 + -1;
        pBVar4 = pBVar4 + -0x40;
      }
      if (iVar5 < local_cc) break;
      if (iVar5 != local_cc) {
        uVar2 = *(undefined8 *)pBVar4;
        BVar1 = *pBVar4;
        local_70 = *(undefined8 *)(pBVar4 + 8);
        *(undefined8 *)pBVar4 = *(undefined8 *)pBVar6;
        local_68 = *(undefined8 *)(pBVar4 + 0x10);
        local_60 = *(undefined8 *)(pBVar4 + 0x18);
        local_58 = *(undefined8 *)(pBVar4 + 0x20);
        local_50 = *(undefined8 *)(pBVar4 + 0x28);
        *(undefined8 *)(pBVar4 + 8) = *(undefined8 *)(pBVar6 + 8);
        local_48 = *(undefined8 *)(pBVar4 + 0x30);
        local_40 = *(undefined8 *)(pBVar4 + 0x38);
        *(undefined8 *)(pBVar4 + 0x10) = *(undefined8 *)(pBVar6 + 0x10);
        *(undefined8 *)(pBVar4 + 0x18) = *(undefined8 *)(pBVar6 + 0x18);
        *(undefined8 *)(pBVar4 + 0x20) = *(undefined8 *)(pBVar6 + 0x20);
        *(undefined8 *)(pBVar4 + 0x28) = *(undefined8 *)(pBVar6 + 0x28);
        *(undefined8 *)(pBVar4 + 0x30) = *(undefined8 *)(pBVar6 + 0x30);
        *(undefined8 *)(pBVar4 + 0x38) = *(undefined8 *)(pBVar6 + 0x38);
        local_78 = CONCAT71((int7)((ulong)uVar2 >> 8),BVar1);
        *(undefined8 *)(pBVar6 + 8) = local_70;
        *(undefined8 *)(pBVar6 + 0x10) = local_68;
        *(undefined8 *)(pBVar6 + 0x18) = local_60;
        *(undefined8 *)pBVar6 = local_78;
        *(undefined8 *)(pBVar6 + 0x20) = local_58;
        *(undefined8 *)(pBVar6 + 0x28) = local_50;
        *(undefined8 *)(pBVar6 + 0x30) = local_48;
        *(undefined8 *)(pBVar6 + 0x38) = local_40;
      }
      iVar5 = iVar5 + -1;
      local_cc = iVar7;
      if (iVar5 < iVar7) break;
    }
    pBVar6 = pBVar6 + 0x40;
    local_cc = iVar7;
  } while( true );
  if (local_c0 < iVar5) {
    quickSortRecursive<hkWorldOperation::BiggestOperation,hkBool(*)(hkWorldOperation::BiggestOperation_const&,hkWorldOperation::BiggestOperation_const&)>
              (param_1,local_c0,iVar5,param_4);
  }
  if (param_3 <= local_cc) {
    return;
  }
  local_c0 = local_cc;
  goto LAB_012790b8;
}

