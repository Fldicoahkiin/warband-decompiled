// void hkAlgorithm::quickSortRecursive<hkcdBspImpl::MatPoly, unsigned int (*)(hkcdBspImpl::MatPoly const&, hkcdBspImpl::MatPoly const&)>(hkcdBspImpl::MatPoly*, int, int, unsigned int (*)(hkcdBspImpl::MatPoly const&, hkcdBspImpl::MatPoly const&))  Linux 0x1156010

/* void hkAlgorithm::quickSortRecursive<hkcdBspImpl::MatPoly, unsigned int (*)(hkcdBspImpl::MatPoly
   const&, hkcdBspImpl::MatPoly const&)>(hkcdBspImpl::MatPoly*, int, int, unsigned int
   (*)(hkcdBspImpl::MatPoly const&, hkcdBspImpl::MatPoly const&)) */

void hkAlgorithm::
     quickSortRecursive<hkcdBspImpl::MatPoly,unsigned_int(*)(hkcdBspImpl::MatPoly_const&,hkcdBspImpl::MatPoly_const&)>
               (MatPoly *param_1,int param_2,int param_3,_func_uint_MatPoly_ptr_MatPoly_ptr *param_4
               )

{
  MatPoly *pMVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  MatPoly *pMVar6;
  int iVar7;
  MatPoly *pMVar8;
  int local_6c;
  int local_50;
  undefined8 local_48;
  undefined4 local_40;
  
  local_50 = param_2;
LAB_01156035:
  local_48 = *(undefined8 *)(param_1 + (long)(local_50 + param_3 >> 1) * 0x10);
  local_40 = *(undefined4 *)(param_1 + (long)(local_50 + param_3 >> 1) * 0x10 + 8);
  pMVar6 = param_1 + (long)local_50 * 0x10;
  pMVar1 = pMVar6 + 8;
  iVar5 = param_3;
  local_6c = local_50;
  do {
    iVar7 = local_6c + 1;
    uVar4 = (*param_4)(pMVar6,(MatPoly *)&local_48);
    if (uVar4 == 0) {
      pMVar8 = param_1 + (long)iVar5 * 0x10;
      while( true ) {
        uVar4 = (*param_4)((MatPoly *)&local_48,pMVar8);
        if (uVar4 == 0) break;
        iVar5 = iVar5 + -1;
        pMVar8 = pMVar8 + -0x10;
      }
      if (iVar5 < local_6c) break;
      if (iVar5 != local_6c) {
        uVar3 = *(undefined8 *)pMVar8;
        uVar2 = *(undefined4 *)(pMVar8 + 8);
        *(undefined8 *)pMVar8 = *(undefined8 *)pMVar6;
        *(undefined4 *)(pMVar8 + 8) =
             *(undefined4 *)(pMVar6 + ((long)local_50 * -0x10 - (long)param_1) + (long)pMVar1);
        *(undefined8 *)pMVar6 = uVar3;
        *(undefined4 *)(pMVar6 + ((long)local_50 * -0x10 - (long)param_1) + (long)pMVar1) = uVar2;
      }
      iVar5 = iVar5 + -1;
      local_6c = iVar7;
      if (iVar5 < iVar7) break;
    }
    pMVar6 = pMVar6 + 0x10;
    local_6c = iVar7;
  } while( true );
  if (local_50 < iVar5) {
    quickSortRecursive<hkcdBspImpl::MatPoly,unsigned_int(*)(hkcdBspImpl::MatPoly_const&,hkcdBspImpl::MatPoly_const&)>
              (param_1,local_50,iVar5,param_4);
  }
  if (param_3 <= local_6c) {
    return;
  }
  local_50 = local_6c;
  goto LAB_01156035;
}

