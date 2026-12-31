// hkpConstraintSolverSetup::subSolve(hkpConstraintSolverResources&, hkpConstraintSolverSetup::SolverMode)  Linux 0x12879f0

/* hkpConstraintSolverSetup::subSolve(hkpConstraintSolverResources&,
   hkpConstraintSolverSetup::SolverMode) */

void hkpConstraintSolverSetup::subSolve(long param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  
  if (param_2 == 0) {
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x80);
  }
  uVar3 = *(undefined8 *)(param_1 + 0xb8);
  puVar1 = *(undefined4 **)(param_1 + 0xc0);
  uVar10 = (int)((int)uVar3 - (uint)puVar1) >> 2;
  iVar7 = uVar10 - 1;
  if (iVar7 < 0) goto LAB_01287ad6;
  uVar8 = -(((uint)puVar1 & 0xf) >> 2) & 3;
  if (uVar10 < uVar8) {
    uVar8 = uVar10;
  }
  if (uVar10 < 7) {
    uVar8 = uVar10;
  }
  puVar2 = puVar1;
  if (uVar8 == 0) {
LAB_01287a78:
    uVar5 = uVar10 - uVar8 >> 2;
    if (uVar5 != 0) {
      pauVar9 = (undefined1 (*) [16])(puVar1 + uVar8);
      uVar6 = 0;
      do {
        uVar6 = uVar6 + 1;
        *pauVar9 = (undefined1  [16])0x0;
        pauVar9 = pauVar9 + 1;
      } while (uVar6 < uVar5);
      iVar7 = iVar7 + uVar5 * -4;
      puVar2 = puVar2 + uVar5 * 4;
      if (uVar10 - uVar8 == uVar5 * 4) goto LAB_01287acf;
    }
    do {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
  }
  else {
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      *puVar2 = 0;
      iVar7 = iVar7 + -1;
      puVar2 = puVar2 + 1;
    } while (uVar5 < uVar8);
    if (uVar10 != uVar8) goto LAB_01287a78;
  }
LAB_01287acf:
  uVar3 = *(undefined8 *)(param_1 + 0xb8);
LAB_01287ad6:
  *(undefined8 *)(param_1 + 0xc0) = uVar3;
  lVar4 = *(long *)(param_1 + 0x50);
  if (*(long *)(param_1 + 0x58) != lVar4) {
    hkSolveStepJacobians
              (*(undefined8 *)(param_1 + 8),*(long *)(param_1 + 0x58),
               *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0xa8));
    lVar4 = *(long *)(param_1 + 0x50);
  }
  *(long *)(param_1 + 0x58) = lVar4;
  lVar4 = *(long *)(param_1 + 0x70);
  if (*(long *)(param_1 + 0x78) != lVar4) {
    hkSolveStepJacobians
              (*(undefined8 *)(param_1 + 8),*(long *)(param_1 + 0x78),
               *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0xa8));
    lVar4 = *(long *)(param_1 + 0x70);
  }
  *(long *)(param_1 + 0x78) = lVar4;
  lVar4 = *(long *)(param_1 + 0x90);
  if (*(long *)(param_1 + 0x98) != lVar4) {
    hkSolveStepJacobians
              (*(undefined8 *)(param_1 + 8),*(long *)(param_1 + 0x98),
               *(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0xa8));
    lVar4 = *(long *)(param_1 + 0x90);
  }
  *(long *)(param_1 + 0x98) = lVar4;
  return;
}

