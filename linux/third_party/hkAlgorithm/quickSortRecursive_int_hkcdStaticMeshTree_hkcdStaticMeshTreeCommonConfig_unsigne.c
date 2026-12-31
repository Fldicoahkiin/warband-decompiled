// void hkAlgorithm::quickSortRecursive<int, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::DataSorter>(int*, int, int, hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::DataSorter)  Linux 0x12a80c0

/* void hkAlgorithm::quickSortRecursive<int,
   hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::DataSorter>(int*, int, int,
   hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::DataSorter) */

void hkAlgorithm::
     quickSortRecursive<int,hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DataSorter>
               (long param_1,ulong param_2,uint param_3,long param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
LAB_012a80d7:
  uVar3 = (uint)param_2;
  puVar1 = (uint *)(param_4 + (long)*(int *)(param_1 + (long)((int)(uVar3 + param_3) >> 1) * 4) * 4)
  ;
  uVar9 = *puVar1;
  piVar6 = (int *)(param_1 + (long)(int)uVar3 * 4);
  uVar10 = uVar3;
  uVar8 = param_3;
  do {
    uVar7 = uVar10 + 1;
    if (uVar9 <= *(uint *)(param_4 + (long)*piVar6 * 4)) {
      piVar5 = (int *)(param_1 + (long)(int)uVar8 * 4);
      iVar2 = *piVar5;
      if (uVar9 < *(uint *)(param_4 + (long)iVar2 * 4)) {
        piVar4 = (int *)(param_1 + -4 + (long)(int)uVar8 * 4);
        do {
          piVar5 = piVar4;
          iVar2 = *piVar5;
          uVar8 = uVar8 - 1;
          piVar4 = piVar5 + -1;
        } while (uVar9 < *(uint *)(param_4 + (long)iVar2 * 4));
      }
      if ((int)uVar8 < (int)uVar10) break;
      if (uVar8 != uVar10) {
        *piVar5 = *piVar6;
        *piVar6 = iVar2;
      }
      uVar8 = uVar8 - 1;
      uVar10 = uVar7;
      if ((int)uVar8 < (int)uVar7) break;
      uVar9 = *puVar1;
    }
    piVar6 = piVar6 + 1;
    uVar10 = uVar7;
  } while( true );
  if ((int)uVar3 < (int)uVar8) {
    quickSortRecursive<int,hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::DataSorter>
              (param_1,param_2,uVar8,param_4);
  }
  if ((int)param_3 <= (int)uVar10) {
    return;
  }
  param_2 = (ulong)uVar10;
  goto LAB_012a80d7;
}

