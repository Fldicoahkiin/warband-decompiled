// FUN_006b12e0  Windows 0x6b12e0

void FUN_006b12e0(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  do {
    iVar2 = *(int *)(param_1 + (param_2 + param_3 >> 1) * 4);
    iVar6 = param_3;
    iVar7 = param_2;
    do {
      uVar3 = *(uint *)(iVar2 + 0x14);
      uVar4 = *(uint *)(*(int *)(param_1 + iVar7 * 4) + 0x14);
      while (uVar4 < uVar3) {
        iVar1 = iVar7 * 4;
        iVar7 = iVar7 + 1;
        uVar4 = *(uint *)(*(int *)(param_1 + 4 + iVar1) + 0x14);
      }
      uVar4 = *(uint *)(*(int *)(param_1 + iVar6 * 4) + 0x14);
      while (uVar3 < uVar4) {
        iVar1 = iVar6 * 4;
        iVar6 = iVar6 + -1;
        uVar4 = *(uint *)(*(int *)(param_1 + -4 + iVar1) + 0x14);
      }
      if (iVar6 < iVar7) break;
      if (iVar6 != iVar7) {
        uVar5 = *(undefined4 *)(param_1 + iVar6 * 4);
        *(undefined4 *)(param_1 + iVar6 * 4) = *(undefined4 *)(param_1 + iVar7 * 4);
        *(undefined4 *)(param_1 + iVar7 * 4) = uVar5;
      }
      iVar6 = iVar6 + -1;
      iVar7 = iVar7 + 1;
    } while (iVar7 <= iVar6);
    if (param_2 < iVar6) {
      FUN_006b12e0(param_1,param_2,iVar6,param_4);
    }
    if (param_3 <= iVar7) {
      return;
    }
    param_2 = iVar7;
  } while( true );
}

