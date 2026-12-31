// hkAlgorithm::quickSortRecursive<hkpEndOfStepCallbackUtil::NewCollision,hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>>  macOS 0x1007ec650

/* void hkAlgorithm::quickSortRecursive<hkpEndOfStepCallbackUtil::NewCollision,
   hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>
   >(hkpEndOfStepCallbackUtil::NewCollision*, int, int,
   hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>) */

void hkAlgorithm::
     quickSortRecursive<hkpEndOfStepCallbackUtil::NewCollision,hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>>
               (long param_1,uint param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  undefined *puVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  
  puVar10 = PTR____stack_chk_guard_100c10798;
  uVar17 = (ulong)param_2;
  lVar3 = *(long *)PTR____stack_chk_guard_100c10798;
  do {
    iVar8 = (int)uVar17;
    lVar11 = (long)(iVar8 + param_3 >> 1) * 0x20;
    lVar4 = *(long *)(param_1 + lVar11);
    iVar2 = *(int *)(param_1 + 0x18 + lVar11);
    iVar13 = param_3;
    do {
      uVar16 = CONCAT44(*(undefined4 *)(*(long *)(lVar4 + 0x98) + 0x134),
                        *(undefined4 *)(*(long *)(lVar4 + 0xa0) + 0x134));
      iVar12 = (int)uVar17;
      uVar17 = (ulong)iVar12;
      iVar12 = iVar12 - iVar13;
      while( true ) {
        lVar11 = uVar17 * 0x20;
        plVar1 = (long *)(param_1 + lVar11);
        uVar14 = CONCAT44(*(undefined4 *)(*(long *)(*(long *)(param_1 + lVar11) + 0x98) + 0x134),
                          *(undefined4 *)(*(long *)(*(long *)(param_1 + lVar11) + 0xa0) + 0x134));
        if ((uVar16 <= uVar14) &&
           ((uVar14 != uVar16 || (iVar2 <= *(int *)(param_1 + 0x18 + lVar11))))) break;
        uVar17 = uVar17 + 1;
        iVar12 = iVar12 + 1;
      }
      plVar15 = (long *)((long)iVar13 * 0x20 + param_1);
      while( true ) {
        uVar14 = CONCAT44(*(undefined4 *)(*(long *)(*plVar15 + 0x98) + 0x134),
                          *(undefined4 *)(*(long *)(*plVar15 + 0xa0) + 0x134));
        if ((uVar14 <= uVar16) && ((uVar16 != uVar14 || ((int)plVar15[3] <= iVar2)))) break;
        iVar12 = iVar12 + 1;
        iVar13 = iVar13 + -1;
        plVar15 = plVar15 + -4;
      }
      if ((int)uVar17 <= iVar13) {
        if (iVar12 != 0) {
          lVar9 = plVar15[3];
          lVar11 = plVar15[2];
          lVar5 = *plVar15;
          lVar6 = plVar15[1];
          *(int *)(plVar15 + 3) = (int)plVar1[3];
          plVar15[2] = plVar1[2];
          lVar7 = *plVar1;
          plVar15[1] = plVar1[1];
          *plVar15 = lVar7;
          *(int *)(plVar1 + 3) = (int)lVar9;
          plVar1[2] = lVar11;
          plVar1[1] = lVar6;
          *plVar1 = lVar5;
        }
        uVar17 = (ulong)((int)uVar17 + 1);
        iVar13 = iVar13 + -1;
      }
    } while ((int)uVar17 <= iVar13);
    if (iVar8 < iVar13) {
      quickSortRecursive<hkpEndOfStepCallbackUtil::NewCollision,hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>>
                (param_1);
    }
  } while ((int)uVar17 < param_3);
  if (*(long *)puVar10 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

