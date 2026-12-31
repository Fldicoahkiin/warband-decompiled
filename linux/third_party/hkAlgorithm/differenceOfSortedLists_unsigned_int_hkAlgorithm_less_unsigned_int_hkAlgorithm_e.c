// int hkAlgorithm::differenceOfSortedLists<unsigned int, hkAlgorithm::less<unsigned int>, hkAlgorithm::eq<unsigned int>>(unsigned int const*, int, unsigned int const*, int, unsigned int*, hkAlgorithm::less<unsigned int>, hkAlgorithm::eq<unsigned int>)  Linux 0x11639a0

/* int hkAlgorithm::differenceOfSortedLists<unsigned int, hkAlgorithm::less<unsigned int>,
   hkAlgorithm::eq<unsigned int> >(unsigned int const*, int, unsigned int const*, int, unsigned
   int*, hkAlgorithm::less<unsigned int>, hkAlgorithm::eq<unsigned int>) */

int hkAlgorithm::
    differenceOfSortedLists<unsigned_int,hkAlgorithm::less<unsigned_int>,hkAlgorithm::eq<unsigned_int>>
              (long param_1,int param_2,long param_3,int param_4,long param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  iVar6 = 0;
  iVar7 = 0;
  uVar11 = 0;
  while (iVar7 < param_4) {
    while( true ) {
      if (param_2 <= (int)uVar11) goto LAB_011639e1;
      uVar13 = *(uint *)(param_1 + (long)(int)uVar11 * 4);
      uVar4 = *(uint *)(param_3 + (long)iVar7 * 4);
      if (uVar4 <= uVar13) break;
      lVar10 = (long)iVar6;
      uVar11 = uVar11 + 1;
      iVar6 = iVar6 + 1;
      *(uint *)(param_5 + lVar10 * 4) = uVar13;
      if (param_4 <= iVar7) goto LAB_011639e1;
    }
    if (uVar13 == uVar4) {
      uVar11 = uVar11 + 1;
      iVar7 = iVar7 + 1;
    }
    else {
      iVar7 = iVar7 + 1;
    }
  }
LAB_011639e1:
  if (param_2 <= (int)uVar11) {
    return iVar6;
  }
  lVar10 = param_1 + (long)(int)uVar11 * 4;
  uVar4 = ~uVar11 + 1 + param_2;
  uVar13 = -(((uint)lVar10 & 0xf) >> 2) & 3;
  if (uVar4 < uVar13) {
    uVar13 = uVar4;
  }
  if (uVar4 < 5) {
    uVar13 = uVar4;
  }
  iVar7 = iVar6;
  uVar12 = uVar11;
  if (uVar13 != 0) {
    lVar9 = 0;
    do {
      iVar7 = iVar7 + 1;
      uVar12 = (uVar11 + iVar7) - iVar6;
      *(undefined4 *)(param_5 + (long)iVar6 * 4 + lVar9 * 4) = *(undefined4 *)(lVar10 + lVar9 * 4);
      lVar9 = lVar9 + 1;
    } while ((uint)lVar9 < uVar13);
    if (uVar4 == uVar13) goto LAB_01163ada;
  }
  uVar14 = uVar4 - uVar13 >> 2;
  uVar2 = uVar14 * 4;
  if (uVar14 != 0) {
    uVar8 = 0;
    lVar9 = 0;
    do {
      puVar1 = (undefined8 *)(lVar10 + (ulong)uVar13 * 4 + lVar9);
      uVar5 = puVar1[1];
      uVar8 = uVar8 + 1;
      puVar3 = (undefined8 *)((ulong)uVar13 * 4 + param_5 + (long)iVar6 * 4 + lVar9);
      *puVar3 = *puVar1;
      puVar3[1] = uVar5;
      lVar9 = lVar9 + 0x10;
    } while (uVar8 < uVar14);
    uVar12 = uVar12 + uVar2;
    iVar7 = iVar7 + uVar2;
    if (uVar4 - uVar13 == uVar2) goto LAB_01163ada;
  }
  lVar10 = 0;
  do {
    *(undefined4 *)(param_5 + (long)iVar7 * 4 + lVar10 * 4) =
         *(undefined4 *)(param_1 + (long)(int)uVar12 * 4 + lVar10 * 4);
    lVar10 = lVar10 + 1;
  } while ((int)(uVar12 + (int)lVar10) < param_2);
LAB_01163ada:
  return iVar6 + 1 + ~uVar11 + param_2;
}

