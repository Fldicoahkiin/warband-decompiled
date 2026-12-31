// FUN_013bc630  Linux 0x13bc630

void FUN_013bc630(undefined8 *param_1,hkgpConvexHull *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar1 = *(undefined4 *)param_1;
  iVar2 = *(int *)((long)param_1 + 0xc);
  uVar3 = param_1[1];
  pfVar5 = (float *)hkgpConvexHull::getPlane(param_2,*(int *)(param_1 + 1));
  pfVar6 = (float *)hkgpConvexHull::getPlane(param_2,param_3);
  fVar8 = *pfVar5;
  fVar10 = pfVar5[1];
  fVar9 = pfVar5[2];
  fVar11 = *pfVar6;
  fVar12 = pfVar6[1];
  fVar4 = pfVar6[2];
  pfVar5 = (float *)hkgpConvexHull::getPlane(param_2,iVar2);
  fVar7 = (fVar9 * fVar12 - fVar4 * fVar10) * *pfVar5;
  fVar9 = (fVar8 * fVar4 - fVar11 * fVar9) * pfVar5[1];
  fVar11 = (fVar10 * fVar11 - fVar12 * fVar8) * pfVar5[2];
  fVar8 = fVar11 + fVar9 + fVar7;
  fVar10 = fVar11 + fVar9 + fVar7;
  fVar12 = fVar11 + fVar9 + fVar7;
  fVar11 = fVar11 + fVar9 + fVar7;
  if (*(float *)(param_1 + 4) <= ABS(fVar8) && ABS(fVar8) != *(float *)(param_1 + 4)) {
    *(float *)(param_1 + 2) = fVar8;
    *(float *)((long)param_1 + 0x14) = fVar10;
    *(float *)(param_1 + 3) = fVar12;
    *(float *)((long)param_1 + 0x1c) = fVar11;
    *(float *)(param_1 + 4) = ABS(fVar8);
    *(float *)((long)param_1 + 0x24) = ABS(fVar10);
    *(float *)(param_1 + 5) = ABS(fVar12);
    *(float *)((long)param_1 + 0x2c) = ABS(fVar11);
    *param_1 = CONCAT44(param_3,uVar1);
    param_1[1] = uVar3;
  }
  return;
}

