// void hkAlgorithm::quickSortRecursive<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge, hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge>>(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge*, int, int, hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge>)  Linux 0x12a8680

/* void hkAlgorithm::quickSortRecursive<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge,
   hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long,
   11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge>
   >(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge*, int, int,
   hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long,
   11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge>) */

void hkAlgorithm::
     quickSortRecursive<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge,hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge>>
               (long param_1,ulong param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  
LAB_012a86a3:
  uVar5 = (uint)param_2;
  piVar9 = (int *)(param_1 + (long)((int)(uVar5 + param_3) >> 1) * 0xc);
  iVar1 = *piVar9;
  iVar2 = piVar9[1];
  piVar9 = (int *)(param_1 + (long)(int)uVar5 * 0xc);
  uVar8 = uVar5;
  uVar7 = param_3;
  do {
    uVar10 = uVar8 + 1;
    if ((iVar1 <= *piVar9) && ((iVar1 < *piVar9 || (iVar2 <= piVar9[1])))) {
      for (piVar6 = (int *)(param_1 + (long)(int)uVar7 * 0xc);
          (iVar1 < *piVar6 || ((iVar1 <= *piVar6 && (iVar2 < piVar6[1])))); piVar6 = piVar6 + -3) {
        uVar7 = uVar7 - 1;
      }
      if ((int)uVar7 < (int)uVar8) break;
      if (uVar7 != uVar8) {
        uVar4 = *(undefined8 *)piVar6;
        iVar3 = piVar6[2];
        *(undefined8 *)piVar6 = *(undefined8 *)piVar9;
        piVar6[2] = piVar9[2];
        *(undefined8 *)piVar9 = uVar4;
        piVar9[2] = iVar3;
      }
      uVar7 = uVar7 - 1;
      uVar8 = uVar10;
      if ((int)uVar7 < (int)uVar10) break;
    }
    piVar9 = piVar9 + 3;
    uVar8 = uVar10;
  } while( true );
  if ((int)uVar5 < (int)uVar7) {
    quickSortRecursive<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge,hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::HalfEdge>>
              (param_1,param_2,uVar7);
  }
  if ((int)param_3 <= (int)uVar8) {
    return;
  }
  param_2 = (ulong)uVar8;
  goto LAB_012a86a3;
}

