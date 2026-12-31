// hkAlgorithm::quickSortRecursive<hkpCachingShapePhantom::CollisionDetail,hkpCachingShapePhantom::OrderByUid>  macOS 0x1007eb440

/* void hkAlgorithm::quickSortRecursive<hkpCachingShapePhantom::CollisionDetail,
   hkpCachingShapePhantom::OrderByUid>(hkpCachingShapePhantom::CollisionDetail*, int, int,
   hkpCachingShapePhantom::OrderByUid) */

void hkAlgorithm::
     quickSortRecursive<hkpCachingShapePhantom::CollisionDetail,hkpCachingShapePhantom::OrderByUid>
               (long param_1,uint param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 *puVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  int iVar13;
  ulong uVar14;
  
  uVar14 = (ulong)param_2;
  do {
    iVar7 = (int)uVar14;
    lVar3 = *(long *)(param_1 + 8 + (long)(iVar7 + param_3 >> 1) * 0x10);
    iVar11 = param_3;
    do {
      uVar2 = *(uint *)(lVar3 + 0x24);
      uVar8 = (long)(int)uVar14;
      iVar10 = ((int)uVar14 + -1) - iVar11;
      do {
        iVar13 = iVar10;
        uVar14 = uVar8;
        uVar8 = uVar14 + 1;
        iVar10 = iVar13 + 1;
      } while (*(uint *)(*(long *)(param_1 + 8 + uVar14 * 0x10) + 0x24) < uVar2);
      puVar9 = (undefined8 *)(uVar14 * 0x10 + param_1);
      iVar10 = -iVar11;
      lVar12 = (long)iVar11 << 4;
      do {
        plVar1 = (long *)(param_1 + 8 + lVar12);
        iVar13 = iVar13 + 1;
        iVar10 = iVar10 + 1;
        lVar12 = lVar12 + -0x10;
      } while (uVar2 < *(uint *)(*plVar1 + 0x24));
      iVar11 = 1 - iVar10;
      if ((int)uVar14 <= iVar11) {
        if (iVar13 != 0) {
          uVar4 = *(undefined8 *)(param_1 + 0x10 + lVar12);
          uVar5 = *(undefined8 *)(param_1 + 0x18 + lVar12);
          uVar6 = *puVar9;
          *(undefined8 *)(param_1 + 0x18 + lVar12) = puVar9[1];
          *(undefined8 *)(param_1 + 0x10 + lVar12) = uVar6;
          puVar9[1] = uVar5;
          *puVar9 = uVar4;
        }
        uVar14 = (ulong)((int)uVar14 + 1);
        iVar11 = -iVar10;
      }
    } while ((int)uVar14 <= iVar11);
    if (iVar7 < iVar11) {
      quickSortRecursive<hkpCachingShapePhantom::CollisionDetail,hkpCachingShapePhantom::OrderByUid>
                (param_1);
    }
  } while ((int)uVar14 < param_3);
  return;
}

