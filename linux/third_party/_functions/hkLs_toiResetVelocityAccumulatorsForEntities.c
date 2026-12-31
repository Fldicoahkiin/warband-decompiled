// hkLs_toiResetVelocityAccumulatorsForEntities(hkpConstraintSolverResources&, hkArray<hkpEntity*, hkContainerHeapAllocator> const&)  Linux 0x124e930

/* hkLs_toiResetVelocityAccumulatorsForEntities(hkpConstraintSolverResources&, hkArray<hkpEntity*,
   hkContainerHeapAllocator> const&) */

void hkLs_toiResetVelocityAccumulatorsForEntities
               (hkpConstraintSolverResources *param_1,hkArray *param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float *pfVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  
  lVar18 = 0;
  iVar17 = 0;
  if (0 < *(int *)(param_2 + 8)) {
    do {
      iVar17 = iVar17 + 1;
      lVar1 = *(long *)(*(long *)param_2 + lVar18);
      lVar18 = lVar18 + 8;
      uVar14 = *(undefined8 *)(lVar1 + 0x238);
      lVar16 = (ulong)*(uint *)(lVar1 + 0xf0) + *(long *)(param_1 + 0x18);
      *(undefined8 *)(lVar16 + 0x10) = *(undefined8 *)(lVar1 + 0x230);
      *(undefined8 *)(lVar16 + 0x18) = uVar14;
      fVar2 = *(float *)(lVar1 + 0x240);
      fVar3 = *(float *)(lVar1 + 0x244);
      fVar4 = *(float *)(lVar1 + 0x248);
      pfVar15 = (float *)((ulong)(*(uint *)(lVar1 + 0xf0) >> 7) * 0x30 + *(long *)(param_1 + 0x30));
      fVar5 = pfVar15[1];
      fVar6 = pfVar15[2];
      fVar7 = pfVar15[3];
      fVar8 = pfVar15[5];
      fVar9 = pfVar15[6];
      fVar10 = pfVar15[7];
      fVar11 = pfVar15[9];
      fVar12 = pfVar15[10];
      fVar13 = pfVar15[0xb];
      *(float *)(lVar16 + 0x20) = fVar2 * *pfVar15 + fVar3 * pfVar15[4] + fVar4 * pfVar15[8];
      *(float *)(lVar16 + 0x24) = fVar2 * fVar5 + fVar3 * fVar8 + fVar4 * fVar11;
      *(float *)(lVar16 + 0x28) = fVar2 * fVar6 + fVar3 * fVar9 + fVar4 * fVar12;
      *(float *)(lVar16 + 0x2c) = fVar2 * fVar7 + fVar3 * fVar10 + fVar4 * fVar13;
    } while (iVar17 < *(int *)(param_2 + 8));
  }
  return;
}

