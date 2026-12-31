// hkAlgorithm::quickSortRecursive<hkpSimpleShapePhantom::CollisionDetail,hkpSimpleShapePhantom::OrderByUid>  macOS 0x1007b3740

/* void hkAlgorithm::quickSortRecursive<hkpSimpleShapePhantom::CollisionDetail,
   hkpSimpleShapePhantom::OrderByUid>(hkpSimpleShapePhantom::CollisionDetail*, int, int,
   hkpSimpleShapePhantom::OrderByUid) */

void hkAlgorithm::
     quickSortRecursive<hkpSimpleShapePhantom::CollisionDetail,hkpSimpleShapePhantom::OrderByUid>
               (long param_1,uint param_2,int param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  ulong uVar11;
  
  uVar11 = (ulong)param_2;
  do {
    iVar5 = (int)uVar11;
    lVar2 = *(long *)(param_1 + (long)(iVar5 + param_3 >> 1) * 8);
    iVar9 = param_3;
    do {
      uVar1 = *(uint *)(lVar2 + 0x24);
      uVar6 = (long)(int)uVar11;
      iVar8 = ((int)uVar11 + -1) - iVar9;
      do {
        iVar7 = iVar8;
        uVar11 = uVar6;
        lVar3 = *(long *)(param_1 + uVar11 * 8);
        uVar6 = uVar11 + 1;
        iVar8 = iVar7 + 1;
      } while (*(uint *)(lVar3 + 0x24) < uVar1);
      iVar8 = -iVar9;
      plVar10 = (long *)(param_1 + 8 + (long)iVar9 * 8);
      do {
        lVar4 = plVar10[-1];
        plVar10 = plVar10 + -1;
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + 1;
      } while (uVar1 < *(uint *)(lVar4 + 0x24));
      iVar9 = 1 - iVar8;
      if ((int)uVar11 <= iVar9) {
        if (iVar7 != 0) {
          *plVar10 = lVar3;
          *(long *)(param_1 + uVar11 * 8) = lVar4;
        }
        uVar11 = (ulong)((int)uVar11 + 1);
        iVar9 = -iVar8;
      }
    } while ((int)uVar11 <= iVar9);
    if (iVar5 < iVar9) {
      quickSortRecursive<hkpSimpleShapePhantom::CollisionDetail,hkpSimpleShapePhantom::OrderByUid>
                (param_1);
    }
  } while ((int)uVar11 < param_3);
  return;
}

