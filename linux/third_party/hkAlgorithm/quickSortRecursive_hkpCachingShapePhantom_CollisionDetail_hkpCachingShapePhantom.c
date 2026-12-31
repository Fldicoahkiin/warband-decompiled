// void hkAlgorithm::quickSortRecursive<hkpCachingShapePhantom::CollisionDetail, hkpCachingShapePhantom::OrderByUid>(hkpCachingShapePhantom::CollisionDetail*, int, int, hkpCachingShapePhantom::OrderByUid)  Linux 0x12840d0

/* void hkAlgorithm::quickSortRecursive<hkpCachingShapePhantom::CollisionDetail,
   hkpCachingShapePhantom::OrderByUid>(hkpCachingShapePhantom::CollisionDetail*, int, int,
   hkpCachingShapePhantom::OrderByUid) */

void hkAlgorithm::
     quickSortRecursive<hkpCachingShapePhantom::CollisionDetail,hkpCachingShapePhantom::OrderByUid>
               (long param_1,ulong param_2,uint param_3)

{
  long lVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  
LAB_012840e0:
  uVar3 = (uint)param_2;
  puVar11 = (undefined8 *)((long)(int)uVar3 * 0x10 + param_1);
  lVar1 = *(long *)(param_1 + 8 + (long)((int)(uVar3 + param_3) >> 1) * 0x10);
  uVar9 = *(uint *)(lVar1 + 0x24);
  uVar7 = uVar3;
  uVar5 = param_3;
  do {
    uVar6 = uVar7 + 1;
    if (uVar9 <= *(uint *)(puVar11[1] + 0x24)) {
      puVar10 = (undefined8 *)(param_1 + (long)(int)uVar5 * 0x10);
      lVar8 = puVar10[1];
      if (uVar9 < *(uint *)(lVar8 + 0x24)) {
        puVar4 = (undefined8 *)(param_1 + -0x10 + (long)(int)uVar5 * 0x10);
        do {
          puVar10 = puVar4;
          lVar8 = puVar10[1];
          uVar5 = uVar5 - 1;
          puVar4 = puVar10 + -2;
        } while (uVar9 < *(uint *)(lVar8 + 0x24));
      }
      if ((int)uVar5 < (int)uVar7) break;
      if (uVar5 != uVar7) {
        uVar2 = *puVar10;
        *puVar10 = *puVar11;
        puVar10[1] = puVar11[1];
        *puVar11 = uVar2;
        puVar11[1] = lVar8;
      }
      uVar5 = uVar5 - 1;
      uVar7 = uVar6;
      if ((int)uVar5 < (int)uVar6) break;
      uVar9 = *(uint *)(lVar1 + 0x24);
    }
    puVar11 = puVar11 + 2;
    uVar7 = uVar6;
  } while( true );
  if ((int)uVar3 < (int)uVar5) {
    quickSortRecursive<hkpCachingShapePhantom::CollisionDetail,hkpCachingShapePhantom::OrderByUid>
              (param_1,param_2,uVar5);
  }
  if ((int)param_3 <= (int)uVar7) {
    return;
  }
  param_2 = (ulong)uVar7;
  goto LAB_012840e0;
}

