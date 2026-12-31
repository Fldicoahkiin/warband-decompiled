// void hkAlgorithm::quickSortRecursive<hkpEntity*, bool (*)(hkpEntity const*, hkpEntity const*)>(hkpEntity**, int, int, bool (*)(hkpEntity const*, hkpEntity const*))  Windows 0x6d2960

void FUN_006d2960(int param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  do {
    uVar2 = *(undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar5 = param_2;
    iVar6 = param_3;
    do {
      cVar4 = (*param_4)(*(undefined4 *)(param_1 + iVar5 * 4),uVar2);
      while (cVar4 != '\0') {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        cVar4 = (*param_4)(*(undefined4 *)(param_1 + 4 + iVar1),uVar2);
      }
      cVar4 = (*param_4)(uVar2,*(undefined4 *)(param_1 + iVar6 * 4));
      while (cVar4 != '\0') {
        iVar1 = iVar6 * 4;
        iVar6 = iVar6 + -1;
        cVar4 = (*param_4)(uVar2,*(undefined4 *)(param_1 + -4 + iVar1));
      }
      if (iVar6 < iVar5) break;
      if (iVar6 != iVar5) {
        uVar3 = *(undefined4 *)(param_1 + iVar6 * 4);
        *(undefined4 *)(param_1 + iVar6 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
        *(undefined4 *)(param_1 + iVar5 * 4) = uVar3;
      }
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + 1;
    } while (iVar5 <= iVar6);
    if (param_2 < iVar6) {
      FUN_006d2960(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}

