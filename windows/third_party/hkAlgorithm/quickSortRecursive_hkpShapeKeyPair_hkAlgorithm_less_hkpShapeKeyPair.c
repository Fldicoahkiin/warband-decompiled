// void hkAlgorithm::quickSortRecursive<hkpShapeKeyPair, hkAlgorithm::less<hkpShapeKeyPair>>(hkpShapeKeyPair*, int, int, hkAlgorithm::less<hkpShapeKeyPair>)  Windows 0x6f3910

void FUN_006f3910(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  do {
    iVar5 = param_2 + param_3 >> 1;
    uVar1 = *(uint *)(param_1 + 4 + iVar5 * 8);
    uVar2 = *(uint *)(param_1 + iVar5 * 8);
    iVar5 = param_3;
    iVar6 = param_2;
    do {
      for (; (uVar3 = *(uint *)(param_1 + iVar6 * 8), uVar3 < uVar2 ||
             ((uVar3 == uVar2 && (*(uint *)(param_1 + 4 + iVar6 * 8) < uVar1)))); iVar6 = iVar6 + 1)
      {
      }
      while( true ) {
        uVar3 = *(uint *)(param_1 + iVar5 * 8);
        if ((uVar3 <= uVar2) && ((uVar2 != uVar3 || (*(uint *)(param_1 + 4 + iVar5 * 8) <= uVar1))))
        break;
        iVar5 = iVar5 + -1;
      }
      if (iVar5 < iVar6) break;
      if (iVar5 != iVar6) {
        uVar4 = *(undefined4 *)(param_1 + 4 + iVar5 * 8);
        *(undefined4 *)(param_1 + iVar5 * 8) = *(undefined4 *)(param_1 + iVar6 * 8);
        *(undefined4 *)(param_1 + 4 + iVar5 * 8) = *(undefined4 *)(param_1 + 4 + iVar6 * 8);
        *(uint *)(param_1 + iVar6 * 8) = uVar3;
        *(undefined4 *)(param_1 + 4 + iVar6 * 8) = uVar4;
      }
      iVar5 = iVar5 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar5);
    if (param_2 < iVar5) {
      FUN_006f3910(param_1,param_2,iVar5,param_4);
    }
    if (param_3 <= iVar6) {
      return;
    }
    param_2 = iVar6;
  } while( true );
}

