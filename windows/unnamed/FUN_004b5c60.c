// FUN_004b5c60  Windows 0x4b5c60

void FUN_004b5c60(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 * 2 + 2;
  iVar3 = param_2;
  iVar2 = param_2;
  if (iVar1 < param_3) {
    do {
      iVar2 = iVar1;
      if (*(uint *)(param_1 + iVar1 * 4) < *(uint *)(param_1 + -4 + iVar1 * 4)) {
        iVar2 = iVar1 + -1;
      }
      *(undefined4 *)(param_1 + iVar3 * 4) = *(undefined4 *)(param_1 + iVar2 * 4);
      iVar1 = iVar2 * 2 + 2;
      iVar3 = iVar2;
    } while (iVar1 < param_3);
  }
  if (iVar1 == param_3) {
    *(undefined4 *)(param_1 + iVar2 * 4) = *(undefined4 *)(param_1 + -4 + param_3 * 4);
    iVar2 = param_3 + -1;
  }
  FUN_004ad7a0(param_1,iVar2,param_2,param_4);
  return;
}

