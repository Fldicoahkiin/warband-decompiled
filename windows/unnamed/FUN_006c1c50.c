// FUN_006c1c50  Windows 0x6c1c50

void FUN_006c1c50(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  do {
    iVar2 = *(int *)(param_1 + 4 + (param_2 + param_3 >> 1) * 8);
    iVar7 = param_3;
    iVar9 = param_2;
    do {
      uVar3 = *(uint *)(iVar2 + 0x14);
      iVar8 = param_1 + 4 + iVar9 * 8;
      uVar4 = *(uint *)(*(int *)(param_1 + 4 + iVar9 * 8) + 0x14);
      while (uVar4 < uVar3) {
        piVar1 = (int *)(iVar8 + 8);
        iVar8 = iVar8 + 8;
        iVar9 = iVar9 + 1;
        uVar4 = *(uint *)(*piVar1 + 0x14);
      }
      iVar8 = param_1 + 4 + iVar7 * 8;
      uVar4 = *(uint *)(*(int *)(param_1 + 4 + iVar7 * 8) + 0x14);
      while (uVar3 < uVar4) {
        piVar1 = (int *)(iVar8 + -8);
        iVar8 = iVar8 + -8;
        iVar7 = iVar7 + -1;
        uVar4 = *(uint *)(*piVar1 + 0x14);
      }
      if (iVar7 < iVar9) break;
      if (iVar7 != iVar9) {
        uVar5 = *(undefined4 *)(param_1 + iVar7 * 8);
        uVar6 = *(undefined4 *)(param_1 + 4 + iVar7 * 8);
        *(undefined4 *)(param_1 + iVar7 * 8) = *(undefined4 *)(param_1 + iVar9 * 8);
        *(undefined4 *)(param_1 + 4 + iVar7 * 8) = *(undefined4 *)(param_1 + 4 + iVar9 * 8);
        *(undefined4 *)(param_1 + iVar9 * 8) = uVar5;
        *(undefined4 *)(param_1 + 4 + iVar9 * 8) = uVar6;
      }
      iVar7 = iVar7 + -1;
      iVar9 = iVar9 + 1;
    } while (iVar9 <= iVar7);
    if (param_2 < iVar7) {
      FUN_006c1c50(param_1,param_2,iVar7,param_4);
    }
    if (param_3 <= iVar9) {
      return;
    }
    param_2 = iVar9;
  } while( true );
}

