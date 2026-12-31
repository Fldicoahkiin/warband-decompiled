// void hkAlgorithm::quickSortRecursive<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Quad, hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Quad>>(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Quad*, int, int, hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Quad>)  Linux 0x12a8770

/* void hkAlgorithm::quickSortRecursive<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned
   int, unsigned long, 11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Quad,
   hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long,
   11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Quad>
   >(hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long, 11, 21>,
   hkpBvCompressedMeshShapeTreeDataRun>::Quad*, int, int,
   hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned int, unsigned long,
   11, 21>, hkpBvCompressedMeshShapeTreeDataRun>::Quad>) */

void hkAlgorithm::
     quickSortRecursive<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::Quad,hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::Quad>>
               (long param_1,ulong param_2,uint param_3)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint uVar11;
  
LAB_012a877e:
  uVar6 = (uint)param_2;
  fVar2 = *(float *)(param_1 + 8 + (long)((int)(uVar6 + param_3) >> 1) * 0xc);
  puVar10 = (undefined8 *)(param_1 + (long)(int)uVar6 * 0xc);
  uVar9 = uVar6;
  uVar8 = param_3;
  do {
    uVar11 = uVar9 + 1;
    if (fVar2 < *(float *)(puVar10 + 1) || fVar2 == *(float *)(puVar10 + 1)) {
      puVar1 = (undefined8 *)(param_1 + (long)(int)uVar8 * 0xc);
      fVar3 = *(float *)(puVar1 + 1);
      puVar7 = (undefined8 *)(param_1 + -0xc + (long)(int)uVar8 * 0xc);
      while (fVar2 < fVar3) {
        uVar8 = uVar8 - 1;
        fVar3 = *(float *)(puVar7 + 1);
        puVar1 = puVar7;
        puVar7 = (undefined8 *)((long)puVar7 + -0xc);
      }
      if ((int)uVar8 < (int)uVar9) break;
      if (uVar8 != uVar9) {
        uVar5 = *puVar1;
        uVar4 = *(undefined4 *)(puVar1 + 1);
        *puVar1 = *puVar10;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar10 + 1);
        *puVar10 = uVar5;
        *(undefined4 *)(puVar10 + 1) = uVar4;
      }
      uVar8 = uVar8 - 1;
      uVar9 = uVar11;
      if ((int)uVar8 < (int)uVar11) break;
    }
    puVar10 = (undefined8 *)((long)puVar10 + 0xc);
    uVar9 = uVar11;
  } while( true );
  if ((int)uVar6 < (int)uVar8) {
    quickSortRecursive<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::Quad,hkAlgorithm::less<hkcdStaticMeshTree<hkcdStaticMeshTreeCommonConfig<unsigned_int,unsigned_long,11,21>,hkpBvCompressedMeshShapeTreeDataRun>::Quad>>
              (param_1,param_2,uVar8);
  }
  if ((int)param_3 <= (int)uVar9) {
    return;
  }
  param_2 = (ulong)uVar9;
  goto LAB_012a877e;
}

