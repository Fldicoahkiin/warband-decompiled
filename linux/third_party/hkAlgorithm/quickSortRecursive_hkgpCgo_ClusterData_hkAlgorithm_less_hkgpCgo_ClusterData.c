// void hkAlgorithm::quickSortRecursive<hkgpCgo::ClusterData, hkAlgorithm::less<hkgpCgo::ClusterData>>(hkgpCgo::ClusterData*, int, int, hkAlgorithm::less<hkgpCgo::ClusterData>)  Linux 0x13ffbc0

/* void hkAlgorithm::quickSortRecursive<hkgpCgo::ClusterData,
   hkAlgorithm::less<hkgpCgo::ClusterData> >(hkgpCgo::ClusterData*, int, int,
   hkAlgorithm::less<hkgpCgo::ClusterData>) */

void hkAlgorithm::quickSortRecursive<hkgpCgo::ClusterData,hkAlgorithm::less<hkgpCgo::ClusterData>>
               (long param_1,ulong param_2,uint param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  
LAB_013ffbce:
  uVar5 = (uint)param_2;
  fVar2 = *(float *)(param_1 + (long)((int)(uVar5 + param_3) >> 1) * 0xc);
  pfVar9 = (float *)(param_1 + (long)(int)uVar5 * 0xc);
  uVar8 = uVar5;
  uVar7 = param_3;
  do {
    uVar10 = uVar8 + 1;
    if (fVar2 < *pfVar9 || fVar2 == *pfVar9) {
      pfVar1 = (float *)(param_1 + (long)(int)uVar7 * 0xc);
      fVar3 = *pfVar1;
      pfVar6 = (float *)(param_1 + -0xc + (long)(int)uVar7 * 0xc);
      while (fVar2 < fVar3) {
        uVar7 = uVar7 - 1;
        fVar3 = *pfVar6;
        pfVar1 = pfVar6;
        pfVar6 = pfVar6 + -3;
      }
      if ((int)uVar7 < (int)uVar8) break;
      if (uVar7 != uVar8) {
        uVar4 = *(undefined8 *)pfVar1;
        fVar3 = pfVar1[2];
        *(undefined8 *)pfVar1 = *(undefined8 *)pfVar9;
        pfVar1[2] = pfVar9[2];
        *(undefined8 *)pfVar9 = uVar4;
        pfVar9[2] = fVar3;
      }
      uVar7 = uVar7 - 1;
      uVar8 = uVar10;
      if ((int)uVar7 < (int)uVar10) break;
    }
    pfVar9 = pfVar9 + 3;
    uVar8 = uVar10;
  } while( true );
  if ((int)uVar5 < (int)uVar7) {
    quickSortRecursive<hkgpCgo::ClusterData,hkAlgorithm::less<hkgpCgo::ClusterData>>
              (param_1,param_2,uVar7);
  }
  if ((int)param_3 <= (int)uVar8) {
    return;
  }
  param_2 = (ulong)uVar8;
  goto LAB_013ffbce;
}

