// FUN_0114fa60  Linux 0x114fa60

void FUN_0114fa60(MatPoly *param_1,int param_2)

{
  MatPoly *pMVar1;
  undefined4 uVar2;
  ulong uVar3;
  int iVar4;
  MatPoly *pMVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  MatPoly *pMVar10;
  MatPoly *pMVar11;
  
  iVar9 = 0;
LAB_0114fa70:
  pMVar11 = param_1 + (long)iVar9 * 0x10;
  uVar3 = *(ulong *)(param_1 + (long)(iVar9 + param_2 >> 1) * 0x10);
  pMVar1 = pMVar11 + 8;
  iVar8 = iVar9;
  iVar7 = param_2;
  do {
    iVar4 = iVar8 + 1;
    if (uVar3 <= *(ulong *)pMVar11) {
      pMVar10 = param_1 + (long)iVar7 * 0x10;
      uVar6 = *(ulong *)pMVar10;
      if (uVar3 < uVar6) {
        pMVar5 = param_1 + (long)iVar7 * 0x10 + -0x10;
        do {
          pMVar10 = pMVar5;
          iVar7 = iVar7 + -1;
          uVar6 = *(ulong *)pMVar10;
          pMVar5 = pMVar10 + -0x10;
        } while (uVar3 < uVar6);
      }
      if (iVar7 < iVar8) break;
      if (iVar7 != iVar8) {
        *(ulong *)pMVar10 = *(ulong *)pMVar11;
        uVar2 = *(undefined4 *)(pMVar10 + 8);
        *(undefined4 *)(pMVar10 + 8) =
             *(undefined4 *)(pMVar11 + ((long)iVar9 * -0x10 - (long)param_1) + (long)pMVar1);
        *(ulong *)pMVar11 = uVar6;
        *(undefined4 *)(pMVar11 + ((long)iVar9 * -0x10 - (long)param_1) + (long)pMVar1) = uVar2;
      }
      iVar7 = iVar7 + -1;
      iVar8 = iVar4;
      if (iVar7 < iVar4) break;
    }
    pMVar11 = pMVar11 + 0x10;
    iVar8 = iVar4;
  } while( true );
  if (iVar9 < iVar7) {
    hkAlgorithm::
    quickSortRecursive<hkcdBspImpl::MatPoly,unsigned_int(*)(hkcdBspImpl::MatPoly_const&,hkcdBspImpl::MatPoly_const&)>
              (param_1,iVar9,iVar7,hkcdBspImpl::MatPoly::less);
  }
  if (param_2 <= iVar8) {
    return;
  }
  iVar9 = iVar8;
  goto LAB_0114fa70;
}

