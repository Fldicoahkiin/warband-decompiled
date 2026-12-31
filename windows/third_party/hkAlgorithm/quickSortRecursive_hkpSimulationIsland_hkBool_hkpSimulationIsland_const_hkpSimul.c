// void hkAlgorithm::quickSortRecursive<hkpSimulationIsland*, hkBool (*)(hkpSimulationIsland const*, hkpSimulationIsland const*)>(hkpSimulationIsland**, int, int, hkBool (*)(hkpSimulationIsland const*, hkpSimulationIsland const*))  Windows 0x71f890

void FUN_0071f890(int param_1,int param_2,int param_3,code *param_4)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 local_22;
  undefined1 uStack_21;
  undefined4 local_20;
  
  do {
    local_20 = *(undefined4 *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar5 = param_2;
    iVar6 = param_3;
    do {
      pcVar4 = (char *)(*param_4)(&local_22,*(undefined4 *)(param_1 + iVar5 * 4),local_20);
      cVar2 = *pcVar4;
      while (cVar2 != '\0') {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        pcVar4 = (char *)(*param_4)(&local_22,*(undefined4 *)(param_1 + 4 + iVar1),local_20);
        cVar2 = *pcVar4;
      }
      pcVar4 = (char *)(*param_4)(&uStack_21,local_20,*(undefined4 *)(param_1 + iVar6 * 4));
      cVar2 = *pcVar4;
      while (cVar2 != '\0') {
        iVar1 = iVar6 * 4;
        iVar6 = iVar6 + -1;
        pcVar4 = (char *)(*param_4)(&uStack_21,local_20,*(undefined4 *)(param_1 + -4 + iVar1));
        cVar2 = *pcVar4;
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
      FUN_0071f890(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar5) {
      return;
    }
    param_2 = iVar5;
  } while( true );
}

