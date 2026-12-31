// FUN_00765470  Windows 0x765470

void FUN_00765470(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  do {
    iVar1 = *(int *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar5 = param_3;
    iVar6 = param_2;
    do {
      iVar2 = *(int *)(iVar1 + 0x38);
      for (iVar3 = *(int *)(*(int *)(param_1 + iVar6 * 4) + 0x38); iVar3 < iVar2;
          iVar3 = *(int *)(*(int *)(param_1 + 4 + iVar3) + 0x38)) {
        iVar3 = iVar6 * 4;
        iVar6 = iVar6 + 1;
      }
      for (iVar3 = *(int *)(*(int *)(param_1 + iVar5 * 4) + 0x38); iVar2 < iVar3;
          iVar3 = *(int *)(*(int *)(param_1 + -4 + iVar3) + 0x38)) {
        iVar3 = iVar5 * 4;
        iVar5 = iVar5 + -1;
      }
      if (iVar5 < iVar6) break;
      if (iVar5 != iVar6) {
        uVar4 = *(undefined4 *)(param_1 + iVar5 * 4);
        *(undefined4 *)(param_1 + iVar5 * 4) = *(undefined4 *)(param_1 + iVar6 * 4);
        *(undefined4 *)(param_1 + iVar6 * 4) = uVar4;
      }
      iVar5 = iVar5 + -1;
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar5);
    if (param_2 < iVar5) {
      FUN_00765470(param_1,param_2,iVar5,param_4);
    }
    if (param_3 <= iVar6) {
      return;
    }
    param_2 = iVar6;
  } while( true );
}

