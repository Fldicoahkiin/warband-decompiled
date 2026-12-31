// FUN_013bc580  Linux 0x13bc580

void FUN_013bc580(long param_1,hkgpConvexHull *param_2)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  pfVar2 = (float *)hkgpConvexHull::getPlane(param_2,*(int *)(param_1 + 8));
  pfVar3 = (float *)hkgpConvexHull::getPlane(param_2,*(int *)(param_1 + 4));
  fVar5 = *pfVar2;
  fVar7 = pfVar2[1];
  fVar6 = pfVar2[2];
  fVar8 = *pfVar3;
  fVar9 = pfVar3[1];
  fVar1 = pfVar3[2];
  pfVar2 = (float *)hkgpConvexHull::getPlane(param_2,*(int *)(param_1 + 0xc));
  fVar4 = (fVar6 * fVar9 - fVar1 * fVar7) * *pfVar2;
  fVar6 = (fVar5 * fVar1 - fVar8 * fVar6) * pfVar2[1];
  fVar8 = (fVar7 * fVar8 - fVar9 * fVar5) * pfVar2[2];
  fVar5 = fVar8 + fVar6 + fVar4;
  fVar7 = fVar8 + fVar6 + fVar4;
  fVar9 = fVar8 + fVar6 + fVar4;
  fVar8 = fVar8 + fVar6 + fVar4;
  *(float *)(param_1 + 0x10) = fVar5;
  *(float *)(param_1 + 0x14) = fVar7;
  *(float *)(param_1 + 0x18) = fVar9;
  *(float *)(param_1 + 0x1c) = fVar8;
  *(float *)(param_1 + 0x20) = ABS(fVar5);
  *(float *)(param_1 + 0x24) = ABS(fVar7);
  *(float *)(param_1 + 0x28) = ABS(fVar9);
  *(float *)(param_1 + 0x2c) = ABS(fVar8);
  return;
}

