// void hkAlgorithm::quickSortRecursive<hkpEndOfStepCallbackUtil::NewCollision, hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>>(hkpEndOfStepCallbackUtil::NewCollision*, int, int, hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>)  Linux 0x128fc70

/* void hkAlgorithm::quickSortRecursive<hkpEndOfStepCallbackUtil::NewCollision,
   hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>
   >(hkpEndOfStepCallbackUtil::NewCollision*, int, int,
   hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>) */

void hkAlgorithm::
     quickSortRecursive<hkpEndOfStepCallbackUtil::NewCollision,hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>>
               (long param_1,ulong param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  uint uVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  uint uVar17;
  
  do {
    iVar7 = (int)param_2;
    uVar17 = iVar7 + 1;
    plVar12 = (long *)((long)iVar7 * 0x20 + param_1);
    plVar8 = (long *)((long)((int)(iVar7 + param_3) >> 1) * 0x20 + param_1);
    lVar4 = *plVar8;
    iVar1 = (int)plVar8[3];
    uVar15 = (ulong)*(uint *)(*(long *)(lVar4 + 0x98) + 0x134);
    uVar10 = (ulong)*(uint *)(*(long *)(lVar4 + 0xa0) + 0x134);
    uVar14 = param_3;
LAB_0128fcf8:
    while( true ) {
      uVar13 = uVar17 - 1;
      uVar16 = uVar15 << 0x20 | uVar10;
      uVar9 = CONCAT44(*(undefined4 *)(*(long *)(*plVar12 + 0x98) + 0x134),
                       *(undefined4 *)(*(long *)(*plVar12 + 0xa0) + 0x134));
      if (uVar16 <= uVar9) break;
LAB_0128fded:
      uVar17 = uVar17 + 1;
      plVar12 = plVar12 + 4;
    }
    if ((uVar9 == uVar16) && ((int)plVar12[3] < iVar1)) {
      uVar17 = uVar17 + 1;
      plVar12 = plVar12 + 4;
      goto LAB_0128fcf8;
    }
    piVar11 = (int *)(param_1 + 0x18 + (long)(int)uVar14 * 0x20);
    while( true ) {
      while( true ) {
        lVar5 = *(long *)(piVar11 + -6);
        uVar10 = CONCAT44(*(undefined4 *)(*(long *)(lVar5 + 0x98) + 0x134),
                          *(undefined4 *)(*(long *)(lVar5 + 0xa0) + 0x134));
        if (uVar10 <= uVar16) break;
        uVar14 = uVar14 - 1;
        piVar11 = piVar11 + -8;
      }
      if ((uVar16 != uVar10) || (*piVar11 <= iVar1)) break;
      uVar14 = uVar14 - 1;
      piVar11 = piVar11 + -8;
    }
    if ((int)uVar13 <= (int)uVar14) {
      if (uVar14 != uVar13) {
        lVar6 = *(long *)(piVar11 + -4);
        iVar2 = piVar11[-2];
        iVar3 = *piVar11;
        *(long *)(piVar11 + -6) = *plVar12;
        *(long *)(piVar11 + -4) = plVar12[1];
        *(long *)(piVar11 + -2) = plVar12[2];
        *piVar11 = (int)plVar12[3];
        *plVar12 = lVar5;
        plVar12[1] = lVar6;
        *(int *)(plVar12 + 2) = iVar2;
        *(int *)(plVar12 + 3) = iVar3;
      }
      uVar14 = uVar14 - 1;
      uVar13 = uVar17;
      if ((int)uVar17 <= (int)uVar14) {
        uVar15 = (ulong)*(uint *)(*(long *)(lVar4 + 0x98) + 0x134);
        uVar10 = (ulong)*(uint *)(*(long *)(lVar4 + 0xa0) + 0x134);
        goto LAB_0128fded;
      }
    }
    if (iVar7 < (int)uVar14) {
      quickSortRecursive<hkpEndOfStepCallbackUtil::NewCollision,hkAlgorithm::less<hkpEndOfStepCallbackUtil::NewCollision>>
                (param_1,param_2,uVar14);
    }
    if ((int)param_3 <= (int)uVar13) {
      return;
    }
    param_2 = (ulong)uVar13;
  } while( true );
}

